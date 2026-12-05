#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140053840.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/141837a40.h"
#include "unsorted/141a9b620.h"
#include "unsorted/1431875c0.h"
#include "unsorted/1439d14c0.h"
#include "unsorted/1454df8e0.h"

void sub_140053840(void *a1, void *a2, uint64_t a3, struct s_1454df8e0_2 *a4, uint64_t a5)
{
    sub_140053ad0(a1, a2, a3, a4, a5); return;
}

int8_t sub_140053850(void *a1, void *a2)
{
    uint128_t v1, v9, v10, v11, v12, v18, v19, v20, v21, v22;
    uint32_t v2;
    struct s_140053850_35 *v3;
    int32_t v4;
    struct s_140053850_34 *v5;
    struct s_1439d14f0_0 *v6;
    uint64_t v7, v15, v17;
    struct s_140053850_33 *v8;
    struct s_140053850_32 *v13, *v14, *v16;
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    if (a1 == NULL) {
        local_90 = 0;
        sub_141a9b770(local_88, &g_14ab50990, 1);
        v2 = *(uint32_u *)&g_14ab509c0;
        if (v2 == 0) {
            v3 = NULL;
        } else {
            v4 = f32_to_i32_trunc(as_f32((uint32_t)v1));
            v5 = *(ptr_u *)(*(uint64_u *)&g_14ab509b8 + ((uint64_t)((v4 >> 4) % v2) << 3));
            if (v5 == NULL) {
                v3 = NULL;
            } else {
                for (;;) {
                    if ((f32_to_i32_trunc(v5->f0x0_f32) ^ v4) <= 15 && (f32_to_i32_trunc(v5->f0x4_f32) ^ f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)))) < 16) {
                        v3 = (struct s_140053850_35 *)v5->f0x10_64;
                        break;
                    }
                    v5 = (struct s_140053850_34 *)v5->f0x18_64;
                    if (v5 == NULL) {
                        v3 = NULL;
                        break;
                    }
                }
            }
        }
        if (*(uint8_t *)&local_88[8] == 1) {
            sub_1402c59f0(*(uint64_u *)local_88);
        }
        if (v3 == NULL) {
            return 0;
        }
        v6 = (struct s_1439d14f0_0 *)v3->f0x50_64;
        local_78 = v1;
        v7 = sub_1439d14f0(v6, &local_78, &local_90);
        v8 = (struct s_140053850_33 *)local_90;
    } else {
        local_90 = 0;
        v9 = *(uint128_t *)(a1 + 64);
        v10 = *(uint128_t *)(a1 + 80);
        v11 = *(uint128_t *)(a1 + 96);
        v12 = *(uint128_t *)(a1 + 112);
        sub_141a9b770(local_88, &g_14ab4e8d0, 1);
        v13 = *(ptr_u *)&g_14ab4e8f8;
        if (v13 != NULL) {
            v14 = NULL;
            do {
                v15 = v13->f0x20_64;
                if (v15 < (uint64_t)a1 || (v15 <= (uint64_t)a1 && (int32_t)v13->f0x28_32 <= -2)) {
                    v13 = (struct s_140053850_32 *)(v13->f0x8_64 & 0xfffffffffffffffe);
                } else {
                    v14 = v13;
                    v13 = (struct s_140053850_32 *)v13->f0x10_64;
                }
            } while (v13 != NULL);
            if (v14 == NULL) {
                v16 = NULL;
            } else {
                v17 = v14->f0x20_64;
                if (v17 > (uint64_t)a1) {
                    v16 = NULL;
                } else {
                    v16 = (struct s_140053850_32 *)(v17 < (uint64_t)a1 ? (uint64_t)v14 : ((int32_t)v14->f0x28_32 < 0 ? (uint64_t)v14 : 0));
                }
            }
        } else {
            v16 = NULL;
        }
        if (*(uint8_t *)&local_88[8] == 1) {
            sub_1402c59f0(*(uint64_u *)local_88);
        }
        if (v16 == NULL) {
            return 0;
        }
        v18 = v_shuffle32x4(v9, v11, 0, 4, 1, 5);
        v19 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v20, v20, 1, 3)), 0x4200000042000000, v_fneg32x4(v12)));
        v22 = (uint32_t)v21;
        *(uint128_t *)local_88 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v9, v11, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v18, v19, 0, 4, 1, 5))));
        v7 = sub_141838940(v16, local_88, 0xffffffff, &local_90);
        v8 = (struct s_140053850_33 *)local_90;
    }
    if (((v8 != NULL) & (uint8_t)v7) != 1) {
        return 0;
    }
    return v8->f0x60_64 != 0;
}

void sub_140053ad0(void *a1, void *a2, uint64_t a3, struct s_1454df8e0_2 *a4, uint64_t a5)
{
    sub_1454df8e0(a1, a2, a4, 1, a3, 0, a5);
    return;
}
