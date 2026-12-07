#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c44e60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_143149450.h"
#include "americas/src/sub_story/game/peds/peds_143c46010.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t sub_143c44e60(struct s_140240750_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v69,
        v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89;
    float v61, v62, v63, v64, v65, v66, v67, v68, v75;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];
    uint128_t local_d8;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = a3 + 32;
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        *(v256_u *)a3 = v256(0, 0, 0, 0);
        v3 = sub_143149450(a1, a2);
        *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_168 = v256(0, 0, 0, 0);
        if (v3 == 0) {
            v4 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2) & v_fcmp_oeq32x4(0, *(uint128_u *)(a3 + 48)) & (v_fcmp_oeq32x4(0, *(uint128_u *)(a3 + 16)) & v_fcmp_oeq32x4(0, *(uint128_u *)a3)));
            return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) != 0);
        }
        if ((uint8_t)sub_143c463a0(a1, a2, local_168) == 0) {
            if ((uint8_t)sub_143c464e0(a1, a2, local_168) == 0) {
                v4 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2) & v_fcmp_oeq32x4(0, *(uint128_u *)(a3 + 48)) & (v_fcmp_oeq32x4(0, *(uint128_u *)(a3 + 16)) & v_fcmp_oeq32x4(0, *(uint128_u *)a3)));
                return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) != 0);
            }
        }
        sub_1450fcbe0(a1, local_108);
        v5 = *(uint128_t *)&local_108[16];
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        local_128 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_128, &local_118);
        sub_1450fcbe0(a1, local_108);
        v8 = *(uint128_t *)local_108;
        v9 = *(uint32_u *)&local_108[12];
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_fadd32x4(v8, v8);
        v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v16 = v_fsub32x4(v7, local_118);
        v17 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v10)), v_fmuladd32x4(v_fneg32x4(v10), v15, v_fmul32x4(v12, v11)), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_108[32]);
        v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v16);
        v23 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v24 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v25 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fmul32x4(v23, v_shuffle32x4(v17, v17, 1, 2, 4, 7)));
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
        v31 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v24));
        sub_144f7ac60(local_108);
        v32 = *(uint32_u *)local_108;
        v33 = *(uint32_u *)&local_108[4];
        v34 = *(uint32_u *)&local_108[8];
        v35 = v_fmuladd32x4(v22, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
        sub_144f7ac60(&local_d8);
        v36 = local_d8;
        v37 = v_shuffle32x4(v_fmul32x4(v35, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v39, u128(0x358637bd358637bd, 0x358637bd358637bd));
        if ((v_fcmp_ugt32x4(v40, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v41 = v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v42 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v41);
            v43 = rsqrtps(v42);
            v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42);
            v45 = v_fmul32x4(v39, v39);
            v46 = v_fmuladd32x4(v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v45, v45), v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v47 = v_fcmp_olt32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
            v48 = (uint32_t)v47;
            v49 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v41), v_select32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v36);
            v50 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v49, v49, 1, 2, 4, 7)), v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v_shuffle32x4(v35, v35, 1, 2, 4, 7)));
            v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = rsqrtps(v53);
            v55 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v40)), 0, 32) & v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v39, v_fmuladd32x4(v_fneg32x4(v44), v46, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v44, v46)));
            v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50);
            v57 = v_shuffle32x4(v56, v56, 1, 1, 3, 3);
            v58 = v_shuffle64x2(v56, v56, 1, 2);
            v59 = cosf(v55);
            v60 = sinf(v55);
            v61 = 1.0f - as_f32((uint32_t)v59);
            v62 = as_f32((uint32_t)v56) * v61;
            v63 = as_f32((uint32_t)v58) * as_f32((uint32_t)v60);
            v64 = as_f32((uint32_t)v57) * v62;
            v65 = as_f32((uint32_t)v58) * v62;
            v66 = as_f32((uint32_t)v58) * (as_f32((uint32_t)v57) * v61);
            v67 = as_f32((uint32_t)v57) * as_f32((uint32_t)v60);
            v68 = as_f32((uint32_t)v56) * as_f32((uint32_t)v60);
            v69 = (uint32_t)v30;
            v70 = v_shuffle32x4(v_shuffle32x4(insert128(v56, as_u32(f32_fma(v61, as_f32((uint32_t)v56) * as_f32((uint32_t)v56), as_f32((uint32_t)v59))), 0, 32), insert128(v57, as_u32(v64 + v63), 0, 32), 0, 4, 2, 3), insert128(v58, as_u32(v65 - v67), 0, 32), 0, 1, 4, 3);
            v71 = v_shuffle32x4(v_shuffle32x4(insert128(v57, as_u32(v64 - v63), 0, 32), insert128(v57, as_u32(f32_fma(v61, as_f32((uint32_t)v57) * as_f32((uint32_t)v57), as_f32((uint32_t)v59))), 0, 32), 0, 4, 2, 3), insert128(v58, as_u32(v66 + v68), 0, 32), 0, 1, 4, 3);
            v72 = v_shuffle32x4(v_shuffle32x4(insert128(v58, as_u32(v65 + v67), 0, 32), insert128(v58, as_u32(v66 - v68), 0, 32), 0, 4, 2, 3), insert128(v58, as_u32(f32_fma(v61, as_f32((uint32_t)v58) * as_f32((uint32_t)v58), as_f32((uint32_t)v59))), 0, 32), 0, 1, 4, 3);
            v73 = (uint32_t)v31;
            v74 = (uint32_t)v22;
            v30 = v_fmuladd32x4(v72, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v70, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
            v31 = v_fmuladd32x4(v72, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v70, v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
            v22 = v_fmuladd32x4(v72, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v70, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
        }
        v75 = as_f32((uint32_t)sub_144f7b090(*(uint32_u *)&local_168[48], *(uint32_u *)&local_168[52]));
        v76 = (uint128_t)as_u32(v75 * -0.63661975f);
        v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
        v78 = (v77 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v79 = v_ftosi_rtz32x4(v_fadd32x4(v77, v78));
        v80 = v_sitof32x4(v79);
        v81 = v_fmuladd32x4(v80, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v80), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v75), (uint128_t)as_u32(v75), 0, 0, 0, 0))));
        v82 = v_fmul32x4(v81, v81);
        v83 = v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v84 = v_fmuladd32x4(v_fmul32x4(v82, v81), v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v81);
        v85 = v79 & u128(0x100000001, 0x100000001);
        v86 = v_select32x4(v_eq32x4(v85, 0), v84, v83);
        v87 = v_select32x4(v_sub32x4(0, v85), v84, v83);
        v88 = v_select32x4(v_eq32x4(v_sub32x4(v79, v_eq32x4(v78, v78)) & u128(0x200000002, 0x200000002), 0), v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000));
        v89 = v_select32x4(v_eq32x4(v79 & u128(0x200000002, 0x200000002), 0), v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)a3 = v_fmuladd32x4(v31, v89, v_fmul32x4(v30, v88));
        *(uint128_t *)(a3 + 16) = v_fmuladd32x4(v_fneg32x4(v30), v89, v_fmul32x4(v31, v88));
        *(uint128_t *)v2 = v22;
        *(uint128_t *)(a3 + 48) = v7;
        v4 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2) & v_fcmp_oeq32x4(0, *(uint128_u *)(a3 + 48)) & (v_fcmp_oeq32x4(0, *(uint128_u *)(a3 + 16)) & v_fcmp_oeq32x4(0, *(uint128_u *)a3)));
        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) != 0);
    }
    return v1;
}
