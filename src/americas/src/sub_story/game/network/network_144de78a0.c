#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144de78a0.h"
#include "americas/src/sub_story/game/network/network_141dbc550.h"
#include "americas/src/sub_story/game/stats/stats_143d9ad70.h"
#include "americas/src/sub_story/game/network/XGameUiShowTextEntryAsync.h"

int8_t class_14654d350__vf5(void)
{
    if (*(uint32_u *)&g_1498c10d0 == 1 || *(uint8_t *)&g_1498c10a0 != 1) {
        return 1;
    }
    return sub_144de78c0();
}

int8_t sub_144de78c0(void)
{
    return *(uint8_t *)&g_1471b9550;
}
