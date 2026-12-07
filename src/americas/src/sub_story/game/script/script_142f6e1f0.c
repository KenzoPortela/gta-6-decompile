#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f6e1f0.h"
#include "americas/src/sub_story/game/task/ai_141e28400.h"

void sub_142f6e1f0(void *a1, void *a2, float a3)
{
    uint32_t v1, v2, v8;
    uint128_t v3, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    void *v4, *v5, *v12;
    float v6, v25;
    struct s_142f6e1f0_32 *v7;
    struct s_142f6e1f0_33 *v9;
    uint64_t v10, v13;
    uint16_t v11;

    v1 = *(uint32_u *)&g_14a95165c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = *(ptr_u *)&g_14a951660;
        v5 = v4 + ((uint64_t)v1 << 3);
        v6 = a3;
        v2 = 0;
        do {
            v7 = *(ptr_u *)v4;
            v8 = v7->f0x14_32;
            if (v8 == 0) goto continue_b10;
            v9 = (struct s_142f6e1f0_33 *)v7->f0x18_64;
            v10 = (uint64_t)v8 * 112 + (uint64_t)v9;
            do {
                v11 = v9->f0x58_16;
                if (v11 == 0) goto continue_b9;
                v12 = (void *)v9->f0x50_64;
                v13 = ((uint32_t)v11 << 5) + (uint64_t)v12;
                do {
                    v14 = *(uint128_t *)v12;
                    v15 = v_fsub32x4(*(uint128_t *)(v12 + 16), v14);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_shuffle32x4(v_fmul32x4(v15, v_fsub32x4(v3, v14)), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v21 = rcpps(v20);
                    v22 = v_fsub32x4(v_fmuladd32x4(v15, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v20) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14), v3);
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                    if (v6 > v25) {
                        v6 = v25;
                        v2 = v9->f0x0_32;
                    }
                    v12 = v12 + 32;
                } while ((uint64_t)v12 != v13);
            continue_b9:
                v9 = (void *)v9 + 112;
            } while ((uint64_t)v9 != v10);
        continue_b10:
            v4 = v4 + 8;
        } while (v4 != v5);
    }
    *(uint32_u *)a1 = v2;
    return;
}
