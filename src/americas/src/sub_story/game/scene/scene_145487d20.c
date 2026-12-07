#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145487d20.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

int8_t sub_145487d20(struct s_145487d20_0 *a1, void *a2, void *a3)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41;
    uint32_t v8, v39;
    uint8_t v9;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    v4 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_shuffle32x4(v2, v2, 0, 0, 0, 0)), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
        v5 = rcpps(v4);
        v6 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5);
        v7 = v_fmul32x4(v6, *(uint128_u *)a1);
        v8 = movemask32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7));
        v9 = ~(uint8_t)v8;
        rax = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
        if (__builtin_expect(!!((v9 & 7) != 0), 0)) {
            return 0;
        }
        v10 = v_fmul32x4(v6, *(uint128_u *)a2);
        v11 = v_fmul32x4(v7, v7);
        v12 = rcpps(v11);
        v13 = v_fmul32x4(v10, v10);
        v14 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v16, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)a3 = *(uint128_t *)a2;
            return 1;
        }
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v7), v7, u128(0x8000000080000000, 0x8000000080000000)), v13);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16);
        rax = 100;
        for (;;) {
            v20 = v_fadd32x4(v19, v11);
            v21 = v_fmul32x4(v20, v20);
            v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
            v23 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
            v24 = v_fmul32x4(v22, v23);
            v25 = v_fmul32x4(v24, v21);
            v26 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
            v27 = v_fmul32x4(v24, v18);
            v28 = (uint32_t)v27;
            v29 = v_fadd32x4(v_fadd32x4(v26, v_shuffle32x4(v28, v28, 0, 0, 0, 0)), v_fadd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v27, v27, 1, 1, 5, 5)));
            v30 = rcpps(v26);
            if ((v_fcmp_ugt32x4(v_fmul32x4(v29, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
            v31 = v_fadd32x4(v19, v7);
            v32 = v_fadd32x4(v31, v31);
            v33 = v_fmuladd32x4(v22, v_shuffle32x4(v32, v32, 2, 0, 5, 7), v_fmul32x4(v23, v_shuffle32x4(v32, v32, 1, 2, 4, 7)));
            v34 = v_fmuladd32x4(v33, v21, v_fmul32x4(v24, v32));
            v35 = v_shuffle32x4(v_fmul32x4(v33, v18), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v_shuffle32x4(v34, v34, 2, 2, 6, 6));
            if (__builtin_expect(!!((v_fcmp_ugt32x4(v37, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                return 0;
            }
            v38 = rcpps(v37);
            v39 = (uint32_t)rax - 1;
            v19 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)), v29, v19);
            if ((uint32_t)rax == 1) {
                v20 = v_fadd32x4(v19, v11);
                rax = v39;
                break;
            }
            rax = v39;
        }
        v40 = rcpps(v20);
        v41 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v10, v4), v11), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40));
        *(uint128_t *)a3 = v41;
        return 1;
    }
    v41 = 0;
    *(uint128_t *)a3 = v41;
    return 1;
}
