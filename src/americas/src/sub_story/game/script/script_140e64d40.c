#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e64d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/animation/animation_1408e0b50.h"
#include "americas/src/sub_story/game/stats/stats_140a28b50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_1412d6640.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca130.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/audio/audio_14396d770.h"
#include "americas/src/sub_story/game/scene/scene_14396d860.h"
#include "americas/src/sub_story/game/audio/audio_14396dd40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_144f84b90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/scene/scene_14534fd20.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/network/network_14553f3b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140e64d40(struct s_140e64d40_0 *a1)
{
    void *v1;
    struct s_140e64d40_32 *v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140e64d40_32 *)sub_144dd1230(*(uint32_u *)(v1 + 156));
    if (v2 != NULL) {
        if ((v2->f0x10_8 & 1) != 0) {
            if ((uint8_t)sub_140e64da0(v1) != 0) {
                sub_140e65c20((void *)a1 + 240, v1);
            }
        }
    }
    sub_140e64e60((void *)a1 + 240, v1); return;
}

int8_t sub_140e64da0(struct class_1462e6510 *a1)
{
    float v1, v3, v4, v5;
    uint128_t v2;
    uint8_t local_58[8];
    uint128_t local_48;
    uint8_t local_38[32];

    local_48 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_48, local_58);
    class_1462e6510__vf70(a1, local_38);
    v1 = *(float_u *)local_58;
    v2 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = as_f32((uint32_t)v2 & 0x7fffffff);
    if (v3 + v1 > *(float_u *)&g_147c82288 && *(float_u *)&g_147c8228c > v1 - v3) {
        v4 = *(float_u *)&local_58[4];
        v5 = as_f32((uint32_t)(v_shuffle32x4(v2, v2, 1, 1, 3, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (v4 + v5 > *(float_u *)&g_147c82290) {
            return *(float_u *)&g_147c82294 > v4 - v5;
        }
    }
    return 0;
}

void sub_140e64e60(struct s_140e64e60_0 *a1, struct s_140e64e60_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v21, v27, v42, v49, v57, v63, v72,
        v76, v78, v89, v103, v104, v105, v106, v107, v108, v111, v112, v115, v116, v117, v118, v121, v124,
        v126, v130, v133, v135, v139, v141, v145, v146;
    uint64_t v2, v22, v25, v26, v28, v36, v37, v38, v40, v41, v43, v44, v45, v48, v51, v54, v56, v58,
        v61, v64, v66, v73, v77, v79, v85, v86, v90, v93, v94, v101, v128, v131, v140, v144, v147, v149,
        v150, v172;
    struct s_140e64e60_32 *v3;
    void *v10, *v14, *v35, *v39, *v55, *v59, *v60, *v62, *v65, *v67, *v75, *v84, *v87, *v91, *v95, *v100,
        *v109, *v113, *v134, *v138, *v143;
    uint128_t v11, v15, v69, v70, v97, v98, v110, v114, v129, v132, v137, v142, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171;
    struct s_140e64e60_34 *v20;
    struct s_142e6a960_0 *v23, *v120;
    struct s_140e64e60_54 *v24;
    struct s_140e64e60_35 *v29, *v136;
    struct s_140e64e60_39 *v30, *v50;
    struct s_140e64e60_41 *v31;
    int16_t v32, v33;
    uint16_t v34, v46, v47, v53, v82, v83, v88, v92, v127;
    struct s_140e64e60_43 *v52;
    v256_t v68, v71, v96, v99;
    struct s_140e64e60_40 *v74;
    struct s_140e64e60_49 *v80;
    struct s_140e64e60_47 *v81;
    struct s_140e64e60_51 *v102;
    struct s_140e64e60_53 *v119;
    float v122, v123;
    struct s_144e40a00_0 *v125;
    struct s_140e64e60_37 *v148;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[32];
    uint8_t local_128[48];
    uint128_t local_f8;
    uint128_t local_e8;

    if (a2->f0x30_8 == 2) {
        v1 = a2->f0x9c_32;
        v2 = sub_144efce30(v1);
        v3 = (struct s_140e64e60_32 *)sub_144fe37f0(v1);
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            if (v4 != 0) {
                v5 = v4 - 1;
                v6 = *(uint32_u *)(*(uint64_u *)&g_146c45718 + 104);
                v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                v9 = (v8 >> 16) ^ v8;
                v10 = (void *)v3->f0x38_64;
                v11 = (uint8_t)v9 & 0x7f;
                v12 = v9 >> 7;
                for (;;) {
                    v13 = v12 & v5;
                    v14 = v10 + (uint64_t)v13 * 144;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_140e64f7c;
                            v19 = (v13 << 4) | v18;
                            if (v19 == -1) goto break_b14;
                            v20 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                            if (v20 == NULL) goto break_b14;
                            if ((uint8_t)v2 != 0 && v20->f0x120_8 == 0) goto break_b14;
                            if (a1->f0x0_64 != 0) {
                                v21 = v1;
                            } else {
                                sub_142e79830(local_148, (void *)a2 + 64, (void *)a1 + 16, (void *)a1 + 32, (void *)a1 + 76);
                                v22 = *(uint64_u *)local_148;
                                v23 = (struct s_142e6a960_0 *)a1->f0x0_64;
                                a1->f0x0_64 = v22;
                                if (v23 != NULL) {
                                    v24 = *(ptr_u *)&g_14a9228b0;
                                    v25 = (uint64_t)v23 - v24->f0x10_64;
                                    v26 = v24->f0x28_64;
                                    v27 = v25 / v26;
                                    sub_1401616a0(v23, v25 % v26);
                                    sub_144ea5b80(v24, v23);
                                    v28 = v24->f0x40_64 + ((uint64_t)(v27 >> 5) << 2);
                                    *(uint32_u *)v28 = *(uint32_u *)v28 & rol32(0xfffffffe, (uint8_t)v27 & 0x1f);
                                    v22 = a1->f0x0_64;
                                }
                                if (v22 != 0) {
                                    v29 = (struct s_140e64e60_35 *)a2->f0x38_64;
                                    if (v29 != NULL) {
                                        v30 = *(ptr_u *)(v29->f0x8_64 + 32);
                                        if (v30 != NULL) {
                                            if (v30->f0x10_8 == 6) {
                                                v31 = *(ptr_u *)*(uint64_u *)(a2->f0x20_64 + 248);
                                                v32 = v31->f0x2_16;
                                                if (v32 > -1) {
                                                    v33 = v32;
                                                } else {
                                                    v33 = v31->f0x0_16;
                                                }
                                                *(ptr_u *)&local_148[24] = v30;
                                                if (v33 < 0) {
                                                    v34 = v30->f0x9a_16;
                                                    if (v34 != 0) {
                                                        v35 = (void *)v30->f0x88_64;
                                                        v36 = 0;
                                                        while (*(uint64_u *)v35 != 64) {
                                                            v36 = v36 + 1;
                                                            if (v34 == v36) goto L_b90;
                                                            v35 = v35 + 16;
                                                        }
                                                        v37 = *(uint64_u *)(v30->f0x70_64 + (v36 << 3));
                                                        v38 = sub_144d9c140(8, 128);
                                                        local_160 = v38;
                                                        *(uint64_u *)v38 = v37;
                                                        v39 = (void *)sub_144d9c140(2, 32);
                                                        *(uint16_u *)v39 = 0xffff;
                                                        local_168 = (__clobbered_rcx & 0xffffffffffff0000) | 16;
                                                        v40 = (__clobbered_rcx & 0xffffffffffff0000) | 1;
                                                        v41 = (v37 & 0xffffffffffff0000) | 1;
                                                        v42 = ((uint64_t)v30 & 0xffffffffffff0000) | 16;
                                                        goto L_b91;
                                                    }
                                                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 22))(v29)   != 0) {
                                                    v43 = sub_144e25cf0(v29, (uint32_t)v33);
                                                    if ((uint16_t)v43 != 0xffff) {
                                                        v44 = (uint32_t)sub_1454e3ba0(v29->f0x170_64, (uint16_t)v43) << 2;
                                                        v45 = (int64_t)(int16_t)v43 * 112 + *(uint64_u *)(v29->f0x1a8_64 + 32);
                                                        v46 = *(uint16_u *)(v45 + ((int64_t)*(int32_u *)(g_1466c7130 + v44) << 1) + 26);
                                                        v47 = *(uint16_u *)(v45 + ((int64_t)*(int32_u *)(g_146161460 + v44) << 1) + 26);
                                                        if (v46 >= v47) {
                                                            v48 = v46;
                                                        } else {
                                                            v48 = v46;
                                                            for (;;) {
                                                                if (((uint16_t (*)(FD_ANYARGS))VCALL(v29, 129))(v29, (uint32_t)v48)   != 0xffff) break;
                                                                v49 = (uint32_t)v48 + 1;
                                                                if (v47 == (uint16_t)v49) goto L_b90;
                                                                v48 = v49;
                                                            }
                                                        }
                                                        if ((uint16_t)v48 < v47) {
                                                            local_160 = 0;
                                                            local_168 = 0;
                                                            *(uint64_u *)local_150 = 0;
                                                            local_158 = 0;
                                                            v41 = 0;
                                                            v42 = 0;
                                                            for (;;) {
                                                                v50 = *(ptr_u *)(v29->f0x8_64 + 32);
                                                                v51 = VCALL(v29, 129)(v29, (uint32_t)v48);
                                                                v52 = *(ptr_u *)(v50->f0x70_64 + ((uint64_t)(uint16_t)v51 << 3));
                                                                if (v52->f0x10_8 == 4) {
                                                                    v53 = v52->f0x12_16;
                                                                    if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_148[24] + 136) + ((uint32_t)v53 << 4)) & 0x40) != 0) {
                                                                        if (v53 == 0xffff) {
                                                                            v54 = 0;
                                                                        } else {
                                                                            v54 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_148[24] + 112) + ((uint64_t)v53 << 3));
                                                                        }
                                                                        *(uint64_u *)&local_128[24] = v41;
                                                                        if ((uint16_t)v41 != (uint16_t)v42) {
                                                                            v55 = (void *)local_160;
                                                                            v56 = (uint16_t)v41;
                                                                            v57 = local_168;
                                                                        } else {
                                                                            v56 = (uint16_t)v41;
                                                                            *(uint64_u *)&local_128[40] = v54;
                                                                            v58 = v56 << 3;
                                                                            v59 = (void *)sub_144d9c140(8, v58 + 128);
                                                                            v60 = (void *)local_160;
                                                                            *(ptr_u *)&local_128[32] = v59;
                                                                            memcpy(v59, v60, v58);
                                                                            if (v60 != NULL) {
                                                                                sub_144d9c130(local_160);
                                                                            }
                                                                            v55 = *(ptr_u *)&local_128[32];
                                                                            v54 = *(uint64_u *)&local_128[40];
                                                                            v57 = local_168;
                                                                            v42 = v56 + 16;
                                                                        }
                                                                        v61 = *(uint64_u *)local_150;
                                                                        local_160 = (uint64_t)v55;
                                                                        *(uint64_u *)(v55 + (v56 << 3)) = v54;
                                                                        if ((uint16_t)v61 != (uint16_t)v57) {
                                                                            v62 = (void *)local_158;
                                                                            v63 = *(uint64_u *)&local_128[24];
                                                                            v64 = v57;
                                                                            v65 = v62;
                                                                        } else {
                                                                            *(uint32_u *)local_150 = v42;
                                                                            v66 = (uint64_t)(uint16_t)v57 << 1;
                                                                            v62 = (void *)sub_144d9c140(2, v66 + 32);
                                                                            if ((uint16_t)v57 != 0) {
                                                                                if ((uint16_t)v57 != 16) {
                                                                                    if ((uint16_t)v57 != 32) {
                                                                                        memcpy(v62, local_158, v66);
                                                                                        goto L_b74;
                                                                                    }
                                                                                    v67 = (void *)local_158;
                                                                                    v68 = *(v256_u *)v67;
                                                                                    *(v256_u *)(v62 + 32) = *(v256_u *)(v67 + 32);
                                                                                    v69 = trunc128_256(v68);
                                                                                    v70 = extract128_256(v68, 128);
                                                                                } else {
                                                                                    v71 = *(v256_u *)local_158;
                                                                                    v69 = trunc128_256(v71);
                                                                                    v70 = extract128_256(v71, 128);
                                                                                }
                                                                                *(v256_u *)v62 = concat256_128(v70, v69);
                                                                                sub_144d9c130(local_158);
                                                                                v61 = local_168;
                                                                                v63 = *(uint64_u *)&local_128[24];
                                                                                v64 = (uint32_t)(uint16_t)v57 + 16;
                                                                                v65 = v62;
                                                                                v42 = *(uint32_u *)local_150;
                                                                                goto L_b84;
                                                                            }
                                                                        L_b74:
                                                                            if (local_158 == 0) {
                                                                                v61 = local_168;
                                                                                v63 = *(uint64_u *)&local_128[24];
                                                                                v64 = (uint32_t)(uint16_t)v57 + 16;
                                                                                v65 = v62;
                                                                                v42 = *(uint32_u *)local_150;
                                                                            } else {
                                                                                sub_144d9c130(local_158);
                                                                                v61 = local_168;
                                                                                v63 = *(uint64_u *)&local_128[24];
                                                                                v64 = (uint32_t)(uint16_t)v57 + 16;
                                                                                v65 = v62;
                                                                                v42 = *(uint32_u *)local_150;
                                                                            }
                                                                        }
                                                                    L_b84:
                                                                        local_158 = (uint64_t)v62;
                                                                        local_168 = v64;
                                                                        *(uint64_u *)local_150 = (uint32_t)(v61 + 1);
                                                                        *(uint16_u *)(v65 + ((uint64_t)(uint16_t)v61 << 1)) = 0xffff;
                                                                        v41 = v63 + 1;
                                                                    }
                                                                }
                                                                do {
                                                                    v72 = v48 + 1;
                                                                    if ((uint16_t)v72 >= v47) {
                                                                        v40 = *(uint64_u *)local_150;
                                                                        v39 = (void *)local_158;
                                                                        goto L_b91;
                                                                    }
                                                                    v73 = VCALL(v29, 129)(v29, v72);
                                                                    v48 = (uint32_t)v48 + 1;
                                                                } while ((uint16_t)v73 == 0xffff);
                                                            }
                                                        }
                                                    }
                                                }
                                            L_b90:
                                                local_160 = 0;
                                                local_168 = 0;
                                                v40 = 0;
                                                v39 = NULL;
                                                v41 = 0;
                                                v42 = 0;
                                            L_b91:
                                                v74 = (struct s_140e64e60_40 *)a2->f0x20_64;
                                                if (v74 == NULL) {
                                                    v75 = v39;
                                                    v76 = local_168;
                                                } else {
                                                    *(uint64_u *)local_150 = v40;
                                                    if (v74->f0x60_64 != 0xafbe251620daf34d) {
                                                        v75 = v39;
                                                        v76 = local_168;
                                                    } else {
                                                        v77 = 0;
                                                        do {
                                                            local_158 = (uint64_t)v39;
                                                            sub_14016a100(local_148, a2, *(uint32_u *)(g_14651cb50 + v77));
                                                            v78 = *(uint32_u *)local_148;
                                                            v79 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v78 << 4);
                                                            if (*(uint16_u *)(v79 + 8) != (uint16_t)(v78 >> 16)) {
                                                                v80 = NULL;
                                                            } else {
                                                                v81 = *(ptr_u *)v79;
                                                                if (v81 == NULL) {
                                                                    v80 = NULL;
                                                                } else {
                                                                    v80 = *(ptr_u *)(v81->f0x8_64 + 32);
                                                                    if (v80 != NULL) {
                                                                        if (v80->f0x10_8 == 6) {
                                                                            v82 = *(uint16_u *)&local_148[4];
                                                                            if (v82 != 0xfffe) {
                                                                                v83 = (uint16_t)sub_1403dc2f0(v81, v82);
                                                                                if (v83 == 0xffff) {
                                                                                    v80 = NULL;
                                                                                } else if (v83 >= v80->f0x9a_16) {
                                                                                    v80 = NULL;
                                                                                } else {
                                                                                    v80 = *(ptr_u *)(v80->f0x70_64 + ((uint64_t)v83 << 3));
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if ((uint16_t)v41 != (uint16_t)v42) {
                                                                v84 = (void *)local_160;
                                                                v85 = (uint16_t)v41;
                                                            } else {
                                                                v85 = (uint16_t)v41;
                                                                v86 = v85 << 3;
                                                                v84 = (void *)sub_144d9c140(8, v86 + 128);
                                                                v87 = (void *)local_160;
                                                                memcpy(v84, v87, v86);
                                                                if (v87 != NULL) {
                                                                    sub_144d9c130(v87);
                                                                }
                                                                v42 = v85 + 16;
                                                            }
                                                            *(ptr_u *)(v84 + (v85 << 3)) = v80;
                                                            v88 = 0xffff;
                                                            local_160 = (uint64_t)v84;
                                                            v89 = *(uint32_u *)local_148;
                                                            v90 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v89 << 4);
                                                            if (*(uint16_u *)(v90 + 8) == (uint16_t)(v89 >> 16)) {
                                                                v91 = *(ptr_u *)v90;
                                                                if (v91 != NULL) {
                                                                    v92 = *(uint16_u *)&local_148[4];
                                                                    if (v92 == 0xfffe) {
                                                                        v88 = 0xfffe;
                                                                    } else {
                                                                        v88 = (uint16_t)sub_1403dc2f0(v91, v92);
                                                                    }
                                                                }
                                                            }
                                                            v76 = local_168;
                                                            v93 = *(uint64_u *)local_150;
                                                            if ((uint16_t)v93 != (uint16_t)v76) {
                                                                v75 = (void *)local_158;
                                                                v39 = v75;
                                                            } else {
                                                                v94 = (uint64_t)(uint16_t)v76 << 1;
                                                                v75 = (void *)sub_144d9c140(2, v94 + 32);
                                                                v93 = local_168;
                                                                if ((uint16_t)v93 != 0) {
                                                                    v95 = (void *)local_158;
                                                                    if ((uint16_t)v76 != 16) {
                                                                        if ((uint16_t)v76 != 32) {
                                                                            memcpy(v75, v95, v94);
                                                                            v93 = local_168;
                                                                            goto L_b113;
                                                                        }
                                                                        v96 = *(v256_u *)v95;
                                                                        *(v256_u *)(v75 + 32) = *(v256_u *)(v95 + 32);
                                                                        v97 = trunc128_256(v96);
                                                                        v98 = extract128_256(v96, 128);
                                                                    } else {
                                                                        v99 = *(v256_u *)v95;
                                                                        v97 = trunc128_256(v99);
                                                                        v98 = extract128_256(v99, 128);
                                                                    }
                                                                    *(v256_u *)v75 = concat256_128(v98, v97);
                                                                    sub_144d9c130(v95);
                                                                    v93 = local_168;
                                                                    v76 = (uint32_t)(uint16_t)v76 + 16;
                                                                    v39 = v75;
                                                                    goto continue_b123;
                                                                }
                                                            L_b113:
                                                                v100 = (void *)local_158;
                                                                if (v100 == NULL) {
                                                                    v76 = (uint32_t)(uint16_t)v76 + 16;
                                                                    v39 = v75;
                                                                } else {
                                                                    sub_144d9c130(v100);
                                                                    v93 = local_168;
                                                                    v76 = (uint32_t)(uint16_t)v76 + 16;
                                                                    v39 = v75;
                                                                }
                                                            }
                                                        continue_b123:
                                                            v41 = (uint32_t)v41 + 1;
                                                            *(uint64_u *)local_150 = (uint32_t)(v93 + 1);
                                                            *(uint16_u *)(v75 + ((uint64_t)(uint16_t)v93 << 1)) = v88;
                                                            local_168 = v76;
                                                            v77 = v77 + 4;
                                                        } while (v77 != 24);
                                                    }
                                                }
                                                sub_1419ca130(a1->f0x0_64, local_160, (uint16_t)v41, v75, *(uint64_u *)&local_148[24]);
                                                if ((uint16_t)v76 != 0 && v75 != NULL) {
                                                    sub_144d9c130(v75);
                                                }
                                                v101 = local_160;
                                                if ((uint16_t)v42 != 0 && v101 != 0) {
                                                    sub_144d9c130(v101);
                                                }
                                            }
                                        }
                                    }
                                }
                                v102 = (struct s_140e64e60_51 *)sub_144fe37f0(a2->f0x9c_32);
                                if (v102 != NULL) {
                                    v103 = v102->f0x30_32;
                                    if (v103 != 0) {
                                        v104 = v103 - 1;
                                        v105 = *(uint32_u *)(*(uint64_u *)&g_146c45718 + 104);
                                        v106 = ((v105 >> 16) ^ v105) * 0x85ebca6b;
                                        v107 = ((v106 >> 13) ^ v106) * 0xc2b2ae35;
                                        v108 = (v107 >> 16) ^ v107;
                                        v109 = (void *)v102->f0x38_64;
                                        v110 = (uint8_t)v108 & 0x7f;
                                        v111 = v108 >> 7;
                                        for (;;) {
                                            v112 = v111 & v104;
                                            v113 = v109 + (uint64_t)v112 * 144;
                                            v114 = *(uint128_t *)v113;
                                            v115 = movemask8x16(v_eq8x16(v114, v_shuffle8x16(v110, v110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v115 != 0) {
                                                v116 = (uint16_t)v115;
                                                do {
                                                    v117 = ctz32(v116);
                                                    if (*(uint32_u *)(v113 + ((uint64_t)v117 << 3) + 16) != v105) goto continue_140e65a6a;
                                                    v118 = (v112 << 4) | v117;
                                                    if (v118 == -1) goto break_b147;
                                                    v119 = *(ptr_u *)(v102->f0x28_64 + ((uint64_t)*(uint32_u *)(v109 + (uint64_t)(v118 >> 4) * 144 + ((uint64_t)(v117 & 0xf) << 3) + 20) << 3));
                                                    if (v119 == NULL) goto break_b147;
                                                    v120 = (struct s_142e6a960_0 *)a1->f0x0_64;
                                                    if (v120 == NULL) goto break_b14;
                                                    v121 = v119->f0x108_32;
                                                    v122 = v119->f0x10c_f32 * 5.0f;
                                                    v123 = v119->f0x110_f32 * 0.005f;
                                                    local_e8 = v_shuffle32x4((uint128_t)v119->f0x114_32, (uint128_t)v119->f0x118_64, 0, 0, 4, 5);
                                                    sub_142e6ac70(v120, v122, v121, v123, &local_e8);
                                                    goto break_b147;
                                                continue_140e65a6a:
                                                    v124 = (v116 - 1) & v116;
                                                    v116 = v124;
                                                } while (v116 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v114, v_neg8x16(v114), v114) & v_ne8x16(v114, 0)) != 0) break;
                                            v111 = v112 + 1;
                                        }
                                    }
                                }
                            break_b147:
                                if (a1->f0x0_64 == 0) goto break_b14;
                                v21 = a2->f0x9c_32;
                            }
                            v125 = (struct s_144e40a00_0 *)sub_1450bb780(v21);
                            if (v125 == NULL) {
                                return;
                            }
                            sub_144e40a00(v125, local_148);
                            *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)local_148;
                            sub_144fe4920(v125, local_148);
                            *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)local_148;
                            return;
                        continue_140e64f7c:
                            v126 = (v17 - 1) & v17;
                            v17 = v126;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        }
    }
break_b14:
    v127 = a1->f0x38_16;
    if (v127 == 0) {
        return;
    }
    v128 = (uint64_t)((uint32_t)v127 << 4) * 5;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v129);
    v130 = (uint32_t)(uint16_t)v129 | 0x10000;
    v131 = 0;
    for (;;) {
        *(uint128_t *)local_128 = 0;
        VCALL(a2, 68)(a2, local_128);
        v132 = *(uint128_t *)local_128;
        v133 = *(uint32_u *)&g_14abbef44;
        *(uint128_t *)local_148 = v132;
        v134 = (void *)a1->f0x30_64;
        if (v133 - *(uint32_u *)(v134 + v131 + 8) < 2) {
            v135 = v133;
        } else {
            v136 = (struct s_140e64e60_35 *)a2->f0x38_64;
            if (v136 != NULL) {
                sub_14026db50(local_128, v136, v130);
                v137 = *(uint32_u *)&g_14abbef4c;
                v132 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0)), *(uint128_u *)local_128, v132);
                v134 = (void *)a1->f0x30_64;
            }
            *(uint128_t *)(v134 + v131 + 48) = v132;
            v135 = *(uint32_u *)&g_14abbef44;
            v134 = (void *)a1->f0x30_64;
        }
        v138 = v134 + v131;
        *(uint32_u *)(v138 + 8) = v135;
        v139 = *(uint32_u *)v138;
        if (v139 != -1 && a2->f0x30_8 == 3) {
            v140 = sub_144fa1050(a2->f0x9c_32) + 8;
            sub_140aaa700(*(uint64_u *)v140, v139, local_148);
            v134 = (void *)a1->f0x30_64;
            v141 = *(uint32_u *)(v134 + v131 + 4);
            if (v141 != -1) {
                sub_140aaa700(*(uint64_u *)v140, v141, local_128);
                v134 = (void *)a1->f0x30_64;
                *(float_u *)(v134 + v131 + 12) = *(float_u *)&local_128[8] - *(float_u *)&local_148[8];
            }
        }
        v142 = *(uint32_u *)&g_14abbef54;
        v143 = v134 + v131;
        *(uint128_t *)(v143 + 64) = v_fmul32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)(v143 + 48)));
        v144 = a1->f0x30_64 + v131;
        if (*(uint8_t *)(v144 + 31) == 1) {
            *(uint32_u *)(v144 + 72) = 0;
        }
        *(uint128_t *)(v144 + 48) = *(uint128_t *)local_148;
        v145 = a2->f0x9c_32;
        if (a2->f0x30_8 != 3) {
            v146 = v145;
        } else if (!(0.0f > a1->f0x50_f32)) {
            v146 = v145;
        } else {
            v147 = sub_144e63d10(v145);
            if (v147 == 0) {
                v146 = v145;
            } else if ((*(uint8_t *)(v147 + 564) & 0x10) != 0 || (*(uint8_t *)(v147 + 553) & 0x40) != 0) {
                v146 = v145;
            } else {
                *(uint32_u *)(a1->f0x30_64 + v131 + 72) = 0;
                v146 = a2->f0x9c_32;
            }
        }
        v148 = (struct s_140e64e60_37 *)sub_144dd1230(v146);
        if (v148 == NULL) goto continue_b39;
        v149 = a1->f0x30_64 + v131;
        if (*(uint8_t *)(v149 + 29) == 0 || (v148->f0x10_8 & 1) == 0 || v148->f0x14_32 != 2) goto continue_b39;
        local_f8 = *(uint128_t *)(v149 + 48);
        sub_14534fd20(&local_f8, local_128);
        v150 = a1->f0x30_64 + v131 + 64;
        v151 = *(uint128_t *)v150;
        v152 = v_fmul32x4(u128(0x4210000042100000, 0x4210000042100000), (uint128_t)*(uint64_u *)local_128);
        v153 = v_shuffle32x4(v152, v152, 0, 1, -1, 4);
        *(uint128_t *)v150 = v_fsub32x4(v151, v153);
        v154 = v_shuffle32x4(v_fmul32x4(v151, v151), 0, 0, 1, 2, 7);
        v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
        v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
        v157 = rsqrtps(v156);
        v158 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v157, v157), v156), u128(0x3f0000003f000000, 0x3f0000003f000000)), v157, v157);
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v156)) & as_u32(as_f32((uint32_t)v158) * as_f32((uint32_t)v156))) > 2.0f)) goto continue_b39;
        v159 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
        v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
        v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
        v162 = rsqrtps(v161);
        v163 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162);
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v161)) & as_u32(as_f32((uint32_t)v163) * as_f32((uint32_t)v161))) > 2.0f) {
            v164 = v_fcmp_olt32x4(0, v156) & v_fmul32x4(v158, v151);
            v165 = v_fcmp_olt32x4(0, v161) & v_fmul32x4(v163, v153);
            v166 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v165, v165, 2, 0, 5, 7)), v_shuffle32x4(v164, v164, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v165, v165, 1, 2, 4, 7), v_shuffle32x4(v164, v164, 2, 0, 5, 7)));
            v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
            v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
            v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
            v170 = rsqrtps(v169);
            v171 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v169) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v170, v170), v169), u128(0x3f0000003f000000, 0x3f0000003f000000)), v170, v170), v169);
            v172 = a1->f0x30_64 + v131 + 64;
            *(uint128_t *)v172 = v_fmul32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), *(uint128_u *)v172);
        }
    continue_b39:
        v131 = v131 + 80;
        if (v128 == v131) {
            return;
        }
    }
}

void sub_140e65c20(struct s_14396d770_0 *a1, struct s_140e65c20_1 *a2)
{
    uint32_t v1;
    uint8_t v2, v7;
    struct s_140e65c20_32 *v3;
    struct s_1453325c0_0 *v4;
    void *v5, *v9;
    uint64_t v6, v10;
    struct s_140e65c20_33 *v8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[40];
    uint8_t local_58[48];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    if (sub_1450bb780(v1) == 0) {
        return;
    }
    v2 = a2->f0x30_8;
    if (v2 == 2) {
        v3 = (struct s_140e65c20_32 *)sub_144dd1230(v1);
        if (v3 == NULL) {
            v4 = (struct s_1453325c0_0 *)(uint64_t)v1;
        } else {
            v5 = (void *)a1 + 76;
            local_a8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_a8, local_88);
            *(uint64_u *)&local_88[16] = 0x3e4ccccd00000000;
            v6 = v3->f0x8_64;
            v4 = (void *)v3 + 16;
            *(ptr_u *)local_58 = v5;
            *(v256_u *)&local_58[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_88[24] = v6 & 0xfffffffffffffff0;
            *(uint64_u *)&local_88[32] = 0;
            *(uint64_u *)&local_58[40] = 0;
            sub_1453325c0(v4, local_88, local_58);
        }
        v7 = a2->f0xfa_8;
        if ((uint8_t)((((uint64_t)v4 & 0xffffffffffffff00) | v7) - 9) > 2) {
            if ((uint8_t)sub_144efce30(a2->f0x9c_32) == 0) {
                if ((uint8_t)(v7 - 5) < 2) {
                    sub_14396dd40(a2); return;
                }
                sub_140e66250(a2); return;
            }
        } else if ((~v7 & 0xa) == 0) {
            sub_14396d860(a1, a2);
        }
        sub_140e65e00(a2); return;
    }
    if (v2 == 4) {
        v8 = (struct s_140e65c20_33 *)sub_144dd1230(v1);
        if (v8 != NULL) {
            v9 = (void *)a1 + 76;
            local_98 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_98, local_88);
            *(uint64_u *)&local_88[16] = 0x3e4ccccd00000000;
            v10 = v8->f0x8_64;
            *(ptr_u *)local_58 = v9;
            *(v256_u *)&local_58[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_88[24] = v10 & 0xfffffffffffffff0;
            *(uint64_u *)&local_88[32] = 0;
            *(uint64_u *)&local_58[40] = 0;
            sub_1453325c0((void *)v8 + 16, local_88, local_58);
        }
        sub_14396d770(a1, a2); return;
    }
    return;
}

void sub_140e65e00(struct s_140e65e00_0 *a1)
{
    struct s_140e65e00_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v5;
    float v6, v12, v13, v14, v15, v16, v20, v32;
    uint128_t v7, v9, v10, v11, v17, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    void *v8, *v18;
    uint32_t v21;
    uint128_t local_258;
    uint8_t local_22c[20];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[125];
    uint8_t local_128[64];

    v1 = (struct s_140e65e00_32 *)sub_144ebbf10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x2c4_32;
    if (v2 < 1) {
        return;
    }
    v3 = (int64_t)v2 * 1344;
    *(uint64_u *)&local_22c[4] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_22c[12] = 0x7fffffff7fffffff;
    v4 = 0;
    do {
        if ((uint8_t)(a1->f0xfa_8 - 9) <= 2) {
            v5 = v1->f0x2c8_64 + v4;
            v6 = *(float_u *)(v5 + 12);
            sub_144e40a00(sub_1450bb780(a1->f0x9c_32), &local_1e8);
            v7 = local_1e8;
            v8 = (void *)(v5 + 56);
            v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32(rsqrtss((uint32_t)v11));
            v13 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32)));
            v14 = f32_min_x86(v6 * 0.028571429f, 1.0f);
            v15 = f32_max_x86(v14, 0.0f);
            v16 = v15 + 1.0f;
            VCALL(a1, 29)(a1, *(uint32_u *)v8, local_128, 1.1754944e-38f);
            v17 = v_fadd32x4(*(uint128_t *)&local_128[48], *(uint128_u *)(v5 + 1184));
            *(uint32_u *)local_22c = 0xbf800000;
            sub_145362750(local_1d8);
            local_1f8 = v17;
            local_258 = 0;
            sub_144f413e0(&local_1f8, local_22c, 0, 0, __unset(stack_28), __unset(stack_30), 1, local_1d8, 0);
            v18 = (void *)(v5 + 48);
            sub_140cd81a0(*(uint32_u *)v18, *(uint32_u *)v8, &local_208, a1);
            v19 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), local_208);
            v20 = v15 * (1.0f - f32_max_x86(f32_min_x86(v13 * 0.033333335f, 1.0f), 0.0f));
            v21 = *(uint128_u *)&local_22c[4];
            sub_140cd81a0(*(uint32_u *)v18, *(uint32_u *)v8, &local_218, a1);
            v22 = local_218;
            *(uint32_u *)local_1d8 = 5;
            *(uint8_t *)&local_1d8[124] = 0;
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v14), (uint128_t)as_u32(v14 * -2.0f), u128(0x8000000080000000, 0x8000000080000000));
            *(uint128_t *)&local_1d8[64] = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29) & v_fmul32x4(v19, v30), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v_fmul32x4(v22, u128(0xbf266666bf266666, 0xbf266666bf266666)), v17));
            *(float_u *)&local_1d8[80] = v16;
            *(uint64_u *)&local_1d8[84] = v_fadd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), 0x3f800000bf800000);
            *(uint32_u *)&local_1d8[48] = *(uint32_u *)local_22c;
            v32 = as_f32(as_u32(v20) & v21);
            *(uint128_t *)&local_1d8[16] = v19;
            *(uint128_t *)&local_1d8[32] = v19;
            *(float_u *)&local_1d8[96] = v32 * 0.3f;
            *(uint64_u *)&local_1d8[100] = 0x3eb333333e4ccccd;
            *(float_u *)&local_1d8[108] = v32 * 0.25f;
            *(uint32_u *)&local_1d8[112] = 0x3fc00000;
            *(float_u *)&local_1d8[116] = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v29)), 0, 32) & insert128(v30, as_u32(f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v30) * as_f32((uint32_t)v30) * as_f32((uint32_t)v29), 0.5f), as_f32((uint32_t)v30), as_f32((uint32_t)v30)) * as_f32((uint32_t)v29)), 0, 32))) * 1.5f;
            *(uint32_u *)&local_1d8[120] = 0xbf800000;
            *(uint16_u *)&local_1d8[52] = 257;
            sub_1408e0b50(local_1d8);
        }
        v4 = v4 + 1344;
    } while (v3 != v4);
    return;
}

void sub_140e66250(struct s_140e66250_0 *a1)
{
    uint32_t v1, v4, v16, v29, v32, v39, v79;
    struct s_140e66250_33 *v2;
    struct s_144e40a00_0 *v3;
    struct s_140e66250_35 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v13, v25, v26, v38, v40, v41, v42, v44, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78;
    struct s_140e66250_36 *v12;
    int64_t v14;
    struct s_140e66250_37 *v15;
    uint64_t v17, v23, v24, v28;
    struct s_140e66250_40 *v18;
    struct s_140e66250_42 *v19;
    uint16_t v20, v21;
    struct s_145026220_0 *v22;
    uint8_t v27;
    bool v30;
    int32_t v31, v33;
    struct s_140e66250_44 *v34;
    float v35, v37, v43;
    void *v36;
    v256_t v45;
    uint32_t local_23c;
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_218[96];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140e66250_33 *)sub_144dd1230(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144e40a00_0 *)sub_144db7a10(v1);
    if (v3 == NULL) {
        return;
    }
    if (v2->f0x14_32 == 0) {
        v4 = 0xccbebc20;
    } else {
        v4 = v2->f0x18_32;
    }
    local_23c = v4;
    v5 = *(ptr_u *)(sub_144e25990(v1) + 24);
    sub_144e40a00(v3, local_218);
    v6 = v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)local_218);
    sub_144fe4920(v3, local_218);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.0f)) {
        v9 = v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)local_218);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.0f)) {
            return;
        }
    }
    v12 = (struct s_140e66250_36 *)sub_14515d910(a1->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    if ((int32_t)v12->f0x94_32 < 1) {
        return;
    }
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v13);
    *(uint32_u *)&local_238[12] = (uint32_t)(uint16_t)v13 | 0x10000;
    v14 = 0;
    do {
        v15 = *(ptr_u *)(v12->f0x98_64 + (v14 << 3));
        sub_14553f3b0(*(uint32_u *)(v15->f0x1160_64 + 156), v15->f0x11ae_16, local_238);
        v16 = *(uint32_u *)local_238;
        v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
        if (*(uint16_u *)(v17 + 8) != (uint16_t)(v16 >> 16)) goto continue_b30;
        v18 = *(ptr_u *)v17;
        if (v18 == NULL) goto continue_b30;
        v19 = *(ptr_u *)(v18->f0x8_64 + 32);
        if (v19 == NULL) goto continue_b30;
        if (v19->f0x10_8 == 6) {
            v20 = *(uint16_u *)&local_238[4];
            if (v20 != 0xfffe) {
                v21 = (uint16_t)sub_1403dc2f0(v18, v20);
                if (v21 == 0xffff || v21 >= v19->f0x9a_16 || *(uint64_u *)(v19->f0x70_64 + ((uint64_t)v21 << 3)) == 0) goto continue_b30;
            }
        }
        v22 = (struct s_145026220_0 *)sub_144e25940(v5->f0x170_64, v5->f0x1a0_64);
        v23 = sub_144f85470(v15->f0x1160_64, (uint16_t)v15->f0x11a0_32);
        sub_145026220(v22, (uint32_t)v23, local_218);
        v24 = *(uint64_u *)&local_218[56];
        v25 = *(uint128_t *)local_218;
        v26 = *(uint128_t *)((void *)a1 + 96);
        v27 = v15->f0x1198_8 & 2;
        v28 = *(uint64_u *)local_238;
        *(uint64_u *)local_228 = *(uint64_u *)&local_218[48];
        v29 = *(uint32_u *)&local_238[12];
        v30 = v27 == 0;
        *(uint64_u *)&local_228[8] = v24;
        sub_14026e850(&local_138, v5, v28, local_228, v29);
        v31 = *(uint32_u *)&g_14a01fe48;
        if (v31 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v32 = *(uint32_u *)&g_14a01fe48;
            if (v32 != -1) {
                v33 = v32;
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
                v33 = *(uint32_u *)&g_14a01fe48;
            }
        } else {
            v33 = v31;
        }
        v34 = (struct s_140e66250_44 *)v15->f0x1188_64;
        if (v34 == NULL) {
            v34 = *(ptr_u *)&g_14a01fe40;
        }
        v35 = v15->f0x1290_f32;
        v36 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint128_t *)&local_218[64] = (uint128_t)as_u32(v35 * v34->f0x14_f32 * -0.5f);
        *(uint128_t *)&local_218[80] = local_138;
        v37 = (as_f32(local_23c) - as_f32((uint32_t)v24) + v35) / (v35 + v35);
        v38 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v37) * 3.1415927f), 0, 32);
        if (v33 > *(int32_u *)(*(uint64_u *)(v36 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v39 = *(uint32_u *)&g_14a01fe48;
            if (v39 != -1) {
                v33 = v39;
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
                v33 = *(uint32_u *)&g_14a01fe48;
            }
        }
        if (v33 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v40 = *(uint32_u *)(g_14615eac0 + ((uint64_t)v30 << 2));
        v41 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7)), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_shuffle32x4(v25, v25, 2, 0, 5, 7))));
        v42 = sinf(~(uint128_t)(uint32_t)-(int32_t)(v37 < 0.0f) & v38);
        v43 = v15->f0x1290_f32;
        v44 = v15->f0x1298_32;
        v45 = *(v256_u *)&local_218[32];
        v46 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
        v47 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
        *(v256_u *)local_128 = *(v256_u *)local_218;
        *(v256_u *)&local_128[32] = v45;
        v48 = *(uint128_t *)local_128;
        v49 = v_fmuladd32x4(v_fneg32x4(v47), v_shuffle32x4(v48, v48, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 2, 4, 7), v46));
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = rsqrtps(v52);
        v54 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v52), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49), u128(0x3f800000, 0x0));
        v55 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
        *(uint128_t *)&local_128[32] = v54;
        v56 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
        v57 = v_fmuladd32x4(v_fneg32x4(v56), v46, v_fmul32x4(v47, v55));
        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v60) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v61 = rsqrtps(v60);
            v62 = v_fmul32x4(v57, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v60, v_fmul32x4(v61, v61)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61));
        } else {
            v63 = v_fmuladd32x4(u128(0x3f800000, 0x0), v56 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v55));
            v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v66) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v67 = rsqrtps(v66);
                v62 = v_fmul32x4(v63, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v66, v_fmul32x4(v67, v67)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67));
            } else {
                v68 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v46, v_fmul32x4(v47, 0x3f800000));
                v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v72 = rsqrtps(v71);
                v62 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v71), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v68), 0x3f800000);
            }
        }
        v73 = *(uint32_u *)&local_218[64];
        *(uint128_t *)local_128 = v62;
        local_148 = 0;
        v74 = v_shuffle32x4(v_shuffle32x4(v44, (uint128_t)as_u32(v43 * as_f32((uint32_t)v42)), 0, 4, 2, 3), (uint128_t)as_u32(v43 + v43), 0, 1, 4, 3);
        v75 = v_fadd32x4(v_fmul32x4(v41, v_shuffle32x4(v73, v73, 0, 0, 0, 0)), *(uint128_u *)&local_218[80]);
        v76 = v_fmax_x86_32x4(v_shuffle32x4(v74, v74, 0, 1, 6, 4), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a));
        local_158 = v75;
        v77 = v_fmul32x4(v76, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v78 = v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_shuffle32x4(v76, v76, 0, 1, 6, 4));
        *(uint128_t *)&local_128[16] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v62, v62, 1, 2, 4, 7)), v55, v_fmul32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7), v56));
        local_198 = v77;
        local_188 = v78;
        v79 = local_23c;
        sub_1412d6640(&local_188, &local_198, local_128, &local_158, &local_148, 0x3f800000, v79, 1);
        local_168 = 0;
        local_178 = v_fmul32x4(0, v75);
        local_1b8 = v77;
        local_1a8 = v78;
        sub_1412d6640(&local_1a8, &local_1b8, local_128, &local_178, &local_168, 0x3f800000, v79, 0);
    continue_b30:
        v14 = v14 + 1;
    } while (v14 < (int32_t)v12->f0x94_32);
    return;
}
