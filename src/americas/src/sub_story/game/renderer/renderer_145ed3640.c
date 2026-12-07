#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430fa230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145ed3640(void)
{
    *(ptr_u *)&g_147f0bfe8 = (void *)&g_147f0bff0;
    *(uint64_u *)&g_147f0bfe0 = 300;
    *(ptr_u *)&g_147f0c958 = (void *)&g_147f0c960;
    *(uint64_u *)&g_147f0c950 = 300;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_147f0d2f0 = 0;
        *(uint128_t *)&g_147f0d2e0 = 0;
    }
    *(uint64_u *)&g_147f0d2f4 = 0xffffffffffffffff;
    *(uint8_t *)&g_147f0d300 = 0;
    *(uint32_u *)&g_147f0d304 = 0;
    *(uint16_u *)&g_147f0d308 = 256;
    *(uint64_u *)&g_147f0d30c = 0xffffffffffffffff;
    *(uint8_t *)&g_147f0bfdc = 0;
    *(uint128_u *)&g_147f0d318 = 0;
    *(uint16_u *)&g_147f0bfce = 0;
    *(uint64_u *)&g_147f0d328 = 0;
    *(uint32_u *)&g_147f0bfca = 0x10100;
    *(uint8_t *)&g_147f0bfc8 = 0;
    *(uint32_u *)&g_147f0bfd0 = 0;
    *(uint64_u *)&g_147f0d2c4 = 0xbf800000bf800000;
    *(uint64_u *)&g_147f0d2d0 = 0xbf800000bf800000;
    *(uint32_u *)&g_147f0d2dc = 0xbf800000;
    *(uint64_u *)&g_147f0bfc0 = 0x1000000000000;
    *(uint64_u *)&g_147f0bfd4 = 0xffffffff00004000;
    *(uint32_u *)&g_147f0d2c0 = 0;
    return;
}
