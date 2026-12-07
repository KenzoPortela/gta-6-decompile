#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145569550.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"

void sub_145569550(struct s_145569550_0 *a1, struct s_145569550_1 *a2, uint8_t a3, uint32_t a4, uint64_t a5)
{
    struct s_145569550_32 *v1;
    uint64_t v2, v5, v8, v16, v19, v26;
    struct s_145569550_33 *v3, *v4;
    void *v6, *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v17, *v18, *v20, *v21, *v22, *v23, *v24, *v25;
    uint8_t v15;
    uint32_t v27, v28;

    v1 = (struct s_145569550_32 *)a5;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_1454793f0(a2, a1, a3, a4); return;
    }
    if (a1->f0x12330_64 != (uint64_t)v1) {
        a1->f0x12330_64 = (uint64_t)v1;
        v2 = a1->f0x12520_64;
        a1->f0x12520_64 = a1->f0x123b0_64 == (uint64_t)v1 ? v2 & 0xfffffff37f46ffff : v2 | 0x800000000;
    }
    v3 = (struct s_145569550_33 *)v1->f0x8_64;
    v4 = (struct s_145569550_33 *)a1->f0x12328_64;
    if (__builtin_expect(!!(v4 != v3), 0)) {
        if (v4 == NULL) {
            v5 = 0x700001f0ff;
        } else {
            v6 = (void *)v4->f0x30_64;
            v7 = (void *)v3->f0x30_64;
            if (((v7 == NULL) | (v6 == NULL)) != 0 || *(uint64_u *)v6 != *(uint64_u *)v7 || v3->f0x50_8 != v4->f0x50_8) {
                v8 = 4113;
            } else {
                v8 = 0;
            }
            v9 = (void *)v4->f0x38_64;
            v10 = (void *)v3->f0x38_64;
            if (((v10 == NULL) | (v9 == NULL)) != 0 || *(uint64_u *)v9 != *(uint64_u *)v10 || v3->f0x51_8 != v4->f0x51_8) {
                v8 = v8 | 0x2022;
            }
            v11 = (void *)v4->f0x40_64;
            v12 = (void *)v3->f0x40_64;
            if (((v12 == NULL) | (v11 == NULL)) != 0 || *(uint64_u *)v11 != *(uint64_u *)v12 || v3->f0x52_8 != v4->f0x52_8) {
                v8 = v8 | 0x4044;
            }
            v13 = (void *)v4->f0x48_64;
            v14 = (void *)v3->f0x48_64;
            if (((v14 == NULL) | (v13 == NULL)) != 0 || *(uint64_u *)v13 != *(uint64_u *)v14 || v3->f0x53_8 != v4->f0x53_8) {
                v8 = v8 | 0x8088;
            }
            v5 = v8 | 0x10000;
        }
        a1->f0x12328_64 = (uint64_t)v3;
        a1->f0x12520_64 = a1->f0x12520_64 | v5;
        v4 = v3;
    }
    v15 = v1->f0x1e_8;
    if (a1->f0x1237d_8 != v15) {
        a1->f0x1237d_8 = v15;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123fd_8 != v15) << 18) | (a1->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (__builtin_expect(!!(v4 != v3), 0)) {
        if (v4 == NULL) {
            v16 = 0x700001f0ff;
        } else {
            v17 = (void *)v4->f0x30_64;
            v18 = (void *)v3->f0x30_64;
            if (__builtin_expect(!!(((v18 == NULL) | (v17 == NULL)) != 0 || *(uint64_u *)v17 != *(uint64_u *)v18 || v3->f0x50_8 != v4->f0x50_8), 0)) {
                v19 = 4113;
            } else {
                v19 = 0;
            }
            v20 = (void *)v4->f0x38_64;
            v21 = (void *)v3->f0x38_64;
            if (((v21 == NULL) | (v20 == NULL)) != 0 || *(uint64_u *)v20 != *(uint64_u *)v21 || v3->f0x51_8 != v4->f0x51_8) {
                v19 = v19 | 0x2022;
            }
            v22 = (void *)v4->f0x40_64;
            v23 = (void *)v3->f0x40_64;
            if (((v23 == NULL) | (v22 == NULL)) != 0 || *(uint64_u *)v22 != *(uint64_u *)v23 || v3->f0x52_8 != v4->f0x52_8) {
                v19 = v19 | 0x4044;
            }
            v24 = (void *)v4->f0x48_64;
            v25 = (void *)v3->f0x48_64;
            if (((v25 == NULL) | (v24 == NULL)) != 0 || *(uint64_u *)v24 != *(uint64_u *)v25 || v3->f0x53_8 != v4->f0x53_8) {
                v19 = v19 | 0x8088;
            }
            v16 = v19 | 0x10000;
        }
        a1->f0x12328_64 = (uint64_t)v3;
        a1->f0x12520_64 = a1->f0x12520_64 | v16;
    }
    v26 = a2->f0xc70_64 + (uint64_t)(((*(uint32_u *)(a2->f0xc68_64 + ((uint64_t)a3 << 2)) >> 15) & 0x1ff) + a4) * 24;
    a1->f0x12748_64 = v26;
    if (__builtin_expect(!!((*(uint8_t *)(v26 + 10) & 8) != 0), 0)) {
        v27 = *(uint8_t *)(v26 + 9);
        v28 = a1->f0x12368_32;
        if (v28 != v27) {
            a1->f0x12368_32 = v27;
            a1->f0x12520_64 = ((uint32_t)(a1->f0x123e8_32 != v27) << 25) | (a1->f0x12520_64 & 0xfffffffffdffffff);
        }
        a1->f0x12758_32 = v28;
    }
    return;
}
