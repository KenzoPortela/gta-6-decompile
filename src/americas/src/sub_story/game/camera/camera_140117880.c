#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140117880.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1401179a0.h"

void sub_140117880(struct s_140117880_0 *a1, double a2, void *a3, struct s_140117880_3 *a4, uint64_t a5)
{
    struct s_140117880_34 *v1;
    double v2, v5, v7, v8;
    uint128_t v3;
    struct s_140117880_32 *v4;
    uint64_t v6;
    struct s_140117880_33 *v9;

    v1 = (struct s_140117880_34 *)a5;
    if (__builtin_expect(!!(a3 == NULL || a4 == NULL), 0)) {
        *(uint128_u *)&a1->f0x50_64 = 0;
    } else {
        v2 = *(double_u *)a3;
        v3 = sub_1401179a0(a4);
        v4 = (struct s_140117880_32 *)a4->f0x2f0_64;
        if (__builtin_expect(!!(v4 == NULL || v4->f0x8_32 != a1->f0x38_32), 0)) {
            v5 = f64_min_x86(a2, as_f64((uint64_t)v3) - v2) + a1->f0x50_f64;
            a1->f0x50_f64 = v5;
            v6 = 88;
            v7 = 0.0;
        } else {
            v7 = f64_min_x86(a2, as_f64((uint64_t)v3) - v2) + a1->f0x58_f64;
            a1->f0x58_f64 = v7;
            v6 = 80;
            v5 = 0.0;
        }
        *(uint64_u *)((void *)a1 + v6) = 0;
        if (v1 == NULL) {
            return;
        }
        v8 = v2 + a2;
        if (!(v8 > as_f64((uint64_t)v3))) {
            return;
        }
        v9 = (struct s_140117880_33 *)v1->f0x2f0_64;
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            if (v9->f0x8_32 == a1->f0x38_32) {
                a1->f0x58_f64 = f64_max_x86(0.0, v8 - v1->f0x80_f64) + v7;
                a1->f0x50_64 = 0;
                return;
            }
        }
        a1->f0x50_f64 = f64_max_x86(0.0, v8 - v1->f0x80_f64) + v5;
        a1->f0x58_64 = 0;
    }
    return;
}
