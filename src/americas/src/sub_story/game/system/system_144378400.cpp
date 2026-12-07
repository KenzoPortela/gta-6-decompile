#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144378400.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b570.h"
#include "americas/src/sub_story/game/audio/audio_14478ca70.h"
#include "americas/src/sub_story/game/network/network_1449790b0.h"
#include "americas/src/sub_story/game/network/network_1449790c0.h"
#include "americas/src/sub_story/game/network/network_1449790d0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df1ba0.h"
#include "americas/src/sub_story/game/system/system_144df1bf0.h"
#include "americas/src/sub_story/game/system/system_144df1cf0.h"
#include "americas/src/sub_story/game/system/system_144df2140.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

void sub_144378400(struct s_144378400_0 *a1, struct s_144378400_1 *a2, uint32_t a3)
{
    struct s_144378400_32 *v1, *v14, *v158, *v159;
    struct s_144378400_33 *v2;
    uint64_t v3, v7, v12, v20, v28, v45, v50, v73, v75, v76, v77, v83, v87, v98;
    uint32_t v4, v25, v36, v43, v74, v82, v86;
    struct s_144378400_34 *v5;
    uint128_t v6, v8, v9, v17, v22, v24, v26, v27, v29, v30, v31, v32, v33, v34, v35, v40, v42, v44, v46,
        v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v78, v79, v80, v85, v89, v90, v91, v92, v93, v94, v95, v96, v97, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157;
    struct s_14478b570_0 *v10, *v84, *v160;
    void *v11;
    struct s_144e079f0_1 *v13;
    uint8_t v15, v16, v88;
    struct s_144e09ba0_1 *v18;
    struct s_144e09ba0_2 *v19;
    float v21, v39;
    struct s_144378400_35 *v23;
    struct s_144df6280_1 *v37;
    struct s_144df6280_2 *v38;
    struct s_144378400_36 *v41;
    struct s_144378400_37 *v72;
    struct s_144378400_38 *v81;
    uint8_t local_4ac[4];
    uint64_t local_4a8;
    uint32_t local_49c;
    uint8_t local_498[32];
    uint8_t local_478[16];
    uint8_t local_468[32];
    uint8_t local_448[32];
    uint32_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_3e8[113];
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[16];
    uint8_t local_328[16];
    uint8_t local_318[16];
    uint8_t local_308[16];
    uint8_t local_2f8[16];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b0[40];
    uint8_t local_288[252];
    uint8_t local_150[48];
    uint8_t local_120[72];

    v1 = (struct s_144378400_32 *)a1->f0x88_64;
    v2 = (struct s_144378400_33 *)sub_1449790d0(v1);
    if (v2->f0x56_8 != 1) {
        return;
    }
    local_4a8 = (uint64_t)v2;
    sub_144dfbe10(v1, ((struct s_14001b020_1 *)(&local_3f8)), 1);
    sub_144dfbe50(v1, ((struct s_144dfbe50_1 *)(local_478)), 1);
    v3 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_145012550)(a2, a3, 1)));
    sub_144df1bf0(((struct class_1465e5fc0 *)(local_150)), &local_3f8, local_478);
    sub_144df1ba0(((struct s_14002dec0_2 *)(local_2b0)), &local_3f8, local_478, 1);
    sub_144df1c70(((struct s_1400df830_33 *)(local_120)), local_478, 0.0f);
    v4 = *(uint32_u *)&local_478[8];
    v5 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_478));
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v6 = u128(0x3f80000000000000, 0x0);
    } else {
        v7 = VCALL(v5, 30)(v5, v4, 0.0, 1);
        VCALL(v5, 33)(v5, (uint32_t)v7, local_288);
        v6 = *(uint128_t *)local_288;
    }
    v8 = *(uint128_u *)local_478;
    v9 = local_3f8;
    local_2c8 = v6;
    local_2d8 = v8;
    local_2e8 = v9;
    ((struct class_1465e8fd0 *)((struct class_1465e8fd0 *)local_288))->ctor(((void *)(v3)), ((uint64_t)(local_150)), ((uint64_t)(local_2b0)), ((uint64_t)(local_120)), ((uint64_t)(&local_2e8)), ((uint64_t)(&local_2d8)), ((uint64_t)(&local_2c8)), 1, 1, 0, 0, 0, 0);
    v10 = (struct s_14478b570_0 *)local_4a8;
    v11 = (void *)(*(uint64_u *)(a1->f0x88_64 + 32) + 16);
    v12 = sub_14478ca70(v10);
    sub_144f64580(((struct class_146696f80 *)(v11)), (uint32_t)v12, local_498);
    v13 = (struct s_144e079f0_1 *)sub_144df8430(((void *)(a2->f0x10_64)));
    v14 = (struct s_144378400_32 *)a1->f0x88_64;
    if ((v14->f0x6384_8 & 2) == 0) {
        v15 = 0;
    } else {
        v15 = (uint8_t)sub_144da4370(((uint64_t)v14 & 0xffffffffffffff00) | a1->f0xc1_8);
    }
    if (*(uint64_u *)&local_288[192] == 0) {
        *(uint32_u *)local_4ac = 0;
        v16 = 0;
        v17 = 0;
    } else {
        sub_144df2140(local_3e8, 0);
        sub_144e079f0(((struct s_14001cf40_0 *)(local_288)), v13, local_3e8, v15);
        v18 = ((struct s_14001f4e0_1 *)(*(ptr_u *)&local_288[192]));
        v19 = ((struct class_1465e5fc0 *)(*(ptr_u *)&local_288[216]));
        *(v256_u *)&local_3e8[9] = v256(0, 0, 0, 0);
        *(v256_u *)local_3e8 = v256(0, 0, 0, 0);
        v20 = sub_144e09060(((struct s_14001f4e0_0 *)(local_3e8)), v18, v19);
        v21 = *(float_u *)&local_3e8[32];
        *(uint32_u *)local_4ac = (v20 & 0xffffffffffffff00) | (uint8_t)(v21 > 0.001f);
        if (!(v21 > 0.001f)) {
            v16 = 0;
            v17 = 0;
        } else {
            v22 = *(uint128_t *)local_3e8;
            *(uint128_t *)local_468 = *(uint128_t *)&local_3e8[16];
            *(uint128_t *)local_448 = v22;
            sub_14001f3d0(&local_428, local_448, local_468);
            if (!(as_f32(local_428) > 9.999999e-9f)) {
                v16 = 0;
                v17 = 0;
            } else {
                v23 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_478));
                v24 = *(uint128_t *)local_3e8;
                v25 = *(uint32_u *)&local_478[8];
                *(uint128_t *)&local_498[16] = *(uint128_t *)&local_3e8[16];
                if (v25 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v23->f0x8_64)))) {
                    v26 = 0;
                    v27 = u128(0x3f80000000000000, 0x0);
                } else {
                    v28 = VCALL(v23, 30)(v23, v25);
                    VCALL(v23, 33)(v23, (uint32_t)v28, local_468);
                    v26 = *(uint128_t *)&local_468[16];
                    v27 = *(uint128_t *)local_468;
                }
                v29 = v_fsub32x4(v24, v26);
                v30 = v_shuffle32x4(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27, 0, 1, 2, 7);
                v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
                v32 = v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7));
                v33 = v_fmuladd32x4(v32, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v31, v_shuffle32x4(v29, v29, 2, 0, 5, 7)));
                v34 = v_fadd32x4(v33, v33);
                v16 = 1;
                v17 = v_fadd32x4(v_fmuladd32x4(v34, v_shuffle32x4(v27, v27, 3, 3, 7, 7), v29), v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)));
            }
        }
    }
    if (*(uint64_u *)&local_288[200] == 0) {
        v35 = u128(0x3f80000000000000, 0x0);
        v36 = 0;
    } else {
        sub_144df2140(local_3e8, 1);
        sub_144e079f0(((struct s_14001cf40_0 *)(local_288)), v13, local_3e8, v15);
        v37 = ((struct class_1465e8fd0 *)(*(ptr_u *)&local_288[200]));
        v38 = ((struct class_1465e6000 *)(*(ptr_u *)&local_288[224]));
        *(uint8_t *)&local_3e8[40] = 0;
        *(uint64_u *)&local_3e8[32] = 0;
        *(uint64_u *)local_3e8 = 0;
        *(uint64_u *)&local_3e8[8] = 0x3f80000000000000;
        *(uint64_u *)&local_3e8[16] = 0;
        *(uint64_u *)&local_3e8[24] = 0x3f80000000000000;
        sub_144df6280(((struct s_14001f4e0_0 *)(local_3e8)), v37, v38);
        v39 = *(float_u *)&local_3e8[32];
        v36 = ((uint64_t)local_288 & 0xffffffffffffff00) | (uint8_t)(v39 > 0.001f);
        if (!(v39 > 0.001f)) {
            v35 = u128(0x3f80000000000000, 0x0);
        } else {
            v40 = *(uint128_t *)local_3e8;
            *(uint128_t *)local_468 = *(uint128_t *)&local_3e8[16];
            *(uint128_t *)local_448 = v40;
            sub_14001e7d0(&local_428, local_448, local_468);
            if (!(as_f32(local_428) > 3.046174e-8f)) {
                v35 = u128(0x3f80000000000000, 0x0);
            } else {
                v41 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_478));
                v42 = *(uint128_t *)local_3e8;
                v43 = *(uint32_u *)&local_478[8];
                *(uint128_t *)local_498 = *(uint128_t *)&local_3e8[16];
                if (v43 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v41->f0x8_64)))) {
                    v44 = u128(0x3f80000000000000, 0x0);
                } else {
                    v45 = VCALL(v41, 30)(v41, v43);
                    VCALL(v41, 33)(v41, (uint32_t)v45, local_468);
                    v44 = *(uint128_t *)local_468;
                    v16 = (uint8_t)(uint64_t)a1;
                    v36 = v36;
                }
                v46 = (uint32_t)v44;
                v47 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
                v48 = v_shuffle32x4(v47, v42, 0, 5, 2, 7);
                v49 = v_shuffle32x4(v47, v42, 4, 1, 2, 7);
                v35 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6)), v_shuffle32x4(v49, v49, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_shuffle64x2(v42, v47, 1, 2), v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v48, v48, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v42))))));
                v16 = 1;
            }
        }
    }
    v50 = *(uint64_u *)&local_288[208];
    v51 = v_shuffle32x4(v35 ^ u128(0x8000000080000000, 0x8000000080000000), v35, 0, 1, 2, 7);
    v52 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
    v53 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
    v54 = v_fneg32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7));
    v55 = v_fmuladd32x4(v54, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v52, v_shuffle32x4(v17, v17, 2, 0, 5, 7)));
    v56 = v_fadd32x4(v55, v55);
    v57 = v_fadd32x4(v_fmuladd32x4(v56, v_shuffle32x4(v35, v35, 3, 3, 7, 7), v17), v_fmuladd32x4(v54, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v52)));
    v58 = *(uint128_t *)local_498;
    v59 = *(uint32_u *)local_498;
    v60 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
    v61 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
    v62 = v_fmuladd32x4(v61, v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v60)));
    v63 = v_fadd32x4(v62, v62);
    v64 = v_shuffle32x4(v53, v51, 0, 5, 2, 7);
    v65 = *(uint32_u *)&local_498[12];
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    v67 = *(uint32_u *)&local_498[8];
    v68 = v_shuffle32x4(v53, v51, 4, 1, 2, 7);
    v69 = v_fadd32x4(v_fmuladd32x4(v66, v63, v_fsub32x4(*(uint128_t *)&local_498[16], v57)), v_fmuladd32x4(v_fneg32x4(v61), v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v60)));
    v70 = *(uint32_u *)&local_498[4];
    v71 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v68, v68, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle64x2(v51, v53, 1, 2), v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v64, v64, 3, 2, 5, 4), v_fmul32x4(v66, v51))));
    *(uint128_t *)local_498 = v71;
    *(uint128_t *)&local_498[16] = v69;
    if (v50 != 0) {
        local_49c = v36;
        sub_144df2140(local_3e8, 2);
        sub_144e079f0(((struct s_14001cf40_0 *)(local_288)), v13, local_3e8, v15);
        v72 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_288[240]));
        v73 = *(uint64_u *)&local_288[208];
        v74 = *(uint32_u *)&local_288[248];
        local_408 = 0;
        local_418 = 0;
        if (v74 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v72->f0x8_64)))) {
            *(uint64_u *)local_448 = 0;
            *(uint64_u *)&local_448[8] = 0x3f80000000000000;
            *(uint128_t *)&local_448[16] = 0;
        } else {
            v75 = VCALL(v72, 30)(v72, v74);
            VCALL(v72, 33)(v72, (uint32_t)v75, local_448);
        }
        v76 = sub_144dfea30(&local_428, local_338, local_2f8, local_328, ((uint64_t)(local_318)), ((uint64_t)(local_308)), ((uint64_t)(&local_408)), ((uint64_t)(&local_418)), ((uint64_t)(local_448)), v73);
        v77 = *(uint64_u *)&local_288[232];
        *(uint8_t *)&local_3e8[112] = 0;
        sub_144e1d130(((struct s_14016e410_2 *)(local_3e8)), local_338, local_328, ((uint64_t)(local_318)), v73, v77, (uint8_t)v76);
        v78 = *(uint128_t *)local_3e8;
        v79 = *(uint128_t *)&local_3e8[16];
        v80 = *(uint128_t *)&local_3e8[48];
        local_358 = v79;
        local_348 = v78;
        local_368 = v80;
        sub_144dfe850(local_468, &local_348, &local_358, &local_368);
        if (*(float_u *)local_468 > 0.00017453292f) {
            if (*(float_u *)&local_3e8[80] > 0.001f) {
                v81 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_288[240]));
                v82 = *(uint32_u *)&local_288[248];
                v83 = sub_144e05fa0(((struct class_146699e40 *)(v81->f0x8_64)));
                v84 = (struct s_14478b570_0 *)local_4a8;
                if (v82 == (uint32_t)v83) {
                    v85 = u128(0x3f80000000000000, 0x0);
                    v86 = v82;
                } else {
                    v87 = VCALL(v81, 30)(v81, v82, &local_358, &local_368);
                    VCALL(v81, 33)(v81, (uint32_t)v87, local_468);
                    v85 = *(uint128_t *)local_468;
                    v81 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_288[240]));
                    v86 = *(uint32_u *)&local_288[248];
                }
                v88 = *(uint32_u *)local_4ac;
                v89 = v_shuffle32x4(v85 ^ u128(0x8000000080000000, 0x8000000080000000), v85, 0, 1, 2, 7);
                v90 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
                v91 = v_fneg32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7));
                v92 = v_fmuladd32x4(v91, v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v90, v_shuffle32x4(v79, v79, 2, 0, 5, 7)));
                v93 = v_fadd32x4(v92, v92);
                v94 = v_fmuladd32x4(v91, v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v90));
                v95 = v_fadd32x4(v_fmuladd32x4(v93, v_shuffle32x4(v85, v85, 3, 3, 7, 7), v79), v94);
                if (v86 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v81->f0x8_64)))) {
                    v96 = 0;
                    v97 = u128(0x3f80000000000000, 0x0);
                } else {
                    v98 = VCALL(v81, 30)(v81, v86, v94, v93);
                    VCALL(v81, 33)(v81, (uint32_t)v98, local_468);
                    v96 = *(uint128_t *)&local_468[16];
                    v97 = *(uint128_t *)local_468;
                }
                v99 = v_fsub32x4(v78, v96);
                v100 = v_shuffle32x4(v97 ^ u128(0x8000000080000000, 0x8000000080000000), v97, 0, 1, 2, 7);
                v101 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
                v102 = v_fneg32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7));
                v103 = v_fmuladd32x4(v102, v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_fmul32x4(v101, v_shuffle32x4(v99, v99, 2, 0, 5, 7)));
                v104 = v_fadd32x4(v103, v103);
                v105 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
                v106 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
                v107 = v_fadd32x4(v_fmuladd32x4(v104, v_shuffle32x4(v97, v97, 3, 3, 7, 7), v99), v_fmuladd32x4(v102, v_shuffle32x4(v104, v104, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 7), v101)));
                v108 = v_fmuladd32x4(v_fneg32x4(v106), v_shuffle32x4(v107, v107, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v107, v107, 2, 0, 5, 7), v105));
                v109 = v_fadd32x4(v108, v108);
                v110 = v_shuffle32x4(v71, v71, 3, 3, 7, 7);
                v111 = (uint32_t)v71;
                v112 = v_fadd32x4(v_fadd32x4(v80, v_fmuladd32x4(v106, v_shuffle32x4(v109, v109, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 7), v105)))), v_fmuladd32x4(v_fneg32x4(v110), v109, v_fneg32x4(v_fadd32x4(v69, v107))));
                v113 = v_fmuladd32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), u128(0x800000003f800000, 0x80000000), v_fmuladd32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), u128(0x8000000080000000, 0x3f80000000000000), v_fmuladd32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), u128(0x8000000000000000, 0x800000003f800000), v_fmul32x4(u128(0x3f80000000000000, 0x0), v110))));
                v114 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                v117 = rsqrtps(v116);
                v118 = v_fmul32x4(v112, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117));
                v119 = v_shuffle32x4(v113, v113, 1, 2, 4, 7);
                v120 = v_fneg32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 7));
                v121 = v_fmuladd32x4(v120, v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v119, v_shuffle32x4(v95, v95, 2, 0, 5, 7)));
                v122 = v_fadd32x4(v121, v121);
                v123 = v_fadd32x4(v_fmuladd32x4(v122, v_shuffle32x4(v113, v113, 3, 3, 7, 7), v95), v_fmuladd32x4(v120, v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7), v119)));
                v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                v127 = rsqrtps(v126);
                v128 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                v130 = v_fmul32x4(v123, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127));
                v131 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                v132 = rsqrtps(v131);
                v133 = v_fmul32x4(v118, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132));
                v134 = v_shuffle32x4(v_fmul32x4(v133, v130), 0, 0, 1, 2, 7);
                v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v136, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v137 = u128(0x3f80000000000000, 0x0);
                } else {
                    v138 = v123 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v139 = v_shuffle32x4(v138, v138, 1, 1, 5, 5);
                    v140 = (uint32_t)v138;
                    v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
                    v142 = v_shuffle32x4(v138, v138, 2, 2, 6, 6);
                    v143 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v136) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v141, v139), v_select32x4(v_fcmp_olt32x4(v141, v142), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v139, v142), 0x3f80000000000000, u128(0x3f800000, 0x0))), v133);
                    v144 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v130, v130, 2, 0, 5, 7)), v_shuffle32x4(v143, v143, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v143, v143, 2, 0, 5, 7), v_shuffle32x4(v130, v130, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v136), 0, 1, 2, 4);
                    v145 = v_fmul32x4(v144, v144);
                    v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                    v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                    v148 = rsqrtps(v147);
                    v137 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v148, v148), v147), u128(0x3f0000003f000000, 0x3f0000003f000000)), v148, v148), v144);
                }
                v149 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
                v150 = (uint32_t)v137;
                v151 = v_shuffle32x4(v149, v71, 0, 5, 2, 7);
                v152 = v_shuffle32x4(v149, v71, 4, 1, 2, 7);
                v153 = v_fmuladd32x4(v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_shuffle32x4(v152, v152, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_shuffle64x2(v71, v149, 1, 2), v_fmuladd32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_shuffle32x4(v151, v151, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v137, v137, 3, 3, 7, 7), v71))));
                v154 = v_fmul32x4(v153, v153);
                v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                v157 = rsqrtps(v156);
                *(uint128_t *)local_498 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v157, v157), v156), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v157, v157), v153);
                v158 = (struct s_144378400_32 *)a1->f0x88_64;
                if (v88 == 0) {
                    v84 = (struct s_14478b570_0 *)sub_1449790c0(v158);
                }
                sub_14478b570(v84, ((struct class_146696f80 *)(v158->f0x20_64 + 16)), local_498);
                sub_144df1cf0(((struct class_1465e8fd0 *)(local_288)));
                return;
            }
        }
        v36 = local_49c;
        v10 = (struct s_14478b570_0 *)local_4a8;
    }
    if (v16 != 0) {
        if (*(uint8_t *)local_4ac == 0) {
            if ((uint8_t)v36 == 0) {
                sub_144df1cf0(((struct class_1465e8fd0 *)(local_288)));
                return;
            }
            v159 = (struct s_144378400_32 *)a1->f0x88_64;
            v160 = (struct s_14478b570_0 *)sub_1449790c0(v159);
        } else {
            v159 = (struct s_144378400_32 *)a1->f0x88_64;
            if ((uint8_t)v36 != 0) {
                sub_14478b570(v10, ((struct class_146696f80 *)(v159->f0x20_64 + 16)), local_498);
                sub_144df1cf0(((struct class_1465e8fd0 *)(local_288)));
                return;
            }
            v160 = (struct s_14478b570_0 *)sub_1449790b0(v159);
        }
        sub_14478b570(v160, ((struct class_146696f80 *)(v159->f0x20_64 + 16)), local_498);
    }
    sub_144df1cf0(((struct class_1465e8fd0 *)(local_288)));
    return;
}
