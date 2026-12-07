#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141474e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141474e00(void)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_10;

    sub_140004b40(&g_1498cc238);
    if (*(int32_u *)&g_1498cc2f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498cc2f0);
        if (*(uint32_u *)&g_1498cc2f0 == -1) {
            sub_144daa2b0(&g_1498cc2e8);
            sub_1455db934(&g_1498cc2f0);
        }
    }
    v1 = (uint32_t)sub_141474ee0();
    if (*(uint32_u *)&g_1498cc2e0 != v1) {
        *(uint32_u *)&g_1498cc2e0 = v1;
        QueryPerformanceCounter(&local_10);
        *(uint64_u *)&g_1498cc2e8 = local_10;
    }
    QueryPerformanceCounter(&local_10);
    v2 = *(uint64_u *)&g_1498cc2e8;
    sub_1401b2b30((v2 & 0xffffffffffffff00) | (uint8_t)((float)(int64_t)(local_10 - v2) * *(float_u *)&g_14abc3ca4 > 100.0f));
    return sub_144d9dab0(&g_1498cc238);
}

int32_t sub_141474ee0(void)
{
    return *(uint32_u *)&g_14a9437ac;
}
