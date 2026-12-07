#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144821e20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140863d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140da0070.h"
#include "americas/src/sub_story/game/physics/physics_144817790.h"
#include "americas/src/sub_story/game/audio/audio_14481b410.h"
#include "americas/src/sub_story/game/physics/physics_1448207e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145156720.h"
#include "americas/src/sub_story/game/camera/camera_1453fa2c0.h"

struct class_14667fdc0 *class_14667fdc0::vf0()
{
    struct class_14667fdc0 *v1;

    v1 = (struct class_14667fdc0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14667fdc0 *)(v1))->ctor_3(this);
    }
    return v1;
}

uint64_t class_14667fdc0__vf1(void)
{
    return (uint64_t)&g_149e4fbe0;
}

int32_t class_14667fdc0::vf5(void *a2, void *a3)
{
    struct s_144821e60_32 *v1;
    struct s_144821e60_33 *v2;
    uint64_t v3, v9, v19, v36, v46, v62, v82, v96, v99, v110, v119, v129, v143, v154, v164, v174;
    uint32_t v4, v106, v150;
    uint8_t v5, v6, v58, v59, v75, v76;
    struct s_144821e60_34 *v7, *v34, *v115, *v159;
    int32_t v8, v16, v35, v43, v85, v107, v126, v142, v151, v171;
    v256_t v10, v11, v20, v21, v37, v38, v47, v48, v100, v101, v111, v112, v120, v121, v130, v131, v144,
        v145, v155, v156, v165, v166, v175, v176;
    uint128_t v12, v13, v14, v15, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v39, v40, v41,
        v42, v49, v50, v51, v52, v53, v54, v55, v56, v61, v64, v65, v67, v68, v69, v70, v71, v72, v73,
        v74, v77, v78, v79, v81, v83, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v97, v98, v102,
        v103, v104, v105, v113, v114, v116, v117, v118, v122, v123, v124, v125, v132, v133, v134, v135,
        v136, v137, v138, v139, v146, v147, v148, v149, v157, v158, v160, v161, v162, v163, v167, v168,
        v169, v170, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190,
        v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208;
    void *v17, *v33, *v44, *v60, *v63, *v108, *v127, *v140, *v152, *v172;
    int16_t v18, v45, v109, v128, v153, v173;
    struct s_144821e60_35 *v57;
    float v66, v80;
    struct s_144821e60_36 *v84, *v141;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[64];
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_144821e60_32 *)VCALL(a2, 1)(a2, 0);
    VCALL(a2, 15)(a2, local_148, 0);
    if (*(uint8_t *)local_148 != 1) {
        return 0;
    }
    v2 = ((struct s_14007c4d0_32 *)(*(ptr_u *)&local_148[8]));
    local_18c = 0xffffffff;
    v3 = sub_1400746e0(((struct class_146699e40 *)(v1->f0x8_64)), this->f0x18_32, &local_18c);
    v4 = v3;
    if ((uint8_t)v3 == 0) {
        return v4;
    }
    local_190 = this->f0x8_32;
    v5 = this->f0x1c_8;
    v6 = v5;
    if ((uint8_t)sub_145156720(v5, 1) != 0) {
        v7 = (struct s_144821e60_34 *)v1->f0x8_64;
        v8 = local_18c;
        if (v8 == -1) {
            v9 = v7->f0x0_64 + (uint64_t)v7->f0x1d8_32 * 48;
            v10 = *(v256_u *)v9;
            v11 = *(v256_u *)(v9 + 16);
            v12 = trunc128_256(v11);
            v13 = extract128_256(v11, 128);
            v14 = trunc128_256(v10);
            v15 = extract128_256(v10, 128);
        } else {
            v16 = v7->f0x1d8_32;
            v17 = (void *)v7->f0x0_64;
            v18 = *(uint16_u *)(((char *)(v17)) + (int64_t)v16 * 96 + ((int64_t)v8 << 1) + 48);
            if (v18 == -1) {
                sub_144da5ae0(v7, local_188, (uint32_t)v8);
                goto L_b9;
            }
            v19 = (int64_t)v18 * 48 + ((uint64_t)v17 + (uint64_t)(uint32_t)v16 * 48);
            v20 = *(v256_u *)(v19 + 48);
            v21 = *(v256_u *)(v19 + 64);
            v12 = trunc128_256(v21);
            v13 = extract128_256(v21, 128);
            v14 = trunc128_256(v20);
            v15 = extract128_256(v20, 128);
        }
        *(v256_u *)&local_188[16] = concat256_128(v13, v12);
        *(v256_u *)local_188 = concat256_128(v15, v14);
    L_b9:
        v22 = *(uint128_t *)&local_188[16];
        if (v2 != NULL) {
            v23 = *(uint128_t *)v2;
            v24 = *(uint128_t *)(((char *)((void *)v2)) + 32);
            v25 = v_fsub32x4(v22, *(uint128_u *)(((char *)((void *)v2)) + 16));
            v26 = v_shuffle32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23, 0, 1, 2, 7);
            v27 = rcpps(v24);
            v28 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
            v29 = v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7));
            v30 = v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v28));
            v31 = v_fadd32x4(v30, v30);
            v32 = v2->f0xc_32;
            v22 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v25), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v28))), v_fcmp_une32x4(v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27));
        }
        v33 = *(ptr_u *)a3;
        local_d8 = v22;
        sub_1453fa2c0(((struct s_140005a50_0 *)(&local_d8)), v33, &local_190);
        v6 = this->f0x1c_8;
    }
    if ((uint8_t)sub_145156720(v6, 8) != 0) {
        v34 = (struct s_144821e60_34 *)v1->f0x8_64;
        v35 = local_18c;
        if (v35 == -1) {
            v36 = v34->f0x0_64 + (uint64_t)v34->f0x1d8_32 * 48;
            v37 = *(v256_u *)v36;
            v38 = *(v256_u *)(v36 + 16);
            v39 = trunc128_256(v38);
            v40 = extract128_256(v38, 128);
            v41 = trunc128_256(v37);
            v42 = extract128_256(v37, 128);
        } else {
            v43 = v34->f0x1d8_32;
            v44 = (void *)v34->f0x0_64;
            v45 = *(uint16_u *)(((char *)(v44)) + (int64_t)v43 * 96 + ((int64_t)v35 << 1) + 48);
            if (v45 == -1) {
                sub_144da5ae0(v34, local_188, (uint32_t)v35);
                goto L_b19;
            }
            v46 = (int64_t)v45 * 48 + ((uint64_t)v44 + (uint64_t)(uint32_t)v43 * 48);
            v47 = *(v256_u *)(v46 + 48);
            v48 = *(v256_u *)(v46 + 64);
            v39 = trunc128_256(v48);
            v40 = extract128_256(v48, 128);
            v41 = trunc128_256(v47);
            v42 = extract128_256(v47, 128);
        }
        *(v256_u *)&local_188[16] = concat256_128(v40, v39);
        *(v256_u *)local_188 = concat256_128(v42, v41);
    L_b19:
        v49 = *(uint128_t *)local_188;
        if (v2 != NULL) {
            v50 = v2->f0xc_32;
            v51 = v2->f0x0_32;
            v52 = v2->f0x4_32;
            v53 = v2->f0x8_32;
            v54 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
            v55 = v_shuffle32x4(v54, v49, 0, 5, 2, 7);
            v56 = v_shuffle32x4(v54, v49, 4, 1, 2, 7);
            v49 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0)), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle64x2(v49, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v49))))));
        }
        local_e8 = *(uint128_u *)a3;
        local_138 = v49;
        sub_140863d90(((struct s_140006c10_32 *)(&local_138)), &local_e8, &local_190);
        v6 = this->f0x1c_8;
    }
    if ((uint8_t)sub_145156720(v6, 2) == 0) {
        if ((uint8_t)sub_145156720(v6, 4) == 0) {
            return v4;
        }
    }
    VCALL(a2, 6)(a2, local_188);
    v57 = ((struct s_1400247d0_1 *)(*(ptr_u *)local_188));
    if (v57 == NULL) {
        v58 = this->f0x1c_8;
        v59 = v58;
        if ((uint8_t)sub_145156720(v58, 2) != 0) {
            v60 = *(ptr_u *)a3;
            local_f8 = 0;
            sub_1453fa2c0(((struct s_140005a50_0 *)(&local_f8)), v60, &local_190);
            v59 = this->f0x1c_8;
        }
        if ((uint8_t)sub_145156720(v59, 4) == 0) {
            return v4;
        }
        v61 = 0;
        v62 = (uint64_t)local_108;
        v63 = *(ptr_u *)a3;
    } else {
        v64 = *(uint128_t *)(((char *)((void *)v57)) + 32);
        v65 = *(uint128_t *)(((char *)((void *)v1)) + 32);
        v66 = *(float_u *)&local_188[8];
        *(uint128_t *)&local_188[48] = v_sub16x8(v64, v65);
        v67 = v_shuffle32x4(v_fsub32x4(v64, v65), *(uint128_u *)&local_188[48], 0, 1, 2, 7);
        v68 = *(uint128_t *)(((char *)((void *)v57)) + 16);
        v69 = v1->f0x1c_32;
        v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
        v71 = v1->f0x10_32;
        v72 = v1->f0x14_32;
        v73 = v1->f0x18_32;
        v74 = *(uint128_t *)&v1->f0x10_32;
        v75 = this->f0x1c_8;
        v76 = v75;
        v77 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
        v78 = v_shuffle32x4(v77, v68, 0, 5, 2, 7);
        v79 = v_shuffle32x4(v77, v68, 4, 1, 2, 7);
        v80 = 1.0f / v66;
        v81 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0)), v_shuffle32x4(v79, v79, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle64x2(v68, v77, 1, 2), v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v78, v78, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v70, v68))))));
        v82 = sub_145156720(v75, 2);
        v83 = v_shuffle32x4(v81, v81, 3, 3, 7, 7);
        if ((uint8_t)v82 != 0) {
            v84 = (struct s_144821e60_36 *)v57->f0x8_64;
            v85 = local_18c;
            v86 = v_shuffle32x4(v74 ^ u128(0x8000000080000000, 0x8000000080000000), v74, 0, 1, 2, 7);
            v87 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v89 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v88, v88, 1, 3), v67);
            v90 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
            v91 = v_fneg32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 7));
            v92 = v_fmuladd32x4(v91, v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7), v90));
            v93 = v_fadd32x4(v92, v92);
            v94 = v_fadd32x4(v_fmuladd32x4(v93, v70, v89), v_fmuladd32x4(v91, v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v90)));
            v95 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v87), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v87, v87), v94));
            v96 = v_truncsats32to16x4(v_ftosi_rtz32x4(v95));
            v97 = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), v94), 4, 5, 2, 3), ((uint128_t)v96 << 64) | v96, 0, 1, 2, 4);
            v98 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v97, v97, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            if (v85 == -1) {
                v99 = v84->f0x0_64 + (uint64_t)v84->f0x1d8_32 * 48;
                v100 = *(v256_u *)v99;
                v101 = *(v256_u *)(v99 + 16);
                v102 = trunc128_256(v101);
                v103 = extract128_256(v101, 128);
                v104 = trunc128_256(v100);
                v105 = extract128_256(v100, 128);
                v106 = 0xffffffff;
            } else {
                v107 = v84->f0x1d8_32;
                v108 = (void *)v84->f0x0_64;
                v109 = *(uint16_u *)(((char *)(v108)) + (int64_t)v107 * 96 + ((int64_t)v85 << 1) + 48);
                if (v109 == -1) {
                    sub_144da5ae0(v84, local_188, (uint32_t)v85);
                    v106 = v85;
                    goto L_b36;
                }
                v110 = (int64_t)v109 * 48 + ((uint64_t)v108 + (uint64_t)(uint32_t)v107 * 48);
                v111 = *(v256_u *)(v110 + 48);
                v112 = *(v256_u *)(v110 + 64);
                v102 = trunc128_256(v112);
                v103 = extract128_256(v112, 128);
                v104 = trunc128_256(v111);
                v105 = extract128_256(v111, 128);
                v106 = v85;
            }
            *(v256_u *)&local_188[16] = concat256_128(v103, v102);
            *(v256_u *)local_188 = concat256_128(v105, v104);
        L_b36:
            v113 = *(uint128_t *)&local_188[16];
            v114 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
            v115 = (struct s_144821e60_34 *)v1->f0x8_64;
            v116 = v_fneg32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7));
            v117 = v_fmuladd32x4(v116, v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 7), v114));
            v118 = v_fadd32x4(v117, v117);
            if (v106 == -1) {
                v119 = v115->f0x0_64 + (uint64_t)v115->f0x1d8_32 * 48;
                v120 = *(v256_u *)v119;
                v121 = *(v256_u *)(v119 + 16);
                v122 = trunc128_256(v121);
                v123 = extract128_256(v121, 128);
                v124 = trunc128_256(v120);
                v125 = extract128_256(v120, 128);
            } else {
                v126 = v115->f0x1d8_32;
                v127 = (void *)v115->f0x0_64;
                v128 = *(uint16_u *)(((char *)(v127)) + (int64_t)v126 * 96 + ((int64_t)(int32_t)v106 << 1) + 48);
                if (v128 == -1) {
                    sub_144da5ae0(v115, local_188, v106);
                    goto L_b42;
                }
                v129 = (int64_t)v128 * 48 + ((uint64_t)v127 + (uint64_t)(uint32_t)v126 * 48);
                v130 = *(v256_u *)(v129 + 48);
                v131 = *(v256_u *)(v129 + 64);
                v122 = trunc128_256(v131);
                v123 = extract128_256(v131, 128);
                v124 = trunc128_256(v130);
                v125 = extract128_256(v130, 128);
            }
            *(v256_u *)&local_188[16] = concat256_128(v123, v122);
            *(v256_u *)local_188 = concat256_128(v125, v124);
        L_b42:
            v132 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v83), v118, v_fneg32x4(v_fadd32x4(v_fmuladd32x4(v116, v_shuffle32x4(v118, v118, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v118, v118, 2, 0, 5, 7), v114)), v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v98, v98, 1, 3), 0x4200000042000000, v97), v113)))), *(uint128_u *)&local_188[16]), v_shuffle32x4((uint128_t)as_u32(v80), (uint128_t)as_u32(v80), 0, 0, 0, 0));
            if (v2 != NULL) {
                v133 = *(uint128_t *)v2;
                v134 = v_shuffle32x4(v133 ^ u128(0x8000000080000000, 0x8000000080000000), v133, 0, 1, 2, 7);
                v135 = v_shuffle32x4(v134, v134, 1, 2, 4, 7);
                v136 = v_fneg32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7));
                v137 = v_fmuladd32x4(v136, v_shuffle32x4(v132, v132, 1, 2, 4, 7), v_fmul32x4(v135, v_shuffle32x4(v132, v132, 2, 0, 5, 7)));
                v138 = v_fadd32x4(v137, v137);
                v139 = v2->f0xc_32;
                v132 = v_fadd32x4(v_fmuladd32x4(v138, v_shuffle32x4(v139, v139, 0, 0, 0, 0), v132), v_fmuladd32x4(v136, v_shuffle32x4(v138, v138, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v138, v138, 2, 0, 5, 7), v135)));
            }
            v140 = *(ptr_u *)a3;
            local_118 = v132;
            sub_1453fa2c0(((struct s_140005a50_0 *)(&local_118)), v140, &local_190);
            v76 = this->f0x1c_8;
        }
        if ((uint8_t)sub_145156720(v76, 4) == 0) {
            return v4;
        }
        v141 = (struct s_144821e60_36 *)v57->f0x8_64;
        v142 = local_18c;
        if (v142 == -1) {
            v143 = v141->f0x0_64 + (uint64_t)v141->f0x1d8_32 * 48;
            v144 = *(v256_u *)v143;
            v145 = *(v256_u *)(v143 + 16);
            v146 = trunc128_256(v145);
            v147 = extract128_256(v145, 128);
            v148 = trunc128_256(v144);
            v149 = extract128_256(v144, 128);
            v150 = 0xffffffff;
        } else {
            v151 = v141->f0x1d8_32;
            v152 = (void *)v141->f0x0_64;
            v153 = *(uint16_u *)(((char *)(v152)) + (int64_t)v151 * 96 + ((int64_t)v142 << 1) + 48);
            if (v153 == -1) {
                sub_144da5ae0(v141, local_188, (uint32_t)v142);
                v150 = v142;
                goto L_b52;
            }
            v154 = (int64_t)v153 * 48 + ((uint64_t)v152 + (uint64_t)(uint32_t)v151 * 48);
            v155 = *(v256_u *)(v154 + 48);
            v156 = *(v256_u *)(v154 + 64);
            v146 = trunc128_256(v156);
            v147 = extract128_256(v156, 128);
            v148 = trunc128_256(v155);
            v149 = extract128_256(v155, 128);
            v150 = v142;
        }
        *(v256_u *)&local_188[16] = concat256_128(v147, v146);
        *(v256_u *)local_188 = concat256_128(v149, v148);
    L_b52:
        v157 = *(uint128_t *)local_188;
        v158 = (uint32_t)v81;
        v159 = (struct s_144821e60_34 *)v1->f0x8_64;
        v160 = v157 ^ u128(0x8000000080000000, 0x8000000080000000);
        v161 = v_shuffle32x4(v160, v157, 0, 5, 2, 7);
        v162 = v_shuffle32x4(v160, v157, 4, 1, 2, 7);
        v163 = v_fmuladd32x4(v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_shuffle32x4(v162, v162, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_shuffle64x2(v157, v160, 1, 2), v_fmuladd32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_shuffle32x4(v161, v161, 3, 2, 5, 4), v_fmul32x4(v83, v157))));
        if (v150 == -1) {
            v164 = v159->f0x0_64 + (uint64_t)v159->f0x1d8_32 * 48;
            v165 = *(v256_u *)v164;
            v166 = *(v256_u *)(v164 + 16);
            v167 = trunc128_256(v166);
            v168 = extract128_256(v166, 128);
            v169 = trunc128_256(v165);
            v170 = extract128_256(v165, 128);
        } else {
            v171 = v159->f0x1d8_32;
            v172 = (void *)v159->f0x0_64;
            v173 = *(uint16_u *)(((char *)(v172)) + (int64_t)v171 * 96 + ((int64_t)(int32_t)v150 << 1) + 48);
            if (v173 == -1) {
                sub_144da5ae0(v159, local_188, v150);
                goto L_b58;
            }
            v174 = (int64_t)v173 * 48 + ((uint64_t)v172 + (uint64_t)(uint32_t)v171 * 48);
            v175 = *(v256_u *)(v174 + 48);
            v176 = *(v256_u *)(v174 + 64);
            v167 = trunc128_256(v176);
            v168 = extract128_256(v176, 128);
            v169 = trunc128_256(v175);
            v170 = extract128_256(v175, 128);
        }
        *(v256_u *)&local_188[16] = concat256_128(v168, v167);
        *(v256_u *)local_188 = concat256_128(v170, v169);
    L_b58:
        v177 = *(uint128_t *)local_188;
        v178 = v_shuffle32x4(v163, v163, 3, 3, 7, 7);
        v179 = (uint32_t)v163;
        v180 = v177 ^ u128(0x8000000080000000, 0x8000000080000000);
        v181 = v_shuffle32x4(v180, v177, 0, 5, 2, 7);
        v182 = v_shuffle32x4(v180, v177, 4, 1, 2, 7);
        v183 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v163, v163, 2, 2, 6, 6)), v_shuffle32x4(v182, v182, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v163, v163, 1, 1, 5, 5), v_shuffle64x2(v177, v180, 1, 2), v_fmuladd32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_shuffle32x4(v181, v181, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v177, v178))))));
        v184 = (v_shuffle32x4(v183, v183, 3, 3, 7, 7) & u128(0x8000000080000000, 0x8000000080000000)) ^ v183;
        v185 = v_shuffle32x4(v_fmul32x4(v184, v184), 0, 0, 1, 2, 7);
        v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
        v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
        v188 = rsqrtps(v187);
        v189 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v184, v184, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v190 = v189 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v191 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v190);
        v192 = rsqrtps(v191);
        v193 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v191) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v192, v192), v191), u128(0x3f0000003f000000, 0x3f0000003f000000)), v192, v192), v191);
        v194 = v_fmul32x4(v189, v189);
        v195 = v_fmuladd32x4(v_fmul32x4(v194, v194), v_fmuladd32x4(v190, v_fmuladd32x4(v190, v_fmuladd32x4(v190, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v190, v_fmuladd32x4(v190, v_fmuladd32x4(v190, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v196 = (uint128_t)as_u32(v80 + v80);
        v197 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v196, v196, 0, 0, 0, 0), v_select32x4(v189, v_fmuladd32x4(v_fneg32x4(v195), v193, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v195, v193))), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v187) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v188, v188), v187), u128(0x3f0000003f000000, 0x3f0000003f000000)), v188, v188), v184));
        v198 = v_shuffle32x4(v163, v163, 1, 2, 4, 7);
        v199 = v_fneg32x4(v_shuffle32x4(v163, v163, 2, 0, 5, 7));
        v200 = v_fmuladd32x4(v199, v_shuffle32x4(v197, v197, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v197, v197, 2, 0, 5, 7), v198));
        v201 = v_fadd32x4(v200, v200);
        v61 = v_fadd32x4(v_fmuladd32x4(v201, v178, v197), v_fmuladd32x4(v199, v_shuffle32x4(v201, v201, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v201, v201, 2, 0, 5, 7), v198)));
        if (v2 != NULL) {
            v202 = *(uint128_t *)v2;
            v203 = v_shuffle32x4(v202 ^ u128(0x8000000080000000, 0x8000000080000000), v202, 0, 1, 2, 7);
            v204 = v_shuffle32x4(v203, v203, 1, 2, 4, 7);
            v205 = v_fneg32x4(v_shuffle32x4(v203, v203, 2, 0, 5, 7));
            v206 = v_fmuladd32x4(v205, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v204, v_shuffle32x4(v61, v61, 2, 0, 5, 7)));
            v207 = v_fadd32x4(v206, v206);
            v208 = v2->f0xc_32;
            v61 = v_fadd32x4(v_fmuladd32x4(v207, v_shuffle32x4(v208, v208, 0, 0, 0, 0), v61), v_fmuladd32x4(v205, v_shuffle32x4(v207, v207, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v207, v207, 2, 0, 5, 7), v204)));
        }
        v62 = (uint64_t)local_128;
        v63 = *(ptr_u *)a3;
    }
    *(uint128_t *)v62 = v61;
    sub_1453fa2c0(((struct s_140005a50_0 *)(v62)), v63, &local_190);
    return v4;
}

int32_t class_14667fdc0::vf6(void *a2, void *a3)
{
    uint8_t v1, v2;
    uint64_t v3;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_9c = this->f0x8_32;
    v1 = this->f0x1c_8;
    v2 = v1;
    if ((uint8_t)sub_145156720(v1, 1) != 0) {
        local_38 = *(uint128_u *)a3;
        local_48 = *(uint128_u *)a2;
        sub_14481b000(&local_48, &local_38, &local_9c);
        v2 = this->f0x1c_8;
    }
    if ((uint8_t)sub_145156720(v2, 8) != 0) {
        local_58 = *(uint128_u *)a3;
        sub_14481d170(&local_58, &local_9c);
        v2 = this->f0x1c_8;
    }
    if ((uint8_t)sub_145156720(v2, 2) != 0) {
        local_68 = *(uint128_u *)a3;
        local_78 = *(uint128_u *)a2;
        sub_14481b000(&local_78, &local_68, &local_9c);
        v2 = this->f0x1c_8;
    }
    v3 = sub_145156720(v2, 4);
    if ((uint8_t)v3 != 0) {
        local_88 = *(uint128_u *)a3;
        local_98 = *(uint128_u *)a2;
        v3 = sub_14481b000(&local_98, &local_88, &local_9c);
    }
    return v3;
}

int8_t class_14667fdc0::vf7(struct s_14002cb00_35 *a2, struct s_14001b020_1 *a3, struct s_14001b020_1 *a4, uint64_t a5)
{
    uint32_t v1, v3;
    uint64_t v2, v12;
    uint128_t v4, v8, v9;
    uint8_t v5, v6;
    void *v7, *v10, *v11, *v13;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = a4->f0x8_32;
    *(uint64_u *)local_38 = a4->f0x0_64;
    *(uint32_u *)&local_38[8] = v1;
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_32;
    *(ptr_u *)local_58 = (void *)&g_14667fe48;
    *(uint32_u *)&local_58[8] = 1;
    *(uint64_u *)local_48 = v2;
    *(uint32_u *)&local_48[8] = v3;
    *(ptr_u *)local_68 = ((char *)((void *)this)) + 24;
    *(uint32_u *)&local_68[8] = 1;
    ((void (*)(FD_ANYARGS))sub_14481cd40)(a2, local_68, local_58, local_48, local_38,   &v4);
    if (1e-6f > as_f32((uint32_t)v4)) {
        v4 = sub_14481ae30(a2);
    }
    v5 = this->f0x1c_8;
    v6 = v5;
    if (1e-6f > as_f32((uint32_t)v4)) {
        if ((uint8_t)sub_145156720(v5, 1) != 0) {
            return 0;
        }
        v4 = 0x3f800000;
    }
    v7 = (void *)a5;
    v8 = (uint32_t)v4;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    local_cc = this->f0x8_32;
    if ((uint8_t)sub_145156720(v5, 1) != 0) {
        v10 = *(ptr_u *)v7;
        local_78 = v9;
        sub_1453fa2c0(((struct s_140005a50_0 *)(&local_78)), v10, &local_cc);
        v6 = this->f0x1c_8;
    }
    if ((uint8_t)sub_145156720(v6, 8) != 0) {
        local_88 = *(uint128_u *)v7;
        local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_14481cdd0(&local_a8, &local_98, &local_88, &local_cc);
        v6 = this->f0x1c_8;
    }
    if ((uint8_t)sub_145156720(v6, 2) != 0) {
        v11 = *(ptr_u *)v7;
        local_b8 = v9;
        sub_1453fa2c0(((struct s_140005a50_0 *)(&local_b8)), v11, &local_cc);
        v6 = this->f0x1c_8;
    }
    v12 = sub_145156720(v6, 4);
    if ((uint8_t)v12 != 0) {
        v13 = *(ptr_u *)v7;
        local_c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        ((int32_t (*)(FD_ANYARGS))sub_1453fa2c0)(&local_c8, v13, &local_cc,   &v12);
    }
    return 1;
}

int32_t class_14667fdc0::vf11(struct s_140003fc0_0 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a2->f0x4_32;
    if (v1 != a2->f0x0_32) {
        v2 = v1;
        v3 = (void *)a2->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a2->f0x4_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a2->f0x8_64)), (uint64_t)v5 << 2);
        }
        v6 = a2->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a2->f0x8_64 = (uint64_t)v3;
        a2->f0x0_32 = v4;
        v2 = a2->f0x4_32;
    }
    a2->f0x4_32 = v2 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2)) = this->f0x18_32;
    return v2;
}

int32_t class_14667fdc0::vf16()
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4, v5;

    v1 = this->f0x1c_8;
    v2 = (uint64_t)((uint8_t)sub_145156720(v1, 1) != 0) * 3;
    v3 = (uint8_t)sub_145156720(v1, 8) == 0 ? (uint32_t)v2 : (uint32_t)(v2 + 6);
    v4 = (uint8_t)sub_145156720(v1, 2) == 0 ? v3 : v3 + 3;
    v5 = (uint8_t)sub_145156720(v1, 4) == 0 ? v4 : v4 + 3;
    return v5;
}

struct class_14667fdc0 *class_14667fdc0::ctor_3(struct class_14667fdc0 *a2)
{
    this->vt = ((struct class_14667fdc0_vtbl *)((void *)&g_14667fd30));
    *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    this->vt = ((struct class_14667fdc0_vtbl *)((void *)&g_14667fdc0));
    this->f0x18_32 = a2->f0x18_32;
    this->f0x1c_8 = a2->f0x1c_8;
    return this;
}
