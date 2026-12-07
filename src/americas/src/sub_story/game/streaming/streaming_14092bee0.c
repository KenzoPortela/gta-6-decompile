#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14092bee0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14541e800.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14092bee0(struct s_14092bee0_0 *a1, uint128_t a2, uint128_t a3)
{
    void *v1, *v7, *v8;
    uint32_t v2, v3, v11, v12, v13;
    uint8_t v4;
    uint32_t v5, v6, v9, v16;
    int64_t v10;
    uint64_t v14;
    bool v15;
    uint8_t local_70[8];
    uint8_t local_68[5];
    uint64_t local_60;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    sub_14541e800((uint32_t)v2, v1, local_68, a2);
    v3 = *(uint32_u *)local_68;
    if (v3 > -1 && v3 < v2 - 1) {
        v4 = *(uint8_t *)&local_68[4];
        if (v4 == 0) {
            sub_14092c100(v1, local_70, (uint32_t)v3, a2);
            *(uint64_u *)(v1 + ((int64_t)v3 << 3)) = *(uint64_u *)local_70;
        }
        v5 = v3 + (uint32_t)v4;
        if (((v5 == (uint32_t)v2) | (v5 == 0)) != 0) {
            v6 = v2;
        } else {
            v7 = v1 + ((uint64_t)v5 << 3);
            v8 = v1 + ((int64_t)v2 << 3);
            __std_reverse_trivially_swappable_8(v1, v7);
            __std_reverse_trivially_swappable_8(v7, v8);
            __std_reverse_trivially_swappable_8(v1, v8);
            v6 = a1->f0x4_32;
        }
        v9 = v6 - v5;
        a1->f0x4_32 = v9;
        v10 = v9;
        v1 = (void *)a1->f0x8_64;
    } else {
        v10 = (uint32_t)v2;
    }
    sub_14541e800((uint32_t)v10, v1, local_70, a3);
    v11 = *(uint32_u *)local_70;
    if (__builtin_expect(!!(v11 < 0 || v11 > (int32_t)(v10 - 2)), 0)) {
        v12 = v10;
    } else {
        if (*(uint8_t *)&local_70[4] == 0) {
            sub_14092c100(v1, &local_60, (uint32_t)v11, a3);
            *(uint64_u *)(v1 + ((int64_t)v11 << 3) + 8) = local_60;
        }
        v13 = v11 + 2;
        if (__builtin_expect(!!((int32_t)v10 < v13 && (int32_t)a1->f0x0_32 < v13), 0)) {
            if ((uint32_t)v10 != 0) {
                memcpy(0, v1, (int64_t)(int32_t)v10 << 3);
            }
            a1->f0x0_32 = v13;
        }
        a1->f0x4_32 = v13;
        v12 = v13;
    }
    v14 = (uint64_t)v1 + ((int64_t)v12 << 3) - 8;
    v15 = 0.0f > a1->f0x1c_f32;
    v16 = *(uint32_u *)(v15 ? (uint64_t)v1 : v14);
    a1->f0x14_32 = *(uint32_u *)(v15 ? v14 : (uint64_t)v1);
    a1->f0x18_32 = v16;
    sub_14092c0b0(a1, *(uint32_u *)v1, *(uint32_u *)v14); return;
}

void sub_14092c0b0(struct s_14092c0b0_0 *a1, float a2, uint128_t a3)
{
    float v1;

    v1 = as_f32((uint32_t)a3) - a2;
    a1->f0x1c_f32 = (a1->f0x18_f32 - a1->f0x14_f32) * as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a3, (uint32_t)-(int32_t)(v1 == 0.0f), 0, 32) & 0x3f800000));
    return;
}

void sub_14092c100(void *a1, struct s_14092c100_1 *a2, uint32_t a3, float a4)
{
    void *v1;
    float v2, v3, v4, v5, v6, v8, v9, v10;
    uint32_t v7;

    v1 = a1 + ((uint64_t)a3 << 3);
    v2 = *(float_u *)(v1 + 4);
    v3 = *(float_u *)v1;
    v4 = a4 - v2;
    if (v4 != 0.0f) {
        v5 = *(float_u *)(v1 + 12) - v2;
        if (v5 != 0.0f) {
            v6 = v4 / v5;
            if (0.0f > v6) {
                v7 = as_u32(v3);
            } else {
                v8 = f32_min_x86(1.0f, v6);
                if (!(v8 > 0.0f)) {
                    v7 = as_u32(v3);
                } else {
                    v9 = *(float_u *)(v1 + 8);
                    v10 = f32_fma(v8, v9 - v3, v3);
                    if (__builtin_expect(!!(v9 > v3), 0)) {
                        v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < v3), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v9, v10)));
                    } else {
                        v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < v9), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(v3, v10)));
                    }
                }
            }
        } else {
            v7 = as_u32(v3);
        }
    } else {
        v7 = as_u32(v3);
    }
    a2->f0x0_32 = v7;
    a2->f0x4_f32 = a4;
    return;
}
