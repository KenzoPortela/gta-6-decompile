#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1418be880.h"
#include "americas/src/sub_story/game/physics/physics_140051b80.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/stats/stats_1418be980.h"

void sub_1418be880(struct s_1418be880_0 *a1)
{
    struct s_1418be880_32 *v1, *v2, *v6;
    bool v3;
    uint8_t v4, v5;
    uint32_t v7, v8;

    v1 = (struct s_1418be880_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        a1->f0x4f9_8 = a1->f0x4f9_8 | 8;
    } else {
        v2 = (struct s_1418be880_32 *)a1->f0x8_64;
        v3 = v1->f0x1c4_8 == 9;
        v4 = v3;
        if (v2 != NULL && a1->f0x5f2_8 == 1) {
            v5 = a1->f0x8ae_8;
            v4 = v3 | v5;
            if (__builtin_expect(!!(!v3 && v5 != 0), 0)) {
                if (v2->f0x1c4_8 == 6) goto L_b6;
                a1->f0x4f9_8 = a1->f0x4f9_8 | 8;
                goto L_b12;
            }
        }
        if (v4 == 0) {
            a1->f0x4f9_8 = a1->f0x4f9_8 | 8;
            goto L_b12;
        }
    L_b6:
        if (__builtin_expect(!!(a1->f0x50c_8 == 0), 1)) {
            if (sub_140051b80(a1->f0x4c8_32) == 0) {
                a1->f0x4f9_8 = a1->f0x4f9_8 | 8;
                goto L_b12;
            }
        }
        v6 = (struct s_1418be880_32 *)a1->f0x8_64;
        if (v6 != NULL) {
            if (__builtin_expect(!!(a1->f0x50d_8 != 0 || *(uint8_t *)&g_14ab42e38 == 0), 1)) {
                if ((a1->f0x4f8_8 & 4) == 0) {
                    sub_1418be980(v6);
                    a1->f0x4f8_32 = (a1->f0x4f8_32 & 0xffffffbc) | 2;
                }
            } else {
                a1->f0x571_8 = 1;
            }
        }
    }
L_b12:
    if (__builtin_expect(!!(a1->f0x5f2_8 == 1), 0)) {
        v7 = a1->f0x4f8_32;
        if (__builtin_expect(!!((v7 >> 12) & 1), 0)) {
            v8 = v7 | 0x800;
        } else {
            v8 = v7;
        }
        a1->f0x4f8_32 = v8 & 0xffffff3f;
    }
    return;
}
