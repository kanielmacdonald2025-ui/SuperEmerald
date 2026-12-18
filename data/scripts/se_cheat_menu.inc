@ Super Emerald: L-button cheat menu. Toggles are saved as existing game flags.
SE_EventScript_CheatMenu::
	special SE_EnsureCheatItems
	dynmultipush SE_Text_CheatItems, SE_CHEAT_CATEGORY_ITEMS
	dynmultipush SE_Text_CheatPokemon, SE_CHEAT_CATEGORY_POKEMON
	dynmultipush SE_Text_CheatShiny, SE_CHEAT_CATEGORY_SHINY
	dynmultipush SE_Text_CheatBattle, SE_CHEAT_CATEGORY_BATTLE
	dynmultipush SE_Text_CheatPlayer, SE_CHEAT_CATEGORY_PLAYER
	dynmultipush SE_Text_CheatCollection, SE_CHEAT_CATEGORY_COLLECTION
	dynmultipush SE_Text_CheatBack, SE_CHEAT_CATEGORY_BACK
	dynmultistack 0, 0, FALSE, 7, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case SE_CHEAT_CATEGORY_ITEMS, SE_EventScript_CheatItems
	case SE_CHEAT_CATEGORY_POKEMON, SE_EventScript_CheatPokemon
	case SE_CHEAT_CATEGORY_SHINY, SE_EventScript_CheatShiny
	case SE_CHEAT_CATEGORY_BATTLE, SE_EventScript_CheatBattle
	case SE_CHEAT_CATEGORY_PLAYER, SE_EventScript_CheatPlayer
	case SE_CHEAT_CATEGORY_COLLECTION, SE_EventScript_CheatCollection
	releaseall
	end

SE_EventScript_CheatItems::
	goto_if_set FLAG_SE_CHEAT_RARE_CANDY, SE_EventScript_CheatRareCandyOn
	dynmultipush SE_Text_CheatRareCandyOff, SE_CHEAT_RARE_CANDY
	goto SE_EventScript_CheatItemsNextRareCandy
SE_EventScript_CheatRareCandyOn::
	dynmultipush SE_Text_CheatRareCandyOn, SE_CHEAT_RARE_CANDY
SE_EventScript_CheatItemsNextRareCandy::
	goto_if_set FLAG_SE_CHEAT_MASTER_BALL, SE_EventScript_CheatMasterBallOn
	dynmultipush SE_Text_CheatMasterBallOff, SE_CHEAT_MASTER_BALL
	goto SE_EventScript_CheatItemsNextMasterBall
SE_EventScript_CheatMasterBallOn::
	dynmultipush SE_Text_CheatMasterBallOn, SE_CHEAT_MASTER_BALL
SE_EventScript_CheatItemsNextMasterBall::
	goto_if_set FLAG_SE_CHEAT_ALL_ITEMS, SE_EventScript_CheatAllItemsOn
	dynmultipush SE_Text_CheatAllItemsOff, SE_CHEAT_ALL_ITEMS
	goto SE_EventScript_CheatItemsNextAllItems
SE_EventScript_CheatAllItemsOn::
	dynmultipush SE_Text_CheatAllItemsOn, SE_CHEAT_ALL_ITEMS
SE_EventScript_CheatItemsNextAllItems::
	dynmultipush SE_Text_CheatBack, SE_CHEAT_OPTION_BACK
	dynmultistack 0, 0, FALSE, 4, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case SE_CHEAT_RARE_CANDY, SE_EventScript_CheatToggleRareCandy
	case SE_CHEAT_MASTER_BALL, SE_EventScript_CheatToggleMasterBall
	case SE_CHEAT_ALL_ITEMS, SE_EventScript_CheatToggleAllItems
	case SE_CHEAT_OPTION_BACK, SE_EventScript_CheatMenu
	case MULTI_B_PRESSED, SE_EventScript_CheatMenu
	releaseall
	end

SE_EventScript_CheatPokemon::
	goto_if_set FLAG_SE_CHEAT_WILD_ENCOUNTERS, SE_EventScript_CheatWildEncountersOn
	dynmultipush SE_Text_CheatWildEncountersOff, SE_CHEAT_WILD_ENCOUNTERS
	goto SE_EventScript_CheatPokemonNextWildEncounters
SE_EventScript_CheatWildEncountersOn::
	dynmultipush SE_Text_CheatWildEncountersOn, SE_CHEAT_WILD_ENCOUNTERS
SE_EventScript_CheatPokemonNextWildEncounters::
	goto_if_set FLAG_SE_CHEAT_LEGENDARY, SE_EventScript_CheatLegendaryOn
	dynmultipush SE_Text_CheatLegendaryOff, SE_CHEAT_LEGENDARY
	goto SE_EventScript_CheatPokemonNextLegendary
SE_EventScript_CheatLegendaryOn::
	dynmultipush SE_Text_CheatLegendaryOn, SE_CHEAT_LEGENDARY
SE_EventScript_CheatPokemonNextLegendary::
	dynmultipush SE_Text_CheatBack, SE_CHEAT_OPTION_BACK
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case SE_CHEAT_WILD_ENCOUNTERS, SE_EventScript_CheatToggleWildEncounters
	case SE_CHEAT_LEGENDARY, SE_EventScript_CheatToggleLegendary
	case SE_CHEAT_OPTION_BACK, SE_EventScript_CheatMenu
	case MULTI_B_PRESSED, SE_EventScript_CheatMenu
	releaseall
	end

SE_EventScript_CheatShiny::
	goto_if_set FLAG_SE_CHEAT_SHINY, SE_EventScript_CheatShinyOn
	dynmultipush SE_Text_CheatShinyOff, SE_CHEAT_SHINY
	goto SE_EventScript_CheatShinyNextShiny
SE_EventScript_CheatShinyOn::
	dynmultipush SE_Text_CheatShinyOn, SE_CHEAT_SHINY
SE_EventScript_CheatShinyNextShiny::
	dynmultipush SE_Text_CheatBack, SE_CHEAT_OPTION_BACK
	dynmultistack 0, 0, FALSE, 2, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case SE_CHEAT_SHINY, SE_EventScript_CheatToggleShiny
	case SE_CHEAT_OPTION_BACK, SE_EventScript_CheatMenu
	case MULTI_B_PRESSED, SE_EventScript_CheatMenu
	releaseall
	end

SE_EventScript_CheatBattle::
	goto_if_set FLAG_SE_CHEAT_MAX_STATS, SE_EventScript_CheatMaxStatsOn
	dynmultipush SE_Text_CheatMaxStatsOff, SE_CHEAT_MAX_STATS
	goto SE_EventScript_CheatBattleNextMaxStats
SE_EventScript_CheatMaxStatsOn::
	dynmultipush SE_Text_CheatMaxStatsOn, SE_CHEAT_MAX_STATS
SE_EventScript_CheatBattleNextMaxStats::
	goto_if_set FLAG_SE_CHEAT_INFINITE_HP, SE_EventScript_CheatInfiniteHPOn
	dynmultipush SE_Text_CheatInfiniteHPOff, SE_CHEAT_INFINITE_HP
	goto SE_EventScript_CheatBattleNextInfiniteHP
SE_EventScript_CheatInfiniteHPOn::
	dynmultipush SE_Text_CheatInfiniteHPOn, SE_CHEAT_INFINITE_HP
SE_EventScript_CheatBattleNextInfiniteHP::
	goto_if_set FLAG_SE_CHEAT_ONE_HIT_KO, SE_EventScript_CheatOneHitKOOn
	dynmultipush SE_Text_CheatOneHitKOOff, SE_CHEAT_ONE_HIT_KO
	goto SE_EventScript_CheatBattleNextOneHitKO
SE_EventScript_CheatOneHitKOOn::
	dynmultipush SE_Text_CheatOneHitKOOn, SE_CHEAT_ONE_HIT_KO
SE_EventScript_CheatBattleNextOneHitKO::
	dynmultipush SE_Text_CheatBack, SE_CHEAT_OPTION_BACK
	dynmultistack 0, 0, FALSE, 4, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case SE_CHEAT_MAX_STATS, SE_EventScript_CheatToggleMaxStats
	case SE_CHEAT_INFINITE_HP, SE_EventScript_CheatToggleInfiniteHP
	case SE_CHEAT_ONE_HIT_KO, SE_EventScript_CheatToggleOneHitKO
	case SE_CHEAT_OPTION_BACK, SE_EventScript_CheatMenu
	case MULTI_B_PRESSED, SE_EventScript_CheatMenu
	releaseall
	end

SE_EventScript_CheatPlayer::
	goto_if_set FLAG_SE_CHEAT_MAX_MONEY, SE_EventScript_CheatMaxMoneyOn
	dynmultipush SE_Text_CheatMaxMoneyOff, SE_CHEAT_MAX_MONEY
	goto SE_EventScript_CheatPlayerNextMaxMoney
SE_EventScript_CheatMaxMoneyOn::
	dynmultipush SE_Text_CheatMaxMoneyOn, SE_CHEAT_MAX_MONEY
SE_EventScript_CheatPlayerNextMaxMoney::
	goto_if_set FLAG_SE_CHEAT_MOVEMENT, SE_EventScript_CheatMovementOn
	dynmultipush SE_Text_CheatMovementOff, SE_CHEAT_MOVEMENT
	goto SE_EventScript_CheatPlayerNextMovement
SE_EventScript_CheatMovementOn::
	dynmultipush SE_Text_CheatMovementOn, SE_CHEAT_MOVEMENT
SE_EventScript_CheatPlayerNextMovement::
	goto_if_set FLAG_SE_CHEAT_WALK_THROUGH, SE_EventScript_CheatWalkThroughOn
	dynmultipush SE_Text_CheatWalkThroughOff, SE_CHEAT_WALK_THROUGH
	goto SE_EventScript_CheatPlayerNextWalkThrough
SE_EventScript_CheatWalkThroughOn::
	dynmultipush SE_Text_CheatWalkThroughOn, SE_CHEAT_WALK_THROUGH
SE_EventScript_CheatPlayerNextWalkThrough::
	dynmultipush SE_Text_CheatBack, SE_CHEAT_OPTION_BACK
	dynmultistack 0, 0, FALSE, 4, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case SE_CHEAT_MAX_MONEY, SE_EventScript_CheatToggleMaxMoney
	case SE_CHEAT_MOVEMENT, SE_EventScript_CheatToggleMovement
	case SE_CHEAT_WALK_THROUGH, SE_EventScript_CheatToggleWalkThrough
	case SE_CHEAT_OPTION_BACK, SE_EventScript_CheatMenu
	case MULTI_B_PRESSED, SE_EventScript_CheatMenu
	releaseall
	end

SE_EventScript_CheatCollection::
	goto_if_set FLAG_SE_CHEAT_COMPLETE_DEX, SE_EventScript_CheatCompleteDexOn
	dynmultipush SE_Text_CheatCompleteDexOff, SE_CHEAT_COMPLETE_DEX
	goto SE_EventScript_CheatCollectionNextCompleteDex
SE_EventScript_CheatCompleteDexOn::
	dynmultipush SE_Text_CheatCompleteDexOn, SE_CHEAT_COMPLETE_DEX
SE_EventScript_CheatCollectionNextCompleteDex::
	goto_if_set FLAG_SE_CHEAT_TMHM_ACCESS, SE_EventScript_CheatTMHMOn
	dynmultipush SE_Text_CheatTMHMOff, SE_CHEAT_TMHM_ACCESS
	goto SE_EventScript_CheatCollectionNextTMHM
SE_EventScript_CheatTMHMOn::
	dynmultipush SE_Text_CheatTMHMOn, SE_CHEAT_TMHM_ACCESS
SE_EventScript_CheatCollectionNextTMHM::
	dynmultipush SE_Text_CheatBack, SE_CHEAT_OPTION_BACK
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case SE_CHEAT_COMPLETE_DEX, SE_EventScript_CheatToggleCompleteDex
	case SE_CHEAT_TMHM_ACCESS, SE_EventScript_CheatToggleTMHM
	case SE_CHEAT_OPTION_BACK, SE_EventScript_CheatMenu
	case MULTI_B_PRESSED, SE_EventScript_CheatMenu
	releaseall
	end

SE_EventScript_CheatToggleRareCandy::
	goto_if_set FLAG_SE_CHEAT_RARE_CANDY, SE_EventScript_CheatDisableRareCandy
	setflag FLAG_SE_CHEAT_RARE_CANDY
	special SE_EnsureCheatItems
	goto SE_EventScript_CheatItems
SE_EventScript_CheatDisableRareCandy::
	clearflag FLAG_SE_CHEAT_RARE_CANDY
	goto SE_EventScript_CheatItems

SE_EventScript_CheatToggleMasterBall::
	goto_if_set FLAG_SE_CHEAT_MASTER_BALL, SE_EventScript_CheatDisableMasterBall
	setflag FLAG_SE_CHEAT_MASTER_BALL
	special SE_EnsureCheatItems
	goto SE_EventScript_CheatItems
SE_EventScript_CheatDisableMasterBall::
	clearflag FLAG_SE_CHEAT_MASTER_BALL
	goto SE_EventScript_CheatItems

SE_EventScript_CheatToggleAllItems::
	goto_if_set FLAG_SE_CHEAT_ALL_ITEMS, SE_EventScript_CheatDisableAllItems
	setflag FLAG_SE_CHEAT_ALL_ITEMS
	goto SE_EventScript_CheatItems
SE_EventScript_CheatDisableAllItems::
	clearflag FLAG_SE_CHEAT_ALL_ITEMS
	goto SE_EventScript_CheatItems

SE_EventScript_CheatToggleWildEncounters::
	goto_if_set FLAG_SE_CHEAT_WILD_ENCOUNTERS, SE_EventScript_CheatDisableWildEncounters
	setflag FLAG_SE_CHEAT_WILD_ENCOUNTERS
	goto SE_EventScript_CheatPokemon
SE_EventScript_CheatDisableWildEncounters::
	clearflag FLAG_SE_CHEAT_WILD_ENCOUNTERS
	goto SE_EventScript_CheatPokemon

SE_EventScript_CheatToggleLegendary::
	goto_if_set FLAG_SE_CHEAT_LEGENDARY, SE_EventScript_CheatDisableLegendary
	setflag FLAG_SE_CHEAT_LEGENDARY
	goto SE_EventScript_CheatPokemon
SE_EventScript_CheatDisableLegendary::
	clearflag FLAG_SE_CHEAT_LEGENDARY
	goto SE_EventScript_CheatPokemon

SE_EventScript_CheatToggleShiny::
	goto_if_set FLAG_SE_CHEAT_SHINY, SE_EventScript_CheatDisableShiny
	setflag FLAG_SE_CHEAT_SHINY
	goto SE_EventScript_CheatShiny
SE_EventScript_CheatDisableShiny::
	clearflag FLAG_SE_CHEAT_SHINY
	goto SE_EventScript_CheatShiny

SE_EventScript_CheatToggleMaxStats::
	goto_if_set FLAG_SE_CHEAT_MAX_STATS, SE_EventScript_CheatDisableMaxStats
	setflag FLAG_SE_CHEAT_MAX_STATS
	goto SE_EventScript_CheatBattle
SE_EventScript_CheatDisableMaxStats::
	clearflag FLAG_SE_CHEAT_MAX_STATS
	goto SE_EventScript_CheatBattle

SE_EventScript_CheatToggleInfiniteHP::
	goto_if_set FLAG_SE_CHEAT_INFINITE_HP, SE_EventScript_CheatDisableInfiniteHP
	setflag FLAG_SE_CHEAT_INFINITE_HP
	goto SE_EventScript_CheatBattle
SE_EventScript_CheatDisableInfiniteHP::
	clearflag FLAG_SE_CHEAT_INFINITE_HP
	goto SE_EventScript_CheatBattle

SE_EventScript_CheatToggleOneHitKO::
	goto_if_set FLAG_SE_CHEAT_ONE_HIT_KO, SE_EventScript_CheatDisableOneHitKO
	setflag FLAG_SE_CHEAT_ONE_HIT_KO
	goto SE_EventScript_CheatBattle
SE_EventScript_CheatDisableOneHitKO::
	clearflag FLAG_SE_CHEAT_ONE_HIT_KO
	goto SE_EventScript_CheatBattle

SE_EventScript_CheatToggleMaxMoney::
	goto_if_set FLAG_SE_CHEAT_MAX_MONEY, SE_EventScript_CheatDisableMaxMoney
	setflag FLAG_SE_CHEAT_MAX_MONEY
	goto SE_EventScript_CheatPlayer
SE_EventScript_CheatDisableMaxMoney::
	clearflag FLAG_SE_CHEAT_MAX_MONEY
	goto SE_EventScript_CheatPlayer

SE_EventScript_CheatToggleMovement::
	goto_if_set FLAG_SE_CHEAT_MOVEMENT, SE_EventScript_CheatDisableMovement
	setflag FLAG_SE_CHEAT_MOVEMENT
	goto SE_EventScript_CheatPlayer
SE_EventScript_CheatDisableMovement::
	clearflag FLAG_SE_CHEAT_MOVEMENT
	goto SE_EventScript_CheatPlayer

SE_EventScript_CheatToggleWalkThrough::
	goto_if_set FLAG_SE_CHEAT_WALK_THROUGH, SE_EventScript_CheatDisableWalkThrough
	setflag FLAG_SE_CHEAT_WALK_THROUGH
	goto SE_EventScript_CheatPlayer
SE_EventScript_CheatDisableWalkThrough::
	clearflag FLAG_SE_CHEAT_WALK_THROUGH
	goto SE_EventScript_CheatPlayer

SE_EventScript_CheatToggleCompleteDex::
	goto_if_set FLAG_SE_CHEAT_COMPLETE_DEX, SE_EventScript_CheatDisableCompleteDex
	setflag FLAG_SE_CHEAT_COMPLETE_DEX
	goto SE_EventScript_CheatCollection
SE_EventScript_CheatDisableCompleteDex::
	clearflag FLAG_SE_CHEAT_COMPLETE_DEX
	goto SE_EventScript_CheatCollection

SE_EventScript_CheatToggleTMHM::
	goto_if_set FLAG_SE_CHEAT_TMHM_ACCESS, SE_EventScript_CheatDisableTMHM
	setflag FLAG_SE_CHEAT_TMHM_ACCESS
	special SE_EnsureCheatItems
	goto SE_EventScript_CheatCollection
SE_EventScript_CheatDisableTMHM::
	clearflag FLAG_SE_CHEAT_TMHM_ACCESS
	goto SE_EventScript_CheatCollection

SE_Text_CheatItems:
	.string "ITEMS$"
SE_Text_CheatPokemon:
	.string "POKEMON$"
SE_Text_CheatShiny:
	.string "SHINY$"
SE_Text_CheatBattle:
	.string "BATTLE$"
SE_Text_CheatPlayer:
	.string "PLAYER$"
SE_Text_CheatCollection:
	.string "COLLECTION$"
SE_Text_CheatBack:
	.string "BACK$"

SE_Text_CheatRareCandyOff:
	.string "RARE CANDY: OFF$"
SE_Text_CheatRareCandyOn:
	.string "RARE CANDY: ON$"
SE_Text_CheatMasterBallOff:
	.string "MASTER BALL: OFF$"
SE_Text_CheatMasterBallOn:
	.string "MASTER BALL: ON$"
SE_Text_CheatAllItemsOff:
	.string "INFINITE ITEMS: OFF$"
SE_Text_CheatAllItemsOn:
	.string "INFINITE ITEMS: ON$"
SE_Text_CheatWildEncountersOff:
	.string "WILD ENCOUNTERS: OFF$"
SE_Text_CheatWildEncountersOn:
	.string "WILD ENCOUNTERS: ON$"
SE_Text_CheatLegendaryOff:
	.string "LEGENDARY ENCOUNTERS: OFF$"
SE_Text_CheatLegendaryOn:
	.string "LEGENDARY ENCOUNTERS: ON$"
SE_Text_CheatShinyOff:
	.string "SHINY ENCOUNTERS: OFF$"
SE_Text_CheatShinyOn:
	.string "SHINY ENCOUNTERS: ON$"
SE_Text_CheatMaxStatsOff:
	.string "MAX BATTLE STATS: OFF$"
SE_Text_CheatMaxStatsOn:
	.string "MAX BATTLE STATS: ON$"
SE_Text_CheatInfiniteHPOff:
	.string "INFINITE HP: OFF$"
SE_Text_CheatInfiniteHPOn:
	.string "INFINITE HP: ON$"
SE_Text_CheatOneHitKOOff:
	.string "ONE-HIT KOs: OFF$"
SE_Text_CheatOneHitKOOn:
	.string "ONE-HIT KOs: ON$"
SE_Text_CheatMaxMoneyOff:
	.string "MAX MONEY: OFF$"
SE_Text_CheatMaxMoneyOn:
	.string "MAX MONEY: ON$"
SE_Text_CheatMovementOff:
	.string "RUN ANYWHERE: OFF$"
SE_Text_CheatMovementOn:
	.string "RUN ANYWHERE: ON$"
SE_Text_CheatWalkThroughOff:
	.string "WALK THROUGH WALLS: OFF$"
SE_Text_CheatWalkThroughOn:
	.string "WALK THROUGH WALLS: ON$"
SE_Text_CheatCompleteDexOff:
	.string "COMPLETE POKEDEX: OFF$"
SE_Text_CheatCompleteDexOn:
	.string "COMPLETE POKEDEX: ON$"
SE_Text_CheatTMHMOff:
	.string "TM/HM ACCESS: OFF$"
SE_Text_CheatTMHMOn:
	.string "TM/HM ACCESS: ON$"
