#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f71c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141f71c60_0 *sub_141f71c60(struct s_141f71c60_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_141f71c60_36 *v3;
    uint32_t v4;

    a1->f0x0_64 = 32;
    *(uint64_u *)((void *)a1 + 3848) = 0x1ffff00000000;
    *(uint64_u *)((void *)a1 + 3856) = 0xffffffff;
    a1->f0xf18_32 = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5192;
    a1->f0xf1e_8 = 0;
    a1->f0xf1c_16 = 0;
    a1->f0xf14_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 3872) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 3904) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 3936) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 3968) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4000) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4032) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4064) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4096) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4128) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4160) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4192) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4224) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4256) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4288) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4320) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4352) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4384) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4416) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4448) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4480) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4512) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4544) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4576) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4608) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4640) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4672) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4704) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4736) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4768) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4800) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4832) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4864) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    a1->f0x13e0_32 = 0;
    *(v256_u *)((void *)a1 + 5056) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 5092) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 5100) = 0x4cbebc20ffffffff;
    a1->f0x13f4_16 = 255;
    a1->f0x13f6_8 = 0;
    a1->f0x13f7_8 = (a1->f0x13f7_8 & 0xf0) | 2;
    a1->f0x13d8_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 4896) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4928) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4960) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4992) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 5024) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    a1->f0x1408_32 = 0;
    *(uint128_u *)((void *)a1 + 5112) = 0;
    a1->f0x140c_64 = 0xffffffff;
    a1->f0x1414_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(0);
    }
    if (*(uint64_u *)v2 == 0) {
        a1->f0x1415_8 = 0;
    }
    a1->f0x1416_32 = 0;
    a1->f0x141c_8 = 0;
    v3 = *(ptr_u *)&g_1499fc910;
    v4 = ((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32;
    sub_144e98dd0(&g_1477bc2a8, v4, 1);
    return a1;
}
