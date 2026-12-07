#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d53210.h"
#include "americas/src/sub_story/game/streaming/streaming_14089a2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/network/network_1458626a0.h"

int32_t sub_141d53210(void)
{
    if (*(uint8_t *)&g_14764e4e4 == 0) {
        do {
            Sleep(1);
        } while (*(uint8_t *)&g_14764e4e4 != 1);
    }
    sub_1458626a0(1, 160);
    sub_1458626a0(8, 161);
    sub_1458626a0(0, 162);
    sub_1458626a0(6, 163);
    sub_1458626a0(4, 165);
    sub_1458626a0(2, 166);
    sub_1458626a0(5, 512);
    sub_141b37510(563, &g_1475a0788, 1);
    sub_141b37510(164, &g_1475a0768, 1);
    return sub_141b37510(169, &g_1475a0770, 1);
}
