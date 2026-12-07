#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f818d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141f818d0_0 *sub_141f818d0(struct s_141f818d0_0 *a1)
{
    v256_t v1;

    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f800000;
    if (*(int32_u *)&g_1492e3520 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e3520);
        if (*(uint32_u *)&g_1492e3520 == -1) {
            sub_140faf270(&g_1492e3430);
            atexit(sub_1424f1a80);
            sub_1455db934(&g_1492e3520);
        }
    }
    v1 = *(v256_t *)&g_14615d920;
    a1->f0x8_64 = (uint64_t)&g_1492e3430;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f800000;
    a1->f0x30_32 = 0x3f800000;
    *(v256_u *)((void *)a1 + 52) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v1;
    a1->f0x80_64 = 0x3f8000003f800000;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x94_8 = a1->f0x94_8 & 0xfc;
    return a1;
}
