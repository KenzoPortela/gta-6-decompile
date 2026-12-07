#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145975410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140689340.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5ae70.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a4a40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145975410(void)
{
    int32_t v1;

    v1 = (uint32_t)sub_145975440();
    if (v1 == 0) {
        return;
    }
    sub_145975460((v1 << 24) | (*(uint32_u *)&g_1498c1450 & 0xffffff)); return;
}

uint64_t sub_145975440(void)
{
    return f32_to_i32_trunc(*(float_u *)&g_1498c144c * 255.0f);
}

void sub_145975460(uint32_t a1)
{
    uint16_t v1, v5;
    uint64_t v2, v6, v7;
    struct s_145975460_35 *v3;
    void *v4;
    uint32_t local_c;

    local_c = a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_149dd6f42;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x12378_16 != v1) {
        v3->f0x12378_16 = v1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v4 = (void *)v3 + 0x12310;
    if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint64_u *)v4 = 0x3f8000003f800000;
        *(uint64_u *)(v4 + 8) = 0x3f8000003f800000;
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
    v5 = *(uint16_u *)&g_149dd6f40;
    if (v3->f0x1236e_16 != v5) {
        v3->f0x1236e_16 = v5;
        v6 = v3->f0x12520_64;
        if (__builtin_expect(!!(v3->f0x123ee_16 == v5), 0)) {
            v7 = v6 & 0xffffffffffefffff;
        } else {
            v7 = v6 | 0x100000;
        }
        v3->f0x12520_64 = v7;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (__builtin_expect(!!(v3->f0x12368_32 != 255), 0)) {
        v3->f0x12368_32 = 255;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 255) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_1412a4a40(0.0, 0.0, 1.0f, 1.0f, &local_c);
    return;
}
