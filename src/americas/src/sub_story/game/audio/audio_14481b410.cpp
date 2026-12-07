#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14481b410.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/network/network_140863d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140da0070.h"
#include "americas/src/sub_story/game/stats/stats_140da0220.h"
#include "americas/src/sub_story/game/renderer/renderer_141278c80.h"
#include "americas/src/sub_story/game/renderer/renderer_141278c90.h"
#include "americas/src/sub_story/game/audio/audio_1440aee30.h"
#include "americas/src/sub_story/game/peds/peds_1448089d0.h"
#include "americas/src/sub_story/game/physics/physics_144817790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1453fa2c0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_1466800a0 *class_1466800a0::vf0()
{
    struct class_1466800a0 *v1;

    v1 = (struct class_1466800a0 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_1466800a0 *)(v1))->ctor_3(this);
    }
    return v1;
}

uint64_t class_1466800a0__vf1(void)
{
    return (uint64_t)&g_149e4fda8;
}

int32_t class_1466800a0::vf5(struct s_14481b450_1 *a2, void *a3)
{
    struct s_14481b450_32 *v1;
    struct s_14481b450_33 *v2;
    uint128_t v3, v17, v23, v26, v35, v36, v42, v43, v44, v45, v52, v53, v54, v55, v56, v57, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v90, v91, v92, v93, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v122, v123, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v184, v185, v186, v187, v188, v189, v190, v192, v193, v194, v195, v196, v197, v198, v199, v200,
        v201, v202, v203, v205, v206, v207, v208, v210, v212, v213, v214, v215, v216, v222, v223, v224,
        v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v238, v239, v240, v241,
        v245;
    struct s_14481b450_34 *v4, *v15, *v22;
    struct s_14481b450_35 *v5;
    int32_t v6, v7, v8, v19, v20, v38, v46;
    uint64_t v9, v10, v13, v14, v24, v28, v29, v39, v49, v58, v72, v86, v89, v94, v107, v120, v121, v125,
        v139, v151, v166, v183, v191, v204, v220, v242, v249;
    void *v11, *v47, *v119, *v209, *v219, *v237, *v248;
    struct s_144d9e2f0_0 *v12;
    float v16, v18, v21, v25;
    int8_t v27, v82, v83, v124;
    struct s_14481b450_36 *v30;
    struct s_14481b450_37 *v31;
    uint32_t v32, v33, v34, v117, v118, v217, v218, v243, v246, v247;
    struct s_14481b450_40 *v37;
    v256_t v40, v41, v50, v51;
    int16_t v48;
    struct s_14481b450_38 *v84, *v87;
    struct s_14481b450_39 *v85, *v88;
    struct s_14481b450_41 *v211;
    struct s_14481b450_42 *v221;
    struct s_14481b450_43 *v244;
    uint32_t local_22c;
    uint8_t local_228[64];
    uint8_t local_1e8[176];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    VCALL(a2, 15)(a2, local_138, 0);
    if (__builtin_expect(!!(*(uint8_t *)local_138 != 1), 0)) {
        return 0;
    }
    v1 = ((struct s_14007c4d0_32 *)(*(ptr_u *)&local_138[8]));
    v2 = (struct s_14481b450_33 *)VCALL(a2, 12)(a2);
    if (v2 == NULL) {
        v3 = 0xbf800000;
    } else {
        if (this->f0x24_32 != 0) {
            v4 = (struct s_14481b450_34 *)v2->f0x8_64;
            *(ptr_u *)&local_228[56] = v1;
            *(uint64_u *)local_228 = v4->f0x40_64;
            *(uint64_u *)&local_228[8] = 0xffffffff;
            *(uint64_u *)&local_228[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_228[24] = 0;
            *(uint64_u *)&local_228[32] = 0x3f80000000000000;
            *(uint32_u *)&local_228[40] = 0xbf9dd316;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_228)));
            v5 = ((struct s_140014650_34 *)(*(ptr_u *)local_228));
            v6 = *(uint32_u *)&local_228[8];
            v7 = v5->f0x1c_32 & 0x7fffffff;
            if (__builtin_expect(!!(((v6 >= v7) | (v6 < *(int32_u *)&local_228[16])) != 0), 0)) {
                return 0;
            }
            v8 = v6;
            v9 = (uint32_t)v7;
            do {
                v10 = v5->f0x20_64;
                if (__builtin_expect(!!(v10 == 1 || v10 == 0xffffffffffffffe0 - (uint64_t)v5), 1)) {
                    return 0;
                }
                v11 = ((char *)((void *)v5)) + 32 + v10;
                v12 = ((struct s_1400525e0_35 *)(((char *)(v11)) + (uint64_t)(uint32_t)((int32_t)(v8 + *(uint32_u *)&local_228[12]) % (int32_t)v9) * 80));
                v13 = sub_144d9e2f0(v12, 0xe6e17f14);
                sub_140092750(local_1e8, v13);
                v14 = ((uint64_t)(sub_1400154f0(((struct s_140088f00_0 *)(*(uint64_u *)local_1e8)))));
                if (v14 != 0 && *(uint32_u *)v14 == this->f0x24_32) {
                    v15 = (struct s_14481b450_34 *)v2->f0x8_64;
                    v16 = *(float_u *)(((char *)((void *)v12)) + 72);
                    v17 = VCALL(v15, 4)(v15, v13, v9, v11);
                    v18 = as_f32((uint32_t)v17) * v16;
                    if (!(0.0f > v18)) {
                        v3 = insert128(v17, as_u32(v18), 0, 32);
                        v1 = ((struct s_14007c4d0_32 *)(*(ptr_u *)&local_228[56]));
                        goto L_b17;
                    }
                    return 0;
                }
                sub_14549f490(((struct s_14549f490_0 *)(local_228)));
                v19 = *(uint32_u *)&local_228[8];
                if (v19 < *(int32_u *)&local_228[16]) {
                    return 0;
                }
                v5 = ((struct s_140014650_34 *)(*(ptr_u *)local_228));
                v20 = v5->f0x1c_32 & 0x7fffffff;
                v8 = v19;
                v9 = (uint32_t)v20;
            } while (v8 < v20);
            return 0;
        }
        v21 = v2->f0x10_f32;
        if (__builtin_expect(!!(v21 >= 0.0f), 0)) {
            v2 = NULL;
            v3 = (uint128_t)as_u32(v21);
        } else {
            v22 = (struct s_14481b450_34 *)v2->f0x8_64;
            v23 = VCALL(v22, 4)(v22);
            v24 = sub_141278c80(this->f0x3c_8, 16);
            v25 = this->f0x34_f32;
            if (__builtin_expect(!!((uint8_t)v24 == 0), 0)) {
                v26 = (uint128_t)as_u32(v25);
            } else {
                v26 = insert128(v23, as_u32(as_f32((uint32_t)v23) - v25), 0, 32);
            }
            v2 = NULL;
            v3 = ~insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < 0.0f), 0, 32) & insert128(v23, as_u32(f32_min_x86(as_f32((uint32_t)v23), as_f32((uint32_t)v26))), 0, 32);
        }
    }
L_b17:
    local_22c = this->f0x8_32;
    v27 = this->f0x3c_8;
    v28 = ((uint64_t)v2 & 0xffffffffffffff00) | v27;
    if ((uint8_t)sub_141278c80(v27, 1) != 0) {
        v29 = 1;
    } else {
        if ((uint8_t)sub_141278c80(v27, 2) == 0) goto L_b64;
        v29 = 2;
    }
    v30 = (struct s_14481b450_36 *)VCALL(a2, 11)(a2, v29);
    if (__builtin_expect(!!(v30 == NULL), 0)) {
        if (__builtin_expect(!!(VCALL(a2, 12)(a2)   == 0), 0)) {
            return 0;
        }
        v31 = (struct s_14481b450_37 *)VCALL(a2, 2)(a2, v3);
        v32 = this->f0x2c_32;
        v33 = this->f0x30_32;
        if ((v32 | v33) == 0) {
            v34 = this->f0x28_32;
            if (v34 == 0) {
                v28 = v33;
                v35 = *(uint128_t *)(((char *)((void *)v31)) + 32);
                v36 = *(uint128_t *)&v31->f0x10_32;
                goto L_b53;
            }
            *(uint32_u *)local_1e8 = 0xffffffff;
            if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(v31->f0x8_64)), v34, local_1e8) == 0) {
                return 0;
            }
            v37 = (struct s_14481b450_40 *)v31->f0x8_64;
            v38 = *(uint32_u *)local_1e8;
            if (__builtin_expect(!!(v38 == -1), 0)) {
                v39 = v37->f0x0_64 + (uint64_t)v37->f0x1d8_32 * 48;
                v40 = *(v256_u *)v39;
                v41 = *(v256_u *)(v39 + 16);
                v42 = trunc128_256(v41);
                v43 = extract128_256(v41, 128);
                v44 = trunc128_256(v40);
                v45 = extract128_256(v40, 128);
            } else {
                v46 = v37->f0x1d8_32;
                v47 = (void *)v37->f0x0_64;
                v48 = *(uint16_u *)(((char *)(v47)) + (int64_t)v46 * 96 + ((int64_t)v38 << 1) + 48);
                if (v48 == -1) {
                    sub_144da5ae0(v37, local_228, (uint32_t)v38);
                    goto L_b51;
                }
                v49 = (int64_t)v48 * 48 + ((uint64_t)v47 + (uint64_t)(uint32_t)v46 * 48);
                v50 = *(v256_u *)(v49 + 48);
                v51 = *(v256_u *)(v49 + 64);
                v42 = trunc128_256(v51);
                v43 = extract128_256(v51, 128);
                v44 = trunc128_256(v50);
                v45 = extract128_256(v50, 128);
            }
            *(v256_u *)&local_228[16] = concat256_128(v43, v42);
            *(v256_u *)local_228 = concat256_128(v45, v44);
        L_b51:
            v52 = *(uint128_t *)&local_228[16];
            v53 = *(uint128_t *)local_228;
            v54 = *(uint128_t *)(((char *)((void *)v31)) + 32);
            v55 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v56 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v55, v55);
            v57 = v_fround_rtz32x4(v_fmul32x4(v56, v52));
            v58 = v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
            v59 = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), ((uint128_t)v58 << 64) | v58, 0, 1, 2, 4);
            v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v61 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v60, v60, 1, 3), v59);
            v62 = *(uint128_t *)&v31->f0x10_32;
            v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
            v64 = v_fneg32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7));
            v65 = v_fmuladd32x4(v64, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7), v63));
            v66 = v_fadd32x4(v65, v65);
            v67 = v31->f0x18_32;
            v68 = v31->f0x1c_32;
            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
            v70 = v_fadd32x4(v_fmuladd32x4(v64, v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v63)), v_fmuladd32x4(v69, v66, v61));
            v71 = v_fround_rtz32x4(v_fmul32x4(v70, v56));
            v72 = v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
            v73 = v_shuffle32x4(v_shuffle32x4(v70, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v70), 4, 5, 2, 3), ((uint128_t)v72 << 64) | v72, 0, 1, 2, 4);
            v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v75 = v31->f0x10_32;
            v76 = v31->f0x14_32;
            *(uint128_t *)&local_1e8[160] = v73;
            v77 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v74, v74, 1, 3), v54), v73), *(uint128_u *)&local_1e8[160], 0, 1, 2, 7);
            v78 = u128(0x4200000042000000, 0x4200000042000000);
            v79 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
            v80 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
            v81 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
            v28 = v33;
        } else {
            *(v256_u *)local_228 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_228[12] = 0x3f800000;
            v82 = this->f0x3c_8;
            if ((uint8_t)sub_141278c80(v82, 1) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_141278c80(v82, 2) == 0), 0)) {
                    v28 = v33;
                    goto L_b45;
                }
                v28 = v33;
                v83 = 1;
            } else {
                v84 = (struct s_14481b450_38 *)v31->f0x0_64;
                v85 = (struct s_14481b450_39 *)v84->f0x8_64;
                v86 = sub_1401cfec0(((void *)(v84->f0x0_64)), ((void *)(v85->f0x0_64)), v85->f0x30_32, v32, this->f0x28_32, ((uint64_t)(&local_228[16])));
                if ((uint8_t)sub_141278c80(this->f0x3c_8, 2) == 0) {
                    if (__builtin_expect(!!((uint8_t)v86 != 0), 0)) {
                        v28 = v33;
                        goto L_b45;
                    }
                    return 0;
                }
                v28 = this->f0x30_32;
                v83 = v86;
            }
            v87 = (struct s_14481b450_38 *)v31->f0x0_64;
            v88 = (struct s_14481b450_39 *)v87->f0x8_64;
            v89 = sub_1401cfec0(((void *)(v87->f0x0_64)), ((void *)(v88->f0x0_64)), v88->f0x30_32, (uint32_t)v28, this->f0x28_32, ((uint64_t)(local_228)));
            if (__builtin_expect(!!(v83 == 0), 1)) {
                return 0;
            }
            if (__builtin_expect(!!((uint8_t)v89 == 0), 1)) {
                return 0;
            }
        L_b45:
            if (this->f0x28_32 == 0) {
                v35 = 0;
                v36 = u128(0x3f80000000000000, 0x0);
                goto L_b53;
            }
            v90 = *(uint128_t *)&local_228[16];
            v53 = *(uint128_t *)local_228;
            v91 = *(uint128_t *)(((char *)((void *)v31)) + 32);
            v92 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v56 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v92), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v92, v92);
            v93 = v_fround_rtz32x4(v_fmul32x4(v56, v90));
            v94 = v_truncsats32to16x4(v_ftosi_rtz32x4(v93));
            v95 = v_shuffle32x4(v_shuffle32x4(v90, v_fmuladd32x4(v_fneg32x4(v93), u128(0x4200000042000000, 0x4200000042000000), v90), 4, 5, 2, 3), ((uint128_t)v94 << 64) | v94, 0, 1, 2, 4);
            v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v95, v95, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v97 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v96, v96, 1, 3), v95);
            v98 = *(uint128_t *)&v31->f0x10_32;
            v99 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
            v100 = v_fneg32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7));
            v101 = v_fmuladd32x4(v100, v_shuffle32x4(v97, v97, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7), v99));
            v102 = v_fadd32x4(v101, v101);
            v103 = v31->f0x18_32;
            v104 = v31->f0x1c_32;
            v69 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
            v105 = v_fadd32x4(v_fmuladd32x4(v100, v_shuffle32x4(v102, v102, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7), v99)), v_fmuladd32x4(v69, v102, v97));
            v106 = v_fround_rtz32x4(v_fmul32x4(v105, v56));
            v107 = v_truncsats32to16x4(v_ftosi_rtz32x4(v106));
            v108 = v_shuffle32x4(v_shuffle32x4(v105, v_fmuladd32x4(v_fneg32x4(v106), u128(0x4200000042000000, 0x4200000042000000), v105), 4, 5, 2, 3), ((uint128_t)v107 << 64) | v107, 0, 1, 2, 4);
            v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v110 = v31->f0x10_32;
            v111 = v31->f0x14_32;
            *(uint128_t *)&local_1e8[144] = v108;
            v77 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v109, v109, 1, 3), v91), v108), *(uint128_u *)&local_1e8[144], 0, 1, 2, 7);
            v78 = u128(0x4200000042000000, 0x4200000042000000);
            v79 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
            v80 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
            v81 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
        }
        v112 = v_fround_rtz32x4(v_fmul32x4(v77, v56));
        v113 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v112));
        v114 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
        v115 = v_shuffle32x4(v114, v53, 0, 5, 2, 7);
        v116 = v_shuffle32x4(v114, v53, 4, 1, 2, 7);
        v35 = v_shuffle32x4(v_shuffle32x4(v77, v_fmuladd32x4(v_fneg32x4(v112), v78, v77), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v77), 0, 1, 2, 7);
        v36 = v_fmuladd32x4(v81, v_shuffle32x4(v116, v116, 1, 0, 7, 6), v_fmuladd32x4(v80, v_shuffle64x2(v53, v114, 1, 2), v_fmuladd32x4(v79, v_shuffle32x4(v115, v115, 3, 2, 5, 4), v_fmul32x4(v69, v53))));
    } else {
        v117 = v30->f0xe4_32;
        if (__builtin_expect(!!(v117 == 0), 0)) {
            v35 = 0;
            v36 = u128(0x3f80000000000000, 0x0);
        } else {
            v118 = this->f0x18_32;
            v119 = (void *)v30->f0xf0_64;
            v120 = ((uint64_t)v117 << 4) + ((uint64_t)v117 << 6);
            while (*(uint32_u *)v119 != v118) {
                if (v120 == 80) {
                    v35 = 0;
                    v36 = u128(0x3f80000000000000, 0x0);
                    goto L_b53;
                }
                v119 = ((char *)(v119)) + 80;
                v120 = v120 - 80;
            }
            v35 = *(uint128_t *)(((char *)(v119)) + 32);
            v36 = *(uint128_t *)(((char *)(v119)) + 16);
        }
    }
L_b53:
    v121 = VCALL(a2, 1)(a2, 0);
    v122 = *(uint128_t *)(v121 + 16);
    v123 = *(uint128_t *)(v121 + 32);
    v124 = this->f0x3c_8;
    v125 = (v28 & 0xffffffffffffff00) | v124;
    if ((uint8_t)sub_141278c80(v124, 64) != 0) {
        *(uint128_t *)&local_1e8[128] = 0;
        v123 = v_shuffle32x4(v123, *(uint128_u *)&local_1e8[128], 0, 1, 6, 3);
        *(uint128_t *)&local_1e8[112] = 0;
        v35 = v_shuffle32x4(v35, *(uint128_u *)&local_1e8[112], 0, 1, 6, 3);
    }
    if ((uint8_t)sub_141278c80(v124, 8) == 0) {
        *(uint128_t *)&local_1e8[96] = v_sub16x8(v35, v123);
        v126 = v_shuffle32x4(v_fsub32x4(v35, v123), *(uint128_u *)&local_1e8[96], 0, 1, 2, 7);
        v127 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v126, v126, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v128 = v_fmuladd32x4(v_shuffle64x2(v127, v127, 1, 3), 0x4200000042000000, v126);
        v129 = v_shuffle32x4(v122 ^ u128(0x8000000080000000, 0x8000000080000000), v122, 0, 1, 2, 7);
        v130 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
        v131 = v_fneg32x4(v_shuffle32x4(v129, v129, 2, 0, 5, 7));
        v132 = v_fmuladd32x4(v131, v_shuffle32x4(v128, v128, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 7), v130));
        v133 = v_fadd32x4(v132, v132);
        v134 = v_shuffle32x4(v122, v122, 3, 3, 7, 7);
        v135 = v_fadd32x4(v_fmuladd32x4(v134, v133, v128), v_fmuladd32x4(v131, v_shuffle32x4(v133, v133, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v133, v133, 2, 0, 5, 7), v130)));
        v136 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v137 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v136), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v136, v136);
        v138 = v_fround_rtz32x4(v_fmul32x4(v135, v137));
        v139 = v_truncsats32to16x4(v_ftosi_rtz32x4(v138));
        v140 = v_shuffle32x4(v_shuffle32x4(v135, v_fmuladd32x4(v_fneg32x4(v138), u128(0x4200000042000000, 0x4200000042000000), v135), 4, 5, 2, 3), ((uint128_t)v139 << 64) | v139, 0, 1, 2, 4);
        v141 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
        v142 = (uint32_t)v122;
        v143 = v_shuffle32x4(v141, v36, 0, 5, 2, 7);
        v144 = v_shuffle32x4(v141, v36, 4, 1, 2, 7);
        v145 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v122, v122, 2, 2, 6, 6)), v_shuffle32x4(v144, v144, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v122, v122, 1, 1, 5, 5), v_shuffle64x2(v36, v141, 1, 2), v_fmuladd32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_shuffle32x4(v143, v143, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v134, v36))))));
        if (v1 != NULL) {
            v146 = *(uint128_t *)(((char *)((void *)v1)) + 16);
            v147 = *(uint128_t *)v1;
            v148 = v1->f0xc_32;
            v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
            v150 = v_fround_rtz32x4(v_fmul32x4(v146, v137));
            v151 = v_truncsats32to16x4(v_ftosi_rtz32x4(v150));
            v152 = v1->f0x0_32;
            v153 = v_shuffle32x4(v_shuffle32x4(v146, v_fmuladd32x4(v_fneg32x4(v150), u128(0x4200000042000000, 0x4200000042000000), v146), 4, 5, 2, 3), ((uint128_t)v151 << 64) | v151, 0, 1, 2, 4);
            v154 = v1->f0x4_32;
            v155 = v1->f0x8_32;
            *(uint128_t *)&local_1e8[80] = v_sub16x8(v140, v153);
            v156 = v_shuffle32x4(v_fsub32x4(v140, v153), *(uint128_u *)&local_1e8[80], 0, 1, 2, 7);
            v157 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v156, v156, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v158 = v_fmuladd32x4(v_shuffle64x2(v157, v157, 1, 3), 0x4200000042000000, v156);
            v159 = v_shuffle32x4(v147 ^ u128(0x8000000080000000, 0x8000000080000000), v147, 0, 1, 2, 7);
            v160 = v_shuffle32x4(v159, v159, 1, 2, 4, 7);
            v161 = v_fneg32x4(v_shuffle32x4(v159, v159, 2, 0, 5, 7));
            v162 = v_fmuladd32x4(v161, v_shuffle32x4(v158, v158, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v158, v158, 2, 0, 5, 7), v160));
            v163 = v_fadd32x4(v162, v162);
            v164 = v_fadd32x4(v_fmuladd32x4(v149, v163, v158), v_fmuladd32x4(v161, v_shuffle32x4(v163, v163, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v163, v163, 2, 0, 5, 7), v160)));
            v165 = v_fround_rtz32x4(v_fmul32x4(v164, v137));
            v166 = v_truncsats32to16x4(v_ftosi_rtz32x4(v165));
            v167 = v145 ^ u128(0x8000000080000000, 0x8000000080000000);
            v168 = v_shuffle32x4(v167, v145, 0, 5, 2, 7);
            v169 = v_shuffle32x4(v167, v145, 4, 1, 2, 7);
            v140 = v_shuffle32x4(v_shuffle32x4(v164, v_fmuladd32x4(v_fneg32x4(v165), u128(0x4200000042000000, 0x4200000042000000), v164), 4, 5, 2, 3), ((uint128_t)v166 << 64) | v166, 0, 1, 2, 4);
            v145 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0)), v_shuffle32x4(v169, v169, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_shuffle64x2(v145, v167, 1, 2), v_fmuladd32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_shuffle32x4(v168, v168, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v149, v145))))));
        }
    } else {
        *(uint128_t *)&local_1e8[64] = v_sub16x8(v123, v35);
        v170 = v_shuffle32x4(v_fsub32x4(v123, v35), *(uint128_u *)&local_1e8[64], 0, 1, 2, 7);
        v171 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v170, v170, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v172 = v_fmuladd32x4(v_shuffle64x2(v171, v171, 1, 3), 0x4200000042000000, v170);
        v173 = v_shuffle32x4(v36 ^ u128(0x8000000080000000, 0x8000000080000000), v36, 0, 1, 2, 7);
        v174 = v_shuffle32x4(v173, v173, 1, 2, 4, 7);
        v175 = v_fneg32x4(v_shuffle32x4(v173, v173, 2, 0, 5, 7));
        v176 = v_fmuladd32x4(v175, v_shuffle32x4(v172, v172, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v172, v172, 2, 0, 5, 7), v174));
        v177 = v_fadd32x4(v176, v176);
        v178 = v_shuffle32x4(v36, v36, 3, 3, 7, 7);
        v179 = v_fadd32x4(v_fmuladd32x4(v178, v177, v172), v_fmuladd32x4(v175, v_shuffle32x4(v177, v177, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v177, v177, 2, 0, 5, 7), v174)));
        v180 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v181 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v180), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v180, v180);
        v182 = v_fround_rtz32x4(v_fmul32x4(v179, v181));
        v183 = v_truncsats32to16x4(v_ftosi_rtz32x4(v182));
        v140 = v_shuffle32x4(v_shuffle32x4(v179, v_fmuladd32x4(v_fneg32x4(v182), u128(0x4200000042000000, 0x4200000042000000), v179), 4, 5, 2, 3), ((uint128_t)v183 << 64) | v183, 0, 1, 2, 4);
        v184 = v122 ^ u128(0x8000000080000000, 0x8000000080000000);
        v185 = (uint32_t)v36;
        v186 = v_shuffle32x4(v184, v122, 0, 5, 2, 7);
        v187 = v_shuffle32x4(v184, v122, 4, 1, 2, 7);
        v145 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6)), v_shuffle32x4(v187, v187, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_shuffle64x2(v122, v184, 1, 2), v_fmuladd32x4(v_shuffle32x4(v185, v185, 0, 0, 0, 0), v_shuffle32x4(v186, v186, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v122, v178))))));
        if (v1 != NULL) {
            v188 = *(uint128_t *)(((char *)((void *)v1)) + 16);
            v189 = *(uint128_t *)v1;
            v190 = v_fround_rtz32x4(v_fmul32x4(v188, v181));
            v191 = v_truncsats32to16x4(v_ftosi_rtz32x4(v190));
            v192 = v_shuffle32x4(v_shuffle32x4(v188, v_fmuladd32x4(v_fneg32x4(v190), u128(0x4200000042000000, 0x4200000042000000), v188), 4, 5, 2, 3), ((uint128_t)v191 << 64) | v191, 0, 1, 2, 4);
            *(uint128_t *)&local_1e8[48] = v_sub16x8(v192, v140);
            v193 = v_shuffle32x4(v_fsub32x4(v192, v140), *(uint128_u *)&local_1e8[48], 0, 1, 2, 7);
            v194 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v193, v193, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v195 = v_fmuladd32x4(v_shuffle64x2(v194, v194, 1, 3), 0x4200000042000000, v193);
            v196 = v_shuffle32x4(v145 ^ u128(0x8000000080000000, 0x8000000080000000), v145, 0, 1, 2, 7);
            v197 = v_shuffle32x4(v196, v196, 1, 2, 4, 7);
            v198 = v_fneg32x4(v_shuffle32x4(v196, v196, 2, 0, 5, 7));
            v199 = v_fmuladd32x4(v198, v_shuffle32x4(v195, v195, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v195, v195, 2, 0, 5, 7), v197));
            v200 = v_fadd32x4(v199, v199);
            v201 = v_shuffle32x4(v145, v145, 3, 3, 7, 7);
            v202 = v_fadd32x4(v_fmuladd32x4(v198, v_shuffle32x4(v200, v200, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v200, v200, 2, 0, 5, 7), v197)), v_fmuladd32x4(v201, v200, v195));
            v203 = v_fround_rtz32x4(v_fmul32x4(v202, v181));
            v204 = v_truncsats32to16x4(v_ftosi_rtz32x4(v203));
            v205 = v189 ^ u128(0x8000000080000000, 0x8000000080000000);
            v206 = (uint32_t)v145;
            v207 = v_shuffle32x4(v205, v189, 0, 5, 2, 7);
            v208 = v_shuffle32x4(v205, v189, 4, 1, 2, 7);
            v140 = v_shuffle32x4(v_shuffle32x4(v202, v_fmuladd32x4(v_fneg32x4(v203), u128(0x4200000042000000, 0x4200000042000000), v202), 4, 5, 2, 3), ((uint128_t)v204 << 64) | v204, 0, 1, 2, 4);
            v145 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v145, v145, 2, 2, 6, 6)), v_shuffle32x4(v208, v208, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_shuffle64x2(v189, v205, 1, 2), v_fmuladd32x4(v_shuffle32x4(v206, v206, 0, 0, 0, 0), v_shuffle32x4(v207, v207, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v189, v201))))));
        }
    }
    if ((uint8_t)sub_141278c80(v124, 1) != 0) {
        v209 = *(ptr_u *)a3;
        v210 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v140, v140, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_e8 = v_fmuladd32x4(v_shuffle64x2(v210, v210, 1, 3), 0x4200000042000000, v140);
        sub_1453fa2c0(((struct s_140005a50_0 *)(&local_e8)), v209, &local_22c);
        v125 = (v28 & 0xffffffffffffff00) | this->f0x3c_8;
    }
    if (__builtin_expect(!!((uint8_t)sub_141278c80((uint8_t)v125, 2) == 0), 1)) {
        v28 = v125;
    } else {
        local_f8 = *(uint128_u *)a3;
        local_128 = v145;
        sub_140863d90(((struct s_140006c10_32 *)(&local_128)), &local_f8, &local_22c);
        v28 = (v125 & 0xffffffffffffff00) | this->f0x3c_8;
    }
L_b64:
    if ((uint8_t)sub_141278c80((uint8_t)v28, 4) != 0) {
        v211 = (struct s_14481b450_41 *)VCALL(a2, 11)(a2, 4);
        if (v211 == NULL) {
            if (!(as_f32((uint32_t)v3) >= this->f0x38_f32)) {
                return 0;
            }
            VCALL(a2, 4)(a2, local_228, v3);
            VCALL(a2, 4)(a2, local_1e8, insert128(v3, as_u32(as_f32((uint32_t)v3) - this->f0x38_f32), 0, 32));
            v212 = *(uint128_t *)&local_228[16];
            v213 = *(uint128_t *)&local_1e8[16];
            *(uint128_t *)&local_1e8[32] = v_sub16x8(v212, v213);
            v214 = v_shuffle32x4(v_fsub32x4(v212, v213), *(uint128_u *)&local_1e8[32], 0, 1, 2, 7);
            v215 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v214, v214, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v216 = v_fmuladd32x4(v_shuffle64x2(v215, v215, 1, 3), 0x4200000042000000, v214);
        } else {
            v217 = v211->f0xe4_32;
            if (v217 == 0) {
                v216 = 0;
            } else {
                v218 = this->f0x1c_32;
                v219 = (void *)v211->f0xf0_64;
                v220 = ((uint64_t)v217 << 4) + ((uint64_t)v217 << 6);
                while (*(uint32_u *)v219 != v218) {
                    if (v220 == 80) {
                        v216 = 0;
                        goto L_b74;
                    }
                    v219 = ((char *)(v219)) + 80;
                    v220 = v220 - 80;
                }
                v216 = *(uint128_t *)(((char *)(v219)) + 16);
            }
        }
    L_b74:
        v221 = (struct s_14481b450_42 *)VCALL(a2, 1)(a2, 0);
        v222 = *(uint128_t *)(((char *)((void *)v221)) + 16);
        v223 = v_shuffle32x4(v222 ^ u128(0x8000000080000000, 0x8000000080000000), v222, 0, 1, 2, 7);
        v224 = v_shuffle32x4(v223, v223, 1, 2, 4, 7);
        v225 = v_fneg32x4(v_shuffle32x4(v223, v223, 2, 0, 5, 7));
        v226 = v_fmuladd32x4(v225, v_shuffle32x4(v216, v216, 1, 2, 4, 7), v_fmul32x4(v224, v_shuffle32x4(v216, v216, 2, 0, 5, 7)));
        v227 = v_fadd32x4(v226, v226);
        v228 = v221->f0x1c_32;
        v229 = v_fadd32x4(v_fmuladd32x4(v227, v_shuffle32x4(v228, v228, 0, 0, 0, 0), v216), v_fmuladd32x4(v225, v_shuffle32x4(v227, v227, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v227, v227, 2, 0, 5, 7), v224)));
        if ((uint8_t)sub_141278c80(this->f0x3c_8, 64) != 0) {
            v229 = v_shuffle32x4(v229, 0, 0, 1, 6, 3);
        }
        if (v1 != NULL) {
            v230 = *(uint128_t *)v1;
            v231 = v_shuffle32x4(v230 ^ u128(0x8000000080000000, 0x8000000080000000), v230, 0, 1, 2, 7);
            v232 = v_shuffle32x4(v231, v231, 1, 2, 4, 7);
            v233 = v_fneg32x4(v_shuffle32x4(v231, v231, 2, 0, 5, 7));
            v234 = v_fmuladd32x4(v233, v_shuffle32x4(v229, v229, 1, 2, 4, 7), v_fmul32x4(v232, v_shuffle32x4(v229, v229, 2, 0, 5, 7)));
            v235 = v_fadd32x4(v234, v234);
            v236 = v1->f0xc_32;
            v229 = v_fadd32x4(v_fmuladd32x4(v235, v_shuffle32x4(v236, v236, 0, 0, 0, 0), v229), v_fmuladd32x4(v233, v_shuffle32x4(v235, v235, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v235, v235, 2, 0, 5, 7), v232)));
        }
        v237 = *(ptr_u *)a3;
        v238 = v_shuffle32x4(v_fmul32x4(v229, v229), 0, 0, 1, 2, 7);
        v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
        v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
        v241 = rsqrtps(v240);
        local_108 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v240) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v241, v241), v240), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v241, v241), v229);
        sub_1453fa2c0(((struct s_140005a50_0 *)(&local_108)), v237, &local_22c);
        v28 = (v28 & 0xffffffffffffff00) | this->f0x3c_8;
    }
    v242 = sub_141278c80((uint8_t)v28, 32);
    v243 = (v28 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v242 == 0) {
        return v243;
    }
    v244 = (struct s_14481b450_43 *)VCALL(a2, 11)(a2, 32);
    if (v244 == NULL) {
        local_118 = u128(0x3f800000, 0x0);
        v245 = sub_14481d1c0(a2, v3, &local_118);
    } else {
        v246 = v244->f0xe4_32;
        if (v246 == 0) {
            v245 = 0;
            sub_14481ce20(v245, ((void *)(*(uint64_u *)a3)), &local_22c);
            return v243;
        }
        v247 = this->f0x20_32;
        v248 = (void *)v244->f0xf0_64;
        v249 = ((uint64_t)v246 << 4) + ((uint64_t)v246 << 6);
        while (*(uint32_u *)v248 != v247) {
            if (v249 == 80) {
                v245 = 0;
                sub_14481ce20(v245, ((void *)(*(uint64_u *)a3)), &local_22c);
                return v243;
            }
            v248 = ((char *)(v248)) + 80;
            v249 = v249 - 80;
        }
        v245 = *(uint32_u *)(((char *)(v248)) + 16);
    }
    sub_14481ce20(v245, ((void *)(*(uint64_u *)a3)), &local_22c);
    return v243;
}

int32_t class_1466800a0::vf6(void *a2, void *a3)
{
    uint8_t v1, v2;
    void *v3;
    uint64_t v4;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_6c = this->f0x8_32;
    v1 = this->f0x3c_8;
    v2 = v1;
    if ((uint8_t)sub_141278c80(v1, 1) != 0) {
        local_38 = *(uint128_u *)a3;
        local_48 = *(uint128_u *)a2;
        sub_14481b000(&local_48, &local_38, &local_6c);
        v2 = this->f0x3c_8;
    }
    if ((uint8_t)sub_141278c80(v2, 2) != 0) {
        local_58 = *(uint128_u *)a3;
        sub_14481d170(&local_58, &local_6c);
        v2 = this->f0x3c_8;
    }
    if ((uint8_t)sub_141278c80(v2, 4) != 0) {
        v3 = *(ptr_u *)a3;
        local_68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_1453fa2c0(((struct s_140005a50_0 *)(&local_68)), v3, &local_6c);
        v2 = this->f0x3c_8;
    }
    v4 = sub_141278c80(v2, 32);
    if (__builtin_expect(!!((uint8_t)v4 != 0), 1)) {
        v4 = sub_14481ce20(1.0f, ((void *)(*(uint64_u *)a3)), &local_6c);
    }
    return v4;
}

int8_t class_1466800a0::vf7(struct s_14002cb00_35 *a2, struct s_14001b020_1 *a3, struct s_14001b020_1 *a4, uint64_t a5)
{
    struct s_14481ae30_0 *rbx;
    void *v1, *v12, *v13;
    uint8_t v2, v10, v11;
    float v3;
    uint64_t v4, v7;
    uint32_t v5, v6;
    uint128_t v8;
    struct s_14481ae30_0 *v9;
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

    v1 = (void *)a5;
    v2 = this->f0x3d_8;
    if (v2 == 2) {
        v3 = as_f32((uint32_t)sub_14481ae30(a2));
        a2 = rbx;
    } else {
        if (v2 != 1) {
            if (v2 != 0) {
                return 0;
            }
            local_78 = *(uint128_u *)v1;
            ((struct class_14667fd30 *)((struct class_14667fd30 *)this))->vf7(a2, a3, a4, ((uint64_t)(&local_78)), (uint64_t)(&v4));
            return 1;
        }
        v5 = a4->f0x8_32;
        *(uint64_u *)local_38 = a4->f0x0_64;
        *(uint32_u *)&local_38[8] = v5;
        v6 = a3->f0x8_32;
        v7 = a3->f0x0_64;
        *(ptr_u *)local_58 = (void *)&g_146680128;
        *(uint64_u *)local_48 = v7;
        *(uint32_u *)&local_48[8] = v6;
        *(ptr_u *)local_68 = ((char *)((void *)this)) + 40;
        *(uint32_u *)&local_58[8] = 1;
        *(uint32_u *)&local_68[8] = 1;
        ((void (*)(FD_ANYARGS))sub_14481cd40)(a2, local_68, local_58, local_48, local_38,   &v8);
        if (!(1e-6f > as_f32((uint32_t)v8))) {
            v3 = as_f32((uint32_t)v8);
        } else {
            v9 = a2;
            v3 = as_f32((uint32_t)sub_14481ae30(a2));
            a2 = v9;
        }
    }
    if (!(v3 >= 1e-6f)) {
        return 0;
    }
    local_cc = this->f0x8_32;
    v10 = this->f0x3c_8;
    v11 = v10;
    if ((uint8_t)sub_141278c80(v10, 1) != 0) {
        v12 = *(ptr_u *)v1;
        local_88 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
        sub_1453fa2c0(((struct s_140005a50_0 *)(&local_88)), v12, &local_cc);
        v11 = this->f0x3c_8;
    }
    if ((uint8_t)sub_141278c80(v11, 2) != 0) {
        local_98 = *(uint128_u *)v1;
        local_a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_14481cdd0(&local_b8, &local_a8, &local_98, &local_cc);
        v11 = this->f0x3c_8;
    }
    if ((uint8_t)sub_141278c80(v11, 4) != 0) {
        v13 = *(ptr_u *)v1;
        local_c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_1453fa2c0(((struct s_140005a50_0 *)(&local_c8)), v13, &local_cc);
        v11 = this->f0x3c_8;
    }
    v4 = sub_141278c80(v11, 32);
    if ((uint8_t)v4 == 0) {
        return 1;
    }
    ((int32_t (*)(FD_ANYARGS))sub_14481ce20)(1.0f, *(uint64_u *)v1, &local_cc,   &v4);
    return 1;
}

void class_1466800a0::vf11(struct s_140003fc0_0 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    if (this->f0x28_32 == 0 || this->f0x2c_32 != 0 || this->f0x30_32 != 0) {
        return;
    }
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
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2)) = this->f0x28_32;
    return;
}

void class_1466800a0::vf12(struct s_140003fc0_0 *a2)
{
    uint32_t v1, v2, v3, v6, v7, v10, v11, v12, v15, v16;
    uint64_t v4, v8, v13, v17;
    void *v5, *v9, *v14, *v18;

    v1 = this->f0x2c_32;
    if (v1 != 0) {
        v2 = this->f0x28_32;
        v3 = a2->f0x4_32;
        if (v3 != a2->f0x0_32) {
            v4 = v3;
            v5 = (void *)a2->f0x8_64;
        } else {
            v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v5 = (void *)sub_144d9c140(4, ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3));
            v7 = a2->f0x4_32;
            if (v7 != 0) {
                memcpy(v5, ((void *)(a2->f0x8_64)), ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3));
            }
            v8 = a2->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a2->f0x8_64 = (uint64_t)v5;
            a2->f0x0_32 = v6;
            v4 = a2->f0x4_32;
        }
        a2->f0x4_32 = v4 + 1;
        v9 = ((char *)(v5)) + (uint64_t)(uint32_t)v4 * 12;
        *(uint32_u *)v9 = v2;
        *(uint32_u *)(((char *)(v9)) + 4) = v1;
        *(uint8_t *)(((char *)(v9)) + 8) = 2;
    }
    v10 = this->f0x30_32;
    if (v10 == 0) {
        return;
    }
    v11 = this->f0x28_32;
    v12 = a2->f0x4_32;
    if (v12 != a2->f0x0_32) {
        v13 = v12;
        v14 = (void *)a2->f0x8_64;
    } else {
        v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
        v14 = (void *)sub_144d9c140(4, ((uint64_t)v15 << 2) + ((uint64_t)v15 << 3));
        v16 = a2->f0x4_32;
        if (v16 != 0) {
            memcpy(v14, ((void *)(a2->f0x8_64)), ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3));
        }
        v17 = a2->f0x8_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a2->f0x8_64 = (uint64_t)v14;
        a2->f0x0_32 = v15;
        v13 = a2->f0x4_32;
    }
    a2->f0x4_32 = v13 + 1;
    v18 = ((char *)(v14)) + (uint64_t)(uint32_t)v13 * 12;
    *(uint32_u *)v18 = v11;
    *(uint32_u *)(((char *)(v18)) + 4) = v10;
    *(uint8_t *)(((char *)(v18)) + 8) = 0;
    return;
}

int32_t class_1466800a0::vf13(struct s_14016dd30_0 *a2)
{
    uint8_t v1, v2;
    uint32_t v3, v4, v5, v6, v8, v9;
    uint64_t v7;
    uint32_t local_3c;
    uint8_t local_38[17];

    v1 = this->f0x3c_8;
    v2 = v1;
    if ((uint8_t)sub_141278c80(v1, 1) == 0) {
        if ((uint8_t)sub_141278c80(v1, 2) == 0) goto L_b5;
    }
    v3 = this->f0x18_32;
    local_3c = v3;
    sub_1406d25e0(a2, ((struct s_1400155c0_1 *)(local_38)), &local_3c);
    if (*(uint8_t *)&local_38[16] == 1) {
        v4 = *(uint32_u *)&local_38[12];
        *(uint32_u *)((uint64_t)(v4 >> 4) * 80 + *(uint64_u *)local_38 + ((uint64_t)(v4 & 0xf) << 2) + 16) = v3;
    }
    v2 = this->f0x3c_8;
L_b5:
    if ((uint8_t)sub_141278c80(v2, 4) != 0) {
        v5 = this->f0x1c_32;
        local_3c = v5;
        sub_1406d25e0(a2, ((struct s_1400155c0_1 *)(local_38)), &local_3c);
        if (*(uint8_t *)&local_38[16] == 1) {
            v6 = *(uint32_u *)&local_38[12];
            *(uint32_u *)((uint64_t)(v6 >> 4) * 80 + *(uint64_u *)local_38 + ((uint64_t)(v6 & 0xf) << 2) + 16) = v5;
        }
        v2 = this->f0x3c_8;
    }
    v7 = sub_141278c80(v2, 32);
    if (__builtin_expect(!!((uint8_t)v7 != 0), 1)) {
        v8 = this->f0x20_32;
        local_3c = v8;
        v7 = sub_1406d25e0(a2, ((struct s_1400155c0_1 *)(local_38)), &local_3c);
        if (*(uint8_t *)&local_38[16] == 1) {
            v9 = *(uint32_u *)&local_38[12];
            v7 = v9 & 0xf;
            *(uint32_u *)((uint64_t)(v9 >> 4) * 80 + *(uint64_u *)local_38 + (v7 << 2) + 16) = v8;
        }
    }
    return v7;
}

int32_t class_1466800a0::vf14()
{
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = 0;
    local_20 = *(uint8_t *)this->vt->vf1__purecall(this);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x18_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x1c_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x20_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x24_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x28_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x2c_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x30_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 52)), 4);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 56)), 4);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 60)), 1);
    return local_1c;
}

int32_t class_1466800a0::vf15()
{
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = 0;
    local_20 = *(uint8_t *)this->vt->vf1__purecall(this);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x18_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x1c_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x20_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x24_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x28_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x2c_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x30_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    return local_1c;
}

int32_t class_1466800a0::vf16()
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4, v5;

    v1 = this->f0x3c_8;
    v2 = (uint64_t)((uint8_t)sub_141278c80(v1, 1) != 0) * 3;
    v3 = (uint8_t)sub_141278c80(v1, 2) == 0 ? (uint32_t)v2 : (uint32_t)(v2 + 6);
    v4 = (uint8_t)sub_141278c80(v1, 4) == 0 ? v3 : v3 + 3;
    v5 = (uint8_t)sub_141278c80(v1, 32) + v4;
    return v5;
}

void sub_14481cd40(struct s_14481ce30_0 *a1, struct s_14481cd40_1 *a2, struct s_14481cd40_2 *a3, struct s_14481cd40_3 *a4, uint64_t a5)
{
    uint32_t v1, v3;
    struct s_14481cd40_32 *v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a2->f0x8_32;
    if (v1 != a3->f0x8_32) {
        return;
    }
    v2 = (struct s_14481cd40_32 *)a5;
    v3 = a4->f0x8_32;
    if (v3 == v2->f0x8_32) {
        if (v3 == 0) {
            local_18 = *(uint128_u *)a3;
            local_28 = *(uint128_u *)a2;
            sub_14481ce30(a1, ((struct s_140004ce0_1 *)(&local_28)), &local_18);
        } else {
            local_38 = *(uint128_u *)v2;
            local_48 = *(uint128_u *)a4;
            sub_14481ceb0(a1, ((void *)(a2->f0x0_64)), v1, ((void *)(a3->f0x0_64)), ((uint64_t)(&local_48)), ((uint64_t)(&local_38)));
        }
    }
    return;
}

void sub_14481cdd0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    v1 = *(ptr_u *)a3;
    sub_1453fa2c0(((struct s_140005a50_0 *)(&local_28)), v1, a4);
    local_38 = *(uint128_t *)a2;
    v2 = *(ptr_u *)a3;
    sub_1453fa2c0(((struct s_140005a50_0 *)(&local_38)), v2, a4);
    return;
}

int32_t sub_14481ce20(float a1, void *a2, void *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)a3;
    *(uint32_u *)a3 = v1 + 1;
    *(float_u *)(((char *)(a2)) + ((uint64_t)v1 << 2)) = a1;
    return v1;
}

float sub_14481ce30(struct s_14481ce30_0 *a1, struct s_14481ce30_1 *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    float v6, v7;

    v1 = (void *)a1->f0x28_64;
    ((__regs_t (*)(FD_ANYARGS))sub_14481d090)(a1, a2->f0x0_64, a2->f0x8_32, *(uint64_u *)a3,   &v2);
    v3 = *(uint128_t *)(((char *)(v1)) + 16);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))) + as_f32((uint32_t)v2);
}

uint128_t sub_14481ceb0(struct s_14481ceb0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v11, *v12, *v14, *v16;
    struct s_14481ceb0_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v13, v15, v19, v20;
    uint32_t v8, v17;
    uint128_t v9;
    float v10, v18, v21;
    uint8_t local_c8[40];
    uint32_t local_9c;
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
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = (void *)a6;
    v2 = (struct s_14481ceb0_32 *)a5;
    if (a3 == 0) {
        return ((uint128_t)(sub_14481d090(a1, ((void *)(v2->f0x0_64)), v2->f0x8_32, ((void *)(*(uint64_u *)v1)))).reg[0]);
    }
    v3 = a3;
    *(ptr_u *)&local_c8[8] = v1;
    v4 = v3 << 2;
    v5 = (v4 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v6 = (uint64_t)local_c8 - v5;
    *(ptr_u *)&local_c8[32] = a1;
    v7 = 0;
    for (;;) {
        if ((uint8_t)sub_140047dc0(a1, *(uint32_u *)(((char *)(a2)) + v7), ((void *)(v6 + v7))) != 0) goto continue_14481cf4e;
        return 0xbf800000;
    continue_14481cf4e:
        a1 = ((struct s_14002cb00_35 *)(*(ptr_u *)&local_c8[32]));
        v7 = v7 + 4;
        if (v4 == v7) {
            v8 = v2->f0x8_32;
            *(uint64_u *)&local_c8[16] = v8;
            if (v8 == 0) {
                v9 = 0;
                v10 = 0.0f;
            } else {
                v11 = (void *)a1->f0x28_64;
                v12 = (void *)a1->f0x40_64;
                *(uint64_u *)&local_c8[24] = v2->f0x0_64;
                v13 = 0;
                v9 = 0;
                v10 = 0.0f;
                do {
                    v14 = *(ptr_u *)&local_c8[24];
                    local_9c = 0xffffffff;
                    v15 = v13 << 2;
                    if ((uint8_t)sub_140047dc0(a1, *(uint32_u *)(((char *)(v14)) + v15), &local_9c) == 0) {
                        return 0xbf800000;
                    }
                    v16 = *(ptr_u *)&local_c8[8];
                    v17 = local_9c;
                    *(uint64_u *)local_c8 = v13;
                    v18 = *(float_u *)(*(uint64_u *)v16 + v15);
                    v19 = 0;
                    do {
                        v20 = v19 << 2;
                        v21 = v18 * *(float_u *)(((char *)(a4)) + v20);
                        v9 = insert128(v9, as_u32(f32_fma(v21, as_f32((uint32_t)sub_1440aee70(v17, *(uint32_u *)(v6 + v20), v11, v12)), as_f32((uint32_t)v9))), 0, 32);
                        v10 = v21 + v10;
                        v19 = v19 + 1;
                    } while (v3 != v19);
                    v13 = *(uint64_u *)local_c8 + 1;
                    a1 = ((struct s_14002cb00_35 *)(*(ptr_u *)&local_c8[32]));
                } while (v13 != *(uint64_u *)&local_c8[16]);
            }
            return v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v10), 0, 32), insert128(v9, as_u32(as_f32((uint32_t)v9) / v10), 0, 32), v9);
        }
    }
}

__regs_t sub_14481d090(struct s_14481d090_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t rax;
    struct s_14481d090_32 *v1;
    void *v2;
    uint16_t v3;
    uint64_t v4, v7;
    uint128_t v5, v8;
    float v6, v9;
    uint32_t local_6c;

    if (a3 != 0) {
        v1 = (struct s_14481d090_32 *)a1->f0x28_64;
        v2 = (void *)a1->f0x40_64;
        v3 = v1->f0x48_16;
        v4 = 0;
        v5 = 0;
        v6 = 0.0f;
        for (;;) {
            local_6c = 0xffffffff;
            v7 = v4 << 2;
            rax = sub_140047dc0(a1, *(uint32_u *)(((char *)(a2)) + v7), &local_6c);
            if ((uint8_t)rax == 0) break;
            ((float (*)(FD_ANYARGS))sub_1440aee70)(v3, local_6c, v1, v2,   &rax,   &v8);
            v9 = *(float_u *)(((char *)(a4)) + v7);
            v4 = v4 + 1;
            v5 = insert128(v5, as_u32(f32_fma(v9, as_f32((uint32_t)v8), as_f32((uint32_t)v5))), 0, 32);
            v6 = v9 + v6;
            if (a3 == v4) {
                return __regs(  rax,   v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v6), 0, 32), insert128(v5, as_u32(as_f32((uint32_t)v5) / v6), 0, 32), v5));
            }
        }
        return __regs(  rax,   0xbf800000);
    }
    v5 = 0;
    v6 = 0.0f;
    return __regs(  rax,   v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v6), 0, 32), insert128(v5, as_u32(as_f32((uint32_t)v5) / v6), 0, 32), v5));
}

int32_t sub_14481d170(void *a1, void *a2)
{
    void *v1, *v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)a1;
    local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1453fa2c0(((struct s_140005a50_0 *)(&local_38)), v1, a2);
    v2 = *(ptr_u *)a1;
    local_48 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    return sub_1453fa2c0(((struct s_140005a50_0 *)(&local_48)), v2, a2);
}

float sub_14481d1c0(struct s_14481d1c0_0 *a1, float a2, void *a3)
{
    float v1, v4, v7, v50, v62, v63, v64, v65, v67, v121, v122, v123, v124, v126;
    uint128_t v2, v3, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v125;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[80];

    v1 = a1->f0x5c_f32;
    v2 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v2), v1) < 1e-6f), 0, 32), u128(0x3d0888893d088889, 0x3d0888893d088889), insert128(0x3f800000, as_u32(1.0f / v1), 0, 32));
    VCALL(a1, 4)(a1, local_108, a1->f0x58_32);
    *(uint128_t *)&local_108[48] = v3;
    v4 = as_f32((uint32_t)v3) + a1->f0x58_f32;
    v5 = insert128(v3, as_u32(v4), 0, 32);
    v6 = *(uint128_t *)local_108;
    local_110 = as_u32(a2);
    if (!(a2 > v4)) {
        v7 = 0.0f;
    } else {
        *(uint64_u *)&local_108[32] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_108[40] = 0x3fc90fdb3fc90fdb;
        v7 = 0.0f;
        do {
            VCALL(a1, 4)(a1, local_108, v5);
            v8 = *(uint32_u *)&local_108[12];
            v9 = *(uint32_u *)local_108;
            v10 = *(uint32_u *)&local_108[4];
            v11 = *(uint32_u *)&local_108[8];
            v12 = v_shuffle32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6, 0, 1, 2, 7);
            v13 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
            v14 = v_shuffle32x4(v13, v12, 0, 5, 2, 7);
            v15 = v_shuffle32x4(v13, v12, 4, 1, 2, 7);
            v16 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle64x2(v12, v13, 1, 2), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v12))));
            v17 = *(uint128_t *)a3;
            v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v19 = v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7));
            v20 = v_fmuladd32x4(v19, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v17, v17, 2, 0, 5, 7)));
            v21 = v_fadd32x4(v20, v20);
            v22 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v16, v16, 3, 3, 7, 7), v17), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18)));
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
            v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v17);
            v33 = v_shuffle32x4(v_fmul32x4(v29, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v35, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v36 = u128(0x3f80000000000000, 0x0);
            } else {
                v37 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                local_10c = v5;
                v38 = v_shuffle32x4(v37, v37, 1, 1, 5, 5);
                *(uint128_t *)&local_108[64] = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v39 = (uint32_t)v37;
                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                v41 = v_shuffle32x4(v37, v37, 2, 2, 6, 6);
                v42 = v_select32x4(v_fcmp_olt32x4(*(uint128_t *)&local_108[64], u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v40, v38), v_select32x4(v_fcmp_olt32x4(v40, v41), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v38, v41), 0x3f80000000000000, u128(0x3f800000, 0x0))), v32);
                v43 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7)), v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v_shuffle32x4(v29, v29, 1, 2, 4, 7))), v_fadd32x4(v35, 0x3f800000), 0, 1, 2, 4);
                v44 = v_fmul32x4(v43, v43);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = rsqrtps(v46);
                v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
                v5 = local_10c;
            }
            v48 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
            v49 = (uint32_t)v36;
            v50 = as_f32((uint32_t)v5) + *(float_u *)&local_108[48];
            v51 = v_shuffle32x4(v48, v16, 0, 5, 2, 7);
            v52 = v_shuffle32x4(v48, v16, 4, 1, 2, 7);
            v6 = *(uint128_t *)local_108;
            v53 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v52, v52, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_shuffle64x2(v16, v48, 1, 2), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v51, v51, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v16))));
            v54 = v_shuffle32x4(v_fmul32x4(v53, v17), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = v_shuffle32x4(v53, v53, 3, 3, 7, 7);
            v58 = rcpps(v57);
            v59 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58), v56);
            v60 = rcpps(v59);
            v61 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v62 = as_f32((uint32_t)v_select32x4(v61, v_fmuladd32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60)), v59));
            v63 = v62 * v62;
            v64 = v63 * v63;
            v65 = f32_fma(v64 * v64 * v62, f32_fma(v63, f32_fma(v63, f32_fma(v63, f32_fma(v63, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v63 * v62, f32_fma(v63, f32_fma(v63, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v61 & (((uint32_t)v59 & 0x80000000) | (uint32_t)*(uint128_u *)&local_108[32])) + v62));
            v66 = v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v56)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v65 + as_f32((uint32_t)v_select32x4(insert128(v56, (uint32_t)-(int32_t)(as_f32((uint32_t)v56) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v65), 0, 32)));
            v67 = as_f32((uint32_t)v66) + as_f32((uint32_t)v66);
            v7 = v7 + as_f32((uint32_t)v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v67), 0, 32), insert128(v66, as_u32(v67 + -6.2831855f), 0, 32), v_select32x4(insert128(v66, (uint32_t)-(int32_t)(v67 < -3.1415927f), 0, 32), insert128(v66, as_u32(v67 + 6.2831855f), 0, 32), insert128(v66, as_u32(v67), 0, 32))));
            v5 = insert128(v5, as_u32(v50), 0, 32);
        } while (as_f32(local_110) > v50);
    }
    VCALL(a1, 4)(a1, local_108, local_110);
    v68 = *(uint32_u *)&local_108[12];
    v69 = *(uint32_u *)local_108;
    v70 = *(uint32_u *)&local_108[4];
    v71 = *(uint32_u *)&local_108[8];
    v72 = v_shuffle32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6, 0, 1, 2, 7);
    v73 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
    v74 = v_shuffle32x4(v73, v72, 0, 5, 2, 7);
    v75 = v_shuffle32x4(v73, v72, 4, 1, 2, 7);
    v76 = v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v75, v75, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle64x2(v72, v73, 1, 2), v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4(v74, v74, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v72))));
    v77 = *(uint128_t *)a3;
    v78 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
    v79 = v_fneg32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7));
    v80 = v_fmuladd32x4(v79, v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v78, v_shuffle32x4(v77, v77, 2, 0, 5, 7)));
    v81 = v_fadd32x4(v80, v80);
    v82 = v_fadd32x4(v_fmuladd32x4(v81, v_shuffle32x4(v76, v76, 3, 3, 7, 7), v77), v_fmuladd32x4(v79, v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7), v78)));
    v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = rsqrtps(v85);
    v87 = v_fmul32x4(v82, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86));
    v88 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = rsqrtps(v90);
    v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v77);
    v93 = v_shuffle32x4(v_fmul32x4(v92, v87), 0, 0, 1, 2, 7);
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v95, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v96 = u128(0x3f80000000000000, 0x0);
    } else {
        v97 = v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v98 = (uint32_t)v97;
        v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        v100 = v_shuffle32x4(v97, v97, 1, 1, 5, 5);
        v101 = v_shuffle32x4(v97, v97, 2, 2, 6, 6);
        v102 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v95) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v99, v100), v_select32x4(v_fcmp_olt32x4(v99, v101), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v100, v101), 0x3f80000000000000, u128(0x3f800000, 0x0))), v92);
        v103 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7)), v_shuffle32x4(v102, v102, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7), v_shuffle32x4(v87, v87, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v95), 0, 1, 2, 4);
        v104 = v_fmul32x4(v103, v103);
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = rsqrtps(v106);
        v96 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v103);
    }
    v108 = v76 ^ u128(0x8000000080000000, 0x8000000080000000);
    v109 = (uint32_t)v96;
    v110 = v_shuffle32x4(v108, v76, 0, 5, 2, 7);
    v111 = v_shuffle32x4(v108, v76, 4, 1, 2, 7);
    v112 = v_fmuladd32x4(v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_shuffle32x4(v111, v111, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_shuffle64x2(v76, v108, 1, 2), v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_shuffle32x4(v110, v110, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v96, v96, 3, 3, 7, 7), v76))));
    v113 = v_shuffle32x4(v_fmul32x4(v112, v77), 0, 0, 1, 2, 7);
    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    v116 = v_shuffle32x4(v112, v112, 3, 3, 7, 7);
    v117 = rcpps(v116);
    v118 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v116, v117, u128(0xbf800000bf800000, 0xbf800000bf800000))), v117, v117), v115);
    v119 = rcpps(v118);
    v120 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v118 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v121 = as_f32((uint32_t)v_select32x4(v120, v_fmuladd32x4(v_fmuladd32x4(v118, v119, u128(0xbf800000bf800000, 0xbf800000bf800000)), v119, v_fneg32x4(v119)), v118));
    v122 = v121 * v121;
    v123 = v122 * v122;
    v124 = f32_fma(v123 * v123 * v121, f32_fma(v122, f32_fma(v122, f32_fma(v122, f32_fma(v122, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v122 * v121, f32_fma(v122, f32_fma(v122, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v120 & (((uint32_t)v118 & 0x80000000) | 0x3fc90fdb)) + v121));
    v125 = v_select32x4(insert128(v116, (uint32_t)-(int32_t)(as_f32((uint32_t)v116) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v115)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v116, (uint32_t)-(int32_t)(as_f32((uint32_t)v116) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v124 + as_f32((uint32_t)v_select32x4(insert128(v115, (uint32_t)-(int32_t)(as_f32((uint32_t)v115) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v124), 0, 32)));
    v126 = as_f32((uint32_t)v125) + as_f32((uint32_t)v125);
    return v7 + as_f32((uint32_t)v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v126), 0, 32), insert128(v125, as_u32(v126 + -6.2831855f), 0, 32), v_select32x4(insert128(v125, (uint32_t)-(int32_t)(v126 < -3.1415927f), 0, 32), insert128(v125, as_u32(v126 + 6.2831855f), 0, 32), insert128(v125, as_u32(v126), 0, 32))));
}

struct class_1466800a0 *class_1466800a0::ctor_3(struct class_1466800a0 *a2)
{
    this->vt = ((struct class_1466800a0_vtbl *)((void *)&g_14667fd30));
    *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    this->vt = ((struct class_1466800a0_vtbl *)((void *)&g_1466800a0));
    this->f0x18_32 = a2->f0x18_32;
    this->f0x1c_32 = a2->f0x1c_32;
    this->f0x20_32 = a2->f0x20_32;
    this->f0x24_32 = a2->f0x24_32;
    this->f0x28_32 = a2->f0x28_32;
    this->f0x2c_32 = a2->f0x2c_32;
    this->f0x30_32 = a2->f0x30_32;
    this->f0x34_64 = a2->f0x34_64;
    this->f0x3c_8 = a2->f0x3c_8;
    this->f0x3d_8 = a2->f0x3d_8;
    return this;
}
