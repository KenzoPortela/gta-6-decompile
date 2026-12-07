#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b65e0.h"
#include "americas/src/sub_story/game/control/control_1407598b0.h"
#include "americas/src/sub_story/game/scene/scene_140874e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/task/ai_1451c8880.h"
#include "americas/src/sub_story/game/task/ai_1453b7700.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1453b65e0(struct s_1453b65e0_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v6, v38, v39, v75, v100, v110, v112, v113, v114, v115, v127, v137, v184, v185, v188,
        v190, v191, v197, v201, v203, v204;
    uint128_t v2, v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25,
        v26, v28, v29, v30, v33, v34, v42, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56,
        v57, v58, v59, v60, v63, v64, v65, v66, v67, v68, v69, v70, v72, v76, v77, v78, v79, v80, v81,
        v86, v87, v88, v89, v90, v91, v92, v107, v123, v124, v130, v131, v132, v133, v136, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v157,
        v158, v159, v160, v162, v163, v164, v169, v170, v171, v173, v174, v175;
    struct s_1453b65e0_34 *v4;
    uint8_t v5, v61, v186;
    void *v7, *v35, *v40, *v44, *v62, *v73, *v120, *v202;
    int32_t v23, v27, v31, v32, v36, v37, v93, v94, v95, v96, v97, v98, v99, v101, v102, v103, v104, v105,
        v106, v116, v117, v122, v129, v138, v161, v165, v166, v167, v168, v172, v176, v177, v178, v179,
        v180, v181, v182, v192, v193, v194, v195, v196;
    uint32_t v41, v71, v74, v82, v83, v84, v108, v109, v111, v118, v121, v125, v126, v128, v134, v135,
        v156, v183, v187, v189, v198, v199, v200;
    struct s_1453b65e0_35 *v55;
    bool v85, v119;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[32];
    uint8_t local_248[80];
    uint8_t local_1f8[16];
    uint8_t local_1e8[96];
    uint8_t local_188[160];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2808;
    if (*(uint64_u *)v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = (struct s_1453b65e0_34 *)a1->f0x80_64;
    v5 = v4->f0x716_8;
    *(uint64_u *)&local_1e8[48] = 0x8000000080000000;
    *(uint64_u *)&local_1e8[56] = 0x8000000080000000;
    v6 = v5 != 0 ? (uint64_t)768 : 192;
    v7 = (void *)v4 + v6;
    v8 = *(uint128_t *)(v7 + 32);
    v9 = *(uint128_t *)(v7 + 48);
    v10 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v11 = v_fmul32x4(v_fsub32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)&local_1e8[16] = v10;
    *(uint128_t *)&local_268[16] = v11;
    v12 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_188[80] = v8;
    *(uint128_t *)&local_1e8[32] = v9;
    v13 = v_fmul32x4(v8, u128(0xd51184e7d51184e7, 0xd51184e7d51184e7));
    v14 = v_fmuladd32x4(v_fneg32x4(v8), u128(0xd51184e7d51184e7, 0xd51184e7d51184e7), u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)&local_248[16] = v12;
    *(uint64_u *)&local_188[96] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_188[104] = 0x7fffffff7fffffff;
    v15 = v_fcmp_olt32x4(v11, v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v16 = v_fsub32x4(v10, v9);
    v17 = v_shuffle32x4(v_fmul32x4(v12, v_fadd32x4(v16, v_select32x4(v15, (v14 & u128(0x8000000080000000, 0x8000000080000000)) | v11, v14))), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v12, v_fadd32x4(v16, v_select32x4(v15, (v13 & u128(0x8000000080000000, 0x8000000080000000)) | v11, v13))), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v21) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v23 = 0;
    } else {
        v24 = (v21 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        xmm14 = v_fmuladd32x4(v24, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397));
        v25 = a1->f0x6c_32;
        v26 = (uint128_t)as_u32((float)(int64_t)(uint64_t)a1->f0x68_32);
        v23 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_select32x4(v_fcmp_oeq32x4(v21, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, xmm14, u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v21, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fneg32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0)))), 0.0f));
    }
    *(uint128_t *)&local_188[64] = v16;
    *(ptr_u *)&local_188[136] = v4;
    if ((v_fcmp_uge32x4(0, v22) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v27 = 0;
    } else {
        v28 = (v22 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v29 = a1->f0x6c_32;
        v30 = (uint128_t)as_u32((float)(int64_t)(uint64_t)a1->f0x68_32);
        v27 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_select32x4(v_fcmp_oeq32x4(v22, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v22, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fneg32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0)))), 0.0f));
    }
    v31 = a1->f0x48_32;
    v32 = a1->f0x50_32;
    v33 = (uint32_t)v2;
    v34 = (uint32_t)v3;
    *(uint64_u *)&local_248[72] = v1;
    v35 = (void *)a1->f0x38_64;
    v36 = v31 - 1;
    v37 = v27 >= v32 ? v32 : v27;
    v38 = (uint32_t)(~(v36 >> 31) & v36);
    v39 = 0;
    v40 = v35 + 112;
    v41 = v36;
    v42 = 0;
    v43 = 0;
    do {
        if (v38 == v39) {
            v44 = v40;
            v43 = v43 | (~v42 & pshufb((uint128_t)(uint32_t)v36, u128(0x8080808003020100, 0x8080808003020100)));
            break;
        }
        v45 = *(uint128_t *)(v40 - 16);
        v46 = *(uint128_t *)(v40 - 32);
        v47 = *(uint128_t *)(v40 - 48);
        v44 = v40 + 64;
        v48 = (uint64_t)insert128((uint128_t)(uint32_t)v39, v41, 32, 32);
        v49 = v_fcmp_ole32x4(0, v_fmuladd32x4(v47, v_select32x4(v_fcmp_olt32x4(v47, 0), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 0, 0, 0, 0)), v_fmuladd32x4(v46, v_select32x4(v_fcmp_olt32x4(v46, 0), v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_shuffle32x4(v3, v3, 1, 1, 5, 5)), v_fmuladd32x4(v45, v_select32x4(v_fcmp_olt32x4(v45, 0), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_shuffle32x4(v3, v3, 2, 2, 6, 6)), *(uint128_u *)v40))));
        v50 = v42 | v49;
        v43 = (~v42 & v49 & v_shuffle64x2(v48, v48, 0, 0)) | v43;
        v39 = v39 + 1;
        v40 = v44;
        v41 = v41 - 1;
        v42 = v50;
    } while ((~v42 & v_eq32x4(xmm14, xmm14)) != 0);
    if (v23 > v32) {
        return;
    }
    v51 = *(uint128_t *)&local_248[16];
    v52 = *(uint128_t *)&local_188[64];
    v53 = *(uint128_t *)&local_1e8[16];
    v54 = *(uint128_t *)&local_1e8[32];
    v55 = *(ptr_u *)&local_188[136];
    v56 = v_shuffle32x4(v_fmul32x4(v51, v52), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(0, v58) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v59 = v_fmuladd32x4(v58 & *(uint128_u *)&local_188[96], v_fmul32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), *(uint128_u *)&local_188[80]), v53);
    } else {
        v59 = v53;
    }
    *(uint32_u *)&local_188[36] = a4;
    if ((v_fcmp_oeq32x4(v58, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v60 = 0;
        v61 = 1;
    } else {
        v62 = (void *)v55 + v6;
        v63 = v_shuffle32x4(v_fmul32x4(v52, *(uint128_u *)(v62 + 16)), 0, 0, 1, 2, 7);
        v64 = v_shuffle32x4(v_fmul32x4(v52, *(uint128_u *)v62), 0, 0, 1, 2, 7);
        v65 = rcpps(v58);
        v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v68 = *(uint128_t *)&local_188[96];
        v60 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65);
        v69 = v55->f0x6f0_32;
        v70 = v55->f0x6f4_32;
        v61 = ((v_fcmp_uge32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v60, v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) & v68) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | ((v_fcmp_uge32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v60, v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))) & v68) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    *(uint32_u *)&local_188[80] = v31;
    if (v31 < 1) {
        v71 = v31;
    } else {
        v72 = (uint32_t)v59;
        v73 = v35 + 48;
        v74 = 0xffffffff;
        v75 = (uint32_t)v31;
        v76 = 0;
        v77 = 0;
        for (;;) {
            v78 = (uint64_t)insert128((uint128_t)v74, (uint32_t)v75, 32, 32);
            v79 = ~v76 & v_fcmp_ole32x4(0, v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), *(uint128_u *)(v73 - 48), v_fmuladd32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), *(uint128_u *)(v73 - 32), v_fmuladd32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), *(uint128_t *)(v73 - 16), *(uint128_u *)v73))));
            v80 = v79 | v76;
            v81 = (v79 & v_shuffle64x2(v78, v78, 0, 0)) | v77;
            v76 = v_shuffle32x4(v_shuffle32x4(v79, v79, 1, 1, 5, 5) | v80, v_shuffle32x4(v79, v79, 2, 2, 7, 7) | v80, 0, 0, 6, 6);
            v77 = v_shuffle32x4(v81, v81, 0, 0, 6, 6) | v_shuffle32x4(v81, v81, 1, 1, 7, 7);
            if ((~v76 & v_eq32x4(v60, v60)) == 0) break;
            if (v75 == 1) {
                *(uint32_u *)&local_188[80] = v31;
                v71 = v31;
                goto L_b18;
            }
            v73 = v73 + 64;
            v74 = v74 + 1;
            v75 = v75 - 1;
        }
        *(uint32_u *)&local_188[80] = v77;
        v71 = (uint32_t)(v77 >> 64);
    }
L_b18:
    v82 = a1->f0x6c_32;
    v83 = a1->f0x30_16;
    v84 = a1->f0x68_32;
    *(uint32_u *)&local_188[156] = v43;
    *(uint32_u *)&local_1e8[80] = (uint32_t)(v43 >> 32);
    local_368 = v51;
    local_378 = 0;
    sub_1407598b0(v84, v82, &local_328, &local_378, &local_368, v83 - 1);
    v85 = v61 != 0;
    if (!v85) {
        v86 = v_fsub32x4(v59, v54);
        v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = rsqrtps(v89);
        v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86);
    }
    v91 = local_328;
    v92 = v_shuffle32x4(v91 ^ *(uint128_u *)&local_1e8[48], v91, 0, 1, 2, 7);
    local_348 = v51;
    local_358 = 0;
    local_338 = v92;
    sub_1453b7700(local_1f8, &local_358, &local_348, &local_338, local_188);
    v93 = *(uint32_u *)&local_1e8[80];
    v94 = *(uint32_u *)&local_188[156];
    v95 = v31 / 2;
    v96 = v85 ? (uint32_t)v95 : v71;
    *(uint32_u *)&local_188[80] = v85 ? (uint32_t)v95 : *(uint32_u *)&local_188[80];
    v97 = v93 / 2;
    v98 = v94 / 2;
    *(uint32_u *)&local_188[40] = v97;
    v99 = v97 - v98;
    *(uint32_u *)&local_188[120] = v98;
    if (v99 < 0) {
        return;
    }
    v100 = (uint32_t)(v43 >> 64);
    v101 = (uint32_t)(v43 >> 96);
    v102 = (int32_t)(uint32_t)(v43 >> 64) / 2;
    v103 = (int32_t)(uint32_t)(v43 >> 96) / 2;
    *(uint32_u *)&local_188[44] = v103;
    v104 = v103 - v102;
    *(uint32_u *)&local_188[116] = v102;
    if (v104 < 0) {
        return;
    }
    v105 = v23 / 2;
    v106 = v37 / 2 - v105;
    *(uint32_u *)&local_188[124] = v105;
    if (v106 < 0) {
        return;
    }
    v107 = v_fmuladd32x4(v51, *(uint128_u *)local_188, v54);
    v108 = v99 + 1;
    v109 = (v104 + 1) * v108;
    v110 = ((uint64_t)(uint32_t)(v37 + 1) << 4) + a1->f0x28_64;
    *(uint32_u *)&local_188[28] = v108;
    v111 = (v106 + 1) * v109;
    *(uint64_u *)&local_248[56] = v110;
    v112 = ((uint64_t)v111 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v113 = (uint64_t)&local_378 - v112;
    *(uint32_u *)&local_188[128] = (uint32_t)(v43 >> 96);
    *(uint64_u *)&local_188[56] = v6;
    *(uint32_u *)&local_188[132] = v96;
    *(uint64_u *)&local_188[144] = v113;
    if (v111 != 1) {
        if (v111 != 2) {
            if (v111 != 4) {
                v114 = *(uint64_u *)&local_188[144];
                memset(v114, 0, v111);
                v101 = *(uint32_u *)&local_188[128];
            } else {
                v114 = *(uint64_u *)&local_188[144];
                *(uint32_u *)v114 = 0;
            }
        } else {
            v114 = *(uint64_u *)&local_188[144];
            *(uint16_u *)v114 = 0;
        }
    } else {
        *(uint8_t *)v113 = 0;
        v114 = v113;
    }
    v115 = *(uint64_u *)&local_188[136];
    v116 = *(uint32_u *)&local_1e8[80];
    *(uint32_u *)&local_188[96] = v23;
    *(uint32_u *)&local_188[64] = v37;
    if ((int32_t)(uint32_t)(v43 >> 64) > v101) {
        v117 = v37;
    } else {
        v118 = v109 * *(uint32_u *)&local_188[124];
        *(uint32_u *)&local_188[152] = v23;
        *(uint64_u *)&local_188[48] = (uint32_t)v37;
        *(uint32_u *)&local_188[32] = v118 + *(uint32_u *)&local_188[120];
        v119 = v94 > v116;
        if (v119) {
            v120 = (void *)a1->f0x18_64;
            v121 = v101 + 1;
            do {
                v122 = *(uint32_u *)&local_188[132];
                if ((uint32_t)v122 != (uint32_t)v100) {
                    v123 = *(uint128_t *)(v120 + ((uint64_t)((v122 > (int32_t)v100) + (uint32_t)v100) << 4));
                    v124 = v_shuffle32x4(v123 ^ *(uint128_u *)&local_1e8[48], v123, 0, 1, 2, 7);
                    local_278 = *(uint128_t *)(*(uint64_u *)&local_188[136] + *(uint64_u *)&local_188[56] + 16);
                    local_288 = v107;
                    *(uint128_t *)local_268 = v124;
                    *(ptr_u *)(v113 - 16) = local_188;
                    sub_1453b7700(local_1f8, &local_288, &local_278, local_268, __unset(stack_28));
                }
                v125 = (uint32_t)v100 + 1;
                v100 = v125;
            } while (v121 != v125);
            v126 = *(uint32_u *)&local_188[152];
            v117 = *(uint64_u *)&local_188[48];
            v114 = *(uint64_u *)&local_188[144];
            *(uint32_u *)&local_188[96] = v126;
            *(uint32_u *)&local_188[64] = v117;
            v23 = v126;
        } else {
            *(uint32_u *)&local_188[64] = v37;
            *(uint32_u *)&local_188[96] = v23;
            *(uint128_t *)&local_248[32] = v107;
            *(uint64_u *)&local_248[64] = v109;
            *(uint128_t *)&local_1e8[32] = v_fsub32x4(v54, v53);
            v127 = (uint32_t)v94;
            v128 = v119 ? v94 : v116;
            do {
                *(uint128_t *)&local_1e8[80] = v107;
                *(uint64_u *)&local_1e8[72] = v100;
                v129 = *(uint32_u *)&local_188[132];
                if ((uint32_t)v100 != (uint32_t)v129) {
                    v130 = *(uint128_t *)(a1->f0x18_64 + ((uint64_t)(((int32_t)v100 < v129) + (uint32_t)v100) << 4));
                    v131 = *(uint128_t *)(v115 + *(uint64_u *)&local_188[56] + 16);
                    v132 = v_shuffle32x4(v130 ^ *(uint128_u *)&local_1e8[48], v130, 0, 1, 2, 7);
                    local_2e8 = v131;
                    v133 = *(uint128_t *)&local_248[32];
                    local_2f8 = v133;
                    local_2d8 = v132;
                    *(ptr_u *)(v113 - 16) = local_188;
                    sub_1453b7700(local_1f8, &local_2f8, &local_2e8, &local_2d8, __unset(stack_28));
                    v100 = *(uint64_u *)&local_1e8[72];
                    v127 = *(uint32_u *)&local_188[156];
                    *(uint128_t *)&local_1e8[80] = v_fmuladd32x4(v131, *(uint128_u *)local_188, v133);
                }
                v134 = (*(uint32_u *)&local_188[116] - (int32_t)v100 / 2) * *(uint32_u *)&local_188[28];
                *(uint32_u *)&local_1e8[16] = (uint32_t)(v100 << 1) & 2;
                v135 = v134 + *(uint32_u *)&local_188[32];
                for (;;) {
                    v136 = *(uint128_t *)&local_1e8[80];
                    v137 = *(uint64_u *)&local_188[56];
                    v138 = *(uint32_u *)&local_188[80];
                    if ((uint32_t)v127 != (uint32_t)v138) {
                        v139 = *(uint128_t *)(v115 + v137);
                        v140 = *(uint128_t *)(a1->f0x8_64 + ((uint64_t)(((int32_t)v127 < v138) + (uint32_t)v127) << 4));
                        v141 = v_shuffle32x4(v140 ^ *(uint128_u *)&local_1e8[48], v140, 0, 1, 2, 7);
                        local_2b8 = v139;
                        local_2c8 = v136;
                        local_2a8 = v141;
                        *(ptr_u *)(v113 - 16) = local_188;
                        sub_1453b7700(local_1f8, &local_2c8, &local_2b8, &local_2a8, __unset(stack_28));
                        v136 = v_fmuladd32x4(v139, *(uint128_u *)local_188, v136);
                        v114 = *(uint64_u *)&local_188[144];
                        v128 = v128;
                    }
                    v142 = v_fsub32x4(v136, *(uint128_u *)(v115 + v137 + 48));
                    v143 = *(uint128_t *)&local_248[16];
                    v144 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
                    v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                    v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                    v147 = rsqrtps(v146);
                    v148 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147), v142);
                    v149 = v_fmul32x4(v148, *(uint128_u *)*(uint64_u *)&local_248[56]);
                    *(uint128_t *)local_1e8 = 0;
                    v150 = v_shuffle32x4(v_fmul32x4(v143, v148), 0, 0, 1, 2, 7);
                    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                    v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                    v153 = rcpps(v152);
                    v154 = v_fmul32x4(v149, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v153, v152, u128(0xbf800000bf800000, 0xbf800000bf800000))), v153, v153));
                    v155 = *(uint128_t *)local_1e8;
                    local_318 = v154;
                    *(uint128_t *)local_248 = v155;
                    local_308 = *(uint128_t *)&local_1e8[32];
                    local_298 = *(uint128_t *)&local_268[16];
                    *(ptr_u *)(v113 - 24) = local_248;
                    *(uint64_u *)(v113 - 16) = 0;
                    *(uint64_u *)(v113 - 32) = 0;
                    v156 = (uint32_t)sub_1451c8880(&local_308, &local_318, &local_298, local_1e8, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                    if (v156 != 0) {
                        v157 = v_fmul32x4(v154, v143);
                        v158 = v_shuffle32x4(v_fmul32x4(v157, *(uint128_u *)local_1e8), 0, 0, 1, 2, 7);
                        v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                        v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(0, v160) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v161 = 0;
                        } else {
                            v162 = (v160 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
                            v163 = a1->f0x6c_32;
                            v164 = (uint128_t)as_u32((float)(int64_t)(uint64_t)a1->f0x68_32);
                            v161 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_select32x4(v_fcmp_oeq32x4(0, v160), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v162, v_fmuladd32x4(v162, v_fmuladd32x4(v162, v_fmuladd32x4(v162, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v162), v_sitof32x4(v_add32x4(v_lshr32x4(v160, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_fneg32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0)))), 0.0f));
                        }
                        v165 = a1->f0x50_32;
                        v166 = v161 < v165 ? v161 : v165;
                        if (v156 == 1) {
                            v167 = 0;
                            v168 = v166;
                        } else {
                            v169 = v_shuffle32x4(v_fmul32x4(v157, *(uint128_u *)local_248), 0, 0, 1, 2, 7);
                            v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                            v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(0, v171) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v172 = 0;
                            } else {
                                v173 = (v171 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
                                v174 = a1->f0x6c_32;
                                v175 = (uint128_t)as_u32((float)(int64_t)(uint64_t)a1->f0x68_32);
                                v172 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_select32x4(v_fcmp_oeq32x4(0, v171), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v173, v_fmuladd32x4(v173, v_fmuladd32x4(v173, v_fmuladd32x4(v173, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v173), v_sitof32x4(v_add32x4(v_lshr32x4(v171, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_fneg32x4(v_shuffle32x4(v175, v175, 0, 0, 0, 0)))), 0.0f));
                            }
                            v176 = v172 >= v166 ? v172 : v161;
                            v167 = v166;
                            v168 = v176 >= v165 ? v165 : v176;
                        }
                        v177 = *(uint32_u *)&local_188[152];
                        v178 = *(uint64_u *)&local_188[48];
                        v179 = v167 < v177 ? v177 : (v167 < v178 ? v167 : v178);
                        v180 = *(uint32_u *)&local_188[64];
                        v181 = *(uint32_u *)&local_188[96];
                        v182 = v168 < v177 ? v177 : (v168 < v178 ? v168 : v178);
                        *(uint32_u *)&local_188[64] = v180 >= v179 ? v179 : v180;
                        *(uint32_u *)&local_188[96] = v181 <= v182 ? v182 : v181;
                        if (v179 <= v182) {
                            v183 = v135 - (int32_t)v127 / 2;
                            v184 = v179 / 2 * v109 - v183;
                            v185 = v182 / 2 * v109 - v183 + v114;
                            v186 = (uint8_t)(((uint32_t)v127 & 1) | *(uint32_u *)&local_1e8[16]) & 0x1f;
                            v187 = (uint32_t)v179 & 1;
                            v188 = v114 + v184;
                            *(uint8_t *)v188 = *(uint8_t *)v188 | (uint8_t)(v187 != 0 ? shl32(16, v186) : v187);
                            v189 = shl32(17, v186);
                            v190 = (-v187 & v109) + v114 + v184;
                            while (v190 < v185) {
                                *(uint8_t *)v190 = *(uint8_t *)v190 | (uint8_t)v189;
                                v190 = v190 + *(uint64_u *)&local_248[64];
                            }
                            *(uint8_t *)v185 = *(uint8_t *)v185 | (uint8_t)(((uint8_t)v182 & 1) == 0 ? shl32(1, v186) : (v179 == v182 ? 0 : v189));
                        }
                        v115 = *(uint64_u *)&local_188[136];
                    }
                    if ((uint32_t)v127 != v128) {
                        v127 = (uint32_t)(v127 + 1);
                    } else {
                        break;
                    }
                }
                v191 = *(uint64_u *)&local_1e8[72];
                v107 = *(uint128_t *)&local_248[32];
                v100 = (uint32_t)(v191 + 1);
                v127 = *(uint32_u *)&local_188[156];
            } while ((uint32_t)v191 != *(uint32_u *)&local_188[128]);
            v23 = *(uint32_u *)&local_188[152];
            v117 = *(uint64_u *)&local_188[48];
        }
    }
    v192 = *(uint32_u *)&local_188[64];
    v193 = *(uint32_u *)&local_188[96];
    v194 = v192 > v23 ? v192 : v23;
    v195 = v193 < v117 ? v193 : v117;
    if (v195 >= v194) {
        v196 = v194 / 2;
        v197 = v114 + (int32_t)(v109 * (v196 - *(uint32_u *)&local_188[124]));
        v198 = *(uint32_u *)&local_188[44];
        v199 = *(uint32_u *)&local_188[116];
        v200 = *(uint32_u *)&local_188[36];
        *(uint32_u *)(v113 - 24) = v195 / 2;
        *(uint32_u *)(v113 - 32) = v196;
        v201 = a5;
        v202 = *(ptr_u *)&local_248[72];
        *(uint32_u *)(v113 - 40) = v198;
        *(uint32_u *)(v113 - 48) = v199;
        v203 = *(uint32_u *)&local_188[120];
        v204 = *(uint32_u *)&local_188[40];
        *(uint32_u *)(v113 - 16) = v200;
        ((fn_t)*(uint64_u *)v202)(v201, v197, v203, v204);
    }
    return;
}
