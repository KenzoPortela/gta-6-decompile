#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355d170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ee1200.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14355d170(void)
{
    uint64_t v1, v5, v6;
    struct s_14355d170_35 *v2;
    uint16_t v3, v7;
    uint8_t v4;
    void *v8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2->f0x12368_32 != 255) {
        v2->f0x12368_32 = 255;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123e8_32 != 255) << 25) | (v2->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(uint16_u *)&g_148769c66;
    if (__builtin_expect(!!(v2->f0x1236e_16 != v3), 0)) {
        v2->f0x1236e_16 = v3;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v3) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
    }
    v4 = *(uint8_t *)&g_148769c68;
    if (v2->f0x1236c_8 != v4) {
        v2->f0x1236c_8 = v4;
        v5 = v2->f0x12520_64;
        if (__builtin_expect(!!(v2->f0x123ec_8 == v4), 0)) {
            v6 = v5 & 0xfffffffffff7ffff;
        } else {
            v6 = v5 | 0x80000;
        }
        v2->f0x12520_64 = v6;
    }
    v7 = *(uint16_u *)&g_148769c64;
    if (__builtin_expect(!!(v2->f0x12378_16 != v7), 0)) {
        v2->f0x12378_16 = v7;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v8 = (void *)v2 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v8 = 0x3f8000003f800000;
        *(uint64_u *)(v8 + 8) = 0x3f8000003f800000;
        v2->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v2 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v2->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v2->f0x12360_64 != -1) {
        v2->f0x12360_64 = 0xffffffffffffffff;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    return;
}
