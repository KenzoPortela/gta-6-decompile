#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355c880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14355c880(void)
{
    uint8_t v1;
    uint64_t v2, v7, v8, v9, v10;
    struct s_14355c880_35 *v3;
    uint16_t v4, v6;
    void *v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)&g_149c3d7e4;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v3->f0x1236c_8 != v1), 0)) {
        v3->f0x1236c_8 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v1) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v4 = *(uint16_u *)&g_149c3d7e8;
    if (v3->f0x12378_16 != v4) {
        v3->f0x12378_16 = v4;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v5 = (void *)v3 + 0x12310;
    if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint64_u *)v5 = 0x3f8000003f800000;
        *(uint64_u *)(v5 + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (__builtin_expect(!!(v3->f0x12360_64 != -1), 0)) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v6 = *(uint16_u *)&g_148769c72;
    if (v3->f0x1236e_16 != v6) {
        v3->f0x1236e_16 = v6;
        v7 = v3->f0x12520_64;
        if (__builtin_expect(!!(v3->f0x123ee_16 == v6), 0)) {
            v8 = v7 & 0xffffffffffefffff;
        } else {
            v8 = v7 | 0x100000;
        }
        v3->f0x12520_64 = v8;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12368_32 == 255) {
        return;
    }
    v3->f0x12368_32 = 255;
    v9 = v3->f0x12520_64;
    if (__builtin_expect(!!(v3->f0x123e8_32 == 255), 0)) {
        v10 = v9 & 0xfffffffffdffffff;
    } else {
        v10 = v9 | 0x2000000;
    }
    v3->f0x12520_64 = v10;
    return;
}
