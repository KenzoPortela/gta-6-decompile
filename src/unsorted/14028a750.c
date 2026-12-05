#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14028a750.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14006a130.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/141b262a0.h"
#include "unsorted/141fdec50.h"
#include "unsorted/142e15340.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144faf080.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14515d3b0.h"
#include "unsorted/1451a56d0.h"

int8_t sub_14028a750(struct s_14028a750_0 *a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1, v124, v130, v175, v176, v192, v197;
    struct s_14028a750_32 *v2;
    bool v3;
    uint8_t v4, v125, v129;
    struct s_14028a750_33 *v5;
    struct s_14028a750_34 *v6;
    struct s_14028a750_35 *v7;
    int32_t v8;
    void *v9, *v11, *v13;
    uint128_t v10, v12, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82, v85, v86, v87, v88, v91, v93, v94, v95,
        v96, v97, v99, v100, v101, v102, v103, v106, v111, v113, v114, v118, v120, v121, v123, v126, v127,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v193, v194, v195, v196, v198,
        v199, v200, v201, v202, v203, v204, v205, v206;
    float v19, v20, v68, v80, v83, v84, v89, v90, v92, v98, v104, v105, v107, v108, v109, v110, v112,
        v115, v116, v117, v119, v122, v128;
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint128_t local_228;
    uint8_t local_218[32];
    uint8_t local_1f8[112];
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if ((uint8_t)(a1->f0xfa_8 - 5) > 1) {
        return 0;
    }
    if ((a1->f0x36_8 & 2) != 0 || (a1->f0x31_8 & 0x40) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14028a750_32 *)sub_144fe39f0(v1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        if (v2->f0x594_32 != 511) {
            return 0;
        }
        v5 = (struct s_14028a750_33 *)sub_1451a56d0(v2->f0x78_64);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = (v5->f0xd0_32 & 0x7ff) == 532;
        }
    }
    v6 = (struct s_14028a750_34 *)sub_144e24670(v1);
    if (v6 != NULL) {
        v7 = (struct s_14028a750_35 *)v6->f0x700_64;
        if (v7 != NULL && (int32_t)v7->f0x15f0_32 >= 1) {
            v8 = v7->f0x15f4_32;
            if (v8 < 0) {
                return 0;
            }
            v9 = (void *)v7 + (int64_t)v8 * 160 + 16;
            goto L_b16;
        }
    }
    if (v3 || (v2->f0x5c8_8 & 2) == 0) {
        return 0;
    }
    v9 = (void *)v2 + 1456;
    v7 = NULL;
L_b16:
    v10 = *(uint128_t *)v9;
    *(uint128_t *)local_218 = v10;
    v11 = (void *)a1 + 112;
    local_118 = *(uint128_t *)v11;
    sub_144dc3790(&local_118, local_1f8);
    class_1461f7650__vf138((struct class_1461f7650 *)a1, &local_d8, 0);
    v12 = v_fsub32x4(v10, local_d8);
    v13 = (void *)a1 + 80;
    v14 = *(uint128_t *)v13;
    v15 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17));
    v20 = f32_max_x86(3.0f, v19 * (as_f32((uint32_t)a2) * 0.5f));
    if (v7 == NULL) {
        v21 = *(uint128_t *)local_1f8;
        local_228 = a3;
        *(uint128_t *)&local_1f8[32] = a2;
        *(uint128_t *)local_248 = v12;
        if (v19 > v20) {
            v22 = (uint128_t)as_u32(v20 / v19);
            v10 = v_fmuladd32x4(v12, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v21);
            *(uint128_t *)local_218 = v10;
        }
    } else {
        local_e8 = *(uint128_t *)local_1f8;
        if ((uint8_t)sub_141b27190(v7, &local_e8, insert128(0x40400000, as_u32(v20), 0, 32), local_218) == 0) {
            return 0;
        }
        v21 = *(uint128_t *)local_1f8;
        v10 = *(uint128_t *)local_218;
        *(uint128_t *)local_248 = v12;
        *(uint128_t *)&local_1f8[32] = a2;
        local_228 = a3;
    }
    v23 = v_fsub32x4(v10, v21);
    v24 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    *(uint64_u *)&local_1f8[96] = 0x8000000080000000;
    *(uint64_u *)&local_1f8[104] = 0x8000000080000000;
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    *(uint128_t *)&local_218[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v14);
    v28 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    *(uint128_t *)&local_1f8[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v23);
    *(uint128_t *)local_238 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30);
    v32 = *(uint128_t *)((void *)a1 + 96);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
    v38 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v39 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v40 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v38, v_shuffle32x4(v14, v14, 1, 2, 4, 7)));
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = (uint32_t)v37;
    v46 = v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44));
    v47 = v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v39));
    v48 = v_shuffle32x4(v46, v46, 2, 2, 6, 6);
    v49 = rcpps(v48);
    v50 = v_fmuladd32x4(v_fmuladd32x4(v48, v49, u128(0xbf800000bf800000, 0xbf800000bf800000)), v49, v_fneg32x4(v49));
    v51 = (uint32_t)v47;
    v52 = v_fmuladd32x4(v_fneg32x4(v46), v46, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v53 = rsqrtps(v52);
    v54 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint64_u *)&local_1f8[64] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_1f8[72] = 0x7fffffff7fffffff;
    v55 = v_fcmp_ugt32x4(v_fadd32x4(v54, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v54, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v56 = v_select32x4(v55, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52), v37, 1, 3), v_shuffle64x2(v37, v46, 1, 2), 2, 0, 6, 4), v_fmul32x4(v50, v_shuffle32x4(v45, v45, 0, 0, 0, 0)));
    v57 = v_select32x4(v55, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v47, v46, 1, 3), v46, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v50));
    v58 = rcpps(v56);
    v59 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58), v57);
    v60 = rcpps(v59);
    v61 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v62 = v_select32x4(v61, v_fmuladd32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60)), v59);
    v63 = v_fmul32x4(v62, v62);
    v64 = v_fmul32x4(v63, v63);
    v65 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
    v66 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v63, v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v61 & ((v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v62)));
    v67 = v_select32x4(v_fcmp_oeq32x4(v56, v65), v_select32x4(v_fcmp_olt32x4(0, v57), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v56, v65), v_fadd32x4(v66, v_select32x4(v_fcmp_olt32x4(v57, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v66));
    v68 = as_f32((uint32_t)v_select32x4(insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) <= 0.0f), 0, 32), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v69 = fmodf(v68 - as_f32((uint32_t)v67), 6.2831855f);
    sub_144faf080(a1, &local_f8, 0);
    v70 = local_f8;
    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = rsqrtps(v73);
    v75 = v_fmul32x4(v74, v74);
    v76 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v75, v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74);
    v77 = v_fmul32x4(v76, v70);
    *(uint32_u *)local_188 = v77;
    if ((uint16_t)_fdtest(local_188, v76, v74, v75)   == 2) {
        v77 = 0;
    } else {
        *(uint32_u *)local_188 = (uint32_t)(v77 >> 32);
        if ((uint16_t)_fdtest(local_188)   == 2) {
            v77 = 0;
        } else {
            *(uint32_u *)local_188 = (uint32_t)(v77 >> 64);
            if ((uint16_t)_fdtest(local_188)   == 2) {
                v77 = 0;
            }
        }
    }
    v78 = *(uint128_t *)local_238;
    v79 = *(uint128_t *)&local_218[16];
    v80 = as_f32((uint32_t)v69) - v68;
    *(uint128_t *)local_238 = v67;
    v81 = v_select32x4(v55, v67, v_shuffle32x4(v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v48), 0, 0, 1, 6, 3));
    v82 = v_select32x4(v78, *(uint128_u *)&local_1f8[16], v79);
    v83 = as_f32((uint32_t)as_u128(atanf(v_shuffle64x2(v77, v77, 1, 2))));
    v84 = v83 + v83;
    if (v19 != 0.0f) {
        v85 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_248, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = insert128(v87, as_u32(as_f32((uint32_t)v87) / v19), 0, 32);
    } else {
        v88 = 0;
    }
    v89 = f32_fma(as_f32((uint32_t)as_u128(atanf(v88))), 2.0f, -v84);
    *(float_u *)&local_1f8[16] = v84;
    v90 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v89), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v91 = fmodf(v90 + v89, 6.2831855f);
    v92 = as_f32((uint32_t)v91) - v90;
    v93 = *(uint128_t *)local_218;
    v94 = *(uint128_t *)v13;
    v95 = v_shuffle32x4(v81, v81, 1, 1, 3, 3);
    local_138 = *(uint128_t *)v11;
    local_128 = v94;
    local_148 = v93;
    v96 = sub_141fdec50(&local_128, &local_138, &local_148);
    v97 = v96 ^ u128(0x8000000080000000, 0x8000000080000000);
    v98 = f32_max_x86(as_f32((uint32_t)v97), as_f32((uint32_t)v96));
    *(float_u *)local_248 = v98;
    v99 = sub_142e1ab10(insert128(v97, as_u32(v98), 0, 32));
    v100 = *(uint128_t *)&local_218[16];
    v101 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7)), v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7), v_shuffle32x4(v100, v100, 1, 2, 4, 7)));
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v99, 0) ^ (uint32_t)v_fcmp_uge32x4(v_shuffle64x2(v101, v101, 1, 2), 0)) & 1) != 0) {
        v102 = v99 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v102 = v99;
    }
    v103 = v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v80 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v69, as_u32(v80), 0, 32));
    *(uint128_t *)&local_218[16] = v_select32x4(insert128(v91, (uint32_t)-(int32_t)(v92 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v91, as_u32(v92), 0, 32));
    v104 = as_f32((uint32_t)v95) * 57.295776f;
    v105 = -as_f32((uint32_t)v95);
    if (as_f32((uint32_t)v_select32x4(insert128(v95, (uint32_t)-(int32_t)(v104 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(v105, 57.295776f, -0.0f)), 0, 32), insert128(v95, as_u32(v104), 0, 32))) >= 45.0f) {
        v106 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v81, v102, 4, 1, 2, 3), 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v81, v99, 4, 1, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v102 = ~insert128(v106, (uint32_t)-(int32_t)(as_f32((uint32_t)v106) != as_f32((uint32_t)v_shuffle32x4(v106, v106, 1, 1, 3, 3))), 0, 32) & v102;
    }
    v107 = f32_fma(as_f32((uint32_t)v102), 0.017453292f, v105);
    v108 = as_f32(as_u32(v107) ^ 0x80000000);
    v109 = f32_min_x86(f32_max_x86(v108, v107), 0.17453292f) * as_f32((uint32_t)v_select32x4(insert128(v102, (uint32_t)-(int32_t)(v107 < v108), 0, 32), 0xbf800000, ~insert128(v102, (uint32_t)-(int32_t)(v107 == v108), 0, 32) & 0x3f800000));
    v110 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v109), 0x40490fdb, 0xc0490fdb));
    v111 = fmodf(v110 + v109, 6.2831855f);
    v112 = as_f32((uint32_t)v111) - v110;
    *(uint128_t *)&local_1f8[80] = v82;
    v113 = v_select32x4(insert128(v111, (uint32_t)-(int32_t)(v112 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v111, as_u32(v112), 0, 32));
    v114 = atan2f(v82 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v82, v82, 1, 1, 3, 3));
    v115 = as_f32((uint32_t)v_shuffle64x2(v81, v81, 1, 2));
    v116 = as_f32((uint32_t)v114) - v115;
    v117 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v116), 0x40490fdb, 0xc0490fdb));
    v118 = fmodf(v117 + v116, 6.2831855f);
    v119 = as_f32((uint32_t)v118) - v117;
    v120 = v_select32x4(insert128(v118, (uint32_t)-(int32_t)(v119 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v118, as_u32(v119), 0, 32));
    v121 = v120 ^ u128(0x8000000080000000, 0x8000000080000000);
    v122 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v121), as_f32((uint32_t)v120)), as_f32((uint32_t)-(int32_t)(0.0f <= *(float_u *)local_248) & 0x3eb2b8c2)) * as_f32((uint32_t)v_select32x4(insert128(v120, (uint32_t)-(int32_t)(as_f32((uint32_t)v120) < as_f32((uint32_t)v121)), 0, 32), 0xbf800000, ~insert128(v120, (uint32_t)-(int32_t)(as_f32((uint32_t)v120) == as_f32((uint32_t)v121)), 0, 32) & 0x3f800000));
    if ((*(uint8_t *)(sub_144da0df0(a1->f0x9c_32) + 40) & 0x10) != 0) {
        v123 = local_228;
        v124 = *(uint128_t *)local_238;
        v125 = *(uint8_t *)(a1->f0x38_64 + 342);
        v126 = (uint32_t)v123;
        v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
        *(uint128_t *)&local_1f8[48] = v127;
        if (v125 != 1) {
            v123 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v127, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a)), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v128 = as_f32(v124);
            v129 = 1;
        } else {
            v128 = as_f32(v124);
            v129 = 0;
        }
    } else {
        v123 = local_228;
        v130 = *(uint128_t *)local_238;
        v131 = (uint32_t)v123;
        *(uint128_t *)&local_1f8[48] = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
        v128 = as_f32(v130);
        v129 = 0;
    }
    v132 = insert128(v113, as_u32(f32_fma(as_f32((uint32_t)v123), as_f32((uint32_t)v113), as_f32((uint32_t)v95))), 0, 32);
    v133 = insert128(v121, as_u32(f32_fma(as_f32((uint32_t)v123), v122, v115)), 0, 32);
    local_228 = v123;
    v134 = *(uint128_t *)&local_1f8[96];
    *(uint128_t *)local_238 = v133;
    v135 = v_shuffle32x4(v_shuffle32x4(insert128(v103, as_u32(f32_fma(as_f32((uint32_t)v123), as_f32((uint32_t)v103), v128)), 0, 32), v132, 0, 4, -1, -1), v133, 0, 1, 4, -1);
    v136 = v_fmul32x4(v135, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v137 = v_ftosi_rtz32x4(v_fadd32x4(v136, (v136 & v134) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v138 = v_sitof32x4(v137);
    v139 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v138, v_fmuladd32x4(v138, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v135));
    v140 = v_fmul32x4(v139, v139);
    v141 = v_fmuladd32x4(v_fmul32x4(v140, v139), v_fmuladd32x4(v140, v_fmuladd32x4(v140, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v139);
    v142 = v_fmuladd32x4(v140, v_fmuladd32x4(v140, v_fmuladd32x4(v140, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)local_248 = 0x100000001;
    *(uint64_u *)&local_248[8] = 0x100000001;
    v143 = v137 & u128(0x100000001, 0x100000001);
    v144 = v_select32x4(v_eq32x4(v143, 0), v141, v142);
    v145 = v_select32x4(v_sub32x4(0, v143), v141, v142);
    v146 = v_select32x4(v_eq32x4(v137 & u128(0x200000002, 0x200000002), 0), v144, v144 ^ v134);
    v147 = v_select32x4(v_eq32x4(v_sub32x4(v137, v_eq32x4(v140, v140)) & u128(0x200000002, 0x200000002), 0), v145, v145 ^ v134);
    v148 = v146 ^ v134;
    v149 = v_shuffle32x4(v147, v146, 2, 6, 3, 7);
    v150 = (uint32_t)v147;
    v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
    v152 = v_shuffle32x4(v_shuffle32x4(v148, v147, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v153 = (uint32_t)v146;
    v154 = v_shuffle32x4(v153, v153, 0, 0, 0, 0);
    v155 = v_fmul32x4(v149, v_shuffle32x4(v146, v147, 1, 1, 5, 4));
    v156 = v_fmuladd32x4(v152, v151, v_fmul32x4(v155, v154));
    v157 = v_fmuladd32x4(v_fneg32x4(v154), v152, v_fmul32x4(v155, v151));
    v158 = *(uint128_t *)&local_218[16];
    v159 = v_shuffle32x4(v_shuffle32x4(insert128(v158, as_u32(as_f32((uint32_t)v158) + *(float_u *)&local_1f8[16]), 0, 32), v132, 0, 4, -1, -1), (uint128_t)*(uint32_u *)local_238, 0, 1, 4, -1);
    v160 = v_fmul32x4(v159, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v161 = v_ftosi_rtz32x4(v_fadd32x4(v160, (v160 & v134) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v162 = v_sitof32x4(v161);
    v163 = v_fmuladd32x4(v162, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v162, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v159));
    v164 = v_fmul32x4(v163, v163);
    v165 = v_fmuladd32x4(v_fmul32x4(v164, v163), v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v163);
    v166 = v161 & *(uint128_u *)local_248;
    v167 = v_fmuladd32x4(v164, v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v168 = v_select32x4(v_eq32x4(v166, 0), v165, v167);
    v169 = v_select32x4(v_sub32x4(0, v166), v165, v167);
    v170 = v_select32x4(v_eq32x4(v161 & u128(0x200000002, 0x200000002), 0), v168, v168 ^ v134);
    v171 = v_select32x4(v_eq32x4(v_sub32x4(v161, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v169, v169 ^ v134);
    v172 = v_fmul32x4(v149, v_shuffle32x4(v147, v148, 1, 1, 5, 4));
    v173 = (uint32_t)v170;
    v174 = (uint32_t)v171;
    *(uint128_t *)local_188 = v172;
    *(uint128_t *)&local_188[16] = v156;
    *(uint128_t *)&local_188[32] = v157;
    if (v4 != 0) {
        v175 = 0x40c00000;
    } else {
        v175 = 0x40000000;
    }
    v176 = *(uint128_t *)&local_1f8[32];
    v177 = *(uint128_t *)&local_1f8[64];
    v178 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v170 ^ v134, v171, 2, 6, 3, 7), 0, 0, 1, 2, 7), v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v171, v170, 2, 6, 3, 7), v_shuffle32x4(v170, v171, 1, 1, 5, 4)), v_shuffle32x4(v173, v173, 0, 0, 0, 0)));
    v179 = v175;
    v180 = v_shuffle32x4(v179, v179, 0, 0, 0, 0);
    sub_144faf080(a1, &local_108, 0);
    v181 = local_108;
    v182 = v176;
    v183 = v_shuffle32x4(v182, v182, 0, 0, 0, 0);
    v184 = v_fmul32x4(v181, v181);
    if (v129 == 0) {
        v185 = v_fmul32x4(v178, v183);
        v186 = *(uint128_t *)&local_1f8[48];
        v187 = v_shuffle32x4(v184, 0, 0, 1, 2, 7);
        v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
        v189 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
        v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
        v191 = v_fmul32x4(v186, v180);
        v192 = local_228;
        v193 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7))));
        v194 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7))));
        v195 = v_fsub32x4(v194, v193);
        v196 = v_fmul32x4(v186, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000));
        if ((v_fcmp_uge32x4(v191, v195) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v194 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v195, v196), v191), v193);
            v197 = v192;
        } else if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v195, v196)) != 0) {
            v197 = v192;
        } else {
            v194 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v195, v196), v191), v193);
            v197 = v192;
        }
    } else {
        v198 = (uint32_t)v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
        v199 = v_shuffle32x4(v198, v198, 0, 0, 0, 0);
        v200 = rsqrtps(v199);
        v201 = local_228;
        v202 = v_fmul32x4(v_fmin_x86_32x4(v_fmuladd32x4(v_fmul32x4(v180, u128(0x3f0000003f000000, 0x3f0000003f000000)), v201, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v199) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v200, v200), v199), u128(0x3f0000003f000000, 0x3f0000003f000000)), v200, v200), v199)), v183), *(uint128_u *)&local_1f8[80]);
        v203 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
        v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
        v194 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7))));
        v197 = v201;
    }
    if ((v_fcmp_uge32x4(u128(0x4316000043160000, 0x4316000043160000), v194) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v194 = u128(0x4316000043160000, 0x4316000043160000);
    }
    v205 = *(uint128_t *)local_1f8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v205, *(uint128_u *)local_218)) & 7) != 0) {
        v205 = v_fmuladd32x4(v_fmul32x4(v178, v_shuffle32x4((uint128_t)v197, (uint128_t)v197, 0, 0, 0, 0)), v194, v205);
    }
    v206 = v177 & v205;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(u128(0x4974240049742400, 0x4974240049742400), v206)) & 7) == 0) {
        return 0;
    }
    *(uint128_t *)&local_188[48] = v205;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v172 & v177, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v156 & v177, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v157 & v177, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v206, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            sub_14515d3b0(a1, local_188, 150.0f, 0);
            return 1;
        }
    }
    return 0;
}
