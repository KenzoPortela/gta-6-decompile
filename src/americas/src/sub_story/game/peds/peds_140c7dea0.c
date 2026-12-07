#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7dea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"

void sub_140c7dea0(struct s_140c7dea0_0 *a1, void *a2, uint128_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v22,
        v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111;
    void *v13, *v21, *v29;
    float v59, v60, v61, v62, v63, v64, v65, v66;
    uint32_t v83, v86, v87;
    uint64_t v84;
    struct s_140c7dea0_32 *v85;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a5;
    v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v4 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v5 = v_fmuladd32x4(v4, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v3, 0x3f800000));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), 0x3f800000);
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v4));
    v12 = v_shuffle32x4(v_shuffle32x4(insert128(a3, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), a3, 0, 1, 2, 4);
    v13 = a2 + 48;
    *(uint128_t *)v13 = v12;
    v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v_shuffle32x4(v11, v11, 0, 1, 6, 4));
    v19 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v20 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v21 = a2 + 32;
    *(uint128_t *)v21 = v18;
    v22 = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v2, v2, 2, 0, 5, 4), v_fmul32x4(v19, v_shuffle32x4(v2, v2, 1, 2, 4, 4)));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
    *(uint128_t *)a2 = v27;
    v28 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v20));
    v29 = a2 + 16;
    *(uint128_t *)v29 = v28;
    if ((uint8_t)sub_1404e3730(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x482_8) != 0) {
        sub_144f7ac60(local_f8);
        v30 = *(uint32_u *)local_f8;
        v31 = *(uint32_u *)&local_f8[4];
        v32 = *(uint32_u *)&local_f8[8];
        v33 = v_fmuladd32x4(v18, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v27)));
        sub_144f7ac60(&local_108);
        v34 = local_108;
        v35 = v_shuffle32x4(v_fmul32x4(v33, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v37);
        if ((v_fcmp_ugt32x4(v38, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v39 = v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v40 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39);
            v41 = rsqrtps(v40);
            v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
            v43 = v_fmul32x4(v37, v37);
            v44 = v_fmuladd32x4(v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v43, v43), v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v45 = v_fcmp_olt32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
            v46 = (uint32_t)v45;
            v47 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v39), v_select32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v34);
            v48 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v47, v47, 1, 2, 4, 7)), v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v_shuffle32x4(v33, v33, 1, 2, 4, 7)));
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = rsqrtps(v51);
            v53 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v38)), 0, 32) & v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v37, v_fmuladd32x4(v_fneg32x4(v42), v44, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v42, v44)));
            v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48);
            v55 = v_shuffle32x4(v54, v54, 1, 1, 3, 3);
            v56 = v_shuffle64x2(v54, v54, 1, 2);
            v57 = cosf(v53);
            v58 = sinf(v53);
            v59 = 1.0f - as_f32((uint32_t)v57);
            v60 = as_f32((uint32_t)v54) * v59;
            v61 = as_f32((uint32_t)v56) * as_f32((uint32_t)v58);
            v62 = as_f32((uint32_t)v55) * v60;
            v63 = as_f32((uint32_t)v56) * v60;
            v64 = as_f32((uint32_t)v56) * (as_f32((uint32_t)v55) * v59);
            v65 = as_f32((uint32_t)v55) * as_f32((uint32_t)v58);
            v66 = as_f32((uint32_t)v54) * as_f32((uint32_t)v58);
            v67 = (uint32_t)v28;
            v68 = v_shuffle32x4(v_shuffle32x4(insert128(v54, as_u32(f32_fma(v59, as_f32((uint32_t)v54) * as_f32((uint32_t)v54), as_f32((uint32_t)v57))), 0, 32), insert128(v55, as_u32(v62 + v61), 0, 32), 0, 4, 2, 3), insert128(v56, as_u32(v63 - v65), 0, 32), 0, 1, 4, 3);
            v69 = v_shuffle32x4(v_shuffle32x4(insert128(v55, as_u32(v62 - v61), 0, 32), insert128(v55, as_u32(f32_fma(v59, as_f32((uint32_t)v55) * as_f32((uint32_t)v55), as_f32((uint32_t)v57))), 0, 32), 0, 4, 2, 3), insert128(v56, as_u32(v64 + v66), 0, 32), 0, 1, 4, 3);
            v70 = v_shuffle32x4(v_shuffle32x4(insert128(v56, as_u32(v63 + v65), 0, 32), insert128(v56, as_u32(v64 - v66), 0, 32), 0, 4, 2, 3), insert128(v56, as_u32(f32_fma(v59, as_f32((uint32_t)v56) * as_f32((uint32_t)v56), as_f32((uint32_t)v57))), 0, 32), 0, 1, 4, 3);
            v71 = (uint32_t)v18;
            v18 = v_fmuladd32x4(v70, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v68, v_shuffle32x4(v71, v71, 0, 0, 0, 0))));
            v28 = v_fmuladd32x4(v70, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v68, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
        }
        v72 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = rsqrtps(v74);
        v18 = v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75));
        v76 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
        v77 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        *(uint128_t *)v21 = v18;
        v78 = v_fmuladd32x4(v_fneg32x4(v77), v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_fmul32x4(v76, v_shuffle32x4(v28, v28, 1, 2, 4, 7)));
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = rsqrtps(v81);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v78);
        *(uint128_t *)a2 = v27;
        v28 = v_fmuladd32x4(v_fneg32x4(v76), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v77));
        *(uint128_t *)v29 = v28;
    }
    v83 = a1->f0x328_32;
    v84 = (uint64_t)v83 & 0x1ffff;
    if (v84 != 0x1ffff) {
        v85 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v83 >> 17) & 0x1f) << 3));
        if (v85 != NULL) {
            v86 = v85->f0x30_32;
            v87 = *(uint32_u *)(v85->f0x28_64 + (v84 << 2));
            if (((v85->f0x0_64 != 0) & a6 & ((((v83 >> 22) ^ ((v87 >> 17) & 0x3ff)) | ((v87 & v86) ^ v86)) == 0)) == 1) {
                sub_1417b17d0(v83, a1->f0x330_64, local_f8);
                v88 = *(uint128_t *)&local_f8[16];
                v89 = *(uint128_t *)local_f8;
                v90 = *(uint128_t *)&local_f8[32];
                v91 = v_fsub32x4(v12, *(uint128_u *)&local_f8[48]);
                v92 = v_shuffle32x4(v_fmul32x4(v89, v27), 0, 0, 1, 2, 7);
                v93 = v_shuffle32x4(v_fmul32x4(v88, v27), 0, 0, 1, 2, 7);
                v94 = v_shuffle32x4(v_fmul32x4(v90, v27), 0, 0, 1, 2, 7);
                v95 = v_shuffle32x4(v_fmul32x4(v28, v89), 0, 0, 1, 2, 7);
                v96 = v_shuffle32x4(v_fmul32x4(v28, v88), 0, 0, 1, 2, 7);
                v97 = v_shuffle32x4(v_fmul32x4(v28, v90), 0, 0, 1, 2, 7);
                v98 = v_shuffle32x4(v_fmul32x4(v18, v89), 0, 0, 1, 2, 7);
                v99 = v_shuffle32x4(v_fmul32x4(v18, v88), 0, 0, 1, 2, 7);
                v100 = v_shuffle32x4(v_fmul32x4(v18, v90), 0, 0, 1, 2, 7);
                v101 = v_fadd32x4(v_shuffle32x4(v94, v93, 0, 2, 4, 6), v_shuffle32x4(v94, v93, 1, 3, 5, 7));
                v102 = v_fadd32x4(v_shuffle32x4(v92, v93, 0, 2, 4, 6), v_shuffle32x4(v92, v93, 1, 3, 5, 7));
                v103 = v_shuffle32x4(v_fmul32x4(v89, v91), 0, 0, 1, 2, 7);
                v104 = v_shuffle32x4(v_fmul32x4(v88, v91), 0, 0, 1, 2, 7);
                v105 = v_shuffle32x4(v_fmul32x4(v91, v90), 0, 0, 1, 2, 7);
                v106 = v_fadd32x4(v_shuffle32x4(v105, v104, 0, 2, 4, 6), v_shuffle32x4(v105, v104, 1, 3, 5, 7));
                v107 = v_fadd32x4(v_shuffle32x4(v103, v104, 0, 2, 4, 6), v_shuffle32x4(v103, v104, 1, 3, 5, 7));
                v108 = v_fadd32x4(v_shuffle32x4(v95, v96, 0, 2, 4, 6), v_shuffle32x4(v95, v96, 1, 3, 5, 7));
                *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v102, v101, 0, 2, 4, 6), v_shuffle32x4(v102, v101, 1, 3, 5, 7));
                v109 = v_fadd32x4(v_shuffle32x4(v97, v96, 0, 2, 4, 6), v_shuffle32x4(v97, v96, 1, 3, 5, 7));
                v110 = v_fadd32x4(v_shuffle32x4(v98, v99, 0, 2, 4, 6), v_shuffle32x4(v98, v99, 1, 3, 5, 7));
                *(uint128_t *)v29 = v_fadd32x4(v_shuffle32x4(v108, v109, 0, 2, 4, 6), v_shuffle32x4(v108, v109, 1, 3, 5, 7));
                v111 = v_fadd32x4(v_shuffle32x4(v100, v99, 0, 2, 4, 6), v_shuffle32x4(v100, v99, 1, 3, 5, 7));
                *(uint128_t *)v21 = v_fadd32x4(v_shuffle32x4(v110, v111, 0, 2, 4, 6), v_shuffle32x4(v110, v111, 1, 3, 5, 7));
                *(uint128_t *)v13 = v_fadd32x4(v_shuffle32x4(v107, v106, 0, 2, 4, 6), v_shuffle32x4(v107, v106, 1, 3, 5, 7));
            }
        }
    }
    return;
}
