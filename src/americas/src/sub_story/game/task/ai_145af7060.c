#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145af7060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/script/script_1408a5cc0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/text/text_141bec7d0.h"
#include "americas/src/sub_story/game/task/ai_14338fce0.h"
#include "americas/src/sub_story/game/network/network_1433952c0.h"
#include "americas/src/sub_story/game/network/network_143395be0.h"
#include "americas/src/sub_story/game/audio/audio_143397ff0.h"
#include "americas/src/sub_story/game/task/ai_14339ed70.h"
#include "americas/src/sub_story/game/audio/audio_14339eda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452007c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452acb30.h"
#include "americas/src/sub_story/game/network/network_1454bc570.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145af7060(void)
{
    *(uint64_u *)&g_1492e1a44 = 0x3f800000;
    *(uint32_u *)&g_1492e1a4c = 0;
    *(uint8_t *)&g_1492e1a50 = 1;
    *(uint64_u *)&g_1492e1a54 = 0x42c8000040000000;
    *(uint64_u *)((void *)&g_1492e1a54 + 8) = 0x3e4ccccd3a83126f;
    *(uint64_u *)&g_1492e1a64 = 0x3f80000000000000;
    *(uint32_u *)&g_1492e1a6c = 0x41f00000;
    return;
}

void sub_145af70b0(void)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14616f8e0;
    *(uint16_u *)&g_149e494b0 = 0;
    *(uint32_u *)&g_149e494b4 = 0;
    *(uint64_u *)&g_149e494b8 = 0x422000003f800000;
    *(uint32_u *)&g_149e494c0 = 3000;
    *(v256_u *)&g_149e494c4 = v1;
    *(uint64_u *)&g_149e494e4 = 0x53f000000;
    *(uint64_u *)((void *)&g_149e494e4 + 8) = 0x30000000a;
    return;
}

struct s_145af7110_0 *sub_145af7110(struct s_145af7110_0 *a1)
{
    sub_145af7170(a1);
    sub_145af7170((void *)a1 + 208);
    sub_145af7170((void *)a1 + 416);
    sub_145af7170((void *)a1 + 624);
    a1->f0x340_32 = 0;
    *(v256_u *)((void *)a1 + 840) = v256(0, 0, 0, 0);
    return a1;
}

struct s_145af7170_0 *sub_145af7170(struct s_145af7170_0 *a1)
{
    a1->f0x94_64 = 0;
    a1->f0x9c_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 26) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 60) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 92) = v256(0, 0, 0, 0);
    a1->f0x7c_8 = 0;
    a1->f0x90_16 = 0;
    *(uint128_u *)((void *)a1 + 128) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    }
    *(uint128_u *)((void *)a1 + 192) = 0;
    return a1;
}

void sub_145af7230(void)
{
    *(uint64_u *)&g_149e497c8 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e497d0 = 0;
    *(uint8_t *)&g_149e497d4 = 0;
    *(uint64_u *)&g_149e497d8 = 0x3f8000003f4ccccd;
    *(uint64_u *)((void *)&g_149e497d8 + 8) = 0x3f19999a3f4ccccd;
    *(uint64_u *)&g_149e497e8 = 0x4348000043470000;
    *(uint32_u *)&g_149e497f0 = 0x3dcccccd;
    *(uint8_t *)&g_149e497f4 = 1;
    return;
}

void sub_145af7290(void)
{
    *(uint32_u *)&g_1492e1a7c = 0x42c80000;
    *(uint8_t *)&g_1492e1a80 = 0;
    *(uint8_t *)&g_1492e1a8c = 1;
    *(uint64_u *)&g_1492e1a84 = 0x3f0000003f800000;
    *(uint64_u *)&g_1492e1a90 = 0;
    *(uint64_u *)((void *)&g_1492e1a90 + 8) = 0x3dcccccd3f000000;
    *(uint32_u *)&g_1492e1aa0 = 0x40e00000;
    *(uint8_t *)&g_1492e1aa4 = 1;
    *(uint64_u *)&g_1492e1aa8 = 0x42c8000040000000;
    *(uint64_u *)((void *)&g_1492e1aa8 + 8) = 0x3e4ccccd3a83126f;
    return;
}
