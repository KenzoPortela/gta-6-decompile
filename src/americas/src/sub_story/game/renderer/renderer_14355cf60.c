#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355cf60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ee1200.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14355cf60(void)
{
    uint16_t v1, v7;
    uint64_t v2, v5, v6;
    struct s_14355cf60_35 *v3;
    uint8_t v4;
    void *v8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_148769c8c;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1236e_16 != v1) {
        v3->f0x1236e_16 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v1) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    v4 = *(uint8_t *)&g_148769c8e;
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
    v7 = *(uint16_u *)&g_148769c8a;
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
    if (v3->f0x12368_32 != 0) {
        v3->f0x12368_32 = 0;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 0) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    return;
}
