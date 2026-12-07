#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/task/ai_14005b8c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140161b40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_1401f13d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_14043b290.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140661230.h"
#include "americas/src/sub_story/game/audio/audio_1406741c0.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/frontend/frontend_140c877b0.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/network/network_1413016d0.h"
#include "americas/src/sub_story/game/peds/peds_141308050.h"
#include "americas/src/sub_story/game/audio/audio_14134f950.h"
#include "americas/src/sub_story/game/physics/physics_14134f990.h"
#include "americas/src/sub_story/game/animation/animation_14134fa30.h"
#include "americas/src/sub_story/game/physics/physics_1413be430.h"
#include "americas/src/sub_story/game/stats/stats_1413cac80.h"
#include "americas/src/sub_story/game/physics/physics_1413cace0.h"
#include "americas/src/sub_story/game/physics/physics_1416c2c10.h"
#include "americas/src/sub_story/game/text/text_141894900.h"
#include "americas/src/sub_story/game/peds/peds_141a02130.h"
#include "americas/src/sub_story/game/network/network_141b2c900.h"
#include "americas/src/sub_story/game/network/network_141d27020.h"
#include "americas/src/sub_story/game/task/ai_141d270e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/peds/peds_142828d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/audio/audio_142a56aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/peds/peds_142f09090.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/system/system_1437e9fe0.h"
#include "americas/src/sub_story/game/peds/peds_1437ea330.h"
#include "americas/src/sub_story/game/streaming/streaming_1437ea390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1450b2900.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1456f74d0.h"
#include "americas/src/sub_story/game/text/text_1458c9570.h"

void sub_140c192b0(struct s_140c192b0_0 *a1, struct s_140c192b0_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5, v7, v8, v12, v13, v16, v17, v21, v26, v30, v36, v44, v45, v52, v53, v60,
        v68, v70, v73, v74, v77, v86, v88, v97, v103, v112, v113, v115, v124, v125, v126, v139, v142,
        v143, v145, v147, v154, v155, v159, v174, v175, v181;
    uint32_t v4, v10, v14, v25, v27, v28, v29, v33, v34, v40, v41, v42, v46, v48, v49, v50, v59, v62,
        v63, v66, v71, v72, v75, v76, v79, v80, v81, v82, v83, v84, v85, v89, v90, v92, v94, v95, v98,
        v102, v110, v122, v130, v132, v133, v135, v137, v138, v141, v150, v151, v152, v169, v170, v171,
        v172, v178, v180;
    void *v6, *v11, *v15, *v31, *v35, *v38, *v43, *v47, *v51, *v56, *v67, *v78, *v91, *v93, *v96, *v108,
        *v111, *v120, *v123, *v134, *v144, *v146, *v149, *v153, *v162, *v164, *v167, *v173;
    struct s_140c192b0_32 *v9;
    struct s_140c192b0_33 *v18, *v19;
    uint128_t v20, v23, v114, v118, v127, v157, v165;
    struct s_140c192b0_34 *v22;
    uint8_t v24, v100, v104, v158, v166, v176;
    float v32, v57, v116;
    struct s_140c192b0_35 *v37;
    struct s_140c192b0_51 *v39;
    struct s_140c192b0_36 *v54, *v64;
    struct s_140c192b0_37 *v55;
    bool v58, v117, v160;
    struct s_140c192b0_50 *v61;
    struct s_140c192b0_39 *v65;
    struct s_14074bad0_0 *v69;
    uint8_t v87;
    struct s_14074bad0_0 *v99;
    struct s_140c192b0_46 *v101;
    struct s_140c192b0_54 *v105;
    struct s_142823070_0 *v106;
    struct s_142b1e080_2 *v107;
    struct s_140c192b0_56 *v109, *v119;
    struct class_1461976a0 *v121;
    struct s_142b1e080_2 *v128;
    struct s_140c192b0_38 *v129, *v131;
    struct s_140c192b0_40 *v136;
    struct s_140c192b0_41 *v140;
    struct s_140c192b0_42 *v148;
    struct s_140c192b0_53 *v156;
    struct class_1466e0090 *v161;
    struct s_140c192b0_48 *v163;
    struct s_142823070_0 *v168;
    struct s_140c192b0_49 *v177;
    struct s_140c192b0_44 *v179;
    uint64_t local_258;
    uint8_t local_250[8];
    uint64_t local_248;
    uint8_t local_23c[24];
    uint8_t local_224[12];
    uint8_t local_218[48];
    uint8_t local_1e8[12];
    uint8_t local_1d8[23];
    uint8_t local_1c0[24];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[72];
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[12];
    uint8_t local_118[48];
    uint8_t local_e8[8];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    *(ptr_u *)&local_23c[4] = a3;
    sub_140c1a8a0(a2, local_23c);
    v1 = sub_144dd1920(((char *)((void *)a2)) + 16, 4, 0);
    v2 = sub_144dd1920(((char *)((void *)a2)) + 20, 4, (uint32_t)v1);
    v3 = sub_144dd1920(local_23c, 4, (uint32_t)v2);
    v4 = a2->f0x38_32;
    v5 = (uint32_t)v3;
    if (v4 != 0) {
        v6 = ((char *)((void *)a2)) + 60;
        v7 = (uint64_t)v4 << 2;
        for (;;) {
            if (*(uint32_u *)v6 != 0) {
                v5 = (uint32_t)sub_144dd1920(v6, 4, (uint32_t)v5);
            }
            v6 = ((char *)(v6)) + 4;
            v8 = v7 - 4;
            if (v7 == 4) break;
            v7 = v8;
        }
    }
    v9 = (struct s_140c192b0_32 *)a2->f0x0_64;
    *(uint64_u *)local_250 = a4;
    v10 = v9->f0x2c_32;
    if (v10 != 0) {
        v11 = (void *)v9->f0x30_64;
        v12 = (uint64_t)v10 << 2;
        for (;;) {
            if (*(uint32_u *)v11 != 0) {
                v5 = (uint32_t)sub_144dd1920(v11, 4, (uint32_t)v5);
            }
            v11 = ((char *)(v11)) + 4;
            v13 = v12 - 4;
            if (v12 == 4) break;
            v12 = v13;
        }
    }
    v14 = v9->f0x3c_32;
    if (v14 != 0) {
        v15 = (void *)v9->f0x40_64;
        v16 = (uint64_t)v14 << 2;
        for (;;) {
            if (__builtin_expect(!!(*(uint32_u *)v15 != 0), 0)) {
                v5 = (uint32_t)sub_144dd1920(v15, 4, (uint32_t)v5);
            }
            v15 = ((char *)(v15)) + 4;
            v17 = v16 - 4;
            if (v16 == 4) break;
            v16 = v17;
        }
    }
    v18 = ((struct s_1401b6170_1 *)(((char *)((void *)a2)) + 128));
    v19 = (struct s_140c192b0_33 *)a2->f0x8_64;
    v20 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v18)) & 7) == 0 ? (uint64_t)v19 : (uint64_t)v18);
    *(uint32_u *)local_224 = 0;
    v21 = a2->f0x90_8 != 0 ? (uint64_t)a1 + 16 : (uint64_t)v9 + 160;
    *(uint128_t *)local_218 = v20;
    v22 = ((struct s_140072420_39 *)(*(ptr_u *)v21));
    if (__builtin_expect(!!(a2->f0x69_8 != 0), 0)) {
        local_248 = 0;
        v23 = 0;
        v24 = 1;
        local_258 = 0;
    } else {
        if (v22 != NULL) {
            v25 = v22->f0x4_32;
            local_248 = v25;
            if (v25 != 0) {
                v26 = v22->f0x8_64;
                local_248 = local_248 << 2;
                local_258 = v26;
                v21 = 0;
                do {
                    v27 = *(uint32_u *)(local_258 + v21);
                    *(uint32_u *)local_198 = v27;
                    if (v27 != 0) {
                        v5 = (uint32_t)sub_144dd1920(local_198, 4, (uint32_t)v5);
                    }
                    v21 = v21 + 4;
                } while (local_248 != v21);
            }
        }
        v28 = a2->f0x4c_32;
        v24 = 1;
        if (!(v28 != 0)) {
            local_248 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140c1a990)(a1, 4)));
        } else {
            if (v28 != 2) {
                if (v28 != 3) {
                    if (v28 != 1) {
                        local_248 = 0;
                    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_218)) & 7) != 0) {
                        local_248 = 0;
                    } else if (v19->f0x10_32 != 0) {
                        v24 = 0;
                        local_248 = 0;
                    } else {
                        local_248 = 0;
                    }
                } else {
                    v24 = 0;
                    local_248 = 0;
                }
            } else {
                local_248 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140c1a990)(a1, 4)));
                v24 = 0;
            }
        }
        v29 = a2->f0x1c_32;
        if (__builtin_expect(!!(v29 != 0), 0)) {
            v30 = ((uint64_t)(sub_14019bad0(v29)));
            local_258 = v30;
            if (v30 == 0) {
                v23 = 0;
                local_258 = 0;
            } else {
                v5 = (uint32_t)sub_144dd1920(((void *)(local_258 + 20)), 4, (uint32_t)v5);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_218)) & 7) != 0) {
                    v23 = 0;
                } else {
                    v31 = *(ptr_u *)(local_258 + 24);
                    if (v31 == NULL) {
                        *(uint128_t *)local_198 = 0;
                    } else {
                        VCALL(v31, 4)(v31, local_198);
                    }
                    *(uint128_t *)local_218 = *(uint128_t *)local_198;
                    v23 = 0;
                }
            }
        } else {
            v32 = a2->f0x2c_f32;
            if (v32 > 0.0f) {
                *(float_u *)local_224 = v32;
                v5 = (uint32_t)sub_144dd1920(local_224, 4, (uint32_t)v5);
                v23 = (uint128_t)as_u32(v32);
                local_258 = 0;
            } else {
                v23 = 0;
                local_258 = 0;
            }
        }
    }
    v33 = v5 * 9;
    v34 = ((v33 >> 11) ^ v33) * 0x8001;
    ((void (*)(FD_ANYARGS))sub_144ec8b40)(__noarg);
    v35 = (void *)sub_140c1a840();
    v36 = a1->f0x2c_32;
    *(ptr_u *)&local_23c[12] = ((char *)((void *)a1)) + 44;
    v37 = (struct s_140c192b0_35 *)sub_140c1a850(v35, v36);
    *(ptr_u *)&local_198[8] = local_188;
    *(uint64_u *)local_198 = 16;
    sub_140c1af30(((struct s_140003fc0_0 *)(local_198)), a2, v22);
    if (__builtin_expect(!!(a2->f0x69_8 == 1), 0)) {
        if (v34 == a1->f0x30_32) goto L_b18;
        if (__builtin_expect(!!(v37 == NULL), 0)) {
            sub_144ec8b40();
            v38 = (void *)sub_140c1a840();
            v39 = (struct s_140c192b0_51 *)sub_142a58540(v38, a2->f0x10_32);
            if (v39 != NULL) {
                *(uint32_u *)*(uint64_u *)&local_23c[12] = v39->f0x140_32;
                v40 = a2->f0x14_32;
                if (v40 != 0) {
                    sub_140c1ba00(v39, v40, 0);
                }
                v41 = *(uint32_u *)local_23c;
                if (v41 != 0) {
                    sub_140c1ac80(((struct s_14001b020_1 *)(local_1e8)), v41);
                    sub_140c1b770(v39, ((struct s_140004ce0_1 *)(local_1e8)));
                    sub_140c1b950(local_1e8);
                }
                sub_140c1af30(((struct s_140003fc0_0 *)(local_198)), a2, v22);
                v42 = *(uint32_u *)&local_198[4];
                if (v42 != 0) {
                    v43 = *(ptr_u *)&local_198[8];
                    v44 = (uint64_t)v42 << 2;
                    v45 = 0;
                    do {
                        sub_140c1bb10(v39, *(uint32_u *)(((char *)(v43)) + v45));
                        v45 = v45 + 4;
                    } while (v44 != v45);
                }
            }
        } else {
            v46 = a2->f0x10_32;
            if ((uint8_t)sub_140c1aad0(v37->f0x44_32, ((void *)(v37->f0x48_64)), v46) == 0) {
                sub_142a574d0(v37, v46);
            } else {
                sub_140c1b6b0(v37, 0);
            }
            v47 = (void *)(*(uint64_u *)&g_14a9b3e18 + 6984);
            *(uint32_u *)local_1e8 = v37->f0x140_32;
            sub_141d27020(((struct s_1400f1680_0 *)(v47)), local_1e8);
            v48 = a2->f0x14_32;
            if (v48 != 0) {
                sub_140c1ba00(v37, v48, 0);
            }
            v49 = *(uint32_u *)local_23c;
            if (v49 != 0) {
                sub_140c1ac80(((struct s_14001b020_1 *)(local_1e8)), v49);
                sub_140c1b770(v37, ((struct s_140004ce0_1 *)(local_1e8)));
                sub_140c1b950(local_1e8);
            }
            v50 = *(uint32_u *)&local_198[4];
            if (v50 != 0) {
                v51 = *(ptr_u *)&local_198[8];
                v52 = (uint64_t)v50 << 2;
                v53 = 0;
                do {
                    sub_140c1bb10(v37, *(uint32_u *)(((char *)(v51)) + v53));
                    v53 = v53 + 4;
                } while (v52 != v53);
            }
        }
    } else {
        v54 = (struct s_140c192b0_36 *)a5;
        v55 = (struct s_140c192b0_37 *)local_248;
        if (__builtin_expect(!!(v55 != NULL), 0)) {
            if (__builtin_expect(!!(a2->f0x10_32 == 0), 0)) {
                sub_1450b2990(a1, ((struct s_14003eee0_32 *)(*(uint64_u *)local_250)), ((struct s_1400ff240_0 *)(*(uint64_u *)&local_23c[4])));
                v56 = ((char *)((void *)a1)) + 32;
                goto L_b161;
            }
            v57 = a1->f0x28_f32;
            v58 = f32_unordered(v57, 0.0f);
            if (f32_lessgreater(v57, 0.0f) || v58 || a1->f0x24_32 != 0) {
                v59 = a1->f0x20_32;
                v60 = (uint64_t)v59 & 0x1ffff;
                if (v60 != 0x1ffff) {
                    v61 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v59 >> 17) & 0x1f) << 3))));
                    if (v61 != NULL) {
                        v62 = *(uint32_u *)(v61->f0x28_64 + (v60 << 2));
                        if (((v62 >> 17) & 0x3ff) == v59 >> 22) {
                            v63 = v61->f0x30_32;
                            if ((v62 & v63) == v63) {
                                if (v61->f0x0_64 != 0) {
                                    v64 = (struct s_140c192b0_36 *)(uint64_t)v63;
                                    goto L_b25;
                                }
                            }
                        }
                    }
                }
                ((void (*)(FD_ANYARGS))sub_1450b2940)(a1, *(uint64_u *)local_250,   &v64);
                goto L_b98;
            }
            v64 = v54;
        L_b25:
            if (v37 != NULL) {
                v65 = ((struct s_14003eee0_32 *)(*(ptr_u *)local_250));
                sub_140c1ac90(a1, v55, local_218, ((void *)(a2->f0x0_64)), ((uint64_t)(v37)), ((uint64_t)(v65)));
                if (v34 == a1->f0x30_32) goto L_b18;
                if (v65 != NULL) {
                    *(uint32_u *)&local_224[4] = (uint32_t)sub_1428234e0(v65->f0x14_32, ((void *)(v65->f0x18_64)), *(uint32_u *)*(uint64_u *)&local_23c[12]);
                } else {
                    *(uint32_u *)&local_224[4] = 0;
                }
                sub_140c1ac60(&local_12c);
                v66 = v37->f0x44_32;
                v67 = (void *)v37->f0x48_64;
                *(uint32_u *)&local_218[24] = (uint32_t)sub_140c1aad0(v66, v67, local_12c);
                sub_140c1ac70(&local_130);
                v68 = sub_140c1aad0(v66, v67, local_130);
                v55 = (struct s_140c192b0_37 *)local_248;
                *(uint32_u *)&local_218[32] = v68;
                *(uint32_u *)&local_23c[20] = 0;
                goto L_b99;
            }
        L_b98:
            *(uint32_u *)&local_218[32] = 0;
            *(uint32_u *)&local_218[24] = 0;
            *(uint32_u *)&local_224[4] = 0;
            *(uint32_u *)&local_23c[20] = ((uint64_t)v64 & 0xffffffffffffff00) | 1;
        L_b99:
            v69 = (struct s_14074bad0_0 *)sub_1454dcdb0(v55->f0x9c_32);
            if (v69 == NULL) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v55, v55->f0xc0_16, 17, 1, 1, 1, 1, 5);
                v69 = (struct s_14074bad0_0 *)sub_1454dcdb0(v55->f0x9c_32);
                if (v69 == NULL) {
                    v56 = ((char *)((void *)a1)) + 32;
                    goto L_b161;
                }
            }
            *(ptr_u *)&local_218[40] = v69;
            sub_140c1c410(v69, 0x4ba17616);
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_1d8)), 0, 0);
            *(uint32_u *)&local_1d8[16] = 0xffffffff;
            *(uint64_u *)local_1e8 = 0;
            *(uint32_u *)&local_1e8[8] = 0;
            *(uint128_u *)local_1c0 = 0;
            *(uint64_u *)&local_1c0[16] = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(local_1d8)));
            *(uint32_u *)&local_1d8[16] = 0xffffffff;
            *(uint16_u *)&local_1d8[20] = 256;
            *(uint8_t *)&local_1d8[22] = 0;
            if (*(uint32_u *)&local_1c0[4] != 0) {
                *(uint32_u *)&local_1c0[4] = 0;
            }
            *(uint64_u *)&local_1c0[8] = 0;
            v70 = *(uint64_u *)&local_1c0[16];
            if (v70 != 0) {
                sub_144d9c130(v70);
            }
            v71 = *(uint32_u *)local_23c;
            v72 = *(uint32_u *)&local_198[4];
            *(uint64_u *)&local_1c0[16] = 0;
            *(uint32_u *)local_1c0 = 0;
            *(uint64_u *)local_1e8 = a2->f0x10_64;
            *(uint32_u *)&local_1e8[8] = v71;
            if (__builtin_expect(!!(v72 != 0), 0)) {
                v73 = (uint64_t)v72 << 2;
                *(uint64_u *)&local_188[64] = *(uint64_u *)&local_198[8];
                v74 = 0;
                v75 = 0;
                v76 = 0;
                v77 = 0;
                v78 = NULL;
                for (;;) {
                    v79 = *(uint32_u *)(*(uint64_u *)&local_188[64] + v74);
                    if (v75 != v76) {
                        v80 = v79;
                    } else {
                        *(uint32_u *)&local_1a8[12] = v79;
                        sub_140c1d130(((struct s_1400c1000_0 *)(local_1c0)), (v76 < 2 ? 1 : v76 >> 1) + v76);
                        v77 = *(uint32_u *)&local_1c0[12];
                        v80 = *(uint32_u *)&local_1a8[12];
                        v78 = *(ptr_u *)&local_1c0[16];
                    }
                    *(uint32_u *)(((char *)(v78)) + ((uint64_t)(uint32_t)v77 << 2)) = v80;
                    v81 = *(uint32_u *)local_1c0;
                    v82 = *(uint32_u *)&local_1c0[4];
                    if ((uint32_t)(v77 + 1) < v81) {
                        v83 = 0;
                    } else {
                        v83 = v81;
                    }
                    v84 = v82 + 1;
                    v74 = v74 + 4;
                    v85 = v77 + -v83 + 1;
                    *(uint32_u *)&local_1c0[12] = v85;
                    *(uint32_u *)&local_1c0[4] = v84;
                    if (v73 == v74) break;
                    v75 = v84;
                    v76 = v81;
                    v77 = v85;
                }
            }
            if (*(uint8_t *)&local_218[24] != 0) {
                sub_140c1ac60(local_e8);
                sub_142f66010(((struct s_1400c1000_0 *)(local_1c0)), local_e8);
            }
            if (*(uint8_t *)&local_218[32] != 0) {
                sub_140c1ac70(local_e8);
                sub_142f66010(((struct s_1400c1000_0 *)(local_1c0)), local_e8);
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_218)) & 7) != 0) {
                sub_140c1b710(local_e8, 0x4ba17616);
                v86 = ((uint64_t)(sub_140c37410(((struct s_14074bad0_0 *)(*(uint64_u *)&local_218[40])), *(uint32_u *)local_e8)));
                if (v86 != 0) {
                    sub_140c1b9e0(((void *)(v86 + 128)), local_218);
                }
            }
            v87 = *(uint8_t *)&local_1d8[15];
            v88 = *(uint64_u *)local_1e8;
            *(uint32_u *)&local_128[8] = *(uint32_u *)&local_1e8[8];
            *(uint64_u *)local_128 = v88;
            if (v87 < 0) {
                *(uint128_u *)local_118 = *(uint128_u *)local_1d8;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_118)), ((void *)(*(uint64_u *)local_1d8)), *(uint16_u *)&local_1d8[8]);
            }
            v89 = *(uint32_u *)&local_1d8[16];
            v90 = *(uint32_u *)&local_1c0[4];
            *(uint32_u *)&local_118[19] = *(uint32_u *)&local_1d8[19];
            *(uint32_u *)&local_118[16] = v89;
            *(uint128_u *)&local_118[24] = 0;
            *(uint64_u *)&local_118[40] = 0;
            if (v90 != 0) {
                v91 = (void *)sub_144d9c140(4, (uint64_t)v90 << 2);
                *(ptr_u *)&local_118[40] = v91;
                if (__builtin_expect(!!(v91 == NULL), 0)) {
                    __trap("bp");
                }
                v92 = *(uint32_u *)&local_1c0[8];
                v93 = *(ptr_u *)&local_1c0[16];
                v94 = *(uint32_u *)local_1c0;
                *(uint32_u *)&local_118[24] = v90;
                v95 = v92 + v90;
                v96 = ((char *)(v93)) + ((uint64_t)v92 << 2);
                if (!(v95 <= v94)) {
                    *(ptr_u *)&local_218[32] = v93;
                    *(ptr_u *)&local_218[24] = v91;
                    memcpy(v91, v96, (v94 - (uint64_t)v92) << 2);
                    v97 = *(uint32_u *)&local_1c0[12];
                    v91 = (void *)(*(uint64_u *)&local_218[24] + ((uint64_t)(v94 - v92) << 2));
                    v96 = *(ptr_u *)&local_218[32];
                    v55 = (struct s_140c192b0_37 *)local_248;
                } else {
                    v97 = v95 - (uint64_t)v92;
                }
                memcpy(v91, v96, v97 << 2);
                *(uint32_u *)&local_118[32] = 0;
                v98 = *(uint32_u *)&local_118[24];
                *(uint32_u *)&local_118[36] = v90 - (v90 < v98 ? 0 : v98);
                *(uint32_u *)&local_118[28] = v90;
            }
            v99 = ((struct s_14074bad0_0 *)(*(ptr_u *)&local_218[40]));
            sub_140c1cc10(v99, 0x4ba17616, ((struct s_140c1cc10_2 *)(local_128)));
            if (*(uint8_t *)&local_23c[20] != 0) {
                sub_140c1c280(v55, ((struct s_140c1c390_2 *)(*(uint64_u *)a2->f0x0_64)), v99);
            }
            sub_140c1baf0(v99);
            sub_140c1caa0(v99);
            v100 = v55->f0x30_8;
            v101 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v100 << 3))));
            v102 = (uint32_t)(((uint64_t)v55 - v101->f0x0_64) / v101->f0x8_32) & 0x1ffff;
            a1->f0x20_32 = (((uint32_t)v100 & 0x1f) << 17) | v102 | ((*(uint32_u *)(v101->f0x28_64 + ((uint64_t)v102 << 2)) << 5) & 0xffc00000);
            v103 = sub_14074bad0(v99, 0x4ba17616);
            v104 = *(uint8_t *)&local_224[4];
            a1->f0x2c_32 = v103;
            if (__builtin_expect(!!(v104 != 0), 0)) {
                v105 = (struct s_140c192b0_54 *)sub_144da6540(v54->f0x9c_32);
                if (v105 != NULL && v105->f0x1090_64 != 0) {
                    sub_142828d00(((void *)(*(uint64_u *)&local_23c[12])));
                }
            }
            v106 = ((struct s_1400277e0_0 *)(*(ptr_u *)local_250));
            if (__builtin_expect(!!(v106 != NULL), 0)) {
                sub_142823070(v106, *(uint32_u *)*(uint64_u *)&local_23c[12]);
                sub_142823150(((struct s_14016e410_0 *)(v106)), v55);
                v107 = (struct s_142b1e080_2 *)local_258;
            } else {
                v107 = (struct s_142b1e080_2 *)local_258;
            }
            if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)&local_23c[4] + 192) != 0), 0)) {
                sub_144ec8b40();
                v108 = (void *)sub_140c1a840();
                v109 = (struct s_140c192b0_56 *)sub_140c1a850(v108, *(uint32_u *)(*(uint64_u *)&local_23c[4] + 192));
                if (v109 == NULL) {
                    *(uint32_u *)(*(uint64_u *)&local_23c[4] + 192) = 0;
                } else {
                    sub_140c1b6b0(v109, 0);
                    v110 = *(uint32_u *)&local_198[4];
                    if (v110 == 0) {
                        sub_140c1bb10(v109, 0xe9d6c2b);
                    } else {
                        v111 = *(ptr_u *)&local_198[8];
                        v112 = (uint64_t)v110 << 2;
                        v113 = 0;
                        do {
                            sub_140c1bb10(v109, *(uint32_u *)(((char *)(v111)) + v113));
                            v113 = v113 + 4;
                        } while (v112 != v113);
                        sub_140c1bb10(v109, 0xe9d6c2b);
                    }
                }
            } else {
                if (__builtin_expect(!!(v107 != NULL), 0)) {
                    v114 = *(uint128_t *)local_218;
                    *(uint64_u *)local_1a8 = 0;
                    local_78 = v114;
                    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_e8)), &local_78);
                    sub_142b1ec00(local_1a8, ((struct s_1401013c0_1 *)(local_e8)), v107, 0);
                    v115 = (uint64_t)local_1a8;
                } else {
                    v116 = *(float_u *)local_224;
                    v117 = f32_unordered(v116, 0.0f);
                    if (!f32_lessgreater(v116, 0.0f) && !v117) goto L_b124;
                    v118 = *(uint128_t *)local_218;
                    *(uint64_u *)local_1a8 = 0;
                    local_88 = v118;
                    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_e8)), &local_88);
                    sub_142b1ec30(local_1a8, ((struct s_1401013c0_1 *)(local_e8)), v116, 0);
                    v115 = (uint64_t)local_1a8;
                }
                if (*(uint64_u *)v115 == 0) {
                    v119 = NULL;
                } else {
                    sub_144ec8b40();
                    v120 = (void *)sub_140c1a840();
                    v119 = (struct s_140c192b0_56 *)sub_140c1c150(v120, a2->f0x10_32, local_1a8);
                    v121 = ((struct class_1461976a0 *)(*(ptr_u *)local_1a8));
                    if (v121 != NULL) {
                        v121->vt->vf4(v121, 1);
                    }
                }
                if (v119 != NULL) {
                    *(uint32_u *)(*(uint64_u *)&local_23c[4] + 192) = v119->f0x140_32;
                    v122 = *(uint32_u *)&local_198[4];
                    if (v122 == 0) {
                        sub_140c1bb10(v119, 0xe9d6c2b);
                    } else {
                        v123 = *(ptr_u *)&local_198[8];
                        v124 = (uint64_t)v122 << 2;
                        v125 = 0;
                        do {
                            sub_140c1bb10(v119, *(uint32_u *)(((char *)(v123)) + v125));
                            v125 = v125 + 4;
                        } while (v124 != v125);
                        sub_140c1bb10(v119, 0xe9d6c2b);
                    }
                }
            }
        L_b124:
            *(uint64_u *)&local_1c0[4] = 0;
            *(uint32_u *)&local_1c0[12] = 0;
            v126 = *(uint64_u *)&local_1c0[16];
            if (v126 != 0) {
                sub_144d9c130(v126);
            }
            *(uint32_u *)local_1c0 = 0;
            *(uint64_u *)&local_1c0[16] = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(local_1d8)));
        } else {
            v127 = *(uint128_t *)local_218;
            v128 = (struct s_142b1e080_2 *)local_258;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v127, 0)) & 7) == 0) {
                v129 = ((struct s_14003eee0_32 *)(*(ptr_u *)local_250));
                sub_1450b2990(a1, v129, ((struct s_1400ff240_0 *)(*(uint64_u *)&local_23c[4])));
                sub_1450b2940(((struct s_1450b2940_0 *)(a1)), v129);
                v130 = 0x1ffff;
                v56 = ((char *)((void *)a1)) + 32;
                goto L_b67;
            }
            if (v37 == NULL) {
                v131 = ((struct s_14003eee0_32 *)(*(ptr_u *)local_250));
            } else {
                v132 = a1->f0x24_32;
                if ((v128 != NULL) ^ (v132 != 0)) {
                    sub_1450b2900(a1, ((struct s_1400ff240_0 *)(*(uint64_u *)&local_23c[4])), ((struct s_14003eee0_32 *)(*(uint64_u *)local_250)));
                    v128 = (struct s_142b1e080_2 *)local_258;
                    v37 = NULL;
                }
                if (((a1->f0x28_f32 > 0.1f) & (v132 == 0)) == (!(as_f32((uint32_t)v23) > 0.1f) | (v128 != NULL))) {
                    sub_1450b2900(a1, ((struct s_1400ff240_0 *)(*(uint64_u *)&local_23c[4])), ((struct s_14003eee0_32 *)(*(uint64_u *)local_250)));
                    v128 = (struct s_142b1e080_2 *)local_258;
                    v131 = ((struct s_14003eee0_32 *)(*(ptr_u *)local_250));
                } else {
                    v131 = ((struct s_14003eee0_32 *)(*(ptr_u *)local_250));
                    if (__builtin_expect(!!(v37 != NULL), 1)) {
                        sub_140c1aae0(a1, local_218, ((struct s_14016e410_0 *)(v131)), ((struct s_1400ff240_0 *)(*(uint64_u *)&local_23c[4])));
                        if (v34 == a1->f0x30_32) goto L_b18;
                        if (__builtin_expect(!!(v24 == 0), 0)) {
                            sub_1450b2940(((struct s_1450b2940_0 *)(a1)), v131);
                            v130 = 0x1ffff;
                            v56 = ((char *)((void *)a1)) + 32;
                            goto L_b67;
                        }
                        v133 = a2->f0x10_32;
                        if (v133 == 0) {
                            sub_1450b2940(((struct s_1450b2940_0 *)(a1)), v131);
                            v130 = 0x1ffff;
                            v56 = ((char *)((void *)a1)) + 32;
                            goto L_b67;
                        }
                        if (v131 != NULL) {
                            *(uint32_u *)local_250 = (uint32_t)sub_1428234e0(v131->f0x14_32, ((void *)(v131->f0x18_64)), *(uint32_u *)*(uint64_u *)&local_23c[12]);
                        } else {
                            *(uint32_u *)local_250 = 0;
                        }
                        sub_140c1ac60(&local_134);
                        v134 = (void *)v37->f0x48_64;
                        *(uint8_t *)&local_218[40] = (uint8_t)sub_140c1aad0(v37->f0x44_32, v134, local_134);
                        sub_140c1ac70(&local_138);
                        v135 = v37->f0x44_32;
                        *(uint8_t *)&local_23c[4] = (uint8_t)sub_140c1aad0(v135, v134, local_138);
                        if ((uint8_t)sub_140c1aad0(v135, v134, v133) == 0) {
                            sub_142a574d0(v37, v133);
                        } else {
                            sub_140c1b6b0(v37, 0);
                        }
                        v136 = ((struct s_140c192b0_40 *)(*(ptr_u *)&g_14a9b3e18));
                        v137 = v37->f0x140_32;
                        v138 = v136->f0x1b50_32;
                        if (v138 == 0) {
                            sub_141d270e0(((struct s_1400f1680_0 *)(((char *)((void *)v136)) + 6984)), 10);
                            v139 = v136->f0x1b50_32;
                        } else {
                            v140 = ((struct s_140c192b0_41 *)(*(ptr_u *)(v136->f0x1b48_64 + ((uint64_t)(v137 % v138) << 3))));
                            for (; v140 != NULL; v140 = ((struct s_140c192b0_41 *)(v140->f0x8_64))) {
                                if (v137 == v140->f0x0_32) goto L_b56;
                            }
                            v139 = v138;
                        }
                        v141 = v136->f0x1b58_32 + 1;
                        v136->f0x1b58_32 = v141;
                        if (__builtin_expect(!!(v141 == (uint32_t)v139 && v136->f0x1b5f_8 != 0), 0)) {
                            v142 = sub_1400f6200(v139);
                            sub_14043b290(((struct s_1400f1680_0 *)(((char *)((void *)v136)) + 6984)), (uint32_t)v142);
                            v139 = v136->f0x1b50_32;
                        }
                        v143 = v137 % (uint32_t)v139;
                        v144 = (void *)v136->f0x1b48_64;
                        *(ptr_u *)&local_224[4] = ((char *)((void *)v136)) + 6984;
                        v145 = v143 << 3;
                        v146 = ((char *)(v144)) + v145;
                        v147 = *(uint64_u *)v146;
                        v148 = (struct s_140c192b0_42 *)sub_144f97130(16);
                        if (v148 != NULL) {
                            v148->f0x0_32 = v137;
                            v148->f0x4_8 = 0;
                            v148->f0x8_64 = v147;
                        }
                        v149 = *(ptr_u *)&local_224[4];
                        *(ptr_u *)v146 = v148;
                        *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v149 + v145) + 4) = 1;
                    L_b56:
                        v150 = a2->f0x14_32;
                        if (v150 != 0) {
                            sub_140c1ba00(v37, v150, 0);
                        }
                        v151 = *(uint32_u *)local_23c;
                        if (v151 != 0) {
                            sub_140c1ac80(((struct s_14001b020_1 *)(local_1e8)), v151);
                            sub_140c1b770(v37, ((struct s_140004ce0_1 *)(local_1e8)));
                            sub_140c1b950(local_1e8);
                        }
                        v152 = *(uint32_u *)&local_198[4];
                        if (v152 != 0) {
                            v153 = *(ptr_u *)&local_198[8];
                            v154 = (uint64_t)v152 << 2;
                            v155 = 0;
                            do {
                                sub_140c1bb10(v37, *(uint32_u *)(((char *)(v153)) + v155));
                                v155 = v155 + 4;
                            } while (v154 != v155);
                        }
                        if (__builtin_expect(!!(*(uint8_t *)&local_218[40] != 0), 0)) {
                            sub_140c1ac60(&local_13c);
                            sub_140c1bb10(v37, local_13c);
                        }
                        if (*(uint8_t *)&local_23c[4] != 0) {
                            sub_140c1ac70(&local_140);
                            sub_140c1bb10(v37, local_140);
                        }
                        if (*(uint8_t *)local_250 == 0) goto L_b66;
                        v156 = (struct s_140c192b0_53 *)sub_144da6540(*(uint32_u *)(a5 + 156));
                        if (v156 == NULL || v156->f0x1090_64 == 0) goto L_b66;
                        sub_142828d00(((void *)(*(uint64_u *)&local_23c[12])));
                        goto L_b66;
                    }
                    v128 = (struct s_142b1e080_2 *)local_258;
                }
            }
            if (__builtin_expect(!!(v24 == 0), 1)) {
                sub_1450b2940(((struct s_1450b2940_0 *)(a1)), v131);
                v130 = 0x1ffff;
                v56 = ((char *)((void *)a1)) + 32;
                goto L_b67;
            }
            if (a2->f0x10_32 == 0) {
                sub_1450b2940(((struct s_1450b2940_0 *)(a1)), v131);
                v130 = 0x1ffff;
                v56 = ((char *)((void *)a1)) + 32;
                goto L_b67;
            }
            if (v128 != NULL) {
                v157 = *(uint128_t *)local_218;
                *(uint64_u *)local_e8 = 0;
                v158 = a2->f0x91_8;
                local_98 = v157;
                sub_14060d1c0(((struct s_14060d1c0_0 *)(local_1e8)), &local_98);
                sub_142b1ec00(local_e8, ((struct s_1401013c0_1 *)(local_1e8)), v128, v158);
                v159 = (uint64_t)local_e8;
            } else {
                v160 = f32_unordered(as_f32((uint32_t)v23), 0.0f);
                if (!f32_lessgreater(as_f32((uint32_t)v23), 0.0f) && !v160) {
                    v161 = (struct class_1466e0090 *)sub_144f97130(32);
                    v161->vt = ((struct class_1466e0090_vtbl *)((void *)&g_1466e0090));
                    *(uint128_t *)(((char *)((void *)v161)) + 16) = v127;
                    v161->f0x8_16 = 0;
                    *(ptr_u *)local_1e8 = v161;
                    sub_144ec8b40();
                    v162 = (void *)sub_140c1a840();
                    v163 = (struct s_140c192b0_48 *)sub_140c1c150(v162, a2->f0x10_32, local_1e8);
                    v164 = *(ptr_u *)local_1e8;
                    goto L_b146;
                }
                v165 = *(uint128_t *)local_218;
                *(uint64_u *)local_e8 = 0;
                v166 = a2->f0x91_8;
                local_a8 = v165;
                sub_14060d1c0(((struct s_14060d1c0_0 *)(local_1e8)), &local_a8);
                sub_142b1ec30(local_e8, ((struct s_1401013c0_1 *)(local_1e8)), v23, v166);
                v159 = (uint64_t)local_e8;
            }
            if (*(uint64_u *)v159 == 0) {
                v163 = NULL;
                goto L_b147;
            }
            sub_144ec8b40();
            v167 = (void *)sub_140c1a840();
            v163 = (struct s_140c192b0_48 *)sub_140c1c150(v167, a2->f0x10_32, local_e8);
            v164 = *(ptr_u *)local_e8;
        L_b146:
            if (v164 != NULL) {
                VCALL(v164, 4)(v164, 1);
            }
        L_b147:
            v168 = ((struct s_1400277e0_0 *)(*(ptr_u *)local_250));
            if (v163 == NULL) {
                v130 = 0x1ffff;
                v56 = ((char *)((void *)a1)) + 32;
                goto L_b67;
            }
            v169 = v163->f0x140_32;
            *(uint32_u *)*(uint64_u *)&local_23c[12] = v169;
            if (v168 != NULL) {
                sub_142823070(v168, v169);
            }
            v170 = a2->f0x14_32;
            if (v170 != 0) {
                sub_140c1ba00(v163, v170, 0);
            }
            v171 = *(uint32_u *)local_23c;
            if (v171 != 0) {
                sub_140c1ac80(((struct s_14001b020_1 *)(local_1e8)), v171);
                sub_140c1b770(v163, ((struct s_140004ce0_1 *)(local_1e8)));
                sub_140c1b950(local_1e8);
            }
            v172 = *(uint32_u *)&local_198[4];
            if (v172 == 0) {
                v130 = 0x1ffff;
                v56 = ((char *)((void *)a1)) + 32;
                goto L_b67;
            }
            v173 = *(ptr_u *)&local_198[8];
            v174 = (uint64_t)v172 << 2;
            v175 = 0;
            for (;;) {
                sub_140c1bb10(v163, *(uint32_u *)(((char *)(v173)) + v175));
                v175 = v175 + 4;
                if (v174 == v175) break;
            }
        }
    }
L_b66:
    v55 = (struct s_140c192b0_37 *)local_248;
    if (__builtin_expect(!!(v55 != NULL), 1)) {
        v56 = ((char *)((void *)a1)) + 32;
    L_b161:
        v176 = v55->f0x30_8;
        v177 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v176 << 3))));
        v178 = (uint32_t)(((uint64_t)v55 - v177->f0x0_64) / v177->f0x8_32) & 0x1ffff;
        v130 = (((uint32_t)v176 & 0x1f) << 17) | v178 | ((*(uint32_u *)(v177->f0x28_64 + ((uint64_t)v178 << 2)) << 5) & 0xffc00000);
    } else {
        v130 = 0x1ffff;
        v56 = ((char *)((void *)a1)) + 32;
    }
L_b67:
    *(uint32_u *)v56 = v130;
    v179 = (struct s_140c192b0_44 *)local_258;
    if (v179 != NULL) {
        v180 = v179->f0x14_32;
    } else {
        v180 = 0;
    }
    a1->f0x24_32 = v180;
    a1->f0x28_32 = *(uint32_u *)local_224;
    a1->f0x30_32 = v34;
    a1->f0x38_32 = *(uint32_u *)local_23c;
L_b18:
    *(uint32_u *)&local_198[4] = 0;
    v181 = *(uint64_u *)&local_198[8];
    if (((v181 == 0) | ((uint64_t)local_188 == v181)) == 0) {
        sub_144d9c130(v181);
    }
    return;
}

void *sub_140c1a840(void)
{
    return *(ptr_u *)&g_14999abd0;
}

void *sub_140c1a850(void *a1, uint64_t a2)
{
    uint64_t local_10;

    sub_140c1a870(a1, a2, &local_10);
    return (void *)local_10;
}

void sub_140c1a870(void *a1, uint64_t a2, void *a3)
{
    uint64_t local_18;

    sub_140c1a900(a1, a2, &local_18);
    *(uint64_u *)a3 = local_18;
    return;
}

void sub_140c1a8a0(struct s_140c1a8a0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5;
    struct s_140c1a8a0_33 *v3;
    uint64_t v6;

    v1 = *(uint32_u *)(a1->f0x8_64 + 20);
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = ((struct s_1400b8f40_32 *)(*(ptr_u *)a1->f0x0_64));
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v2 = v4;
        } else if (a1->f0x30_8 != 1) {
            v2 = a1->f0x18_32;
        } else {
            v5 = v3->f0x0_32;
            if (v5 != 0) {
                v2 = v5;
            } else {
                v2 = a1->f0x18_32;
            }
        }
    }
    if (a1->f0x31_8 == 1) {
        if (v2 != 0) {
            v6 = ((uint64_t)(sub_1413be430(v2)));
            if (v6 != 0) {
                v2 = *(uint32_u *)v6;
            }
        }
    }
    *(uint32_u *)a2 = v2;
    return;
}

int8_t sub_140c1a900(void *a1, uint32_t a2, void *a3)
{
    struct s_140c1a900_32 *v1;
    uint32_t v2, v3;
    void *v4, *v6;
    uint64_t v5;

    VCALL(a1, 8)(a1);
    *(uint64_u *)a3 = 0;
    if ((int32_t)a2 < 1) {
        return 0;
    }
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_147bc6828));
    v2 = a2 >> 8;
    if (v2 >= v1->f0xc_32) {
        return 0;
    }
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if (v3 >> 24 != (a2 & 0x7f)) {
        return 0;
    }
    if ((~v3 & v1->f0x30_32) != 0 || ((v3 ^ (a2 << 24)) & 0x7f000000) != 0) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = v2 * v1->f0x8_32;
        v6 = ((char *)(v4)) + v5;
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v6)) + 330) != 0), 0)) {
            return 1;
        }
        *(ptr_u *)a3 = v6;
    }
    return 0;
}

void *sub_140c1a990(struct s_140c1a990_0 *a1)
{
    uint32_t v1, v5, v6, v11, v12;
    uint64_t v2, v3;
    struct s_140c1a990_32 *v4;
    void *v7, *v8, *v9;
    struct s_140c1a990_33 *v10;

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = a1->f0x1c_32;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = a1->f0x1c_32;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = a1->f0x1c_32;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = a1->f0x1c_32;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = a1->f0x1c_32;
                    } else {
                        v8 = ((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32;
                        if ((uint8_t)sub_142f09090() != 0) {
                            if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v8))) != 0) {
                                v3 = a1->f0x1c_32;
                                goto L_b13;
                            }
                        }
                        v9 = (void *)sub_144e3bfa0(v8);
                        if ((uint8_t)sub_144e8f490(v9, *(uint32_u *)&g_14999b05c) == 0) {
                            return v8;
                        }
                        if (*(uint16_u *)(((char *)(v8)) + 192) != *(uint16_u *)(((char *)(v8)) + 194)) {
                            v3 = a1->f0x1c_32;
                        } else {
                            if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_1499ff060))) == 0) {
                                return v8;
                            }
                            if ((uint8_t)sub_1451a3890(*(uint32_u *)(((char *)(v8)) + 156)) != 0) {
                                return v8;
                            }
                            v3 = a1->f0x1c_32;
                        }
                    }
                }
            }
        }
    }
L_b13:
    if (v3 != 0x1ffff) {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v11 = (uint32_t)v3 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == ((uint32_t)v3 & 0xfffe0000)) {
            return (void *)(v11 * v10->f0x8_32 + v10->f0x0_64);
        }
    }
    return NULL;
}

int8_t sub_140c1aad0(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_1402f4220(a1, a2, a3);
}

void sub_140c1aae0(struct s_140c1aae0_0 *a1, void *a2, struct s_142823290_0 *a3, struct s_140c1aae0_3 *a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140c1aae0_32 *v3;
    void *v6, *v7, *v12;
    struct s_140c1d1e0_0 *v8;
    struct s_14134f990_1 *v9;
    struct class_1466e0090 *v10;
    uint128_t v11;
    struct class_1466e0090 *v13;
    uint64_t local_28;

    v1 = a1->f0x20_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        a1->f0x20_32 = 0x1ffff;
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        a1->f0x20_32 = 0x1ffff;
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        a1->f0x20_32 = 0x1ffff;
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        a1->f0x20_32 = 0x1ffff;
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_142823290(a3, ((struct s_14003d350_38 *)(v7)));
    }
    v8 = (struct s_140c1d1e0_0 *)sub_1454dcdb0(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        a1->f0x20_32 = 0x1ffff;
        return;
    }
    v9 = (struct s_14134f990_1 *)sub_140c1d1e0(v8, 0x4ba17616);
    if (v9 == NULL) {
        a1->f0x20_32 = 0x1ffff;
        return;
    }
    v10 = (struct class_1466e0090 *)sub_144f97130(32);
    if (v10 != NULL) {
        v11 = *(uint128_t *)a2;
        v10->vt = ((struct class_1466e0090_vtbl *)((void *)&g_1466e0090));
        v10->f0x8_16 = 360;
        *(uint128_t *)(((char *)((void *)v10)) + 16) = v11;
    }
    local_28 = (uint64_t)v10;
    sub_144ec8b40();
    sub_14134f990(((struct s_14134f990_0 *)(sub_140c1a840())), v9, &local_28);
    if (__builtin_expect(!!(a4->f0xc0_32 != 0), 0)) {
        sub_144ec8b40();
        v12 = (void *)sub_140c1a840();
        sub_1401f13d0(v12, a4->f0xc0_32);
        a4->f0xc0_32 = 0;
    }
    v13 = (struct class_1466e0090 *)local_28;
    if (v13 != NULL) {
        v13->vt->vf4(v13, 1);
    }
    a1->f0x20_32 = 0x1ffff;
    return;
}

void sub_140c1ac60(void *a1)
{
    *(uint32_u *)a1 = 0xb9dc88a0;
    return;
}

void sub_140c1ac70(void *a1)
{
    *(uint32_u *)a1 = 0x17a664b2;
    return;
}

struct s_140c1ac80_0 *sub_140c1ac80(struct s_140c1ac80_0 *a1, uint32_t a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = a2;
    return a1;
}

void sub_140c1ac90(struct s_140c1ac90_0 *a1, struct s_140c1ac90_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v6, v7, v20;
    struct s_142823150_0 *v2;
    struct s_140c1cde0_1 *v3;
    uint64_t v4, v17;
    struct s_140c1ac90_32 *v5;
    void *v8, *v9;
    struct s_140c1d1e0_0 *v10;
    struct s_140c1c360_0 *v11;
    uint128_t v12, v13, v14, v15;
    struct s_140c1ac90_33 *v16;
    uint8_t v18;
    struct s_140c1ac90_34 *v19;
    uint8_t local_6c[4];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x20_32;
    v2 = (struct s_142823150_0 *)a6;
    v3 = (struct s_140c1cde0_1 *)a5;
    v4 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v1 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                        if (v9 == a2) {
                            return;
                        }
                        v10 = (struct s_140c1d1e0_0 *)sub_1454dcdb0(*(uint32_u *)(((char *)(v9)) + 156));
                        if (v10 != NULL) {
                            v3 = (struct s_140c1cde0_1 *)sub_140c1d1e0(v10, 0x4ba17616);
                            if (v2 != NULL) {
                                sub_142823290(v2, ((struct s_14003d350_38 *)(v9)));
                            }
                        }
                    }
                }
            }
        }
    }
    if (v3 == NULL) {
        a1->f0x20_32 = 0x1ffff;
        return;
    }
    v11 = (struct s_140c1c360_0 *)sub_140c1bba0(a2);
    if (v11 == NULL) {
        a1->f0x20_32 = 0x1ffff;
        return;
    }
    sub_140c1cde0(v11, v3, 0x4ba17616);
    v12 = *(uint128_t *)(((char *)((void *)v3)) + 208);
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v13 = v_fsub32x4(v12, local_58);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 1.0f)) {
        *(uint8_t *)local_6c = 1;
        sub_140c1d380(v11, local_6c);
    } else {
        sub_140c1b710(local_6c, 0x4ba17616);
        v16 = (struct s_140c1ac90_33 *)sub_140c37410(v11, *(uint32_u *)local_6c);
        if (v16 != NULL) {
            v16->f0x36_16 = 256;
            sub_140c1c360(v11);
        }
    }
    sub_140c1c280(a2, ((struct s_140c1c390_2 *)(*(uint64_u *)a4)), v11);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0) {
        sub_140c1b710(local_6c, 0x4ba17616);
        v17 = ((uint64_t)(sub_140c37410(v11, *(uint32_u *)local_6c)));
        if (v17 != 0) {
            sub_140c1b9e0(((void *)(v17 + 128)), a3);
        }
    }
    v18 = a2->f0x30_8;
    v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
    v20 = (uint32_t)(((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
    a1->f0x20_32 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
    if (v2 == NULL) {
        return;
    }
    sub_142823150(v2, a2); return;
}

void sub_140c1af30(struct s_140c1af30_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v4, v5, v7, v8, v11, v12, v13, v14, v17, v21, v23, v26, v27, v35, v38, v40, v43,
        v44, v51, v54, v56, v59, v60, v68, v71, v73, v76, v77, v84, v86, v90, v91, v92, v97, v99, v101,
        v104, v105;
    void *v3, *v9, *v16, *v18, *v20, *v28, *v30, *v32, *v36, *v37, *v45, *v47, *v49, *v52, *v53, *v61,
        *v63, *v65, *v69, *v70, *v78, *v80, *v82, *v87, *v94, *v95, *v96, *v98, *v103, *v106, *v107;
    uint128_t v6, v10;
    bool v15;
    uint64_t v19, v22, v24, v25, v29, v31, v33, v39, v41, v42, v46, v48, v50, v55, v57, v58, v62, v64,
        v66, v72, v74, v75, v79, v81, v83, v88, v89, v93, v100, v102;
    struct s_140c1af30_32 *v34;
    struct s_140c1af30_33 *v67;
    struct s_140c1af30_34 *v85;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[136];

    v1 = *(uint32_u *)&g_149e25400;
    *(ptr_u *)local_e0 = a3;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_149e25408;
    } else {
        v4 = *(uint32_u *)(((char *)(a2)) + 16);
        v3 = *(ptr_u *)&g_149e25408;
        v5 = v1 - 1;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v3)) + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) == v4) {
                        v2 = v13 | (v8 << 4);
                        goto break_b10;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b10:
    local_e8 = (uint64_t)a2;
    v15 = v2 == -1;
    local_d0 = (uint64_t)local_c8;
    *(uint64_u *)local_d8 = 16;
    v16 = (void *)(v15 ? 0 : (v15 ? 0 : (uint64_t)(v2 >> 4) * 144 + (uint64_t)v3 + ((uint64_t)(v2 & 0xf) << 3) + 16) + 4);
    v17 = *(uint32_u *)(((char *)(a2)) + 56);
    if (v17 != 0) {
        v18 = (void *)local_e8;
        v19 = (uint64_t)v18 + ((uint64_t)v17 << 2) + 60;
        v20 = ((char *)(v18)) + 60;
        do {
            v21 = *(uint32_u *)sub_142f66110(v16, v20);
            v22 = sub_142f66280(*(uint32_u *)&g_149e253e4, ((void *)(*(uint64_u *)&g_149e253e8)), v21);
            v23 = *(uint32_u *)&local_d8[4];
            if (v23 != *(uint32_u *)local_d8) {
                v24 = v23;
                v25 = local_d0;
            } else {
                v26 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                if (v26 < 17) {
                    v27 = v23;
                    v25 = (uint64_t)local_c8;
                } else {
                    v25 = sub_144d9c140(4, (uint64_t)v26 << 3);
                    v27 = *(uint32_u *)&local_d8[4];
                }
                v28 = (void *)local_d0;
                if (v27 != 0) {
                    v29 = (uint64_t)v27 << 3;
                    v30 = NULL;
                    do {
                        v31 = v25 + (uint64_t)v30;
                        if (v31 != 0) {
                            v32 = ((char *)(v28)) + (uint64_t)v30;
                            *(uint32_u *)v31 = *(uint32_u *)v32;
                            *(uint32_u *)(v31 + 4) = *(uint32_u *)(((char *)(v32)) + 4);
                        }
                        v30 = ((char *)(v30)) + 8;
                    } while (v29 != (uint64_t)v30);
                    v28 = (void *)local_d0;
                }
                if (((v28 == NULL) | ((void *)local_c8 == v28)) == 0) {
                    sub_144d9c130(((uint64_t)(v28)));
                }
                local_d0 = v25;
                *(uint32_u *)local_d8 = v26;
                v24 = *(uint32_u *)&local_d8[4];
            }
            *(uint32_u *)&local_d8[4] = v24 + 1;
            if (v25 != 0) {
                v33 = v25 + ((uint64_t)(uint32_t)v24 << 3);
                *(uint32_u *)v33 = v22;
                *(uint32_u *)(v33 + 4) = v21;
            }
            v20 = ((char *)(v20)) + 4;
        } while ((uint64_t)v20 != v19);
    }
    v34 = ((struct s_140055980_0 *)(*(ptr_u *)local_e8));
    v35 = v34->f0x2c_32;
    if (v35 != 0) {
        v36 = (void *)v34->f0x30_64;
        v37 = ((char *)(v36)) + ((uint64_t)v35 << 2);
        do {
            v38 = *(uint32_u *)sub_142f66110(v16, v36);
            v39 = sub_142f66280(*(uint32_u *)&g_149e253e4, ((void *)(*(uint64_u *)&g_149e253e8)), v38);
            v40 = *(uint32_u *)&local_d8[4];
            if (v40 != *(uint32_u *)local_d8) {
                v41 = v40;
                v42 = local_d0;
            } else {
                v43 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                if (v43 < 17) {
                    v44 = v40;
                    v42 = (uint64_t)local_c8;
                } else {
                    v42 = sub_144d9c140(4, (uint64_t)v43 << 3);
                    v44 = *(uint32_u *)&local_d8[4];
                }
                v45 = (void *)local_d0;
                if (v44 != 0) {
                    v46 = (uint64_t)v44 << 3;
                    v47 = NULL;
                    do {
                        v48 = v42 + (uint64_t)v47;
                        if (v48 != 0) {
                            v49 = ((char *)(v45)) + (uint64_t)v47;
                            *(uint32_u *)v48 = *(uint32_u *)v49;
                            *(uint32_u *)(v48 + 4) = *(uint32_u *)(((char *)(v49)) + 4);
                        }
                        v47 = ((char *)(v47)) + 8;
                    } while (v46 != (uint64_t)v47);
                    v45 = (void *)local_d0;
                }
                if (((v45 == NULL) | ((void *)local_c8 == v45)) == 0) {
                    sub_144d9c130(((uint64_t)(v45)));
                }
                local_d0 = v42;
                *(uint32_u *)local_d8 = v43;
                v41 = *(uint32_u *)&local_d8[4];
            }
            *(uint32_u *)&local_d8[4] = v41 + 1;
            if (__builtin_expect(!!(v42 != 0), 0)) {
                v50 = v42 + ((uint64_t)(uint32_t)v41 << 3);
                *(uint32_u *)v50 = v39;
                *(uint32_u *)(v50 + 4) = v38;
            }
            v36 = ((char *)(v36)) + 4;
        } while (v36 != v37);
        v34 = ((struct s_140055980_0 *)(*(ptr_u *)local_e8));
    }
    v51 = v34->f0x3c_32;
    if (__builtin_expect(!!(v51 != 0), 1)) {
        v52 = (void *)v34->f0x40_64;
        v53 = ((char *)(v52)) + ((uint64_t)v51 << 2);
        do {
            v54 = *(uint32_u *)sub_142f66110(v16, v52);
            v55 = sub_142f66280(*(uint32_u *)&g_149e253e4, ((void *)(*(uint64_u *)&g_149e253e8)), v54);
            v56 = *(uint32_u *)&local_d8[4];
            if (v56 != *(uint32_u *)local_d8) {
                v57 = v56;
                v58 = local_d0;
            } else {
                v59 = (v56 < 2 ? 1 : v56 >> 1) + v56;
                if (__builtin_expect(!!(v59 < 17), 0)) {
                    v60 = v56;
                    v58 = (uint64_t)local_c8;
                } else {
                    v58 = sub_144d9c140(4, (uint64_t)v59 << 3);
                    v60 = *(uint32_u *)&local_d8[4];
                }
                v61 = (void *)local_d0;
                if (v60 != 0) {
                    v62 = (uint64_t)v60 << 3;
                    v63 = NULL;
                    do {
                        v64 = v58 + (uint64_t)v63;
                        if (v64 != 0) {
                            v65 = ((char *)(v61)) + (uint64_t)v63;
                            *(uint32_u *)v64 = *(uint32_u *)v65;
                            *(uint32_u *)(v64 + 4) = *(uint32_u *)(((char *)(v65)) + 4);
                        }
                        v63 = ((char *)(v63)) + 8;
                    } while (v62 != (uint64_t)v63);
                    v61 = (void *)local_d0;
                }
                if (((v61 == NULL) | ((void *)local_c8 == v61)) == 0) {
                    sub_144d9c130(((uint64_t)(v61)));
                }
                local_d0 = v58;
                *(uint32_u *)local_d8 = v59;
                v57 = *(uint32_u *)&local_d8[4];
            }
            *(uint32_u *)&local_d8[4] = v57 + 1;
            if (__builtin_expect(!!(v58 != 0), 0)) {
                v66 = v58 + ((uint64_t)(uint32_t)v57 << 3);
                *(uint32_u *)v66 = v55;
                *(uint32_u *)(v66 + 4) = v54;
            }
            v52 = ((char *)(v52)) + 4;
        } while (v52 != v53);
    }
    v67 = ((struct s_1400095e0_32 *)(*(ptr_u *)local_e0));
    if (v67 != NULL) {
        v68 = v67->f0x4_32;
        if (v68 != 0) {
            v69 = (void *)v67->f0x8_64;
            v70 = ((char *)(v69)) + ((uint64_t)v68 << 2);
            do {
                v71 = *(uint32_u *)sub_142f66110(v16, v69);
                v72 = sub_142f66280(*(uint32_u *)&g_149e253e4, ((void *)(*(uint64_u *)&g_149e253e8)), v71);
                v73 = *(uint32_u *)&local_d8[4];
                if (__builtin_expect(!!(v73 != *(uint32_u *)local_d8), 0)) {
                    v74 = v73;
                    v75 = local_d0;
                } else {
                    v76 = (v73 < 2 ? 1 : v73 >> 1) + v73;
                    if (v76 < 17) {
                        v77 = v73;
                        v75 = (uint64_t)local_c8;
                    } else {
                        v75 = sub_144d9c140(4, (uint64_t)v76 << 3);
                        v77 = *(uint32_u *)&local_d8[4];
                    }
                    v78 = (void *)local_d0;
                    if (v77 != 0) {
                        v79 = (uint64_t)v77 << 3;
                        v80 = NULL;
                        do {
                            v81 = v75 + (uint64_t)v80;
                            if (v81 != 0) {
                                v82 = ((char *)(v78)) + (uint64_t)v80;
                                *(uint32_u *)v81 = *(uint32_u *)v82;
                                *(uint32_u *)(v81 + 4) = *(uint32_u *)(((char *)(v82)) + 4);
                            }
                            v80 = ((char *)(v80)) + 8;
                        } while (v79 != (uint64_t)v80);
                        v78 = (void *)local_d0;
                    }
                    if (((v78 == NULL) | ((void *)local_c8 == v78)) == 0) {
                        sub_144d9c130(((uint64_t)(v78)));
                    }
                    local_d0 = v75;
                    *(uint32_u *)local_d8 = v76;
                    v74 = *(uint32_u *)&local_d8[4];
                }
                *(uint32_u *)&local_d8[4] = v74 + 1;
                if (v75 != 0) {
                    v83 = v75 + ((uint64_t)(uint32_t)v74 << 3);
                    *(uint32_u *)v83 = v72;
                    *(uint32_u *)(v83 + 4) = v71;
                }
                v69 = ((char *)(v69)) + 4;
            } while (v69 != v70);
        }
    }
    v84 = *(uint32_u *)&local_d8[4];
    v85 = (struct s_140c1af30_34 *)local_d0;
    if (v84 != 1) {
        sub_142f662a0(v85, ((struct s_140005030_32 *)(((char *)((void *)v85)) + ((uint64_t)v84 << 3))), v84);
        v86 = *(uint32_u *)&local_d8[4];
        if (__builtin_expect(!!(v86 != 0), 0)) {
            v87 = (void *)local_d0;
            v88 = (uint64_t)v86 << 3;
            local_e8 = (uint64_t)a1 + 16;
            *(uint64_u *)&local_c8[128] = v88;
            v89 = 0;
            v90 = 0xffffffff;
            v91 = 0;
            do {
                v92 = *(uint32_u *)(((char *)(v87)) + v89 + 4);
                if ((uint8_t)sub_14285b7e0(*(uint32_u *)&g_149e253f4, ((void *)(*(uint64_u *)&g_149e253f8)), v92) == 0) {
                    v93 = a1->f0x4_32;
                } else {
                    v93 = a1->f0x4_32;
                    if (v90 != -1) {
                        v94 = (void *)a1->f0x8_64;
                        v95 = ((char *)(v94)) + ((uint64_t)v90 << 2);
                        v96 = ((char *)(v95)) + 4;
                        memmove(v95, v96, ((uint64_t)(((char *)(v94)) + (v93 << 2) - (uint64_t)v96)));
                        v97 = a1->f0x4_32 - 1;
                        a1->f0x4_32 = v97;
                        v91 = v91 - 1;
                        v93 = v97;
                    }
                    v90 = v91;
                }
                if (__builtin_expect(!!((uint32_t)v93 != a1->f0x0_32), 0)) {
                    v98 = (void *)a1->f0x8_64;
                } else {
                    v98 = (void *)local_e8;
                    *(uint32_u *)local_e0 = v90;
                    v99 = ((uint32_t)v93 < 2 ? 1 : (uint32_t)v93 >> 1) + (uint32_t)v93;
                    if (v99 >= 17) {
                        v98 = (void *)sub_144d9c140(4, (uint64_t)v99 << 2);
                        v93 = a1->f0x4_32;
                    }
                    if ((uint32_t)v93 != 0) {
                        memcpy(v98, ((void *)(a1->f0x8_64)), (uint64_t)(uint32_t)v93 << 2);
                    }
                    v100 = a1->f0x8_64;
                    if (((v100 == 0) | (local_e8 == v100)) == 0) {
                        sub_144d9c130(v100);
                    }
                    a1->f0x8_64 = (uint64_t)v98;
                    a1->f0x0_32 = v99;
                    v93 = a1->f0x4_32;
                    v88 = *(uint64_u *)&local_c8[128];
                    v90 = *(uint32_u *)local_e0;
                }
                v89 = v89 + 8;
                a1->f0x4_32 = v93 + 1;
                *(uint32_u *)(((char *)(v98)) + ((uint64_t)(uint32_t)v93 << 2)) = v92;
                v91 = v91 + 1;
            } while (v88 != v89);
        }
    } else {
        v101 = a1->f0x4_32;
        if (v101 != a1->f0x0_32) {
            v102 = v101;
            v103 = (void *)a1->f0x8_64;
        } else {
            v104 = (v101 > 1 ? v101 >> 1 : 1) + v101;
            if (v104 < 17) {
                v105 = v101;
                v103 = ((char *)((void *)a1)) + 16;
            } else {
                v103 = (void *)sub_144d9c140(4, (uint64_t)v104 << 2);
                v105 = a1->f0x4_32;
            }
            if (v105 != 0) {
                memcpy(v103, ((void *)(a1->f0x8_64)), (uint64_t)v105 << 2);
            }
            v106 = (void *)a1->f0x8_64;
            if (((v106 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v106)) == 0) {
                sub_144d9c130(((uint64_t)(v106)));
            }
            a1->f0x8_64 = (uint64_t)v103;
            a1->f0x0_32 = v104;
            v102 = a1->f0x4_32;
        }
        a1->f0x4_32 = v102 + 1;
        *(uint32_u *)(((char *)(v103)) + ((uint64_t)(uint32_t)v102 << 2)) = v85->f0x4_32;
    }
    *(uint32_u *)&local_d8[4] = 0;
    v107 = (void *)local_d0;
    if (((v107 == NULL) | ((void *)local_c8 == v107)) == 0) {
        sub_144d9c130(((uint64_t)(v107)));
    }
    return;
}

void sub_140c1b6b0(struct s_140c1b6b0_0 *a1, uint8_t a2)
{
    struct class_146316190 *v1;

    if (a1->f0x14b_8 == 1) {
        sub_140c1bc40(a1, a2); return;
    }
    v1 = (struct class_146316190 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = a1->f0x140_32;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_146316190_vtbl *)((void *)&g_146316190));
        v1->f0x10_8 = a2;
        v1->f0x11_8 = 0;
    }
    sub_140c1b850(((struct class_1463160a0 *)(v1))); return;
}

void sub_140c1b710(void *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_140c1b710_32 *v3;
    uint32_t local_c;

    v1 = *(uint32_u *)&g_148fe3fe0;
    local_c = a2;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_140c1b710_32 *)(*(ptr_u *)(*(uint64_u *)&g_148fe3fd8 + ((uint64_t)(a2 % v1) << 3))));
        for (;;) {
            if (v3 == NULL) {
                v2 = 0;
                break;
            }
            if (v3->f0x0_32 == a2) {
                v2 = *(uint32_u *)sub_1437d03a0(&local_c);
                break;
            }
            v3 = (struct s_140c1b710_32 *)v3->f0x8_64;
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_140c1b770(struct s_140c1b770_0 *a1, struct s_140c1b770_1 *a2)
{
    struct class_1463162d0 *v1, *v2;
    struct class_1463162a0 *v3;

    if (__builtin_expect(!!(a1->f0x14b_8 == 1), 0)) {
        v1 = (struct class_1463162d0 *)a1->f0x130_64;
        if (v1 == NULL) {
            v2 = (struct class_1463162d0 *)sub_144f97130(24);
            v2->vt = ((struct class_1463162d0_vtbl *)((void *)&g_1463162d0));
            sub_140c1b890(((struct s_14002aae0_0 *)(((char *)((void *)v2)) + 8)), a2);
            a1->f0x130_64 = (uint64_t)v2;
            sub_1413cace0(a1, v2, 1); return;
        }
        v1->f0x10_32 = a2->f0x8_32;
        sub_140c1b970(((char *)((void *)v1)) + 8, ((void *)(a2->f0x0_64)));
        sub_140c1b910(((void *)(a1->f0x130_64)), a1); return;
    }
    v3 = (struct class_1463162a0 *)sub_144f97130(32);
    if (v3 != NULL) {
        v3->f0x8_32 = a1->f0x140_32;
        v3->f0xc_8 = 1;
        v3->vt = ((struct class_1463162a0_vtbl *)((void *)&g_1463162a0));
        sub_140c1b890(((struct s_14002aae0_0 *)(((char *)((void *)v3)) + 16)), a2);
    }
    sub_140c1b850(((struct class_1463160a0 *)(v3))); return;
}

void sub_140c1b850(struct s_140c1b860_1 *a1)
{
    sub_140c1b860(((void *)(*(uint64_u *)&g_14999abd0)), a1); return;
}

void sub_140c1b860(void *a1, struct s_140c1b860_1 *a2)
{
    void *v1;

    v1 = ((char *)(a1)) + ((a2->f0x8_32 >> 7) & 0x380);
    sub_140c1b8c0(a2, ((struct s_140003fc0_0 *)(((char *)(v1)) + 128)), ((struct s_140c75480_0 *)(((char *)(v1)) + 144))); return;
}

struct s_140c1b890_0 *sub_140c1b890(struct s_140c1b890_0 *a1, struct s_140c1b890_1 *a2)
{
    a1->f0x0_64 = sub_144fb5bf0(((void *)(a2->f0x0_64)), 0xffffffff);
    a1->f0x8_32 = a2->f0x8_32;
    return a1;
}

void sub_140c1b8c0(void *a1, struct s_140c1b8c0_1 *a2, struct s_140c75480_0 *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    sub_140c75480(a3);
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == a2->f0x0_32), 0)) {
        sub_1456f74d0(a2, v1 + 4);
        v2 = a2->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    sub_144e9b630(a3); return;
}

void sub_140c1b910(void *a1, void *a2)
{
    uint8_t local_20[16];

    VCALL(a1, 22)(a1, local_20, a2);
    sub_140c1b9b0(((struct s_140014c20_0 *)(sub_140420340(a2))), ((struct s_140004ce0_1 *)(local_20)));
    sub_140c1b950(local_20);
    return;
}

void sub_140c1b950(void *a1)
{
    sub_140c1b970(a1, 0);
    sub_144fb0750(((void *)(*(uint64_u *)a1))); return;
}

uint64_t sub_140c1b970(void *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = sub_144fb5bf0(a2, 0xffffffff);
    v2 = *(uint64_u *)a1;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)a1 = v1;
    return v1;
}

void sub_140c1b9b0(struct s_140c1b9b0_0 *a1, struct s_140c1b9b0_1 *a2)
{
    a1->f0x8_32 = a2->f0x8_32;
    sub_140c1b970(a1, ((void *)(a2->f0x0_64))); return;
}

struct s_14002aae0_0 *class_1463162d0::vf22(struct s_14002aae0_0 *a2)
{
    sub_140c1b890(a2, ((struct s_140004ce0_1 *)(((char *)((void *)this)) + 8)));
    return a2;
}

void *sub_140c1b9e0(void *a1, void *a2)
{
    if (*(uint8_t *)a1 == 0) {
        *(uint8_t *)a1 = 1;
    }
    *(uint128_t *)(((char *)(a1)) + 16) = *(uint128_t *)a2;
    return a1;
}

void sub_140c1ba00(struct s_140c1ba00_0 *a1, uint32_t a2, uint8_t a3)
{
    struct class_1463161c0 *v1;
    struct class_1463161f0 *v2, *v3;
    uint8_t local_28[16];

    if (a2 == 0) {
        return;
    }
    if (a1->f0x14b_8 != 1) {
        v1 = (struct class_1463161c0 *)sub_144f97130(24);
        if (v1 != NULL) {
            v1->f0x8_32 = a1->f0x140_32;
            v1->f0xc_8 = 1;
            v1->vt = ((struct class_1463161c0_vtbl *)((void *)&g_1463161c0));
            v1->f0x10_32 = a2;
            v1->f0x14_8 = a3;
        }
        sub_140c1b850(((struct class_1463160a0 *)(v1))); return;
    }
    v2 = (struct class_1463161f0 *)a1->f0x128_64;
    if (v2 == NULL) {
        v3 = (struct class_1463161f0 *)sub_144f97130(16);
        v3->vt = ((struct class_1463161f0_vtbl *)((void *)&g_1463161f0));
        v3->f0x8_32 = a2;
        a1->f0x128_64 = (uint64_t)v3;
        sub_1413cace0(a1, v3, 1);
    } else if (v2->f0x8_32 != a2) {
        v2->f0x8_32 = a2;
        sub_1413016e0(*(uint32_u *)(a1->f0x128_64 + 8), ((struct s_140505490_0 *)(a1)));
    }
    if (a3 != 0) {
        sub_140c1ac80(((struct s_14001b020_1 *)(local_28)), a2);
        sub_140c1b770(a1, ((struct s_140004ce0_1 *)(local_28)));
        sub_140c1b950(local_28);
    }
    return;
}

uint64_t sub_140c1baf0(struct s_140c1c360_0 *a1)
{
    sub_140c1c360(a1);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1437ea390)(a1)));
}

void sub_140c1bb10(struct s_140c1bb10_0 *a1, uint32_t a2)
{
    struct s_142a56e30_2 *v1;
    struct class_146316100 *v2;

    if (a1->f0x14b_8 == 1) {
        v1 = (struct s_142a56e30_2 *)sub_1413cac80(((void *)(*(uint64_u *)&g_14999aa00)), *(uint16_u *)&g_14999aa08, a2);
        if (v1 == NULL) {
            return;
        }
        sub_142a56e30(a1, a2, v1); return;
    }
    v2 = (struct class_146316100 *)sub_144f97130(24);
    if (v2 != NULL) {
        v2->f0x8_32 = a1->f0x140_32;
        v2->f0xc_8 = 1;
        v2->vt = ((struct class_146316100_vtbl *)((void *)&g_146316100));
        v2->f0x10_32 = a2;
        v2->f0x14_8 = 0;
    }
    sub_140c1b850(((struct class_1463160a0 *)(v2))); return;
}

void *sub_140c1bba0(struct s_140c1bba0_0 *a1)
{
    int32_t v1, v3;
    uint64_t v2, v6, v7;
    uint8_t v4;
    int16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint8_t *)(g_14abbf3f9 + v2);
    if (v4 == 255) {
        return NULL;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return (void *)(v7 + v5 * *(uint64_u *)(v6 + 8));
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return ((void *)(VCALL(v8, 1)(v8, a1, v1, 0)));
}

void sub_140c1bc40(struct s_140c1bc40_0 *a1, uint8_t a2)
{
    uint32_t v1, v5, v6;
    int32_t v2, v3, v4;
    uint64_t v7, v10, v11, v12, v14, v15, v16, v25;
    v256_t v8, v9, v13, v17, v18, v19, v20, v21, v23;
    uint128_t v22;
    void *v24;
    uint8_t local_80[8];

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2 ^ 1;
    if ((int32_t)(v1 - 1) >= v2) {
        v3 = v1;
        do {
            v4 = v3 - 1;
            sub_140c1bf00(a1, (uint32_t)v4);
            v3 = v4;
        } while (v3 > v2);
        if (__builtin_expect(!!(a1->f0x44_32 == 0), 0)) {
            if (__builtin_expect(!!(a1->f0x40_32 == 0), 0)) {
                sub_140c1cb80(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 64)), 1);
                v5 = a1->f0x44_32;
                if (v5 == 1) goto L_b5;
                v6 = v5;
            } else {
                v6 = 0;
            }
            v7 = v6;
            v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v9 = v_eq32x8(v8, v8);
            v10 = -v7;
            v11 = v10 & 0x3fffffffffffffff;
            v12 = v11 - ((uint32_t)v10 & 7) + 8;
            v13 = or256(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v14 = (v7 << 2) + a1->f0x48_64;
            v15 = 0;
            do {
                v16 = v15 + 8;
                v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
                v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v14 + 24), (uint128_t)(v14 + 28), 0, 2), v_shuffle64x2((uint128_t)(v14 + 16), (uint128_t)(v14 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v14 + 8), (uint128_t)(v14 + 12), 0, 2), v_shuffle64x2((uint128_t)v14, (uint128_t)(v14 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v9);
                v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v9);
                v22 = (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)));
                v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v14,   0,   trunc128_256(v23),   0,   extract128_256(v23, 128));
                v14 = v14 + 32;
                v15 = v16;
            } while (v12 != v15);
        }
    }
L_b5:
    a1->f0x44_32 = 1;
    if (a1->f0x40_32 >= 2) {
        sub_144fc9930(local_80, 0);
        v24 = (void *)sub_144d9c140(4, 4);
        sub_144fd9d80(*(uint64_u *)local_80);
        memcpy(v24, ((void *)(a1->f0x48_64)), (uint64_t)a1->f0x44_32 << 2);
        v25 = a1->f0x48_64;
        sub_144fc9930(local_80, 0);
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        sub_144fd9d80(*(uint64_u *)local_80);
        a1->f0x48_64 = (uint64_t)v24;
        a1->f0x40_32 = 1;
    }
    sub_140c1c000(a1->f0x14_32, ((void *)(a1->f0x18_64)), ((struct s_1400554e0_0 *)(local_80)));
    sub_140c1bef0(((struct s_140c1bef0_0 *)(a1->f0x50_64)), *(uint32_u *)local_80);
    return;
}

void sub_140c1bef0(struct s_140c1bef0_0 *a1, float a2)
{
    a1->f0x10c_32 = as_u32(a2);
    return;
}

void sub_140c1bf00(struct s_140c1bf00_0 *a1, uint32_t a2)
{
    struct s_140c1bf90_1 *v1;

    v1 = (struct s_140c1bf90_1 *)sub_1413cac80(((void *)(*(uint64_u *)&g_14999aa00)), *(uint16_u *)&g_14999aa08, *(uint32_u *)(a1->f0x48_64 + ((uint64_t)a2 << 2)));
    if (v1 != NULL) {
        sub_140c1bf50(a1, a2, v1);
    }
    return;
}

void sub_140c1bf50(struct s_140c1bf50_0 *a1, uint32_t a2, struct s_140c1bf90_1 *a3)
{
    void *v1, *v2, *v3;

    sub_140c1bf90(a1, a3);
    v1 = (void *)a1->f0x48_64;
    v2 = ((char *)(v1)) + ((uint64_t)a2 << 2);
    v3 = ((char *)(v2)) + 4;
    memmove(v2, v3, ((uint64_t)(((char *)(v1)) + ((uint64_t)a1->f0x44_32 << 2) - (uint64_t)v3)));
    a1->f0x44_32 = a1->f0x44_32 - 1;
    return;
}

void sub_140c1bf90(struct s_140c1c620_0 *a1, struct s_140c1bf90_1 *a2)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v4;

    for (;;) {
        v1 = a2->f0xc_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x10_64;
            v3 = (uint64_t)v1 << 3;
            v4 = 0;
            do {
                sub_140c1c620(a1, ((void *)(*(uint64_u *)(((char *)(v2)) + v4))));
                v4 = v4 + 8;
            } while (v3 != v4);
        }
        v5 = a2->f0x0_32;
        if (v5 == 0) break;
        a2 = (struct s_140c1bf90_1 *)sub_1413cac80(((void *)(*(uint64_u *)&g_14999aa00)), *(uint16_u *)&g_14999aa08, v5);
        if (a2 == NULL) break;
    }
    return;
}

int32_t sub_140c1c000(uint32_t a1, void *a2, struct s_140c1c000_2 *a3)
{
    uint32_t v1, v2, v6, v11;
    void *v3, *v7, *v10;
    float v4;
    struct s_140c1c000_32 *v5;
    uint64_t v8, v9;
    uint8_t local_60[8];

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0xbf800000;
        v2 = 0;
    } else {
        v3 = ((char *)(a2)) + ((uint64_t)a1 << 3);
        v4 = -1.0f;
        v2 = 0;
        for (;;) {
            v5 = ((struct s_1400095e0_32 *)(*(ptr_u *)a2));
            v6 = v5->f0x4_32;
            if (v6 == 0) {
                v2 = v2;
            } else {
                v7 = (void *)v5->f0x8_64;
                v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(((char *)(v7)) + v9);
                    VCALL(v10, 21)(v10, local_60);
                    v4 = f32_max_x86(v4, *(float_u *)local_60);
                    v11 = *(uint32_u *)&local_60[4];
                    v2 = (int8_t)v2 < (int8_t)v11 ? (uint32_t)(uint8_t)v2 : v11;
                    v9 = v9 + 24;
                } while (v8 != v9);
            }
            a2 = ((char *)(a2)) + 8;
            if (a2 != v3) {
                v2 = v2;
            } else {
                v1 = as_u32(v4);
                break;
            }
        }
    }
    a3->f0x0_32 = v1;
    a3->f0x4_8 = v2;
    return v2;
}

struct s_140c1c0c0_1 *sub_140c1c0c0(struct s_140c1c0c0_0 *a1, struct s_140c1c0c0_1 *a2)
{
    struct s_140c1c110_0 *v1;
    float v2;
    uint128_t v3;

    v1 = (struct s_140c1c110_0 *)a1->f0x38_64;
    if (v1 == NULL) {
        v1 = (struct s_140c1c110_0 *)a1->f0x8_64;
    }
    if (v1 == NULL) {
        v2 = 100.0f;
    } else {
        v3 = sub_140c1c110(v1);
        v2 = as_f32((uint32_t)v3) + 100.0f;
    }
    a2->f0x0_32 = as_u32(v2);
    a2->f0x4_8 = 0;
    return a2;
}

float sub_140c1c110(struct s_140c1c110_0 *a1)
{
    return f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(a1->f0x18_f32, a1->f0x14_f32), f32_max_x86(a1->f0x34_f32, a1->f0x30_f32)), f32_max_x86(a1->f0x50_f32, a1->f0x4c_f32)), f32_max_x86(a1->f0x6c_f32, a1->f0x68_f32));
}

void *sub_140c1c150(void *a1, uint64_t a2, void *a3)
{
    struct s_140c1c150_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    struct s_140c1c150_33 *v11;

    if (__builtin_expect(!!(*(uint64_u *)a3 == 0), 0)) {
        return NULL;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc6828));
    if (__builtin_expect(!!(v1->f0xc_32 == v1->f0x10_32), 0)) {
        return NULL;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
                a2 = (uint32_t)a2;
            }
            sub_142a58430(((struct s_142a58430_0 *)(v10)), a2);
            sub_14134fa30(((struct s_14134f990_1 *)(v10)), a3);
            if ((uint8_t)sub_142a57580(((struct s_140c192b0_35 *)(v10)), (uint32_t)a2) != 0) {
                sub_141894900(a1, ((void *)(*(uint64_u *)(((char *)(v10)) + 176))), *(uint32_u *)(((char *)(v10)) + 320));
                sub_142a584c0(a1, ((struct s_142a584c0_1 *)(v10)));
                return v10;
            }
            sub_1416c2c10(((struct s_1416c2c10_0 *)(v10)));
            v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc6828));
            sub_1458c99b0(v11, v10);
            if (v11->f0x18_64 == 0) {
                return NULL;
            }
            sub_140189080(v11, v10);
            return NULL;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_140c1c280(struct s_140c1c4b0_0 *a1, struct s_140c1c390_2 *a2, struct s_140c1c360_0 *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140c1c280_32 *v3;
    uint8_t local_31;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;

    sub_140c1c390(&local_30, a1, a2);
    v1 = local_30;
    if (v1 != 0 && v1 != 0x6686685c) {
        sub_140c1d0e0(a3, &local_30);
    } else {
        local_31 = 0;
        if ((uint8_t)sub_140c1c4b0(a1, &local_28, &local_31) == 0) {
            return;
        }
        sub_140c1b710(&local_2c, 0x4ba17616);
        v2 = ((uint64_t)(sub_140c37410(a3, local_2c)));
        if (v2 != 0) {
            *(uint8_t *)(v2 + 48) = local_31;
            *(uint8_t *)(v2 + 55) = 1;
            sub_140c1c360(a3);
        }
        sub_140c1b710(&local_2c, 0x4ba17616);
        v3 = (struct s_140c1c280_32 *)sub_140c37410(a3, local_2c);
        if (v3 != NULL) {
            *(uint128_t *)(((char *)((void *)v3)) + 32) = local_28;
            v3->f0x37_8 = 1;
            sub_140c1c360(a3);
        }
    }
    return;
}

void sub_140c1c360(struct s_140c1c360_0 *a1)
{
    struct s_140c1c360_34 *v1;
    uint32_t v2;
    uint16_t v3;

    if ((a1->f0x84_8 & 1) != 0) {
        return;
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae70));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a1 - v1->f0x0_64) / v2;
    sub_144e7c6d0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 176))), v3, v2); return;
}

void sub_140c1c390(void *a1, struct s_144e8f3d0_0 *a2, struct s_140c1c390_2 *a3)
{
    struct s_140c1c390_32 *v1;
    uint32_t v2, v4, v8, v9;
    void *v3, *v7;
    uint64_t v5, v6;

    if (a3 != NULL) {
        v1 = (struct s_140c1c390_32 *)a3->f0x20_64;
        if (v1 != NULL) {
            v2 = v1->f0x0_32;
            if (v2 != 0) {
                v3 = (void *)v1->f0x8_64;
                v4 = v2 - 1;
                v5 = v4 & 0xad1e37e4;
                for (;;) {
                    v6 = v5 << 3;
                    v7 = ((char *)(v3)) + v6;
                    v8 = *(uint32_u *)v7;
                    if (v8 == 0xad1e37e4) {
                        v9 = *(uint32_u *)(((char *)(v7)) + 4);
                        *(uint32_u *)a1 = v9;
                        return;
                    }
                    if (v8 == 0) break;
                    v5 = (uint32_t)((v6 + 8) >> 3) & v4;
                }
            }
        }
    }
    v9 = (uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_1499ff060))) == 0 ? (uint32_t)0 : 0xfcacfc25;
    *(uint32_u *)a1 = v9;
    return;
}

void sub_140c1c410(struct s_14074bad0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140c1c410_32 *v2;
    uint64_t v3;
    struct s_140c1b6b0_0 *v4;
    uint32_t local_1c;

    sub_140c1b710(&local_1c, a2);
    v1 = local_1c;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140c1c410_32 *)sub_140c37410(a1, v1);
    if (v2 == NULL) {
        sub_1437eb550(a1, v1); return;
    }
    v2->f0xc0_8 = v2->f0xc0_8 & 0xfe;
    if (v2->f0x6c_32 != 0) {
        v2->f0x6c_32 = 0;
    }
    v2->f0x70_64 = 0;
    v3 = v2->f0x78_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v2->f0x78_64 = 0;
    v2->f0x68_32 = 0;
    v4 = (struct s_140c1b6b0_0 *)sub_140c83120(a1, v1);
    if (v4 != NULL) {
        sub_140c1b6b0(v4, 0);
    }
    sub_1437eb550(a1, v1); return;
}

int32_t sub_140c1c4b0(struct s_140c1c4b0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v9, v13;
    struct s_140c1c4b0_33 *v3;
    struct s_140c1c4b0_34 *v4;
    void *v5, *v6;
    uint16_t v7, v8, v11;
    uint8_t v10;
    bool v12;
    uint8_t local_80[5];
    uint8_t local_78[21];

    if (a1->f0x30_8 != 4) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_14106b3a0(v1)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_140c1c4b0_33 *)sub_144fbbe70(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140c1c4b0_34 *)v3->f0x40_64;
    if (v4 == NULL) {
        return 0;
    }
    *(uint8_t *)&local_80[4] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_80[4] = 0;
    }
    v5 = (void *)a1->f0x20_64;
    v6 = (void *)(v2 + 16);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v7 = v4->f0x20_16;
        if (__builtin_expect(!!(v7 == 6), 1)) {
            *(uint32_u *)local_80 = 1;
            goto L_b12;
        }
        v8 = v7;
        v9 = 0;
        v10 = 0;
    } else {
        v10 = ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 16))(v5, &g_147efdd70);
        v9 = VCALL(v5, 16)(v5, &g_147efdd90);
        v11 = v4->f0x20_16;
        if (__builtin_expect(!!(v11 == 6), 0)) {
            if ((uint8_t)v9 != 0) goto L_b11;
            *(uint32_u *)local_80 = 1;
            goto L_b12;
        }
        v8 = v11;
    }
    v12 = v8 == 10;
    if ((uint8_t)v9 == 0 && (v12 | v10) != 0) {
        *(uint32_u *)local_80 = 1;
        goto L_b12;
    }
L_b11:
    *(uint32_u *)local_80 = 0;
    *(uint8_t *)&local_80[4] = 7;
L_b12:
    sub_145071840(((struct s_1400ff690_0 *)(local_78)));
    sub_140c82160(((struct s_1400ff690_0 *)(local_78)), v6, ((struct s_1400554e0_0 *)(local_80)));
    *(uint8_t *)a3 = *(uint8_t *)&local_78[20] & 1;
    v13 = sub_144ffa230(((struct s_1401013c0_1 *)(local_78)), a2, 0);
    return v13;
}

void sub_140c1c620(struct s_140c1c620_0 *a1, void *a2)
{
    uint64_t v1, v18, v20, v21, v24, v25, v30, v35, v41, v44, v49, v52, v57, v60, v66, v69, v75, v78,
        v80, v82, v83, v85;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v29, v32, v37, v39, v47, v55, v68, v73,
        v74, v77, v91, v93;
    void *v7, *v11, *v14, *v23, *v26, *v28, *v31, *v33, *v36, *v40, *v42, *v43, *v45, *v46, *v48, *v50,
        *v51, *v53, *v54, *v56, *v58, *v59, *v61, *v62, *v63, *v65, *v70, *v76, *v79, *v81, *v84, *v86,
        *v87, *v88, *v89, *v90, *v92;
    uint128_t v8, v12;
    bool v19, v34;
    int32_t v22, v27, v67, v71, v72;
    uint8_t v38, v64;
    uint8_t local_4c[4];
    uint64_t local_48;

    v1 = VCALL(a2, 4)(a2);
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return;
    }
    v3 = v2 - 1;
    v4 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x8_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v7)) + (uint64_t)v10 * 528;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 5)) != (uint32_t)v1) goto continue_140c1c6c2;
                v17 = (v10 << 4) | v16;
                v18 = ((v16 & 0xf) << 5) + ((uint64_t)v7 + (uint64_t)(v17 >> 4) * 528);
                v19 = v17 == -1;
                v20 = v19 ? 0 : v18 + 16;
                v21 = v19 ? 0 : v20 + 8;
                if (v19) {
                    return;
                }
                v22 = (uint32_t)sub_142a56c70(*(uint32_u *)(v20 + 12), ((void *)(*(uint64_u *)(v20 + 16))), a2);
                if (v22 == -1) {
                    return;
                }
                v23 = (void *)(v18 + 32);
                v24 = (uint64_t)(uint32_t)v22 * 24;
                v25 = *(uint64_u *)v23 + v24;
                v26 = (void *)(v25 + 16);
                v27 = *(uint32_u *)v26;
                *(uint32_u *)v26 = v27 - 1;
                if (v27 > 1) {
                    return;
                }
                v28 = (void *)(v18 + 28);
                v29 = *(uint32_u *)v28;
                v30 = a1->f0x50_64;
                local_48 = (uint32_t)v22;
                v31 = *(ptr_u *)v25;
                v32 = v22 | (v29 ^ 1);
                v34 = v32 == 0;
                v33 = *(ptr_u *)v31;
                *(uint8_t *)local_4c = v34;
                VTCALL(v33, 8)(v31, v30, v25 + 8, v34);
                v35 = VCALL(a2, 20)(a2);
                if (v32 != 0) {
                    if (((uint8_t)v35 & 2) != 0) {
                        v36 = (void *)(v18 + 40);
                        v37 = *(uint32_u *)v36;
                        v38 = 2 - (*(uint8_t *)(a1->f0x50_64 + 331) == 2);
                        *(uint8_t *)v36 = (uint8_t)v37 > v38 ? v37 : (uint32_t)v38;
                        if ((uint8_t)v37 == 0) {
                            a1->f0xa8_8 = a1->f0xa8_8 + 1;
                        }
                    }
                } else {
                    if (((uint8_t)v35 & 1) != 0) {
                        v39 = a1->f0x14_32;
                        if (v39 != 0) {
                            v40 = (void *)a1->f0x18_64;
                            v41 = (uint64_t)v39 << 3;
                            v42 = ((char *)(v40)) + v41;
                            v43 = v40;
                            while (*(uint64_u *)v43 != v21) {
                                if (v41 == 8) goto L_b23;
                                v43 = ((char *)(v43)) + 8;
                                v41 = v41 - 8;
                            }
                            v44 = (uint64_t)v43 - (uint64_t)v40;
                            if ((uint32_t)(~v44 >> 3) != 0) {
                                v45 = ((char *)(v40)) + ((int64_t)(int32_t)(uint32_t)(v44 >> 3) << 3);
                                v46 = ((char *)(v45)) + 8;
                                memmove(v45, v46, ((uint64_t)(((char *)(v42)) - (uint64_t)v46)));
                                a1->f0x14_32 = a1->f0x14_32 - 1;
                                v35 = (uint32_t)v35;
                            }
                        }
                    }
                L_b23:
                    if (((uint8_t)v35 & 2) != 0) {
                        v47 = a1->f0x24_32;
                        if (v47 != 0) {
                            v48 = (void *)a1->f0x28_64;
                            v49 = (uint64_t)v47 << 3;
                            v50 = ((char *)(v48)) + v49;
                            v51 = v48;
                            while (*(uint64_u *)v51 != v21) {
                                if (v49 == 8) goto L_b31;
                                v51 = ((char *)(v51)) + 8;
                                v49 = v49 - 8;
                            }
                            v52 = (uint64_t)v51 - (uint64_t)v48;
                            if ((uint32_t)(~v52 >> 3) != 0) {
                                v53 = ((char *)(v48)) + ((int64_t)(int32_t)(uint32_t)(v52 >> 3) << 3);
                                v54 = ((char *)(v53)) + 8;
                                memmove(v53, v54, ((uint64_t)(((char *)(v50)) - (uint64_t)v54)));
                                a1->f0x24_32 = a1->f0x24_32 - 1;
                                v35 = (uint32_t)v35;
                            }
                        }
                    }
                L_b31:
                    if (((uint8_t)v35 & 8) != 0) {
                        v55 = a1->f0x34_32;
                        if (v55 != 0) {
                            v56 = (void *)a1->f0x38_64;
                            v57 = (uint64_t)v55 << 3;
                            v58 = ((char *)(v56)) + v57;
                            v59 = v56;
                            while (*(uint64_u *)v59 != v21) {
                                if (v57 == 8) goto L_b39;
                                v59 = ((char *)(v59)) + 8;
                                v57 = v57 - 8;
                            }
                            v60 = (uint64_t)v59 - (uint64_t)v56;
                            if ((uint32_t)(~v60 >> 3) != 0) {
                                v61 = ((char *)(v56)) + ((int64_t)(int32_t)(uint32_t)(v60 >> 3) << 3);
                                v62 = ((char *)(v61)) + 8;
                                memmove(v61, v62, ((uint64_t)(((char *)(v58)) - (uint64_t)v62)));
                                a1->f0x34_32 = a1->f0x34_32 - 1;
                            }
                        }
                    }
                }
            L_b39:
                v63 = (void *)(v21 + 17);
                if (*(uint8_t *)v63 != 1) {
                    if (*(uint8_t *)local_4c != 0) goto L_b49;
                } else {
                    v64 = *(uint8_t *)local_4c | (*(uint8_t *)(v25 + 20) ^ 1);
                    *(uint8_t *)local_4c = v64;
                    if (v64 != 0) goto L_b49;
                }
                v65 = *(ptr_u *)v25;
                v66 = VCALL(v65, 13)(v65);
                v67 = *(uint32_u *)v28;
                if (__builtin_expect(!!((uint8_t)v66 != 0), 0)) {
                    if (__builtin_expect(!!(v67 >= 1), 0)) {
                        *(uint32_u *)local_4c = v22 + 1;
                        v68 = 0;
                        for (;;) {
                            if (v68 != (uint32_t)v22) {
                                v69 = *(uint64_u *)v23 + (uint64_t)v68 * 24;
                                v70 = *(ptr_u *)v69;
                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v70, 10))(v70, a1->f0x50_64, v69 + 8, *(uint64_u *)v25)   != 0) break;
                                v71 = v68 + 1;
                                if (v71 >= v67) break;
                                v68 = v71;
                            } else {
                                v72 = *(uint32_u *)local_4c;
                                if (v72 >= v67) break;
                                v68 = v72;
                            }
                        }
                    }
                } else if (v67 >= 1) {
                    v73 = v67 - 1;
                    if (v73 != (uint32_t)v22) {
                        v74 = v73;
                        v75 = *(uint64_u *)v23 + (uint64_t)v74 * 24;
                        v76 = *(ptr_u *)v75;
                        VCALL(v76, 10)(v76, a1->f0x50_64, v75 + 8, *(uint64_u *)v25);
                    } else if (v22 >= 1) {
                        v77 = v22 - 1;
                        v78 = *(uint64_u *)v23 + (uint64_t)v77 * 24;
                        v79 = *(ptr_u *)v78;
                        VCALL(v79, 10)(v79, a1->f0x50_64, v78 + 8, *(uint64_u *)v25);
                    }
                }
            L_b49:
                if (*(uint8_t *)(v25 + 20) == 1) {
                    *(uint8_t *)v63 = 0;
                }
                v80 = *(uint32_u *)v28;
                v81 = *(ptr_u *)v23;
                v82 = v80 * 24;
                if (__builtin_expect(!!((uint64_t)v81 + v24 + 24 != (uint64_t)v81 + v82), 0)) {
                    v83 = v82 - 24;
                    v84 = ((char *)(v81)) + 40;
                    v85 = ((uint64_t)(uint32_t)v22 << 3) + ((uint64_t)(uint32_t)v22 << 4);
                    do {
                        v86 = ((char *)(v84)) + v85;
                        v87 = ((char *)(v86)) - 32;
                        v88 = *(ptr_u *)v87;
                        *(uint64_u *)(((char *)(v86)) - 40) = *(uint64_u *)(((char *)(v86)) - 16);
                        v89 = ((char *)(v86)) - 8;
                        v90 = *(ptr_u *)v89;
                        if (v88 == v90) goto continue_b67;
                        *(uint64_u *)v89 = 0;
                        *(ptr_u *)v87 = v90;
                        if (v88 != NULL) {
                            VCALL(v88, 4)(v88, 1);
                        }
                    continue_b67:
                        *(uint8_t *)(((char *)(v86)) - 20) = *(uint8_t *)(((char *)(v86)) + 4);
                        *(uint32_u *)(((char *)(v86)) - 24) = *(uint32_u *)v86;
                        v85 = v85 + 24;
                    } while (v83 != v85);
                    v80 = *(uint32_u *)v28;
                    v81 = *(ptr_u *)v23;
                }
                v91 = (uint32_t)v80 - 1;
                *(uint32_u *)v28 = v91;
                v92 = *(ptr_u *)(((char *)(v81)) + (uint64_t)v91 * 24 + 8);
                if (__builtin_expect(!!(v92 != NULL), 0)) {
                    VCALL(v92, 4)(v92, 1); return;
                }
                return;
            continue_140c1c6c2:
                v93 = (v15 - 1) & v15;
                v15 = v93;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

int32_t sub_140c1caa0(struct s_140c1caa0_0 *a1)
{
    void *v1, *v2, *v4, *v9;
    int32_t v3, v7, v8;
    uint64_t v5;
    struct s_140c1caa0_32 *v6;
    int64_t v10;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v1))) != 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = a1->f0x40_32;
    if (v3 >= 1) {
        v4 = (void *)a1->f0x38_64;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_140c1caa0_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            if (v6 != NULL) break;
            v5 = v5 + 1;
            if ((uint64_t)v3 == v5) goto L_b14;
        }
        do {
            sub_1437eb350(a1, v6->f0x0_32, ((struct s_1400016d0_33 *)(v1)));
            v6 = (struct s_140c1caa0_32 *)v6->f0xe0_64;
            if (v6 != NULL) continue;
            v7 = a1->f0x40_32;
            v8 = v5 + 1;
            if (v8 >= v7) continue;
            v9 = (void *)a1->f0x38_64;
            v10 = (int64_t)v8 + 1;
            for (;;) {
                v6 = ((struct s_140c1caa0_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
                if (v6 != NULL) break;
                if (v10 < v7) {
                    v10 = v10 + 1;
                } else {
                    break;
                }
            }
            v5 = v10 - 1;
        } while (v6 != NULL);
    }
L_b14:
    a1->f0x85_8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    sub_1437ea490(a1);
    sub_141308050(a1);
    return sub_140c371e0(a1);
}

void sub_140c1cb80(struct s_140c1cb80_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    uint64_t local_28;

    v1 = (uint64_t)a2 << 2;
    sub_144fc9930(&local_28, 0);
    v2 = (void *)sub_144d9c140(4, v1);
    sub_144fd9d80(local_28);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, ((void *)(a1->f0x8_64)), (uint64_t)v3 << 2);
    }
    v4 = a1->f0x8_64;
    sub_144fc9930(&local_28, 0);
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_140c1cc10(struct s_140c1cc10_0 *a1, uint32_t a2, struct s_140c1cc10_2 *a3)
{
    void *v1, *v4, *v9, *v10;
    uint32_t v2, v7, v8;
    struct s_140c1cc10_32 *v3;
    int32_t v5;
    struct s_140c1cc10_33 *v6;
    struct s_140c1cc10_34 *v11;
    uint64_t v12;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v1))) == 0), 1)) {
            sub_140c1b710(&local_60, a2);
            v2 = local_60;
            if (v2 != 0) {
                v3 = (struct s_140c1cc10_32 *)sub_140c373a0(v2);
                if (v3 != NULL) {
                    v4 = ((char *)((void *)a1)) + 24;
                    sub_140004b40(((struct s_140004b40_0 *)(v4)));
                    v5 = a1->f0x48_32;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
                    v6 = (struct s_140c1cc10_33 *)sub_1437ea9d0(a1, v2);
                    local_5c = a2;
                    sub_1406d25e0(((struct s_14016dd30_0 *)(((char *)((void *)v6)) + 176)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
                    if (*(uint8_t *)&local_58[16] == 1) {
                        v7 = *(uint32_u *)&local_58[12];
                        *(uint32_u *)((uint64_t)(v7 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v7 & 0xf) << 2) + 16) = a2;
                    }
                    v6->f0x48_32 = a3->f0x8_32;
                    v6->f0x40_64 = a3->f0x0_64;
                    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v6)) + 80)), ((struct s_140008d40_0 *)(((char *)((void *)a3)) + 16)));
                    v8 = a3->f0x23_32;
                    v6->f0x60_32 = a3->f0x20_32;
                    v6->f0x63_32 = v8;
                    if ((void *)&v6->f0x40_64 != a3) {
                        v9 = ((char *)((void *)a3)) + 40;
                        v10 = ((char *)((void *)v6)) + 104;
                        if (v6->f0x6c_32 != 0) {
                            v6->f0x6c_32 = 0;
                        }
                        v6->f0x70_64 = 0;
                        sub_140c877b0(((struct s_1400c1000_0 *)(v10)), ((struct s_1400c1000_0 *)(v9)));
                    }
                    if ((v3->f0x24_8 & 0x20) == 0) {
                        if (__builtin_expect(!!(v6->f0xb4_32 != 0 && v6->f0x0_32 == 0), 1)) {
                            sub_141a02130(a1);
                            v11 = (struct s_140c1cc10_34 *)sub_1437eacc0(a1, v2);
                            if (v11 != NULL) {
                                v6->f0x0_32 = v11->f0x140_32;
                                sub_1437ead80(a1, v11, v2);
                                if (v5 <= 0) {
                                    sub_141b2c900(a1, 1);
                                }
                            }
                        }
                        sub_140c1c360(a1);
                    }
                }
            }
        }
    }
    if (a3->f0x2c_32 != 0) {
        a3->f0x2c_32 = 0;
    }
    a3->f0x30_64 = 0;
    v12 = a3->f0x38_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a3->f0x28_32 = 0;
    a3->f0x38_64 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a3)) + 16))); return;
}

void sub_140c1cde0(struct s_140c1cde0_0 *a1, struct s_140c1cde0_1 *a2, uint32_t a3)
{
    void *v1, *v3, *v9;
    uint32_t v2, v4, v5, v11, v12;
    struct s_140c1cde0_33 *v6;
    uint64_t v7, v10, v14;
    struct s_14134f990_0 *v8;
    int32_t v13;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[12];
    uint8_t local_90[48];
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    sub_140c1b710(&local_60, a3);
    v2 = local_60;
    if (v2 == 0) {
        return;
    }
    if ((*(uint8_t *)(((char *)(sub_140c373a0(v2))) + 36) & 0x20) != 0) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = a1->f0x48_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    local_a8 = a2->f0x140_32;
    v5 = (uint32_t)sub_14074bad0(a1, v2);
    if (v5 != 0) {
        sub_144ec8b40();
        sub_1401f13d0(sub_140c1a840(), v5);
        sub_140004b40(((struct s_140004b40_0 *)(v3)));
        sub_1437ea3a0(((struct s_14046d820_33 *)(((char *)((void *)a1)) + 56)), v2);
        sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    }
    sub_141a02130(a1);
    v6 = (struct s_140c1cde0_33 *)sub_1437ea9d0(a1, v2);
    sub_1437e9fe0(((struct s_1437e9fe0_0 *)(((char *)((void *)v6)) + 16)), local_58, ((struct s_1400016d0_33 *)(v1)));
    v7 = *(uint64_u *)local_58;
    *(uint64_u *)local_a0 = v7;
    if (v7 == 0) {
        return;
    }
    local_a4 = v4;
    sub_144ec8b40();
    v8 = (struct s_14134f990_0 *)sub_140c1a840();
    sub_14134f950(v8, local_a8, local_a0);
    v9 = *(ptr_u *)local_a0;
    if (v9 != NULL) {
        VCALL(v9, 4)(v9, 1);
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_90)), 0, 0);
    *(uint32_u *)&local_90[16] = 0xffffffff;
    *(uint64_u *)local_a0 = 0;
    *(uint32_u *)&local_a0[8] = 0;
    *(uint128_u *)&local_90[24] = 0;
    *(uint64_u *)&local_90[40] = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_90)));
    *(uint32_u *)&local_90[16] = 0xffffffff;
    *(uint16_u *)&local_90[20] = 256;
    *(uint8_t *)&local_90[22] = 0;
    if (__builtin_expect(!!(*(uint32_u *)&local_90[28] != 0), 0)) {
        *(uint32_u *)&local_90[28] = 0;
    }
    *(uint64_u *)&local_90[32] = 0;
    v10 = *(uint64_u *)&local_90[40];
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    *(uint64_u *)&local_90[40] = 0;
    *(uint32_u *)&local_90[24] = 0;
    sub_140019da0(a2->f0x88_32, local_a0);
    local_5c = a3;
    sub_1406d25e0(((struct s_14016dd30_0 *)(((char *)((void *)v6)) + 176)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        v11 = *(uint32_u *)&local_58[12];
        *(uint32_u *)((uint64_t)(v11 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v11 & 0xf) << 2) + 16) = a3;
    }
    v6->f0x0_32 = local_a8;
    v6->f0x40_64 = *(uint64_u *)local_a0;
    v6->f0x48_32 = *(uint32_u *)&local_a0[8];
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v6)) + 80)), ((struct s_140008d40_0 *)(local_90)));
    v12 = *(uint32_u *)&local_90[19];
    v13 = local_a4;
    v6->f0x60_32 = *(uint32_u *)&local_90[16];
    v6->f0x63_32 = v12;
    if ((void *)local_a0 != &v6->f0x40_64) {
        if (v6->f0x6c_32 != 0) {
            v6->f0x6c_32 = 0;
        }
        v6->f0x70_64 = 0;
    }
    sub_1437ead80(a1, a2, v2);
    sub_140c1c360(a1);
    if (v13 <= 0) {
        sub_141b2c900(a1, 1);
    }
    if (*(uint32_u *)&local_90[28] != 0) {
        *(uint32_u *)&local_90[28] = 0;
    }
    *(uint64_u *)&local_90[32] = 0;
    v14 = *(uint64_u *)&local_90[40];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&local_90[24] = 0;
    *(uint64_u *)&local_90[40] = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_90)));
    return;
}

void sub_140c1d0e0(struct s_140c1c360_0 *a1, void *a2)
{
    struct s_140c1d0e0_32 *v1;
    uint32_t local_1c;

    sub_140c1b710(&local_1c, 0x4ba17616);
    v1 = (struct s_140c1d0e0_32 *)sub_140c37410(a1, local_1c);
    if (v1 == NULL) {
        return;
    }
    v1->f0x10_32 = *(uint32_u *)a2;
    v1->f0x37_8 = 1;
    sub_140c1c360(a1); return;
}

void sub_140c1d130(struct s_140c1d130_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v7, *v8;
    uint32_t v3, v4, v5, v6, v10;
    uint64_t v9;

    v1 = (void *)a1->f0x10_64;
    v2 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = a1->f0x8_32;
        v5 = a1->f0x0_32;
        v6 = v3 + v4;
        v7 = ((char *)(v1)) + ((uint64_t)v4 << 2);
        if (v6 <= v5) {
            v8 = v2;
            v9 = (v6 - (uint64_t)v4) << 2;
        } else {
            memcpy(v2, v7, (v5 - (uint64_t)v4) << 2);
            v8 = ((char *)(v2)) + ((uint64_t)(a1->f0x0_32 - a1->f0x8_32) << 2);
            v7 = v1;
            v9 = (uint64_t)a1->f0xc_32 << 2;
        }
        memcpy(v8, v7, v9);
        a1->f0x8_32 = 0;
        v10 = a1->f0x4_32;
        a1->f0xc_32 = v10 - (v10 >= a2 ? a2 : 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void *sub_140c1d1e0(struct s_140c1d1e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    void *v2, *v5, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24;
    struct s_140c1d1e0_32 *v3;
    uint64_t v6, v7;
    int32_t v25;
    uint32_t local_24;

    sub_140c1b710(&local_24, a2);
    v1 = local_24;
    v2 = (void *)sub_140c83120(a1, v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_140c1d1e0_32 *)sub_140c37410(a1, v1);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = v3->f0xb0_32;
    if (v4 != 0) {
        v5 = (void *)v3->f0xb8_64;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v8)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v8)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v8)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v8)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v8)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v8)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v8)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v8)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v8)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v8)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v8)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v8)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v8)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v8)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v8)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 80;
        } while (v6 != v7);
    }
    v3->f0xb4_32 = 0;
    sub_1437ea330(a1, v1);
    sub_140c1c360(a1);
    v24 = ((char *)((void *)a1)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v24)));
    v25 = a1->f0x48_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v24)));
    if (v25 <= 0) {
        sub_141b2c900(a1, 0);
    }
    return v2;
}

void sub_140c1d380(struct s_140c1c360_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_1c;

    sub_140c1b710(&local_1c, 0x4ba17616);
    v1 = ((uint64_t)(sub_140c37410(a1, local_1c)));
    if (v1 == 0) {
        return;
    }
    *(uint8_t *)(v1 + 54) = *(uint8_t *)a2;
    *(uint8_t *)(v1 + 55) = 1;
    sub_140c1c360(a1); return;
}
