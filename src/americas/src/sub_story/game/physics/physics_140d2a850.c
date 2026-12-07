#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140d2a850.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"

void sub_140d2a850(struct s_140d2a850_0 *a1, double a2, struct s_140d2a850_2 *a3)
{
    int32_t v1, v8, v12, v15, v16, v17;
    void *v2, *v6, *v9;
    double v3, v10, v11, v13, v14;
    uint64_t v4, v5, v7;

    a3->f0x0_64 = 0;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    if (*(double_u *)v2 > a2) {
        if (a1->f0x428_8 != 1) {
            return;
        }
        v3 = a2 + a1->f0x418_f64;
    } else {
        v3 = a2;
    }
    v4 = v1 - 1;
    v5 = 0;
    v6 = v2 + 24;
    v7 = 0;
    while (v4 != v5) {
        if (*(double_u *)v6 > v3) {
            v4 = (uint32_t)v5;
            break;
        }
        v8 = (uint32_t)v7 + (uint32_t)sub_140d2a970(a1, (uint32_t)v5);
        a3->f0x0_32 = v8;
        v5 = v5 + 1;
        v6 = v6 + 24;
        v7 = v8;
    }
    v9 = v2 + v4 * 24;
    v10 = v3 - *(double_u *)v9;
    v11 = *(double_u *)(v9 + 8);
    v12 = *(uint32_u *)(v9 + 16);
    v13 = 1.0 / v11;
    v14 = v10 * 0.016666666666666666 * v11;
    v15 = f64_to_i64_trunc(v14);
    v16 = v7 + v15 / v12 + 1;
    v17 = v15 % v12 + 1;
    a3->f0x8_f64 = f64_fma(-v13, f64_round_trunc(v14) * 60.0, v10);
    a3->f0x4_32 = v17;
    a3->f0x0_32 = v16;
    a3->f0x10_f64 = v11;
    a3->f0x20_32 = v12;
    a3->f0x18_f64 = v13 * 60.0;
    return;
}

int32_t sub_140d2a970(struct s_140d2a970_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3;
    double v4;

    if (__builtin_expect(!!(a1->f0x4_32 <= a2), 0)) {
        v1 = 0;
    } else {
        v2 = sub_140d2a9e0(a1, a2);
        v3 = a1->f0x8_64 + (uint64_t)a2 * 24;
        v4 = as_f64((uint64_t)v2) * 0.016666666666666666 * *(double_u *)(v3 + 8);
        v1 = f64_to_i32_trunc(as_f64((uint64_t)v_select64x2(insert128(v2, (uint64_t)-(int32_t)(v4 < 0.0), 0, 64), u128(0xbfe0000000000000, 0xbfe0000000000000), u128(0x3fe0000000000000, 0x3fe0000000000000))) + v4) / *(uint32_u *)(v3 + 16);
    }
    return v1;
}

double sub_140d2a9e0(struct s_140d2a9e0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    double v3, v5;
    uint64_t v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 <= (uint32_t)a2), 0)) {
        return 0.0;
    }
    if (v1 - 1 > (uint32_t)a2) {
        v2 = (void *)a1->f0x8_64;
        return *(double_u *)(v2 + (uint64_t)(uint32_t)(a2 + 1) * 24) - *(double_u *)(v2 + (uint64_t)(uint32_t)a2 * 24);
    }
    v3 = a1->f0x418_f64;
    if (v3 > 0.0) {
        v4 = (void *)a1->f0x8_64;
        v5 = v3 - *(double_u *)(v4 + (uint64_t)(uint32_t)a2 * 24);
        if (a1->f0x428_8 != 1) {
            v6 = as_u64(v5);
        } else {
            v6 = as_u64(v5 + *(double_u *)v4);
        }
    } else {
        v6 = 0;
    }
    return as_f64(v6);
}

double sub_140d2aa40(struct s_140d2aa40_0 *a1, struct s_140d2aa40_1 *a2)
{
    uint32_t v1, v5, v6, v7, v11, v12, v13, v15;
    uint64_t v2, v10, v16;
    void *v3, *v17;
    double v4, v8, v9;
    uint128_t v14;
    uint32_t local_84;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = a2->f0x8_f64;
        v5 = a2->f0x0_32 - 1;
        v6 = a2->f0x4_32 - 1;
        v7 = v1 - 1;
        v8 = *(double_u *)v3 + a1->f0x420_f64;
        if (__builtin_expect(!!(v1 != 1), 0)) {
            v9 = as_f64((uint64_t)sub_140d2a9e0(a1, 0));
            v10 = 1;
            v11 = 0;
            for (;;) {
                v12 = v10 - 1;
                local_84 = v12;
                v13 = (uint32_t)sub_140d2a970(a1, v12) + v11;
                if (v5 < v13) {
                    v7 = v12;
                    break;
                }
                v8 = v8 + v9;
                v14 = sub_140d2a9e0(a1, (uint32_t)v10);
                v15 = (uint32_t)v10 + 1;
                if (__builtin_expect(!!(v1 == v15), 0)) {
                    v11 = v13;
                    break;
                }
                v10 = v15;
                v11 = v13;
                v9 = as_f64((uint64_t)v14);
            }
            v16 = v7;
        } else {
            v16 = 0;
            v11 = 0;
        }
        v17 = v3 + v16 * 24;
        v2 = as_u64(v8 + v4 + (double)(int64_t)(uint64_t)(v6 + (v5 - v11) * *(uint32_u *)(v17 + 16)) * 60.0 / *(double_u *)(v17 + 8));
    }
    return as_f64(v2);
}
