#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c45980.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_143149450.h"
#include "americas/src/sub_story/game/peds/peds_143c46010.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"

uint64_t sub_143c45980(struct s_140240750_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;
    uint64_t v2, v3, v83;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    float v50, v51, v52, v53, v54, v55, v56, v57;
    uint8_t local_188[80];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[12];

    if (((a3 == 0) | (a2 == 0)) == 0) {
        v1 = a4 + 32;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)a4 = v256(0, 0, 0, 0);
        v2 = sub_143149450(a1, a2);
        v3 = sub_143149450(a1, a3);
        *(v256_u *)&local_188[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_188 = v256(0, 0, 0, 0);
        if (v2 == v3) {
            v4 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1) & v_fcmp_oeq32x4(0, *(uint128_u *)(a4 + 48)) & (v_fcmp_oeq32x4(0, *(uint128_u *)(a4 + 16)) & v_fcmp_oeq32x4(0, *(uint128_u *)a4)));
            return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) != 0);
        }
        if (v2 == 0 || v3 == 0) {
            v4 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1) & v_fcmp_oeq32x4(0, *(uint128_u *)(a4 + 48)) & (v_fcmp_oeq32x4(0, *(uint128_u *)(a4 + 16)) & v_fcmp_oeq32x4(0, *(uint128_u *)a4)));
            return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) != 0);
        }
        if ((uint8_t)sub_143c463a0(a1, a2, local_188) == 0) {
            if ((uint8_t)sub_143c464e0(a1, a2, local_188) == 0) {
                v4 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1) & v_fcmp_oeq32x4(0, *(uint128_u *)(a4 + 48)) & (v_fcmp_oeq32x4(0, *(uint128_u *)(a4 + 16)) & v_fcmp_oeq32x4(0, *(uint128_u *)a4)));
                return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) != 0);
            }
        }
        local_128 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_128, &local_108);
        local_138 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_138, &local_118);
        v5 = local_108;
        v6 = v_fsub32x4(v5, local_118);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
        v12 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v14 = v_fmuladd32x4(v13, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v12, 0x3f80000000000000));
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
        v20 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v13));
        sub_144f7ac60(local_e8);
        v21 = *(uint32_u *)local_e8;
        v22 = *(uint32_u *)&local_e8[4];
        v23 = *(uint32_u *)&local_e8[8];
        v24 = v_fmuladd32x4(v11, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
        sub_144f7ac60(&local_f8);
        v25 = local_f8;
        v26 = v_shuffle32x4(v_fmul32x4(v24, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v28, u128(0x358637bd358637bd, 0x358637bd358637bd));
        if ((v_fcmp_ugt32x4(v29, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)&local_188[64] = v5;
            v30 = v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
            v32 = rsqrtps(v31);
            v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
            v34 = v_fmul32x4(v28, v28);
            v35 = v_fmuladd32x4(v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v34, v34), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v36 = v_fcmp_olt32x4(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
            v37 = (uint32_t)v36;
            v38 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v30), v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v25);
            v39 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v38, v38, 1, 2, 4, 7)), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v_shuffle32x4(v24, v24, 1, 2, 4, 7)));
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v44 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v29)), 0, 32) & v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v28, v_fmuladd32x4(v_fneg32x4(v33), v35, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v33, v35)));
            v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
            v46 = v_shuffle32x4(v45, v45, 1, 1, 3, 3);
            v47 = v_shuffle64x2(v45, v45, 1, 2);
            v48 = cosf(v44);
            v49 = sinf(v44);
            v50 = 1.0f - as_f32((uint32_t)v48);
            v51 = as_f32((uint32_t)v45) * v50;
            v52 = as_f32((uint32_t)v47) * as_f32((uint32_t)v49);
            v53 = as_f32((uint32_t)v46) * v51;
            v54 = as_f32((uint32_t)v47) * v51;
            v55 = as_f32((uint32_t)v47) * (as_f32((uint32_t)v46) * v50);
            v56 = as_f32((uint32_t)v46) * as_f32((uint32_t)v49);
            v57 = as_f32((uint32_t)v45) * as_f32((uint32_t)v49);
            v58 = (uint32_t)v19;
            v59 = v_shuffle32x4(v_shuffle32x4(insert128(v45, as_u32(f32_fma(v50, as_f32((uint32_t)v45) * as_f32((uint32_t)v45), as_f32((uint32_t)v48))), 0, 32), insert128(v46, as_u32(v53 + v52), 0, 32), 0, 4, 2, 3), insert128(v47, as_u32(v54 - v56), 0, 32), 0, 1, 4, 3);
            v60 = v_shuffle32x4(v_shuffle32x4(insert128(v46, as_u32(v53 - v52), 0, 32), insert128(v46, as_u32(f32_fma(v50, as_f32((uint32_t)v46) * as_f32((uint32_t)v46), as_f32((uint32_t)v48))), 0, 32), 0, 4, 2, 3), insert128(v47, as_u32(v55 + v57), 0, 32), 0, 1, 4, 3);
            v61 = v_shuffle32x4(v_shuffle32x4(insert128(v47, as_u32(v54 + v56), 0, 32), insert128(v47, as_u32(v55 - v57), 0, 32), 0, 4, 2, 3), insert128(v47, as_u32(f32_fma(v50, as_f32((uint32_t)v47) * as_f32((uint32_t)v47), as_f32((uint32_t)v48))), 0, 32), 0, 1, 4, 3);
            v62 = (uint32_t)v20;
            v63 = (uint32_t)v11;
            v19 = v_fmuladd32x4(v61, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
            v5 = *(uint128_t *)&local_188[64];
            v20 = v_fmuladd32x4(v61, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
            v11 = v_fmuladd32x4(v61, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
        }
        v64 = *(uint128_t *)&local_188[16];
        v65 = *(uint128_t *)local_188;
        v66 = *(uint128_t *)&local_188[32];
        v67 = *(uint32_u *)&local_188[24];
        v68 = *(uint32_u *)&local_188[40];
        v69 = v_shuffle32x4(v65, v66, 0, 4, 1, 5);
        v70 = v_shuffle32x4(v64, 0, 0, 4, 1, 5);
        v71 = *(uint32_u *)&local_188[48];
        v72 = *(uint32_u *)&local_188[36];
        v73 = *(uint32_u *)&local_188[52];
        v74 = *(uint32_u *)&local_188[56];
        v75 = *(uint32_u *)&local_188[16];
        v76 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v65, v66, 2, 6, 3, 7), v_shuffle32x4(v64, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v69, v70, 2, 6, 3, 7), v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v69, v70, 0, 4, 1, 5))));
        v77 = *(uint32_u *)local_188;
        v78 = *(uint32_u *)&local_188[32];
        v79 = (uint32_t)v76;
        v80 = *(uint32_u *)&local_188[4];
        v81 = *(uint32_u *)&local_188[20];
        v82 = *(uint32_u *)&local_188[8];
        *(uint128_t *)a4 = v_fmuladd32x4(v11, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v77, v77, 0, 0, 0, 0))));
        *(uint128_t *)(a4 + 16) = v_fmuladd32x4(v11, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
        *(uint128_t *)v1 = v_fmuladd32x4(v11, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
        *(uint128_t *)(a4 + 48) = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v20, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmuladd32x4(v19, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fneg32x4(v5)))));
        v4 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1) & v_fcmp_oeq32x4(0, *(uint128_u *)(a4 + 48)) & (v_fcmp_oeq32x4(0, *(uint128_u *)(a4 + 16)) & v_fcmp_oeq32x4(0, *(uint128_u *)a4)));
        v83 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) != 0);
    } else {
        v83 = 0;
    }
    return v83;
}
