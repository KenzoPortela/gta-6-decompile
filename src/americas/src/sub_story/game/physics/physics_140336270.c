#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140336270.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_140da0e50.h"
#include "americas/src/sub_story/game/peds/peds_1451f1810.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f10.h"

void sub_140336270(struct s_140336270_0 *a1, void *a2, struct s_140336270_2 *a3, struct s_140336270_3 *a4)
{
    uint128_t v1, v4, v5, v6, v8, v9, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    void *v2;
    uint64_t v3;
    float v7, v10;
    bool v15;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a3 + 128;
    if ((uint8_t)sub_1451f1810(v2) == 0) {
        return;
    }
    v3 = sub_1451f1f40(a3->f0x0_64, a3->f0x8_64, a4->f0x0_64, a4->f0x8_64);
    if (v3 == 0) {
        v4 = 0x3f80000000000000;
    } else {
        v5 = a1->f0x60_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = a1->f0x44_f32;
        v8 = v_fmuladd32x4(v6, *(uint128_t *)(v3 + 32), *(uint128_u *)v3);
        v9 = v_fmuladd32x4(v6, *(uint128_t *)(v3 + 48), *(uint128_u *)(v3 + 16));
        v10 = v7 * v7;
        v11 = v_fsub32x4(v8, v1);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v14) > v10;
        if (!v15 && (v16 = v_fsub32x4(v9, v1), v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7), v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > v10))) {
            return;
        }
        v19 = v_fsub32x4(v9, v8);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(0, v22) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v4 = 0x3f80000000000000;
        } else {
            v23 = v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0);
            v24 = v_shuffle32x4(v_fmul32x4(v11, v19), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fmuladd32x4(v26, v26, v_fmul32x4(v22, v_fsub32x4(v23, v14)));
            if ((v_fcmp_uge32x4(v27, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v4 = 0x3f80000000000000;
            } else {
                if ((v_fcmp_uge32x4(v23, v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v28 = rcpps(v22);
                    v29 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28);
                    v30 = rsqrtps(v27);
                    v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v27);
                    v32 = v_fmul32x4(v29 ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v31, v26));
                    if ((v_fcmp_uge32x4(v32, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32)) == 0) {
                        v4 = 0x3f80000000000000;
                        goto L_b14;
                    }
                    v33 = v_fmul32x4(v_fsub32x4(v31, v26), v29);
                    if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        local_78 = v_shuffle32x4(v14, v32, -1, 4, -1, -1);
                        sub_140da0e50(v2, &local_78);
                        v4 = v_shuffle32x4(v33, 0x3f80000000000000, 0, 5, 6, 7);
                        goto L_b14;
                    }
                } else {
                    if ((v_fcmp_uge32x4(v22, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v34 = v_fadd32x4(v11, v19), v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7), v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), (uint8_t)movemask32x4(v_fcmp_uge32x4(v23, v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) != 0)) {
                        v4 = 0x3f80000000000000;
                        goto L_b14;
                    }
                    v37 = rsqrtps(v27);
                    v38 = rcpps(v22);
                    v32 = v_fmul32x4(v_fsub32x4(v26, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v27)), v_fmuladd32x4(v_fmuladd32x4(v38, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)));
                }
                if (v15) {
                    v4 = v_shuffle32x4(v14, v32, -1, 4, -1, -1);
                } else {
                    v4 = v_shuffle32x4(v32, 0x3f80000000000000, 0, 5, 6, 7);
                }
            }
        }
    }
L_b14:
    local_88 = v4;
    sub_140da0e50(v2, &local_88);
    return;
}
