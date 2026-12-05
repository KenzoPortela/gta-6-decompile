#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140880870.h"
#include "unsorted/140001000.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140880ac0.h"
#include "unsorted/1408812a0.h"
#include "unsorted/145170650.h"
#include "unsorted/1451f2080.h"
#include "unsorted/1451f20e0.h"

void sub_140880870(struct s_140880870_0 *a1, struct s_140880870_1 *a2)
{
    struct s_140880870_32 *v1;
    uint32_t v2, v6, v8, v10, v12;
    void *v3, *v4;
    uint8_t v5;
    struct s_140880ac0_1 *v7;
    float v9, v19, v20;
    struct s_140880870_33 *v11;
    struct s_140880ac0_1 *v13;
    uint128_t v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26;
    uint64_t local_90;

    sub_1408812a0(a1, a2);
    local_90 = a2->f0x0_64;
    v1 = (struct s_140880870_32 *)sub_145170650(&local_90);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x35990_64 == 0x7fffffff7fffffff) {
        v2 = (uint32_t)v1->f0x359a8_16 - 256;
        if (v2 < v1->f0x35aec_32) {
            v3 = (void *)a1 + 16;
            v4 = (void *)((uint64_t)v2 * 272 + v1->f0x35af0_64);
            sub_140880ac0(a1, v4, a2, v3, 0);
            sub_140880ac0(a1, v4, a2, v3, 1);
        }
    }
    v5 = v1->f0x30510_8;
    if ((v5 & 4) == 0) {
        if ((v5 & 2) == 0) {
            if ((v1->f0x35c16_8 & 0x18) != 0) goto L_14088095e;
        }
        if (a1->f0x90_32 == 0) {
            return;
        }
        v6 = 0;
        for (;;) {
            v7 = (struct s_140880ac0_1 *)sub_1451f2080(*(uint64_u *)a2->f0x8_64, (uint16_t)v6);
            if (v7 == NULL) {
                return;
            }
            sub_140880ac0(a1, v7, a2, (void *)a1 + 16, 1);
            v8 = v6 + 1;
            if (v8 >= a1->f0x90_32) {
                return;
            }
            v6 = v8;
        }
    }
L_14088095e:
    v9 = *(float_u *)(a1->f0x8_64 + 68);
    v10 = 0;
    for (;;) {
        v11 = *(ptr_u *)a2->f0x8_64;
        if ((uint8_t)sub_1451f20e0(v11) == 0) {
            v12 = 0;
        } else {
            v12 = v11->f0x4_32;
        }
        if (v10 >= v12) break;
        v13 = (struct s_140880ac0_1 *)sub_1451f2080(v11, (uint16_t)v10);
        if (v13 == NULL) break;
        v14 = *(uint128_t *)v13;
        v15 = v_fsub32x4(*(uint128_t *)((void *)v13 + 16), v14);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = *(uint128_t *)((void *)a1 + 80);
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        if (!(v19 > 1.1920929e-7f)) {
            v20 = 0.0f;
        } else {
            v21 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v18, v14), v15), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) / v19;
        }
        v23 = (uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20));
        v24 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v15, v_fsub32x4(v14, v18));
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > v9 * v9)) {
            sub_140880ac0(a1, v13, a2, (void *)a1 + 16, 1);
        }
        v10 = v10 + 1;
    }
    return;
}
