#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145200680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415beb20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145200680(void)
{
    if (*(int32_u *)&g_149a62830 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149a62830);
        if (*(uint32_u *)&g_149a62830 == -1) {
            *(uint64_u *)&g_149a62790 = 0xbf80000000000000;
            *(uint64_u *)&g_149a62798 = 0xbf800000;
            *(uint16_u *)&g_149a627a0 = 255;
            *(uint8_t *)&g_149a627a2 = 0;
            *(uint64_u *)&g_149a627a4 = 0xbf80000000000000;
            *(uint64_u *)&g_149a627ac = 0xbf800000;
            *(uint16_u *)&g_149a627b4 = 255;
            *(uint8_t *)&g_149a627b6 = 0;
            *(uint64_u *)&g_149a627b8 = 0xbf80000000000000;
            *(uint64_u *)&g_149a627c0 = 0xbf800000;
            *(uint16_u *)&g_149a627c8 = 255;
            *(uint8_t *)&g_149a627ca = 0;
            *(uint64_u *)&g_149a627cc = 0xbf80000000000000;
            *(uint64_u *)&g_149a627d4 = 0xbf800000;
            *(uint16_u *)&g_149a627dc = 255;
            *(uint8_t *)&g_149a627de = 0;
            *(uint64_u *)&g_149a627e0 = 0xbf80000000000000;
            *(uint64_u *)&g_149a627e8 = 0xbf800000;
            *(uint16_u *)&g_149a627f0 = 255;
            *(uint8_t *)&g_149a627f2 = 0;
            *(uint64_u *)&g_149a627f4 = 0xbf80000000000000;
            *(uint64_u *)&g_149a627fc = 0xbf800000;
            *(uint16_u *)&g_149a62804 = 255;
            *(uint8_t *)&g_149a62806 = 0;
            *(uint32_u *)&g_149a62808 = 0;
            *(uint64_u *)&g_149a62810 = 127;
            *(uint64_u *)&g_149a62818 = 127;
            *(uint64_u *)&g_149a62820 = 0xffffffffffffffff;
            *(uint8_t *)&g_149a62828 = 0;
            sub_1455db934(&g_149a62830); return;
        }
    }
    return;
}
