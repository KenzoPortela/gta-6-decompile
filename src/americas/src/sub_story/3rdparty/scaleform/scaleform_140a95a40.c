#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a95a40(struct s_140a95a40_0 *a1)
{
    uint64_t v1, v4, v5;
    uint128_t v2;
    float v3;
    int64_t v6;
    void *v7, *v9;
    int32_t v8;

    v1 = *(int32_u *)&g_14a210d14;
    a1->f0x74_32 = *(uint32_u *)&g_148758734;
    a1->f0x70_32 = *(uint32_u *)&g_14875872c;
    ((void (*)(FD_ANYARGS))sub_140a95b00)(  &v2);
    v3 = as_f32((uint32_t)v2) / *(float_u *)&g_148758730;
    v4 = v1 * 112;
    a1->f0x78_32 = ~insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    a1->f0x60_32 = 0;
    v5 = v4 + (uint64_t)g_149aa5d20;
    if (__builtin_expect(!!(*(int32_u *)v5 > 0), 0)) {
        v6 = 0;
        v7 = (void *)(v4 + 0x149aa5cc0);
        for (;;) {
            v8 = a1->f0x60_32;
            v6 = v6 + 1;
            a1->f0x60_32 = v8 + 1;
            v9 = v7 + 32;
            *(v256_u *)((void *)a1 + ((int64_t)v8 << 5)) = *(v256_u *)v7;
            if (v6 >= *(int32_u *)v5) break;
            v7 = v9;
        }
    }
    return;
}

void sub_140a95b00(void)
{
    sub_140a95b10(); return;
}

float sub_140a95b10(void)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v5;
    void *v4;
    uint8_t v7;
    float v8, v9;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = 0;
    v3 = 0;
    v4 = (void *)&g_149aa7d1c;
    for (;;) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v5 = *(uint32_u *)v1;
        if (((uint8_t)v5 & 6) != 0) {
            v6 = 92;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v7 = *(uint32_u *)v1;
            } else {
                v7 = v5;
            }
            if ((v7 & 0x20) == 0) {
                v6 = 88;
            } else {
                v6 = 92;
            }
        }
        if (v3 >= *(uint32_u *)(g_149aabce0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v6) << 2))) {
            return as_f32(v2);
        }
        if (*(uint32_u *)(v4 - 68) - 2 > 2 || *(int32_u *)(v4 - 140) < 1) {
            v8 = 0.0f;
        } else {
            v9 = *(float_u *)(v4 - 108);
            v8 = f32_fma(*(float_u *)(v4 - 104) - v9, *(float_u *)v4, v9) * *(float_u *)(v4 - 7928);
        }
        v2 = as_u32(f32_max_x86(as_f32(v2), v8));
        v3 = v3 + 1;
        v4 = v4 + 8064;
    }
}
