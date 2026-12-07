#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455532c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1455532c0_0 *sub_1455532c0(struct s_1455532c0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_8 = 255;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x1_16 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xa_32 = 0;
        a1->f0x3_64 = 0;
    }
    a1->f0xe_64 = 0xaaaaaaaaaaaaaaaa;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x16_32 = 0;
    }
    a1->f0x22_32 = 0;
    a1->f0x1a_64 = 0;
    a1->f0x26_16 = 0xffff;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x3c_16 = 100;
    a1->f0x3e_32 = 0;
    a1->f0x42_16 = 0x5dc0;
    a1->f0x44_64 = 0;
    a1->f0x4b_32 = 0;
    a1->f0x4f_16 = 100;
    a1->f0x51_8 = 0;
    a1->f0x52_64 = 0xffffffff0096001e;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x5a_8 = 0;
    }
    *(v256_u *)((void *)a1 + 179) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 155) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 123) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 91) = v256(0, 0, 0, 0);
    a1->f0xdb_8 = 0;
    a1->f0xd3_64 = 0x64006400640064;
    a1->f0xdc_16 = 71;
    a1->f0xde_8 = 0;
    *(uint64_u *)((void *)a1 + 223) = 0x4700015dc00047;
    *(uint64_u *)((void *)a1 + 231) = 0x4700015dc0;
    a1->f0xef_64 = 0xffffffff00640064;
    a1->f0xf7_16 = 100;
    a1->f0xf9_8 = 0;
    a1->f0xfa_32 = 0;
    a1->f0xa_32 = 0xffffffff;
    a1->f0x3_64 = 0xffffffffffffffff;
    a1->f0x1_16 = 4095;
    return a1;
}
