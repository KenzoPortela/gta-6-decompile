#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"

void sub_14517acd0(void *a1, void *a2, struct s_14517acd0_2 *a3, struct s_14517acd0_3 *a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1, v16;
    uint32_t v2, v30, v31;
    uint64_t v3, v6, v9, v19, v22;
    struct s_14517acd0_32 *v4, *v5, *v17, *v18;
    void *v7, *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v20, *v21, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29;

    v1 = a5;
    v2 = a6;
    if (__builtin_expect(!!(a3->f0x12330_64 != (uint64_t)a4), 1)) {
        a3->f0x12330_64 = (uint64_t)a4;
        if (__builtin_expect(!!(a3->f0x123b0_64 != (uint64_t)a4), 1)) {
            v3 = a3->f0x12520_64;
            if (__builtin_expect(!!(a4 == NULL), 1)) {
                a3->f0x12520_64 = v3 | 0x480b90000;
                goto L_14517ad2f;
            }
            a3->f0x12520_64 = v3 | 0x800000000;
            goto L_14517ad1b;
        }
        a3->f0x12520_64 = a3->f0x12520_64 & 0xfffffff37f46ffff;
    }
    if (a4 != NULL) {
    L_14517ad1b:
        v4 = (struct s_14517acd0_32 *)a4->f0x8_64;
        v5 = (struct s_14517acd0_32 *)a3->f0x12328_64;
        if (v5 != v4) {
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v6 = 0x700001f0ff;
            } else {
                v7 = (void *)v5->f0x30_64;
                v8 = (void *)v4->f0x30_64;
                if (__builtin_expect(!!(((v8 == NULL) | (v7 == NULL)) != 0 || *(uint64_u *)v7 != *(uint64_u *)v8 || v4->f0x50_8 != v5->f0x50_8), 0)) {
                    v9 = 4113;
                } else {
                    v9 = 0;
                }
                v10 = (void *)v5->f0x38_64;
                v11 = (void *)v4->f0x38_64;
                if (((v11 == NULL) | (v10 == NULL)) != 0 || *(uint64_u *)v10 != *(uint64_u *)v11 || v4->f0x51_8 != v5->f0x51_8) {
                    v9 = v9 | 0x2022;
                }
                v12 = (void *)v5->f0x40_64;
                v13 = (void *)v4->f0x40_64;
                if (((v13 == NULL) | (v12 == NULL)) != 0 || *(uint64_u *)v12 != *(uint64_u *)v13 || v4->f0x52_8 != v5->f0x52_8) {
                    v9 = v9 | 0x4044;
                }
                v14 = (void *)v5->f0x48_64;
                v15 = (void *)v4->f0x48_64;
                if (((v15 == NULL) | (v14 == NULL)) != 0 || *(uint64_u *)v14 != *(uint64_u *)v15 || v4->f0x53_8 != v5->f0x53_8) {
                    v9 = v9 | 0x8088;
                }
                v6 = v9 | 0x10000;
            }
            a3->f0x12328_64 = (uint64_t)v4;
            a3->f0x12520_64 = a3->f0x12520_64 | v6;
        }
    }
L_14517ad2f:
    v16 = a4->f0x1e_8;
    if (a3->f0x1237d_8 != v16) {
        a3->f0x1237d_8 = v16;
        a3->f0x12520_64 = ((uint32_t)(a3->f0x123fd_8 != v16) << 18) | (a3->f0x12520_64 & 0xfffffffffffbffff);
    }
    v17 = (struct s_14517acd0_32 *)a4->f0x8_64;
    v18 = (struct s_14517acd0_32 *)a3->f0x12328_64;
    if (__builtin_expect(!!(v18 != v17), 0)) {
        if (__builtin_expect(!!(v18 == NULL), 0)) {
            v19 = 0x700001f0ff;
        } else {
            v20 = (void *)v18->f0x30_64;
            v21 = (void *)v17->f0x30_64;
            if (((v21 == NULL) | (v20 == NULL)) != 0 || *(uint64_u *)v20 != *(uint64_u *)v21 || v17->f0x50_8 != v18->f0x50_8) {
                v22 = 4113;
            } else {
                v22 = 0;
            }
            v23 = (void *)v18->f0x38_64;
            v24 = (void *)v17->f0x38_64;
            if (((v24 == NULL) | (v23 == NULL)) != 0 || *(uint64_u *)v23 != *(uint64_u *)v24 || v17->f0x51_8 != v18->f0x51_8) {
                v22 = v22 | 0x2022;
            }
            v25 = (void *)v18->f0x40_64;
            v26 = (void *)v17->f0x40_64;
            if (((v26 == NULL) | (v25 == NULL)) != 0 || *(uint64_u *)v25 != *(uint64_u *)v26 || v17->f0x52_8 != v18->f0x52_8) {
                v22 = v22 | 0x4044;
            }
            v27 = (void *)v18->f0x48_64;
            v28 = (void *)v17->f0x48_64;
            if (((v28 == NULL) | (v27 == NULL)) != 0 || *(uint64_u *)v27 != *(uint64_u *)v28 || v17->f0x53_8 != v18->f0x53_8) {
                v22 = v22 | 0x8088;
            }
            v19 = v22 | 0x10000;
        }
        a3->f0x12328_64 = (uint64_t)v17;
        a3->f0x12520_64 = a3->f0x12520_64 | v19;
    }
    v29 = a2 + (uint64_t)(((*(uint32_u *)(a1 + ((uint64_t)v1 << 2)) >> 15) & 0x1ff) + v2) * 24;
    a3->f0x12748_64 = (uint64_t)v29;
    if ((*(uint8_t *)(v29 + 10) & 8) != 0) {
        v30 = *(uint8_t *)(v29 + 9);
        v31 = a3->f0x12368_32;
        if (__builtin_expect(!!(v31 != v30), 0)) {
            a3->f0x12368_32 = v30;
            a3->f0x12520_64 = ((uint32_t)(a3->f0x123e8_32 != v30) << 25) | (a3->f0x12520_64 & 0xfffffffffdffffff);
        }
        a3->f0x12758_32 = v31;
    }
    return;
}
