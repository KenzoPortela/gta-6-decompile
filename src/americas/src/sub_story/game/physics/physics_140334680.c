#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140334680.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_1451eebf0.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"

void sub_140334680(struct s_140334680_0 *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4, *v6, *v26;
    uint128_t v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46;
    bool v8;

    sub_145336810(a1);
    v1 = a1->f0x218_8;
    if (v1 >= a1->f0xc_8) {
        sub_1451eedb0(a1); return;
    }
    v2 = v1;
    do {
        v3 = (uint64_t)a1 + (v2 << 3) + 16;
        v4 = *(ptr_u *)v3;
        v5 = *(uint128_t *)a3;
        v6 = v4 + 224;
        v7 = *(uint128_t *)v6;
        v8 = a4 == NULL;
        if (v8) {
            v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11);
            v14 = rcpps(v13);
            v15 = v_select32x4(v_fcmp_olt32x4(v5, v13), v_fmul32x4(v_fmul32x4(v7, v5), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14)), v7);
        } else {
            v16 = *(uint128_t *)(a4 + 80);
            v17 = v_fsub32x4(v7, v16);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fmul32x4(v5, v5), v20) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v15 = v7;
            } else {
                v21 = rsqrtps(v20);
                v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
                v23 = rcpps(v22);
                v15 = v_fadd32x4(v16, v_select32x4(v_fcmp_olt32x4(v5, v22), v_fmul32x4(v_fmul32x4(v17, v5), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23)), v17));
            }
        }
        v24 = *(uint128_t *)(v4 + 48);
        v25 = *(uint128_t *)a2;
        v26 = v4 + 208;
        v27 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_shuffle32x4(v24, v24, 2, 0, 5, 7), *(uint128_u *)v26));
        if (v8) {
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
            v33 = rcpps(v32);
            v27 = v_select32x4(v_fcmp_olt32x4(v25, v32), v_fmul32x4(v_fmul32x4(v27, v25), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33)), v27);
        } else {
            v34 = *(uint128_t *)(a4 + 48);
            v35 = *(uint128_t *)(a4 + 80);
            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v37 = v_fadd32x4(v24, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v36, v36, 1, 3)), 0x4200000042000000, v_fneg32x4(v34)));
            v38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7)), v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_shuffle32x4(v37, v37, 2, 0, 5, 7), *(uint128_u *)(a4 + 64)));
            v39 = v_fsub32x4(v27, v38);
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fmul32x4(v25, v25), v42) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v43 = rsqrtps(v42);
                v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42);
                v45 = rcpps(v44);
                v27 = v_fadd32x4(v38, v_select32x4(v_fcmp_olt32x4(v25, v44), v_fmul32x4(v_fmul32x4(v39, v25), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45)), v39));
            }
        }
        *(uint128_t *)v6 = v15;
        v2 = v2 + 1;
        v46 = *(uint128_t *)(*(uint64_u *)v3 + 48);
        *(uint128_t *)v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7)), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_shuffle32x4(v15, v15, 2, 0, 5, 7), v27));
    } while (v2 < a1->f0xc_8);
    sub_1451eedb0(a1); return;
}
