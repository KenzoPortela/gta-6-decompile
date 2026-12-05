#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14115a2b0.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/14115a4b0.h"
#include "unsorted/14380b160.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145047db0.h"
#include "unsorted/14528e1d0.h"

void sub_14115a2b0(struct s_14115a2b0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v7, v8, v9, v10, v12, v13, v16, v17, v18, v19;
    struct s_14115a2b0_33 *v2;
    struct s_14115a2b0_34 *v3;
    void *v6, *v14;
    uint128_t v11, v15, v20, v22, v23, v24, v25, v26, v27, v28, v29;
    struct s_14115a2b0_36 *v21;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = *(ptr_u *)(sub_144e25990(v1) + 24);
    if (v2->f0x170_64 == 0) {
        return;
    }
    if ((v2->f0x1a_8 & 0x20) != 0) {
        return;
    }
    if ((uint8_t)sub_14528e7f0(v1) != 0) {
        return;
    }
    v3 = (struct s_14115a2b0_34 *)sub_144fe37f0(v1);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v5 = 0xffffffff;
        v6 = (void *)v3->f0x38_64;
    } else {
        v7 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v6 = (void *)v3->f0x38_64;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & (v4 - 1);
            v14 = v6 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) == v7) {
                        v5 = v18 | (v13 << 4);
                        goto break_b12;
                    }
                    v19 = (v17 - 1) & v17;
                    v17 = v19;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v5 = 0xffffffff;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b12:
    v20 = *(uint128_t *)(*(uint64_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3)) + 32);
    v21 = (struct s_14115a2b0_36 *)sub_145048680(v1);
    if (v21 == NULL || (v21->f0x10_8 & 1) == 0) {
        if (a2 == NULL) {
            if (a1->f0xfa_8 == 7) {
                v20 = u128(0x3dcccccd, 0x0);
            } else {
                v20 = u128(0xbdcccccd, 0x0);
            }
        }
    } else {
        sub_14380b160(&local_48, a1);
        v22 = *(uint128_t *)((void *)a1 + 112);
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v23, v23, 1, 3)), 0x4200000042000000, v_fneg32x4(v22)), local_48);
        v25 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
        v26 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
    }
    local_58 = v20;
    sub_14115a4b0(v2, &local_58);
    return;
}
