#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d12f20.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"

void *sub_141d12f20(void *a1, void *a2, float a3)
{
    struct s_141d12f20_32 *v1;
    uint32_t v2, v5, v6, v7, v28, v29, v30, v31;
    uint64_t v3, v10, v15;
    void *v4, *v9, *v13;
    float v8, v27;
    struct s_141d12f20_33 *v11;
    uint16_t v12;
    uint128_t v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;

    *(uint64_u *)a2 = 0;
    v1 = *(ptr_u *)&g_1499aaeb0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return NULL;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return NULL;
    }
    v7 = v1->f0x8_32;
    v8 = a3;
    v9 = NULL;
    do {
        v10 = v1->f0x0_64 + v7 * (uint32_t)v3;
        v11 = *(ptr_u *)(v10 + 104);
        if (v11 != NULL) {
            v12 = v11->f0x58_16;
            if (v12 != 0) {
                v13 = (void *)v11->f0x50_64;
                v14 = *(uint128_t *)a1;
                v15 = (uint32_t)v12 << 5;
                do {
                    v16 = *(uint128_t *)v13;
                    v17 = v_fsub32x4(*(uint128_t *)(v13 + 16), v16);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_shuffle32x4(v_fmul32x4(v17, v_fsub32x4(v14, v16)), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v23 = rcpps(v22);
                    v24 = v_fsub32x4(v_fmuladd32x4(v17, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v22) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16), v14);
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                    if (v8 > v27) {
                        *(uint64_u *)a2 = v10;
                        v14 = *(uint128_t *)a1;
                        v8 = v27;
                        v9 = v13;
                    }
                    v13 = v13 + 32;
                    v15 = v15 - 32;
                } while (v15 != 0);
            }
        }
        v28 = v3 + 1;
        v29 = v2 > v28 ? v2 : v28;
        v30 = v29 - 1;
        for (;;) {
            if (v30 == (uint32_t)v3) {
                v3 = v29;
                break;
            }
            v31 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v31 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v31;
                break;
            }
            v3 = v31;
        }
    } while ((uint32_t)v3 != v2);
    return v9;
}
