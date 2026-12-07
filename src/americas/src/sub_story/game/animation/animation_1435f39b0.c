#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435f39b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/camera/camera_14515d3b0.h"

int32_t sub_1435f39b0(struct s_1435f39b0_0 *a1, float a2)
{
    uint64_t rbp;
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102;
    float v36, v37, v38, v39, v40, v41, v42, v43, v65, v86;
    struct s_1435f39b0_32 *v54;
    struct s_1435f39b0_33 *v55;
    int32_t v56;
    uint32_t v57;
    uint8_t local_118[64];
    uint8_t local_d8[16];
    uint128_t local_c8;

    v1 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_118[16] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)local_118 = v1;
    v2 = *(uint128_t *)((void *)a1 + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_118[48] = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    v4 = *(uint32_u *)&local_118[40];
    if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_shuffle32x4(v4, v4, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v5 = *(uint128_t *)&local_118[32];
        sub_144f7ac60(local_d8);
        v6 = *(uint32_u *)local_d8;
        v7 = *(uint128_t *)local_118;
        v8 = *(uint32_u *)&local_d8[4];
        v9 = *(uint32_u *)&local_d8[8];
        v10 = v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&local_118[16], v_fmul32x4(v7, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
        sub_144f7ac60(&local_c8);
        v11 = local_c8;
        v12 = v_shuffle32x4(v_fmul32x4(v11, v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v14, u128(0x358637bd358637bd, 0x358637bd358637bd));
        if ((v_fcmp_ugt32x4(v15, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v16 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v17 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
            v18 = rsqrtps(v17);
            v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v17, v_fmul32x4(v18, v18)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
            v20 = v_fmul32x4(v14, v14);
            v21 = v_fmuladd32x4(v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v20, v20), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v22 = v_fcmp_olt32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
            v23 = (uint32_t)v22;
            v24 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v16), v_select32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v11);
            v25 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7)), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7)));
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v15)), 0, 32) & v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v14, v_fmuladd32x4(v_fneg32x4(v19), v21, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v19, v21)));
            v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
            v32 = v_shuffle32x4(v31, v31, 1, 1, 3, 3);
            v33 = v_shuffle64x2(v31, v31, 1, 2);
            v34 = cosf(v30);
            v35 = sinf(v30);
            v36 = 1.0f - as_f32((uint32_t)v34);
            v37 = as_f32((uint32_t)v31) * v36;
            v38 = as_f32((uint32_t)v33) * as_f32((uint32_t)v35);
            v39 = as_f32((uint32_t)v32) * v37;
            v40 = as_f32((uint32_t)v33) * v37;
            v41 = as_f32((uint32_t)v33) * (as_f32((uint32_t)v32) * v36);
            v42 = as_f32((uint32_t)v32) * as_f32((uint32_t)v35);
            v43 = as_f32((uint32_t)v31) * as_f32((uint32_t)v35);
            v44 = (uint32_t)v7;
            v45 = v_shuffle32x4(v_shuffle32x4(insert128(v31, as_u32(f32_fma(v36, as_f32((uint32_t)v31) * as_f32((uint32_t)v31), as_f32((uint32_t)v34))), 0, 32), insert128(v33, as_u32(v38 + v39), 0, 32), 0, 4, 2, 3), insert128(v33, as_u32(v40 - v42), 0, 32), 0, 1, 4, 3);
            v46 = v_shuffle32x4(v_shuffle32x4(insert128(v32, as_u32(v39 - v38), 0, 32), insert128(v32, as_u32(f32_fma(v36, as_f32((uint32_t)v32) * as_f32((uint32_t)v32), as_f32((uint32_t)v34))), 0, 32), 0, 4, 2, 3), insert128(v33, as_u32(v41 + v43), 0, 32), 0, 1, 4, 3);
            v47 = *(uint32_u *)&local_118[24];
            v48 = *(uint32_u *)&local_118[40];
            v49 = v_shuffle32x4(v_shuffle32x4(insert128(v33, as_u32(v40 + v42), 0, 32), insert128(v33, as_u32(v41 - v43), 0, 32), 0, 4, 2, 3), insert128(v33, as_u32(f32_fma(v36, as_f32((uint32_t)v33) * as_f32((uint32_t)v33), as_f32((uint32_t)v34))), 0, 32), 0, 1, 4, 3);
            v50 = *(uint32_u *)&local_118[36];
            v51 = *(uint32_u *)&local_118[16];
            v52 = *(uint32_u *)&local_118[20];
            v53 = *(uint32_u *)&local_118[32];
            *(uint128_t *)local_118 = v_fmuladd32x4(v49, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
            *(uint128_t *)&local_118[16] = v_fmuladd32x4(v49, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v45, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
            *(uint128_t *)&local_118[32] = v_fmuladd32x4(v49, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v45, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
        }
    }
    v54 = (struct s_1435f39b0_32 *)sub_144e24670(a1->f0x9c_32);
    v55 = (struct s_1435f39b0_33 *)v54->f0x700_64;
    v56 = v55->f0x15f0_32;
    v57 = (rbp & 0xffffffffffffff00) | (uint8_t)(v56 > 0);
    if (v56 < 1) {
        sub_14028e6b0(v54);
        return v57;
    }
    v58 = v_fsub32x4(*(uint128_t *)((void *)v55 + 5904), *(uint128_u *)&local_118[48]);
    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = rsqrtps(v61);
    v63 = v_fmul32x4(v62, v62);
    v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v63, v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v58);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v65 = 1.0f;
    } else {
        v66 = v_shuffle32x4(v_fmul32x4(v64, *(uint128_u *)local_118), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v63 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v65 = as_f32((uint32_t)v_select32x4(insert128(v68, (uint32_t)-(int32_t)(as_f32((uint32_t)v68) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v68, (uint32_t)-(int32_t)(as_f32((uint32_t)v68) == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000))));
    }
    VCALL(a1, 142)(a1, local_d8, 0, v63);
    v69 = *(uint128_t *)local_d8;
    v70 = v_fmul32x4(v64, v64);
    v71 = v_fmul32x4(v69, v69);
    v72 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))));
    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
    v74 = rsqrtps(v73);
    v75 = v_fmul32x4(v64, v69);
    v76 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7)), v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_shuffle32x4(v64, v64, 2, 0, 5, 7))));
    v77 = (uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v78 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v_shuffle32x4(v77, v77, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v79 = v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v80 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v79);
    v81 = rsqrtps(v80);
    v82 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v80) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v80);
    v83 = v_fmul32x4(v78, v78);
    v84 = v_fmuladd32x4(v_fmul32x4(v83, v83), v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v85 = v_select32x4(v78, v_fmuladd32x4(v_fneg32x4(v84), v82, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v84, v82));
    v86 = as_f32((uint32_t)v_select32x4(v_shl32x4(v_shuffle64x2(v76, v76, 1, 3), 31), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000)));
    if (0.17453292f > v86) {
        return 0;
    }
    if ((v54->f0x17_8 & 2) == 0) {
        v86 = f32_min_x86(v65 * a2, v86);
    }
    v87 = (uint128_t)as_u32(v86 * 0.63661975f);
    v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
    v89 = (v88 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v90 = v_ftosi_rtz32x4(v_fadd32x4(v88, v89));
    v91 = v_sitof32x4(v90);
    v92 = v_fmuladd32x4(v91, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v91, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v86), (uint128_t)as_u32(v86), 0, 0, 0, 0)));
    v93 = v_fmul32x4(v92, v92);
    v94 = v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v95 = v90 & u128(0x100000001, 0x100000001);
    v96 = v_fmuladd32x4(v_fmul32x4(v93, v92), v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v92);
    v97 = v_select32x4(v_eq32x4(v95, 0), v96, v94);
    v98 = v_select32x4(v_sub32x4(0, v95), v96, v94);
    v99 = v_select32x4(v_eq32x4(v90 & u128(0x200000002, 0x200000002), 0), v97, v97 ^ u128(0x8000000080000000, 0x8000000080000000));
    v100 = v_select32x4(v_eq32x4(v_sub32x4(v90, v_eq32x4(v89, v89)) & u128(0x200000002, 0x200000002), 0), v98, v98 ^ u128(0x8000000080000000, 0x8000000080000000));
    v101 = *(uint128_t *)local_118;
    v102 = *(uint128_t *)&local_118[16];
    *(uint128_t *)local_118 = v_fmuladd32x4(v102, v99, v_fmul32x4(v100, v101));
    *(uint128_t *)&local_118[16] = v_fmuladd32x4(v_fneg32x4(v101), v99, v_fmul32x4(v100, v102));
    sub_14515d3b0(a1, local_118, 0.0f, 0);
    sub_14028e6b0(v54);
    return v57;
}
