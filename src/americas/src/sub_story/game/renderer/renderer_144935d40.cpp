#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144935d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bbc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1418812e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/script/script_145e851f0.h"

void sub_144935d40(struct class_146697800 *a1, struct s_144935d40_1 *a2, struct class_1466998a0 *a3)
{
    uint8_t v1, v4, v7, v13, v110;
    bool v2, v8, v111;
    uint64_t v3, v5, v9, v11, v12, v15, v21, v22, v25, v28, v32, v46, v55, v93, v105, v113, v119, v121,
        v124, v131;
    uint32_t v6, v17, v18, v23, v26, v30, v43, v94, v95, v114;
    void *v10, *v118;
    uint128_t v14, v24, v27, v29, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v47, v48,
        v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v96, v97, v98, v99, v100, v101, v102, v103, v104, v106, v107, v108, v109,
        v122, v123, v125, v126, v127, v128, v129, v130, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168;
    struct s_144935d40_38 *v16, *v20;
    float v19, v116, v117;
    struct s_144935d40_43 *v44;
    struct s_144935d40_44 *v92;
    int32_t v112, v115;
    struct class_146696f80 *v120;
    struct s_144935d40_50 *v157;
    uint8_t local_338[16];
    uint8_t local_320[12];
    uint8_t local_310[40];
    uint8_t local_2e8[12];
    uint8_t local_2d8[12];
    uint128_t local_2c8;
    uint8_t local_2b8[12];
    uint8_t local_2a8[28];
    uint8_t local_288[48];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = a1->f0x60_8;
    v2 = v1 == 0;
    if (v1 < 2) {
        v3 = v2;
    } else {
        v3 = a1->f0x1060_32;
    }
    v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v3 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_288))->ctor_2(a2, v4, (uint32_t)v3);
    *(ptr_u *)local_288 = (void *)&g_14669b0e0;
    v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_288[8] + 0x3b30) + 8))));
    v6 = *(uint32_u *)(v5 + ((int64_t)*(int32_u *)&local_288[24] << 2) + 60);
    *(uint64_u *)local_118 = *(uint64_u *)&local_288[8];
    *(uint32_u *)&local_118[8] = v6;
    sub_1403a1c80(((struct s_1403a1c80_0 *)(local_118)), 1);
    v7 = a1->f0x60_8;
    v8 = v7 == 0;
    if (v7 < 2) {
        v9 = v8;
    } else {
        v9 = a1->f0x1060_32;
    }
    v10 = (void *)a1->f0x20_64;
    v11 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    v12 = (int32_t)(v9 + 4);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_310))->ctor_2(a2, *(uint8_t *)(v11 + v12 + 140), (uint32_t)v9);
    *(ptr_u *)local_310 = (void *)&g_14669b0e0;
    v13 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + v12 + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_2a8))->ctor_2(a3, v13, (uint32_t)v9);
    *(ptr_u *)local_2a8 = (void *)&g_14669b0e0;
    v14 = (uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1)));
    local_128 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    *(uint64_u *)local_118 = 0;
    *(uint64_u *)&local_118[8] = 0x3f80000000000000;
    *(uint64_u *)&local_118[16] = 0;
    *(uint64_u *)&local_118[24] = 0x3f80000000000000;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f80000000000000;
    sub_14133ea10(((struct s_14133ea40_0 *)(((char *)((void *)a1)) + 1296)), ((struct s_14133ea40_1 *)(local_2a8)), &local_128, ((uint64_t)(local_118)));
    sub_1403a7030(local_118, ((struct s_1403a7030_1 *)(local_310)));
    v15 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_310[8] + 0x3b30) + 8))));
    v16 = ((struct class_146696f80 *)(*(ptr_u *)&local_310[8]));
    v17 = *(uint32_u *)(v15 + ((int64_t)*(int32_u *)&local_310[24] << 2) + 76);
    *(ptr_u *)local_320 = v16;
    *(uint32_u *)&local_320[8] = v17;
    if ((a1->f0xf78_8 & 1) == 0) {
        sub_1418812e0(a1, a2, a3);
        v18 = (uint32_t)a1->f0xf78_64 & 1;
        v19 = *(float_u *)(((char *)(v10)) + (v18 << 7) + 932);
        if (((f32_lessgreater(0.0f, v19) | f32_unordered(0.0f, v19)) & (v18 == 0)) != 0) {
            v20 = v16;
            v21 = v17;
            goto L_b19;
        }
    }
    v22 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_2a8[8] + 0x3b30) + 8))));
    v23 = *(uint32_u *)(v22 + ((int64_t)*(int32_u *)&local_2a8[24] << 2) + 76);
    *(uint64_u *)local_338 = *(uint64_u *)&local_2a8[8];
    *(uint32_u *)&local_338[8] = v23;
    if (v17 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))) {
        v24 = u128(0x3f80000000000000, 0x0);
    } else {
        v25 = VCALL(v16, 30)(v16, v17);
        VCALL(v16, 33)(v16, (uint32_t)v25, local_288);
        v24 = *(uint128_t *)local_288;
    }
    v26 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    if (v26 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v27 = u128(0x3f80000000000000, 0x0);
    } else {
        v28 = VCALL(a2, 30)(a2, v26);
        VCALL(a2, 33)(a2, (uint32_t)v28, local_288);
        v27 = *(uint128_t *)local_288;
    }
    v29 = v_shuffle32x4(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27, 0, 1, 2, 7);
    v30 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
    if (v30 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64)))) {
        v31 = u128(0x3f80000000000000, 0x0);
    } else {
        v32 = a3->vt->vf30(a3, v30);
        a3->vt->vf33(a3, (uint32_t)v32, local_288);
        v31 = *(uint128_t *)local_288;
    }
    v33 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    v34 = (uint32_t)v31;
    v35 = v_shuffle32x4(v33, v29, 0, 5, 2, 7);
    v36 = v_shuffle32x4(v33, v29, 4, 1, 2, 7);
    v37 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v36, v36, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle64x2(v29, v33, 1, 2), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 3, 2, 5, 4), v_fmul32x4(v29, v_shuffle32x4(v31, v31, 3, 3, 7, 7)))));
    v38 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    v39 = v_shuffle32x4(v38, v24, 0, 5, 2, 7);
    v40 = (uint32_t)v37;
    v41 = v_shuffle32x4(v38, v24, 4, 1, 2, 7);
    v42 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v41, v41, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_shuffle64x2(v24, v38, 1, 2), v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 3, 2, 5, 4), v_fmul32x4(v24, v_shuffle32x4(v37, v37, 3, 3, 7, 7)))));
    sub_14505ef20(((struct s_14001cf40_32 *)(local_338)), ((struct s_14001cf40_32 *)(local_2d8)));
    v43 = *(uint32_u *)&local_2d8[8];
    v44 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_2d8));
    if (v43 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v44->f0x8_64)))) {
        v45 = u128(0x3f80000000000000, 0x0);
    } else {
        v46 = VCALL(v44, 30)(v44, v43);
        VCALL(v44, 33)(v44, (uint32_t)v46, local_288);
        v45 = *(uint128_t *)local_288;
    }
    v47 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
    v48 = (uint32_t)v45;
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = v_shuffle32x4(v47, v42, 0, 5, 2, 7);
    v51 = v_shuffle32x4(v47, v42, 4, 1, 2, 7);
    v52 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_shuffle64x2(v42, v47, 1, 2), v_fmuladd32x4(v49, v_shuffle32x4(v50, v50, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v42, v_shuffle32x4(v45, v45, 3, 3, 7, 7)))));
    v53 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6)), v_shuffle32x4(v51, v51, 1, 0, 7, 6), v_fneg32x4(v52));
    if (v17 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))) {
        v54 = u128(0x3f80000000000000, 0x0);
    } else {
        v55 = VCALL(v16, 30)(v16, v17, v52, v49);
        VCALL(v16, 34)(v16, (uint32_t)v55, local_288);
        v54 = *(uint128_t *)local_288;
    }
    v56 = v_fmul32x4(v53, v54);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), 0), v53 ^ u128(0x8000000080000000, 0x8000000080000000), v53);
    v59 = sub_141570640(((struct s_14036ec40_0 *)(a1)));
    v60 = v_fmul32x4(v58, v54);
    v20 = ((struct class_146696f80 *)(*(ptr_u *)local_320));
    v21 = *(uint32_u *)&local_320[8];
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = (uint128_t)as_u32(as_f32((uint32_t)v59) + -0.5f);
    v64 = rcpps(v62);
    v65 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
    v66 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v62), v62, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v67 = rsqrtps(v66);
    v68 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v66);
    v69 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64), v68);
    v70 = rcpps(v69);
    v71 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v72 = v_select32x4(v71, v_fmuladd32x4(v_fmuladd32x4(v69, v70, u128(0xbf800000bf800000, 0xbf800000bf800000)), v70, v_fneg32x4(v70)), v69);
    v73 = v_fmul32x4(v72, v72);
    v74 = v_fmul32x4(v73, v73);
    v75 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v73, v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v71 & ((v69 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v72)));
    v76 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
    v77 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
    v78 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v77), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v77, v77), v_shuffle32x4(v63, v63, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v79 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v62, v65), v_select32x4(v_fcmp_olt32x4(v76, v68), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v62, v65), v_fadd32x4(v75, v_select32x4(v_fcmp_olt32x4(v68, v76), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v75)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v78), v78, 0, 4, 1, 5));
    v80 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v79));
    v81 = v_fmuladd32x4(v80, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v79);
    v82 = v_fmul32x4(v81, v81);
    v83 = v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v84 = rcpps(v68);
    v85 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v80) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v83, v81), v_fmuladd32x4(v_fneg32x4(v81), v83, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84));
    v86 = (uint32_t)v85;
    v87 = v_fmuladd32x4(v58, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v54));
    v88 = v_fmul32x4(v87, v87);
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = rsqrtps(v90);
    local_138 = v_select32x4(v_fcmp_oeq32x4(v68, v76), v54, v_fmul32x4(v87, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91)));
    sub_144e030b0(v20, v21, &local_138);
L_b19:
    v92 = ((struct s_144935d40_44 *)(*(ptr_u *)&local_310[8]));
    *(ptr_u *)&local_310[32] = v20;
    v93 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v92->f0x3b30_64 + 8))));
    v94 = *(uint32_u *)(v93 + ((int64_t)*(int32_u *)&local_310[24] << 2) + 60);
    *(uint64_u *)local_2d8 = *(uint64_u *)&local_310[8];
    *(uint32_u *)&local_2d8[8] = v94;
    v95 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
    *(ptr_u *)local_2b8 = a3;
    *(uint32_u *)&local_2b8[8] = v95;
    v96 = a1->f0x40_32;
    sub_1412bc1d0(((struct s_14001cf40_32 *)(local_2b8)), &local_148);
    v97 = v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), local_148 ^ u128(0x8000000080000000, 0x8000000080000000));
    v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = rsqrtps(v100);
    v102 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v100) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v100);
    v103 = rcpps(v102);
    local_208 = v102;
    local_1f8 = v_fcmp_une32x4(v102, v102 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103), v97);
    sub_1408c89f0(((struct s_14001cf40_32 *)(local_2d8)), &local_1f8, &local_208);
    if (v17 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))) {
        v104 = 0;
    } else {
        v105 = VCALL(v16, 30)(v16, v17);
        VCALL(v16, 33)(v16, (uint32_t)v105, local_288);
        v104 = *(uint128_t *)&local_288[16];
    }
    sub_1415d4170(((struct class_146699020 *)(a3)), &local_158);
    local_178 = v104;
    sub_1415f9490(((struct s_14001cf40_32 *)(local_2b8)), &local_168, &local_178);
    v106 = a1->f0x40_32;
    v107 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), local_168), local_158), 0, 0, 1, 2, 7);
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v109, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        local_188 = u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77);
        sub_1415d4170(((struct class_146699020 *)(a3)), &local_1a8);
        local_198 = v_fmuladd32x4(v_fneg32x4(v109), local_1a8, v104);
        sub_1403a3400(local_310, &local_198, &local_188, 0);
    }
    v110 = a1->f0x60_8;
    v111 = v110 == 0;
    if (v110 < 2) {
        v112 = v111;
    } else {
        v112 = a1->f0x1060_32;
    }
    sub_144e065a0(local_288, ((struct s_14001cf40_32 *)(local_2d8)), ((struct s_1401a1530_0 *)(((char *)((void *)a1)) + ((int64_t)v112 << 7) + 2128)));
    v113 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_310[8] + 0x3b30) + 8))));
    v114 = *(uint32_u *)(v113 + ((int64_t)*(int32_u *)&local_310[24] << 2) + 68);
    *(uint64_u *)local_2e8 = *(uint64_u *)&local_310[8];
    *(uint32_u *)&local_2e8[8] = v114;
    sub_14536c310(((struct s_1401a1530_0 *)(local_288)));
    *(uint64_u *)local_338 = 0;
    *(uint64_u *)&local_338[8] = 0x3f80000000000000;
    sub_1408ca820(((struct s_1401a1530_0 *)(local_288)), 2, -2.9670596f, 0.0, 0x3e32b8c2, ((uint64_t)(local_338)));
    sub_144e065a0(local_338, ((struct s_14001cf40_32 *)(local_2e8)), ((struct s_1401a1530_0 *)(local_288)));
    sub_144e065a0(local_288, ((struct s_14001cf40_32 *)(local_320)), ((struct s_1401a1530_0 *)(((char *)((void *)a1)) + 2384)));
    if ((a1->f0xf78_8 & 1) != 0) {
        return;
    }
    v115 = a1->f0x840_32;
    if (v115 > 1 || (a1->f0x84c_8 & 0x20) != 0) {
        return;
    }
    v116 = *(float_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)(1 - v115) << 2) + 2072);
    if (v116 == 0.0f) {
        return;
    }
    v117 = f32_max_x86(as_f32((uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1)))) / v116, 0.0f);
    if (!(1.0f > v117)) {
        return;
    }
    v118 = *(ptr_u *)&local_310[8];
    v119 = VCALL(v118, 4)(v118, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_310[24] << 2)));
    v120 = ((struct class_146696f80 *)(*(ptr_u *)&local_310[32]));
    v121 = (uint32_t)v21;
    *(uint64_u *)local_2e8 = (uint32_t)v119 != -1 ? (uint64_t)v118 : 0;
    *(uint32_u *)&local_2e8[8] = v119;
    sub_1451e9330(v120, (uint32_t)v21, ((struct s_14031f560_33 *)(local_338)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_338)), *(uint64_u *)&local_338[8], ((struct s_14029a420_1 *)(local_288)));
    v122 = *(uint128_t *)local_288;
    if ((uint32_t)v21 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v120->f0x8_64)))) {
        v123 = u128(0x3f80000000000000, 0x0);
    } else {
        v124 = v120->vt->vf30(v120, v121);
        v120->vt->vf33(v120, (uint32_t)v124, local_288);
        v123 = *(uint128_t *)local_288;
    }
    v125 = v_shuffle32x4(v123, v123, 1, 2, 4, 7);
    v126 = v_fneg32x4(v_shuffle32x4(v123, v123, 2, 0, 5, 7));
    v127 = v_fmuladd32x4(v126, v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fmul32x4(v125, v_shuffle32x4(v122, v122, 2, 0, 5, 7)));
    v128 = v_fadd32x4(v127, v127);
    sub_1451e9330(v120, (uint32_t)v21, ((struct s_14031f560_33 *)(local_338)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_338)), *(uint64_u *)&local_338[8], ((struct s_14029a420_1 *)(local_288)));
    v129 = *(uint128_t *)&local_288[16];
    if ((uint32_t)v21 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v120->f0x8_64)))) {
        v130 = u128(0x3f80000000000000, 0x0);
    } else {
        v131 = v120->vt->vf30(v120, v121);
        v120->vt->vf33(v120, (uint32_t)v131, local_288);
        v130 = *(uint128_t *)local_288;
    }
    v132 = v_shuffle32x4(v130, v130, 1, 2, 4, 7);
    v133 = v_fneg32x4(v_shuffle32x4(v130, v130, 2, 0, 5, 7));
    v134 = v_fmuladd32x4(v133, v_shuffle32x4(v129, v129, 1, 2, 4, 7), v_fmul32x4(v132, v_shuffle32x4(v129, v129, 2, 0, 5, 7)));
    v135 = v_fadd32x4(v134, v134);
    v136 = v_fadd32x4(v_fmuladd32x4(v135, v_shuffle32x4(v130, v130, 3, 3, 7, 7), v129), v_fmuladd32x4(v133, v_shuffle32x4(v135, v135, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v135, v135, 2, 0, 5, 7), v132)));
    sub_141571840(((struct s_141571630_0 *)(local_320)), local_1d8);
    local_1c8 = v_fadd32x4(v_fmuladd32x4(v128, v_shuffle32x4(v123, v123, 3, 3, 7, 7), v122), v_fmuladd32x4(v126, v_shuffle32x4(v128, v128, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 7), v125)));
    sub_1416700e0(&local_1b8, local_1d8, &local_1c8);
    v137 = local_1b8;
    v138 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
    v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
    v140 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
    v141 = v_shuffle32x4(v_fmul32x4(v136, v137), 0, 0, 1, 2, 7);
    v142 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
    v143 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
    v144 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7)));
    v145 = rsqrtps(v144);
    v146 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v147 = v146 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v148 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v147);
    v149 = rsqrtps(v148);
    v150 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v148) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v149, v149), v148), u128(0x3f0000003f000000, 0x3f0000003f000000)), v149, v149), v148);
    v151 = v_fmul32x4(v146, v146);
    v152 = v_fmul32x4(v151, v151);
    v153 = v_fmuladd32x4(v152, v_fmuladd32x4(v147, v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v147, v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v154 = v_fmul32x4(v153, v150);
    v155 = (uint128_t)as_u32(1.0f - v117);
    VCALL(a2, 60)(a2, &local_2c8, v154, v152);
    a3->vt->vf22(a3, local_338);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 123) != 1) {
        v156 = *(uint128_t *)local_338;
    } else {
        v157 = (struct s_144935d40_50 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
        v158 = v157->f0x40_32;
        v159 = v157->f0x44_32;
        v160 = v157->f0x48_32;
        a3->vt->vf17(a3, local_288);
        v161 = *(uint128_t *)&local_288[16];
        v162 = *(uint128_t *)local_288;
        v163 = *(uint128_t *)&local_288[32];
        v164 = v_shuffle32x4(v162, v163, 0, 4, 1, 5);
        v165 = v_shuffle32x4(v161, 0, 0, 4, 1, 5);
        v156 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v162, v163, 2, 6, 3, 7), v_shuffle32x4(v161, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_shuffle32x4(v164, v165, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_shuffle32x4(v164, v165, 0, 4, 1, 5))))), *(uint128_u *)local_338);
    }
    v166 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
    v167 = v_shuffle32x4(v_fmul32x4(v156, local_2c8), 0, 0, 1, 2, 7);
    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
    local_1e8 = v_fmul32x4(v_fmul32x4(v_select32x4(v146, v_fmuladd32x4(v_fneg32x4(v153), v150, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v154), v_shuffle32x4(v155, v155, 0, 0, 0, 0)), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v166, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v166, v166), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7)), u128(0xbf000000bf000000, 0xbf000000bf000000))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    sub_145e851f0(((struct s_14001cf40_32 *)(local_2e8)), &local_1e8);
    return;
}
