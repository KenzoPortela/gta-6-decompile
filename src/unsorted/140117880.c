#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140117880.h"
#include "unsorted/140014c20.h"
#include "unsorted/1401179a0.h"

double sub_140117880(struct s_140117880_0 *a1, double a2, void *a3, struct s_140117880_3 *a4, uint64_t a5)
{
    struct s_140117880_34 *v1;
    uint128_t v2;
    double v3, v5, v7, v8, v10, v11;
    struct s_140117880_32 *v4;
    uint64_t v6;
    struct s_140117880_33 *v9;

    v1 = (struct s_140117880_34 *)a5;
    if (a3 == NULL || a4 == NULL) {
        *(uint128_u *)&a1->f0x50_64 = 0;
        v2 = 0;
    } else {
        v3 = *(double_u *)a3;
        v2 = sub_1401179a0(a4);
        v4 = (struct s_140117880_32 *)a4->f0x2f0_64;
        if (v4 == NULL || v4->f0x8_32 != a1->f0x38_32) {
            v5 = f64_min_x86(a2, as_f64((uint64_t)v2) - v3) + a1->f0x50_f64;
            a1->f0x50_f64 = v5;
            v6 = 88;
            v7 = 0.0;
        } else {
            v7 = f64_min_x86(a2, as_f64((uint64_t)v2) - v3) + a1->f0x58_f64;
            a1->f0x58_f64 = v7;
            v6 = 80;
            v5 = 0.0;
        }
        *(uint64_u *)((void *)a1 + v6) = 0;
        if (v1 == NULL) {
            return as_f64((uint64_t)v2);
        }
        v8 = v3 + a2;
        if (!(v8 > as_f64((uint64_t)v2))) {
            return as_f64((uint64_t)v2);
        }
        v9 = (struct s_140117880_33 *)v1->f0x2f0_64;
        if (v9 != NULL) {
            if (v9->f0x8_32 == a1->f0x38_32) {
                v10 = f64_max_x86(0.0, v8 - v1->f0x80_f64) + v7;
                a1->f0x58_f64 = v10;
                a1->f0x50_64 = 0;
                return as_f64((uint64_t)(uint128_t)as_u64(v10));
            }
        }
        v11 = f64_max_x86(0.0, v8 - v1->f0x80_f64) + v5;
        a1->f0x50_f64 = v11;
        a1->f0x58_64 = 0;
        v2 = (uint128_t)as_u64(v11);
    }
    return as_f64((uint64_t)v2);
}
