#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dca5f0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/network/network_141b9e730.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0ea0.h"

uint64_t sub_143dca5f0(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3;
    bool v2;

    if (*(uint8_t *)&g_1498489c0 == 0) {
        sub_1402675a0(&g_146c31b38, 1, __noarg, 778, 0x28939114, 0);
    } else if ((uint8_t)sub_144fb0ea0(a1, a2, a3)   != 0) {
        return sub_141b9e730(a1, a2, a3);
    }
    *(uint32_u *)&g_147134a80 = 1;
    *(uint32_u *)&g_147134a84 = 0xffffffff;
    v1 = atomic_cas32((uint64_t)&g_147134a80, 1, 2);
    v2 = v1 == 1;
    v3 = v2 ? 1 : (uint64_t)v1;
    if (v1 != 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v3);
    }
    return 0;
}
