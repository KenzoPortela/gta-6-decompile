#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acfa0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"

void sub_1455acfa0(struct s_1455acfa0_0 *a1, struct s_1455acfa0_1 *a2)
{
    uint64_t v1, v4, v7;
    struct s_1455acfa0_32 *v2, *v3;
    void *v5, *v6, *v8, *v9, *v10, *v11, *v12, *v13;

    if (a1->f0x12330_64 != (uint64_t)a2) {
        a1->f0x12330_64 = (uint64_t)a2;
        if (__builtin_expect(!!(a1->f0x123b0_64 != (uint64_t)a2), 1)) {
            v1 = a1->f0x12520_64;
            if (a2 == NULL) {
                a1->f0x12520_64 = v1 | 0x480b90000;
                return;
            }
            a1->f0x12520_64 = v1 | 0x800000000;
            goto L_1455acfe1;
        }
        a1->f0x12520_64 = a1->f0x12520_64 & 0xfffffff37f46ffff;
    }
    if (a2 == NULL) {
        return;
    }
L_1455acfe1:
    v2 = (struct s_1455acfa0_32 *)a2->f0x8_64;
    v3 = (struct s_1455acfa0_32 *)a1->f0x12328_64;
    if (v3 == v2) {
        return;
    }
    if (v3 == NULL) {
        v4 = 0x700001f0ff;
    } else {
        v5 = (void *)v3->f0x30_64;
        v6 = (void *)v2->f0x30_64;
        if (__builtin_expect(!!(((v6 == NULL) | (v5 == NULL)) != 0 || *(uint64_u *)v5 != *(uint64_u *)v6 || v2->f0x50_8 != v3->f0x50_8), 0)) {
            v7 = 4113;
        } else {
            v7 = 0;
        }
        v8 = (void *)v3->f0x38_64;
        v9 = (void *)v2->f0x38_64;
        if (((v9 == NULL) | (v8 == NULL)) != 0 || *(uint64_u *)v8 != *(uint64_u *)v9 || v2->f0x51_8 != v3->f0x51_8) {
            v7 = v7 | 0x2022;
        }
        v10 = (void *)v3->f0x40_64;
        v11 = (void *)v2->f0x40_64;
        if (((v11 == NULL) | (v10 == NULL)) != 0 || *(uint64_u *)v10 != *(uint64_u *)v11 || v2->f0x52_8 != v3->f0x52_8) {
            v7 = v7 | 0x4044;
        }
        v12 = (void *)v3->f0x48_64;
        v13 = (void *)v2->f0x48_64;
        if (((v13 == NULL) | (v12 == NULL)) != 0 || *(uint64_u *)v12 != *(uint64_u *)v13 || v2->f0x53_8 != v3->f0x53_8) {
            v7 = v7 | 0x8088;
        }
        v4 = v7 | 0x10000;
    }
    a1->f0x12328_64 = (uint64_t)v2;
    a1->f0x12520_64 = a1->f0x12520_64 | v4;
    return;
}
