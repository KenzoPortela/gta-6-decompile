#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7dda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_140070290.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/peds/peds_1424c5e70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

void sub_141f7dda0(void *a1, struct s_141f7dda0_1 *a2, void *a3, struct s_141f7dda0_3 *a4, uint8_t a5)
{
    void *v1, *v3, *v5, *v7, *v122, *v145, *v148;
    v256_t v2, v126, v147;
    uint8_t v4;
    uint32_t v6, v146;
    uint128_t v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v123, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v149, v150;
    struct s_141f7dda0_32 *v11;
    struct s_141f7dda0_33 *v21;
    uint64_t v124, v125;
    struct s_140070620_0 *v127;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = (void *)a2 + 64;
    v2 = *(v256_u *)v1;
    v3 = (void *)a2 + 96;
    v4 = a5;
    v5 = a1 + 32;
    *(v256_u *)v5 = *(v256_u *)v3;
    *(v256_u *)a1 = v2;
    v6 = *(uint32_u *)a3;
    if (v6 == 2) {
        v7 = (void *)a4 + 64;
        v8 = *(uint128_t *)v7;
        v9 = v_fadd32x4(v8, u128(0xb4000000b4000000, 0xb4000000b4000000));
        v10 = v_fadd32x4(v8, u128(0x3400000034000000, 0x3400000034000000));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v9, 0) & v_fcmp_ole32x4(0, v10)) & 7) != 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v9, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10)) & 7) != 0) {
                v11 = (struct s_141f7dda0_32 *)sub_1453aaf60(0);
                v12 = v11->f0x28_32;
                v13 = *(uint128_t *)v11;
                v14 = *(uint128_t *)((void *)v11 + 16);
                v15 = *(uint128_t *)((void *)v11 + 32);
                v16 = *(uint128_t *)((void *)v11 + 48);
                v17 = v11->f0x0_32;
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = v11->f0x14_32;
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                local_178 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                v21 = (struct s_141f7dda0_33 *)sub_1453aaf60(1);
                local_128 = *(uint128_t *)v21;
                local_138 = *(uint128_t *)((void *)v21 + 16);
                v22 = v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 6), v_shuffle32x4(v22, v22, 1, 2, 4, 5));
                v24 = v_fadd32x4(v23, v_shuffle32x4(v22, v22, 0, 1, 6, 4));
                v25 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v22, v23), v24, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v26 = rsqrtps(v25);
                v27 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v13, 2, 0, 5, 4);
                v28 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v15, 0, 5, 2, 3);
                v29 = v21->f0x14_32;
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 4);
                v32 = *(uint128_t *)((void *)v21 + 48);
                v33 = v_fadd32x4(v27, v31);
                v34 = v_fsub32x4(v27, v31);
                v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v25, v_fmul32x4(v26, v26)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v36 = *(uint128_t *)v7;
                v37 = v_shuffle32x4(v33, v34, 4, 1, 2, 3);
                v38 = v_shuffle32x4(v33, v34, 0, 5, 2, 3);
                v39 = (uint32_t)v35;
                v40 = *(uint128_t *)((void *)v21 + 32);
                local_148 = v36;
                v41 = v21->f0x0_32;
                local_158 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                v42 = v21->f0x28_32;
                local_168 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                local_e8 = v_sub16x8(v32, v16);
                v43 = v_shuffle32x4(v_fsub32x4(v32, v16), local_e8, 0, 1, 2, 7);
                local_f8 = v16;
                v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v46 = v_shuffle32x4(v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v36, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43), v16), local_f8, 0, 1, 2, 7);
                v47 = local_178;
                v48 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45), v46));
                v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
                local_118 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v46), 0, 1, 2, 7);
                v50 = local_128;
                v51 = local_138;
                v52 = (uint32_t)v_fcmp_olt32x4(0, v24);
                v53 = v_select32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v_shuffle32x4(v34, v25, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v18, v47) & v_fcmp_olt32x4(v20, v47), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v33, v34, 1, 0, 6, 6), v25, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v18, v20), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v38, v38, 1, 2), v25, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 4), v25, 4, 1, 2, 3)))));
                local_178 = v53;
                v54 = v_shuffle32x4(v40, v_shuffle32x4(v50, v51, 0, 5, 2, 3), 4, 5, 2, 3);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 6), v_shuffle32x4(v54, v54, 1, 2, 4, 5));
                v56 = v_fadd32x4(v55, v_shuffle32x4(v54, v54, 0, 1, 6, 4));
                v57 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v54, v55), v56, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v58 = rsqrtps(v57);
                v59 = v_shuffle32x4(v_shuffle32x4(v51, v40, 4, 5, 2, 3), v50, 2, 0, 5, 4);
                v60 = v_shuffle32x4(v_shuffle32x4(v50, v51, 4, 5, 2, 3), v40, 0, 5, 2, 3);
                v61 = v_shuffle32x4(v60, v60, 1, 2, 4, 4);
                v62 = v_fadd32x4(v59, v61);
                v63 = v_fsub32x4(v59, v61);
                v64 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58));
                v65 = v_shuffle32x4(v62, v63, 4, 1, 2, 3);
                v66 = v_shuffle32x4(v62, v63, 0, 5, 2, 3);
                v67 = (uint32_t)v64;
                v68 = local_158;
                v69 = local_168;
                v70 = (uint32_t)v_fcmp_olt32x4(0, v56);
                v71 = v_select32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v64, v64, 3, 3, 7, 7), v_shuffle32x4(v63, v57, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v68, v69) & v_fcmp_olt32x4(v30, v69), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v62, v63, 1, 0, 6, 6), v57, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v68, v30), v_fmul32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v66, v66, 1, 2), v57, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v65, v65, 0, 2, 5, 4), v57, 4, 1, 2, 3)))));
                v72 = v_fmul32x4(v71, v53);
                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                v74 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)), 0), v71 ^ u128(0x8000000080000000, 0x8000000080000000), v71);
                v75 = local_148;
                v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = rsqrtps(v78);
                v80 = v_fmul32x4(v74, v53);
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v83 = rcpps(v82);
                v84 = v82 ^ u128(0x8000000080000000, 0x8000000080000000);
                v85 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v82), v82, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v86 = rsqrtps(v85);
                v87 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v85);
                v88 = v_fmul32x4(v87, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83));
                v89 = rcpps(v88);
                v90 = v87 ^ u128(0x8000000080000000, 0x8000000080000000);
                v91 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v88 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v92 = v_select32x4(v91, v_fmuladd32x4(v_fmuladd32x4(v88, v89, u128(0xbf800000bf800000, 0xbf800000bf800000)), v89, v_fneg32x4(v89)), v88);
                v93 = v_fmul32x4(v92, v92);
                v94 = v_fmul32x4(v93, v93);
                v95 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v94, v94), v92), v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v93, v92), v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v91 & ((v88 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v92)));
                v96 = rcpps(u128(0x3fddb3d73fddb3d7, 0x3fddb3d73fddb3d7));
                v97 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v96), u128(0x3fddb3d73fddb3d7, 0x3fddb3d73fddb3d7), u128(0x3f8000003f800000, 0x3f8000003f800000)), v96, v96), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v78)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v98 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v82, v84), v_select32x4(v_fcmp_olt32x4(v90, v87), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v82, v84), v_fadd32x4(v95, v_select32x4(v_fcmp_olt32x4(v87, v90), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v95)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v97), v97, 0, 4, 1, 5));
                v99 = v_fround_rne32x4(v_fmul32x4(v98, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v100 = v_fmuladd32x4(v99, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v98);
                v101 = v_fmul32x4(v100, v100);
                v102 = v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v103 = rcpps(v87);
                v104 = local_178;
                v105 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v99) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v102, v100), v_fmuladd32x4(v_fneg32x4(v100), v102, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103));
                v106 = (uint32_t)v105;
                v107 = v_fmuladd32x4(v74, v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v104));
                v108 = v_fmul32x4(v107, v107);
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                v111 = rsqrtps(v110);
                v112 = v_select32x4(v_fcmp_oeq32x4(v87, v90), v104, v_fmul32x4(v107, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111)));
                v113 = v_fadd32x4(v112, v112);
                v114 = v_shuffle32x4(v112, v112, 3, 3, 7, 7);
                v115 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
                v116 = v_shuffle32x4(v112, v112, 2, 0, 5, 7);
                v117 = v_shuffle32x4(v113, v113, 1, 2, 4, 7);
                v118 = v_fmuladd32x4(v116, v113, v_fmul32x4(v117, v114));
                v119 = v_shuffle32x4(v113, v113, 2, 0, 5, 7);
                v120 = v_fmuladd32x4(v_fneg32x4(v114), v119, v_fmul32x4(v115, v113));
                v121 = v_fmuladd32x4(v_fneg32x4(v119), v116, v_fneg32x4(v_fmuladd32x4(v115, v117, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)a1 = v_shuffle32x4(v120, v_shuffle32x4(v121, v118, 0, 5, 2, 3), 4, 5, 2, 3);
                v122 = a1 + 16;
                v123 = local_118;
                *(uint128_t *)v122 = v_shuffle32x4(v_shuffle32x4(v118, v_shuffle32x4(v120, v121, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)v122, 0, 1, 2, 7);
                *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(v121, v_shuffle32x4(v118, v120, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)v5, 0, 1, 2, 7);
                *(uint128_t *)(a1 + 48) = v123;
                goto L_b7;
            }
            v124 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        } else {
            v124 = 0;
        }
        v125 = sub_1453aaf60(v124);
        v126 = *(v256_u *)(v125 + 32);
        *(v256_u *)a1 = *(v256_u *)v125;
        *(v256_u *)v5 = v126;
    L_b7:;
    } else if (v6 == 1) {
        v127 = (struct s_140070620_0 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v127 != NULL) {
            ((void (*)(FD_ANYARGS))sub_140070290)(v127,   &v128);
            v129 = (uint32_t)v128;
            v130 = (uint128_t)as_u32(as_f32((uint32_t)v128) * 0.63661975f);
            v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
            v132 = (v131 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v133 = v_ftosi_rtz32x4(v_fadd32x4(v131, v132));
            v134 = v_sitof32x4(v133);
            v135 = v_fmuladd32x4(v134, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v134, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v129, v129, 0, 0, 0, 0)));
            v136 = v_fmul32x4(v135, v135);
            v137 = v_fmuladd32x4(v_fmul32x4(v136, v135), v_fmuladd32x4(v136, v_fmuladd32x4(v136, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v135);
            v138 = v_fmuladd32x4(v136, v_fmuladd32x4(v136, v_fmuladd32x4(v136, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v139 = v133 & u128(0x100000001, 0x100000001);
            v140 = v_select32x4(v_eq32x4(v139, 0), v137, v138);
            v141 = v_select32x4(v_sub32x4(0, v139), v137, v138);
            v142 = v_select32x4(v_eq32x4(v133 & u128(0x200000002, 0x200000002), 0), v140, v140 ^ u128(0x8000000080000000, 0x8000000080000000));
            v143 = v_select32x4(v_eq32x4(v_sub32x4(v133, v_eq32x4(v132, v132)) & u128(0x200000002, 0x200000002), 0), v141, v141 ^ u128(0x8000000080000000, 0x8000000080000000));
            v144 = *(uint128_t *)v5;
            *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(0, v143, 4, 1, 2, 3), v142, 0, 4, 1, 5);
            v145 = a1 + 16;
            *(uint128_t *)v145 = v_shuffle32x4(v_shuffle32x4(v142 ^ u128(0x8000000080000000, 0x8000000080000000), v143, 0, 4, -1, -1), *(uint128_u *)v145, 0, 1, 2, 7);
            *(uint128_t *)v5 = v_shuffle32x4(v144, 0x3f800000, -1, -1, 4, 3);
        }
    }
    v146 = *(uint32_u *)a3;
    if ((v4 & (v146 == 2)) == 1) {
        if (a4->f0x18_8 == 0) {
            v147 = *(v256_u *)v1;
            *(v256_u *)v5 = *(v256_u *)v3;
            *(v256_u *)a1 = v147;
        }
    } else if (((v146 == 0) & a4->f0x19_8) == 1) {
        v148 = a1 + 48;
        *(uint128_t *)local_d8 = *(uint128_t *)v148;
        if ((uint8_t)sub_1424c6e00(a2, 0x8133de19, a4, local_d8) != 0) {
            v149 = *(uint32_u *)&local_d8[8];
            v150 = *(uint128_t *)v148;
            local_108 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
            *(uint128_t *)v148 = v_shuffle32x4(v150, local_108, 0, 1, 6, 3);
        }
    }
    return;
}
