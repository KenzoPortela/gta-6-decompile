#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1452b3070_0 *sub_1452b3070(struct s_1452b3070_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14617d460;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 28) = v256(0, 0, 0, 0);
    a1->f0x40_64 = 32;
    a1->f0x148_64 = 0x3f800000;
    a1->f0x150_32 = 0;
    *(v256_u *)((void *)a1 + 352) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 384) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 416) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 448) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 480) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 512) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 544) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 576) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 608) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 616) = 0x3f8000003f800000;
    a1->f0x270_64 = 0xff05ffff00000000;
    a1->f0x278_64 = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 640) = 0;
    a1->f0x290_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 660) = 0;
    a1->f0x2a4_32 = 0xffffffff;
    a1->f0x2c8_64 = 0;
    *(v256_u *)((void *)a1 + 680) = v256(0, 0, 0, 0);
    a1->f0x2d4_64 = 0;
    a1->f0x2dc_8 = (a1->f0x2dc_8 & 0xf8) | 4;
    a1->f0x2d0_32 = 0xffffffff;
    *(uint128_t *)((void *)a1 + 736) = 0;
    a1->f0x2f0_32 = 0;
    *(uint64_u *)((void *)a1 + 756) = 0xffffffffffff;
    *(uint64_u *)((void *)a1 + 764) = 0xffffffff;
    *(v256_u *)((void *)a1 + 776) = v1;
    a1->f0x328_64 = 0x3f35c28f00000000;
    a1->f0x330_16 = 0x5dc0;
    a1->f0x334_32 = 10;
    a1->f0x338_64 = 0x3f35c28f00000000;
    a1->f0x340_16 = 0x5dc0;
    a1->f0x36c_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x370_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x379_8 = 0;
    sub_144ddb0d0((void *)a1 + 890);
    a1->f0x37c_32 = 0;
    a1->f0x380_8 = 255;
    a1->f0x382_32 = 0xffffffff;
    a1->f0x386_8 = 0;
    a1->f0x388_64 = 0xc2c8000000000000;
    a1->f0x390_64 = 0x8090ff00ffffffff;
    a1->f0x398_8 = a1->f0x398_8 & 0xfc;
    a1->f0x370_64 = 0;
    a1->f0x378_8 = 0;
    a1->f0x2dc_8 = a1->f0x2dc_8 & 0xfb;
    return a1;
}
