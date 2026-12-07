#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b41100.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"

void sub_141b41100(struct s_141b41100_0 *a1, void *a2, float a3)
{
    struct s_141b41100_32 *v1;
    int32_t v2, v5, v6, v7, v30, v31, v32, v33;
    uint64_t v3, v13, v28, v29;
    void *v4, *v8, *v11;
    struct s_141b41100_33 *v9;
    uint16_t v10;
    float v12, v27;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;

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
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = v2;
    do {
        v8 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v9 = *(ptr_u *)(v8 + 104);
        if (__builtin_expect(!!(v9 != NULL), 1)) {
            v10 = v9->f0x58_16;
            if (v10 != 0) {
                v11 = (void *)v9->f0x50_64;
                v12 = a3;
                v13 = (uint32_t)v10 << 5;
                do {
                    v14 = *(uint128_t *)v11;
                    v15 = *(uint128_t *)a2;
                    v16 = v_fsub32x4(*(uint128_t *)(v11 + 16), v14);
                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v18 = v_shuffle32x4(v_fmul32x4(v16, v_fsub32x4(v15, v14)), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v22 = rcpps(v21);
                    v23 = v_fmuladd32x4(v16, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v21) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14);
                    v24 = v_fsub32x4(v23, v15);
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                    if (!(v12 > v27)) goto continue_b12;
                    v28 = a1->f0x0_64;
                    v29 = a1->f0x8_64;
                    if (__builtin_expect(!!(v28 == 0), 1)) {
                        ((fn_t)v29)(v11, v8, v16, v23);
                        v12 = v27;
                    } else {
                        ((fn_t)v29)(v28, v11, v8, v23);
                        v12 = v27;
                    }
                continue_b12:
                    v11 = v11 + 32;
                    v13 = v13 - 32;
                } while (v13 != 0);
                v7 = v1->f0xc_32;
            }
        }
        v30 = v3 + 1;
        v31 = v7 > v30 ? v7 : v30;
        v32 = v31 - 1;
        for (;;) {
            if (v32 == (uint32_t)v3) {
                v3 = v31;
                break;
            }
            v33 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v33 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v33;
                break;
            }
            v3 = v33;
        }
    } while ((uint32_t)v3 != v2);
    return;
}
