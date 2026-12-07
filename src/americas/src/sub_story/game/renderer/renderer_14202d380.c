#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202d380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14202d380(void)
{
    uint16_t v1, v8;
    uint64_t v2, v4, v5, v6, v7, v10, v12, v13;
    struct s_14202d380_35 *v3;
    void *v9;
    uint8_t v11;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_148769c74;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1236e_16 != v1) {
        v3->f0x1236e_16 = v1;
        v4 = v3->f0x12520_64;
        if (__builtin_expect(!!(v3->f0x123ee_16 == v1), 0)) {
            v5 = v4 & 0xffffffffffefffff;
        } else {
            v5 = v4 | 0x100000;
        }
        v3->f0x12520_64 = v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12368_32 != 255) {
        v3->f0x12368_32 = 255;
        v6 = v3->f0x12520_64;
        if (__builtin_expect(!!(v3->f0x123e8_32 == 255), 0)) {
            v7 = v6 & 0xfffffffffdffffff;
        } else {
            v7 = v6 | 0x2000000;
        }
        v3->f0x12520_64 = v7;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v8 = *(uint16_u *)&g_148769c76;
    if (v3->f0x12378_16 != v8) {
        v3->f0x12378_16 = v8;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v9 = (void *)v3 + 0x12310;
    if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint64_u *)v9 = 0x3f8000003f800000;
        *(uint64_u *)(v9 + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (__builtin_expect(!!(v3->f0x12360_64 != -1), 0)) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    v10 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = __clobbered_rdx;
        v3 = *(ptr_u *)v2;
    }
    v11 = *(uint8_t *)&g_148769c78;
    if (v3->f0x1236c_8 == v11) {
        sub_145003f30(0, (v10 & 0xffffffffffffff00) | 1); return;
    }
    v3->f0x1236c_8 = v11;
    v12 = v3->f0x12520_64;
    if (__builtin_expect(!!(v3->f0x123ec_8 == v11), 0)) {
        v13 = v12 & 0xfffffffffff7ffff;
    } else {
        v13 = v12 | 0x80000;
    }
    v3->f0x12520_64 = v13;
    sub_145003f30(0, (v10 & 0xffffffffffffff00) | 1); return;
}
