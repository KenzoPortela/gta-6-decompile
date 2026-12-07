#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fc7590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140fc7590_0 *sub_140fc7590(struct s_140fc7590_0 *a1)
{
    uint64_t v1, v2;
    uint128_t v3;
    v256_t v4;

    *(uint128_u *)((void *)a1 + 12) = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint128_u *)((void *)a1 + 48) = 0;
        a1->f0x40_64 = 0;
    }
    a1->f0x68_32 = 0;
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v3);
        v2 = *(uint64_u *)v1;
    } else {
        v3 = 0;
    }
    if (v2 == 0) {
        a1->f0x70_32 = 0;
    }
    v4 = *(v256_t *)&g_14615ff80;
    a1->f0x74_64 = 0x4316000000000000;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    *(uint128_u *)((void *)a1 + 144) = v_eq32x4(v3, v3);
    a1->f0xa0_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)a1 + 168) = 0;
    a1->f0xb8_64 = 0xffffffff8451f94f;
    *(v256_u *)((void *)a1 + 192) = v4;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint128_u *)((void *)a1 + 224) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xf0_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xf4_32 = 0;
    }
    return a1;
}
