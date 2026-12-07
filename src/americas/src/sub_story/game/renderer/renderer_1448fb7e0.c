#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448fb7e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400eb8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_140219020.h"
#include "americas/src/sub_story/game/frontend/frontend_141209310.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void sub_1448fb7e0(void *a1, struct class_14669deb0 *a2)
{
    struct s_1448fb7e0_32 *v1, *v5, *v113;
    struct s_1448fb7e0_34 *v2;
    uint32_t v3, v4, v112, v130, v132;
    uint128_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v105, v106, v107, v108, v109, v110, v114, v115, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v131, v133, v134, v135, v136, v137, v139, v140, v141, v142,
        v143, v144;
    uint64_t v8, v23, v116;
    void *v21, *v22, *v24, *v25;
    float v56, v57, v58, v59, v60, v61, v62, v63, v97, v98, v99, v100, v101, v102, v103, v104, v111, v138;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[64];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_1448fb7e0_32 *)a2->f0x8_64;
    v2 = *(ptr_u *)v1->f0x3b30_64;
    v3 = *(uint32_u *)(sub_141209310(v2->f0x68_64, v2->f0x7c_8) + 8);
    sub_14505efe0(a2, local_158, 0);
    v4 = *(uint32_u *)&local_158[8];
    v5 = (struct s_1448fb7e0_32 *)a2->f0x8_64;
    if (v4 == (uint32_t)sub_144e05fa0(v5->f0x8_64)) {
        v6 = u128(0x3f80000000000000, 0x0);
        v7 = 0;
    } else {
        v8 = VCALL(v5, 30)(v5, v4);
        VCALL(v5, 33)(v5, (uint32_t)v8, local_158);
        v6 = *(uint128_t *)local_158;
        v7 = *(uint128_t *)&local_158[16];
    }
    v9 = v_fadd32x4(v6, v6);
    v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
    v12 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v_fneg32x4(v11), v14, v_fmul32x4(v10, v9));
    v16 = v_fmuladd32x4(v12, v9, v_fmul32x4(v13, v11));
    v17 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v_fmuladd32x4(v10, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v18 = v_shuffle32x4(v17, v_shuffle32x4(v16, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    v19 = v_shuffle32x4(v15, v_shuffle32x4(v17, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    v20 = v_shuffle32x4(v16, v_shuffle32x4(v15, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)a1 = v19;
    v21 = a1 + 16;
    *(uint128_t *)v21 = v20;
    v22 = a1 + 32;
    *(uint128_t *)v22 = v18;
    *(uint128_t *)(a1 + 48) = v7;
    v23 = sub_141b2ec10(*(uint64_u *)(v1->f0x3b30_64 + 8));
    v24 = (void *)(v23 + ((uint32_t)a2->f0x18_16 << 4));
    v25 = v24 + 304;
    v26 = *(uint32_u *)v25;
    v27 = *(uint32_u *)(v24 + 308);
    v28 = *(uint32_u *)(v24 + 312);
    v29 = *(uint128_t *)(v24 + 240);
    *(uint128_t *)&local_158[48] = *(uint128_t *)v25;
    v30 = v_fmuladd32x4(v18, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    sub_1415d4170(v1, &local_118);
    VCALL(v1, 60)(v1, &local_e8);
    v31 = local_e8;
    v32 = v_shuffle32x4(v_fmul32x4(v31, v30), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v34, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v35, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        local_178 = v29;
        v36 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v37 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36);
        v38 = rsqrtps(v37);
        v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
        v40 = v_fmul32x4(v34, v34);
        v41 = v_fmuladd32x4(v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v40, v40), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v42 = v_fcmp_olt32x4(v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v43 = (uint32_t)v42;
        v44 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v36), v_select32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v31);
        v45 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v44, v44, 1, 2, 4, 7)), v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v_shuffle32x4(v30, v30, 1, 2, 4, 7)));
        v46 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v35)), 0, 32) & v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v34, v_fmuladd32x4(v_fneg32x4(v39), v41, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v39, v41)));
        v47 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v45);
        v52 = v_shuffle32x4(v51, v51, 1, 1, 3, 3);
        v53 = v_shuffle64x2(v51, v51, 1, 2);
        v54 = cosf(v46);
        v55 = sinf(v46);
        v56 = 1.0f - as_f32((uint32_t)v54);
        v57 = as_f32((uint32_t)v51) * v56;
        v58 = as_f32((uint32_t)v53) * as_f32((uint32_t)v55);
        v59 = as_f32((uint32_t)v52) * v57;
        v60 = as_f32((uint32_t)v53) * v57;
        v61 = as_f32((uint32_t)v53) * (as_f32((uint32_t)v52) * v56);
        v62 = as_f32((uint32_t)v52) * as_f32((uint32_t)v55);
        v63 = as_f32((uint32_t)v51) * as_f32((uint32_t)v55);
        v29 = local_178;
        v64 = (uint32_t)v17;
        v65 = v_shuffle32x4(v_shuffle32x4(insert128(v51, as_u32(f32_fma(v56, as_f32((uint32_t)v51) * as_f32((uint32_t)v51), as_f32((uint32_t)v54))), 0, 32), insert128(v52, as_u32(v59 + v58), 0, 32), 0, 4, 2, 3), insert128(v53, as_u32(v60 - v62), 0, 32), 0, 1, 4, 3);
        v66 = (uint32_t)v15;
        v67 = v_shuffle32x4(v_shuffle32x4(insert128(v52, as_u32(v59 - v58), 0, 32), insert128(v52, as_u32(f32_fma(v56, as_f32((uint32_t)v52) * as_f32((uint32_t)v52), as_f32((uint32_t)v54))), 0, 32), 0, 4, 2, 3), insert128(v53, as_u32(v61 + v63), 0, 32), 0, 1, 4, 3);
        v68 = (uint32_t)v16;
        v69 = v_shuffle32x4(v_shuffle32x4(insert128(v53, as_u32(v60 + v62), 0, 32), insert128(v53, as_u32(v61 - v63), 0, 32), 0, 4, 2, 3), insert128(v53, as_u32(f32_fma(v56, as_f32((uint32_t)v53) * as_f32((uint32_t)v53), as_f32((uint32_t)v54))), 0, 32), 0, 1, 4, 3);
        v19 = v_fmuladd32x4(v69, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v67, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
        v20 = v_fmuladd32x4(v69, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v67, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
        v18 = v_fmuladd32x4(v69, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v67, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v68, v68, 0, 0, 0, 0))));
        *(uint128_t *)a1 = v19;
        *(uint128_t *)v21 = v20;
        *(uint128_t *)v22 = v18;
    }
    v70 = (uint32_t)v29;
    v71 = local_118;
    v72 = v_fmuladd32x4(v18, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
    v73 = v_shuffle32x4(v_fmul32x4(v72, v71), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fadd32x4(v75, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v76, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        local_178 = v29;
        v77 = v75 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v78 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v77);
        v79 = rsqrtps(v78);
        v80 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v78, v_fmul32x4(v79, v79)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v78);
        v81 = v_fmul32x4(v75, v75);
        v82 = v_fmuladd32x4(v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v81, v81), v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v83 = v_fcmp_olt32x4(v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v84 = (uint32_t)v83;
        v85 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v77), v_select32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v83, v83, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v71);
        v86 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v85, v85, 1, 2, 4, 7)), v_shuffle32x4(v72, v72, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7), v_shuffle32x4(v72, v72, 1, 2, 4, 7)));
        v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = rsqrtps(v89);
        v91 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v76)), 0, 32) & v_select32x4(insert128(v75, (uint32_t)-(int32_t)(as_f32((uint32_t)v75) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v75, v_fmuladd32x4(v_fneg32x4(v80), v82, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v80, v82)));
        v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86);
        v93 = v_shuffle32x4(v92, v92, 1, 1, 3, 3);
        v94 = v_shuffle64x2(v92, v92, 1, 2);
        v95 = cosf(v91);
        v96 = sinf(v91);
        v97 = 1.0f - as_f32((uint32_t)v95);
        v98 = as_f32((uint32_t)v92) * v97;
        v99 = as_f32((uint32_t)v94) * as_f32((uint32_t)v96);
        v100 = as_f32((uint32_t)v93) * v98;
        v101 = as_f32((uint32_t)v94) * v98;
        v102 = as_f32((uint32_t)v94) * (as_f32((uint32_t)v93) * v97);
        v103 = as_f32((uint32_t)v93) * as_f32((uint32_t)v96);
        v104 = as_f32((uint32_t)v92) * as_f32((uint32_t)v96);
        v29 = local_178;
        v105 = (uint32_t)v19;
        v106 = v_shuffle32x4(v_shuffle32x4(insert128(v92, as_u32(f32_fma(v97, as_f32((uint32_t)v92) * as_f32((uint32_t)v92), as_f32((uint32_t)v95))), 0, 32), insert128(v93, as_u32(v100 + v99), 0, 32), 0, 4, 2, 3), insert128(v94, as_u32(v101 - v103), 0, 32), 0, 1, 4, 3);
        v107 = v_shuffle32x4(v_shuffle32x4(insert128(v93, as_u32(v100 - v99), 0, 32), insert128(v93, as_u32(f32_fma(v97, as_f32((uint32_t)v93) * as_f32((uint32_t)v93), as_f32((uint32_t)v95))), 0, 32), 0, 4, 2, 3), insert128(v94, as_u32(v102 + v104), 0, 32), 0, 1, 4, 3);
        v108 = v_shuffle32x4(v_shuffle32x4(insert128(v94, as_u32(v101 + v103), 0, 32), insert128(v94, as_u32(v102 - v104), 0, 32), 0, 4, 2, 3), insert128(v94, as_u32(f32_fma(v97, as_f32((uint32_t)v94) * as_f32((uint32_t)v94), as_f32((uint32_t)v95))), 0, 32), 0, 1, 4, 3);
        v109 = (uint32_t)v20;
        v110 = (uint32_t)v18;
        v19 = v_fmuladd32x4(v108, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v107, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v106, v_shuffle32x4(v105, v105, 0, 0, 0, 0))));
        v20 = v_fmuladd32x4(v108, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v107, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v106, v_shuffle32x4(v109, v109, 0, 0, 0, 0))));
        *(uint128_t *)a1 = v19;
        v18 = v_fmuladd32x4(v108, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v107, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v106, v_shuffle32x4(v110, v110, 0, 0, 0, 0))));
        *(uint128_t *)v21 = v20;
        *(uint128_t *)v22 = v18;
    }
    if (v3 != 0) {
        return;
    }
    v111 = *(float_u *)(sub_141b2ec10(*(uint64_u *)(v1->f0x3b30_64 + 8)) + 456) * 0.1f;
    sub_14505efe0(a2, local_158, 0);
    v112 = *(uint32_u *)&local_158[8];
    v113 = (struct s_1448fb7e0_32 *)a2->f0x8_64;
    if (v112 == (uint32_t)sub_144e05fa0(v113->f0x8_64)) {
        v114 = u128(0x3f80000000000000, 0x0);
        v115 = 0;
    } else {
        v116 = VCALL(v113, 30)(v113, v112);
        VCALL(v113, 33)(v113, (uint32_t)v116, local_158);
        v114 = *(uint128_t *)local_158;
        v115 = *(uint128_t *)&local_158[16];
    }
    v117 = v_fadd32x4(v114, v114);
    v118 = v_shuffle32x4(v114, v114, 1, 2, 4, 7);
    v119 = v_shuffle32x4(v114, v114, 3, 3, 7, 7);
    v120 = v_shuffle32x4(v114, v114, 2, 0, 5, 7);
    v121 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
    v122 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
    v123 = v_fmuladd32x4(v120, v117, v_fmul32x4(v121, v119));
    v124 = v_fmuladd32x4(v_fneg32x4(v119), v122, v_fmul32x4(v118, v117));
    v125 = v_fmuladd32x4(v_fneg32x4(v122), v120, v_fneg32x4(v_fmuladd32x4(v118, v121, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v126 = v_shuffle32x4(v123, v124, 0, 5, 2, 3);
    a2->vt->vf12(a2, local_158, v126, v124);
    v127 = *(uint32_u *)local_158;
    v128 = *(uint32_u *)&local_158[4];
    v129 = *(uint32_u *)&local_158[8];
    sub_14505efe0(a2, local_158, 0);
    v130 = *(uint32_u *)&local_158[8];
    *(uint64_u *)local_168 = a2->f0x8_64;
    *(uint32_u *)&local_168[8] = v130;
    sub_141b303d0(local_168, &local_f8);
    v131 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v125, v126, 4, 5, 2, 3), v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v123, v_shuffle32x4(v124, v125, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v124, v_shuffle32x4(v125, v123, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v127, v127, 0, 0, 0, 0), v115))), local_f8);
    sub_14505efe0(a2, local_158, 0);
    v132 = *(uint32_u *)&local_158[8];
    *(uint64_u *)local_168 = a2->f0x8_64;
    *(uint32_u *)&local_168[8] = v132;
    sub_1448fc310(local_168, &local_108);
    v133 = *(uint128_t *)&local_158[48];
    v134 = v_shuffle32x4(v_fmul32x4(v131, local_108), 0, 0, 1, 2, 7);
    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
    v136 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v133, v133, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v133, v133, 1, 2, 4, 7), v_shuffle32x4(v29, v29, 2, 0, 5, 7)));
    v137 = (uint32_t)v136;
    v138 = as_f32(rcpss(0x3e4ccccd));
    *(uint128_t *)local_168 = v_fmuladd32x4(v18, v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v137, v137, 0, 0, 0, 0))));
    sub_145058cd0(local_158, local_168, f32_fma(f32_fma(v138, -0.2f, 1.0f), v138, v138) * f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7))) - v111, 0.0f), 0.2f) * -1.5707964f);
    v139 = *(uint128_t *)local_158;
    v140 = *(uint128_t *)&local_158[16];
    v141 = (uint32_t)v19;
    v142 = *(uint128_t *)&local_158[32];
    v143 = (uint32_t)v20;
    v144 = (uint32_t)v18;
    *(uint128_t *)a1 = v_fmuladd32x4(v142, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v140, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v139, v_shuffle32x4(v141, v141, 0, 0, 0, 0))));
    *(uint128_t *)v21 = v_fmuladd32x4(v142, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v140, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v139, v_shuffle32x4(v143, v143, 0, 0, 0, 0))));
    *(uint128_t *)v22 = v_fmuladd32x4(v142, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v140, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v139, v_shuffle32x4(v144, v144, 0, 0, 0, 0))));
    return;
}

void sub_1448fc310(struct s_1448fc310_0 *a1, void *a2)
{
    struct s_1448fc310_32 *v1, *v3, *v7;
    struct s_1448fc310_35 *v2;
    void *v4, *v9;
    uint64_t v5, v8;
    uint8_t v6;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_a8[48];

    v1 = (struct s_1448fc310_32 *)a1->f0x0_64;
    if (*(uint64_u *)(sub_141b2ec10(*(uint64_u *)(v1->f0x3b30_64 + 8)) + 512) == 0) {
        sub_1415d4170(v1, a2); return;
    }
    if ((uint8_t)sub_141b30640(a1) == 0) {
        sub_1415d4170(v1, a2); return;
    }
    v2 = (struct s_1448fc310_35 *)sub_141b2ec10(*(uint64_u *)(v1->f0x3b30_64 + 8));
    v3 = (struct s_1448fc310_32 *)a1->f0x0_64;
    v4 = (void *)v2->f0x200_64;
    v5 = VCALL(v3, 49)(v3, a1->f0x8_32);
    if ((uint8_t)v5 == 255) {
        v6 = 255;
    } else {
        v7 = (struct s_1448fc310_32 *)a1->f0x0_64;
        VCALL(v7, 9)(v7, local_a8, (uint32_t)v5);
        v6 = *(uint8_t *)&local_a8[16];
    }
    if (v6 != *(uint8_t *)(sub_14139c410(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)) + 74)) {
        if (v6 == *(uint8_t *)(sub_14139c410(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)) + 75)) {
            v8 = 1;
        } else if (v6 == *(uint8_t *)(sub_14139c410(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)) + 76)) {
            v8 = 2;
        } else {
            v8 = ((uint64_t)(v6 == *(uint8_t *)(sub_14139c410(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)) + 77)) << 2) - 1;
        }
    } else {
        v8 = 0;
    }
    v9 = v4 + v8 * 48;
    v10 = *(uint32_u *)(v9 + 16);
    v11 = *(uint32_u *)(v9 + 20);
    v12 = *(uint32_u *)(v9 + 24);
    VCALL(v1, 17)(v1, local_a8);
    v13 = *(uint128_t *)local_a8;
    v14 = *(uint128_t *)&local_a8[32];
    v15 = *(uint128_t *)&local_a8[16];
    v16 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v16, v17, 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    return;
}
