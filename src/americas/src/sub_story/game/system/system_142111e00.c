#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142111e00.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/system/system_144de8fd0.h"
#include "americas/src/sub_story/game/system/system_144de9000.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

void sub_142111e00(struct s_144de9070_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v47;
    uint64_t v2;
    uint32_t v4, v5, v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v48, v49, v50;
    float v51;
    uint8_t local_138[32];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a5;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)(a4 + 8) = 0x3f80000000000000;
    *(uint32_u *)v1 = 0;
    v2 = 0;
    do {
        v3 = a2 + v2;
        v4 = *(uint32_u *)v3;
        v5 = *(uint32_u *)(v3 + 4);
        v6 = *(uint32_u *)(a3 + v2 + 4);
        sub_144de8fd0(a1, &local_f8, v4);
        sub_145090a20(a1, local_138, v4);
        sub_144de8fd0(a1, &local_108, v5);
        sub_144de8fd0(a1, &local_118, v6);
        v7 = local_f8;
        v8 = v_fsub32x4(local_108, v7);
        v9 = v_fsub32x4(local_118, v7);
        v10 = *(uint128_t *)local_138;
        v11 = v_shuffle32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v13 = v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7));
        v14 = v_fmuladd32x4(v13, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v12, v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
        v15 = v_fadd32x4(v14, v14);
        v16 = *(uint32_u *)&local_138[12];
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = v_fadd32x4(v_fmuladd32x4(v17, v15, v8), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12)));
        v19 = v_fmuladd32x4(v13, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v12, v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
        v20 = v_fadd32x4(v19, v19);
        v21 = v_fadd32x4(v_fmuladd32x4(v20, v17, v9), v_fmuladd32x4(v13, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v12)));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v18)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v21)) & 7) == 0) {
            v22 = u128(0x3f80000000000000, 0x0);
            goto continue_b5;
        }
        v23 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v18);
        v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v21);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v29), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v35) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v22 = u128(0x3f80000000000000, 0x0);
        } else {
            v36 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v37 = (uint32_t)v36;
            v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
            v39 = v_shuffle32x4(v36, v36, 1, 1, 5, 5);
            v40 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
            *(uint128_t *)&local_138[16] = v_fadd32x4(v35, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v41 = v_select32x4(v_fcmp_olt32x4(*(uint128_t *)&local_138[16], u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v38, v39), v_select32x4(v_fcmp_olt32x4(v38, v40), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v39, v40), 0x3f80000000000000, u128(0x3f800000, 0x0))), v32);
            v42 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7)), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_shuffle32x4(v29, v29, 1, 2, 4, 7))), v_fadd32x4(v35, 0x3f800000), 0, 1, 2, 4);
            v43 = v_fmul32x4(v42, v42);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = rsqrtps(v45);
            v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
        }
    continue_b5:
        v47 = (void *)a5;
        *(uint128_t *)(a4 + (v2 << 2) + 16) = v22;
        v48 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = as_f32(rsqrtss((uint32_t)v50));
        *(uint32_u *)(v47 + v2 + 4) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v50)), 0, 32) & insert128(v50, as_u32(f32_fma(f32_fma(-0.5f, v51 * v51 * as_f32((uint32_t)v50), 0.5f), v51, v51) * as_f32((uint32_t)v50)), 0, 32);
        v2 = v2 + 4;
    } while (v2 != 16);
    return;
}
