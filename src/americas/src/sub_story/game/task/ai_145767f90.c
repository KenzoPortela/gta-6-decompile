#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145767f90.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/task/ai_141527e80.h"
#include "americas/src/sub_story/game/task/ai_14309eb70.h"

void sub_145767f90(struct s_145767f90_0 *a1, struct s_145767f90_1 *a2, struct s_145767f90_2 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v10;
    float v5, v7, v8, v9;

    v1 = a1->f0x8_32;
    if (v1 != a2->f0x8_32 || v1 != a3->f0x8_32) {
        return;
    }
    if (__builtin_expect(!!(v1 == 1), 1)) {
        v2 = a1->f0xc_32;
        v3 = a2->f0xc_32;
        if (__builtin_expect(!!(v2 >= v3), 1)) {
            if (__builtin_expect(!!(v2 == v3), 0)) {
                if (a2->f0x0_f32 > a1->f0x0_f32) goto L_b6;
            }
            v4 = a3->f0xc_32;
            if (v2 > v4) {
                if ((void *)a3 == a1) {
                    return;
                }
                v5 = a3->f0x0_f32;
            } else {
                if (__builtin_expect(!!(v2 != v4 || (void *)a3 == a1), 0)) {
                    return;
                }
                v5 = a3->f0x0_f32;
                if (__builtin_expect(!!(!(a1->f0x0_f32 > v5)), 1)) {
                    return;
                }
            }
            a1->f0x0_f32 = v5;
            a1->f0x4_32 = a3->f0x4_32;
            v6 = v4;
            goto L_b8;
        }
    L_b6:
        if ((void *)a2 == a1) {
            return;
        }
        a1->f0x0_64 = a2->f0x0_64;
        v6 = v3;
    L_b8:
        a1->f0xc_32 = v6;
        a1->f0x8_32 = 1;
        return;
    }
    v7 = a1->f0x0_f32;
    v8 = a2->f0x0_f32;
    if (!(v8 > v7)) {
        if ((void *)a3 == a1) {
            return;
        }
        v9 = a3->f0x0_f32;
        if (!(v7 > v9)) {
            return;
        }
        a1->f0x4_32 = a3->f0x4_32;
        a1->f0x0_f32 = v9;
        v10 = a3->f0xc_32;
    } else {
        if ((void *)a2 == a1) {
            return;
        }
        a1->f0x0_f32 = v8;
        v10 = a2->f0xc_32;
        a1->f0x4_32 = a2->f0x4_32;
    }
    a1->f0xc_32 = v10;
    return;
}
