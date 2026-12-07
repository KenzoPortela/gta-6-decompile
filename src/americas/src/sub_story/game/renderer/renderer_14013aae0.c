#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14013aae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145523f60.h"
#include "americas/src/sub_story/game/renderer/renderer_14557ccf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14013aae0(void)
{
    uint16_t v1, v7;
    uint64_t v2, v5, v6, v11, v13;
    struct s_14013aae0_35 *v3, *v14;
    uint8_t v4, v9, v12;
    void *v8, *v10;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_148769c5a;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1236e_16 != v1) {
        v3->f0x1236e_16 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v1) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    v4 = *(uint8_t *)&g_148769c5c;
    if (v3->f0x1236c_8 != v4) {
        v3->f0x1236c_8 = v4;
        v5 = v3->f0x12520_64;
        if (__builtin_expect(!!(v3->f0x123ec_8 == v4), 0)) {
            v6 = v5 & 0xfffffffffff7ffff;
        } else {
            v6 = v5 | 0x80000;
        }
        v3->f0x12520_64 = v6;
    }
    v7 = *(uint16_u *)&g_148769c58;
    if (__builtin_expect(!!(v3->f0x12378_16 != v7), 0)) {
        v3->f0x12378_16 = v7;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v8 = (void *)v3 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v8 = 0x3f8000003f800000;
        *(uint64_u *)(v8 + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12360_64 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12368_32 != 255) {
        v3->f0x12368_32 = 255;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 255) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v9 = *(uint8_t *)&g_149c3d7e4;
    if (v3->f0x1236c_8 != v9) {
        v3->f0x1236c_8 = v9;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v9) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v10 = (void *)*(uint64_t __seg_gs *)0x58;
    v11 = *(uint64_u *)v10 + 2456;
    *(uint32_u *)v11 = 0xfffffffe;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
    } else {
        v12 = 0;
    }
    *(uint32_u *)v11 = v3->f0x12742_8;
    v13 = sub_145523f60();
    if (__builtin_expect(!!((int32_t)v13 < 0), 0)) {
        if (v12 != 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v13);
        }
        v13 = (v13 & 0xffffffffffffff00) | 2;
    } else if (v12 != 0) {
        sub_1455db994();
        v13 = (uint32_t)v13;
    }
    v14 = *(ptr_u *)v2;
    v14->f0x12741_8 = 0;
    v14->f0x12742_8 = v13;
    sub_14557ccf0(); return;
}
