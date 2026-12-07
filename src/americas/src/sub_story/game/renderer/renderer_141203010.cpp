#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/renderer/renderer_140448850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfe80.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b540.h"
#include "americas/src/sub_story/game/system/system_141205680.h"
#include "americas/src/sub_story/game/peds/peds_141fae290.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/peds/peds_143c94590.h"
#include "americas/src/sub_story/game/physics/physics_1444560b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f632d0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f7410.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/audio/audio_1454662d0.h"
#include "americas/src/sub_story/game/audio/audio_145467410.h"
#include "americas/src/sub_story/game/control/control_14548f220.h"

int32_t sub_141203010(struct class_1462f70a0 *a1, struct s_141203010_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141203010_33 *v1;
    uint32_t v2, v3, v10, v31, v36, v119, v121;
    uint64_t v4, v6, v8, v11, v29, v37, v45;
    bool v5, v7;
    uint8_t v9, v12, v14, v44, v46, v47, v48;
    struct s_141203010_34 *v13;
    float v15, v16, v17, v18, v20, v21, v23, v30, v50, v68, v72, v73, v80, v81, v104, v112, v113, v115;
    uint128_t v19, v22, v32, v33, v38, v39, v40, v41, v42, v43, v53, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v69, v70, v71, v78, v79, v82, v83, v84, v85, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v105, v106, v107, v108, v109, v110, v111,
        v114, v122, v123, v124;
    struct s_141203010_32 *v24, *v34, *v86;
    struct s_141203010_38 *v25;
    struct s_141203010_39 *v26;
    struct s_141203010_40 *v27;
    struct s_141fae290_1 *v28;
    struct s_141203010_49 *v35;
    struct s_141203010_41 *v49;
    struct s_141203010_42 *v51;
    struct s_141203010_51 *v52;
    void *v54, *v55, *v116, *v117, *v118;
    struct s_141203010_35 *v67;
    struct s_141203010_44 *v74;
    uint16_t v75;
    struct s_141203010_46 *v76;
    struct s_141203010_47 *v77;
    struct s_141203010_48 *v96;
    struct s_141203010_36 *v120;
    struct s_141203010_37 *v125;
    struct s_1452e2b10_0 *v126;
    struct s_1452e2b10_0 *v127;
    uint64_t local_9e8;
    uint64_t local_9e0;
    uint32_t local_9d4;
    uint32_t local_9d0;
    uint32_t local_9cc;
    uint8_t local_9c8[16];
    uint8_t local_9b8[32];
    uint8_t local_998[32];
    uint128_t local_978;
    uint8_t local_968[16];
    uint8_t local_958[209];
    uint128_t local_878;
    uint128_t local_868;
    uint128_t local_858;
    uint128_t local_848;
    uint8_t local_838[16];
    uint128_t local_828;
    uint128_t local_818;
    uint8_t local_808[16];
    uint8_t local_7f8[209];
    uint8_t local_718[280];
    uint8_t local_5e8[16];

    *(uint8_t *)a7 = 0;
    v1 = (struct s_141203010_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_1412040c0(((void *)(v1->f0x1d70_64)), v1->f0x1d78_16, ((struct s_141204050_2 *)(local_968)));
        sub_141204050(((void *)(v1->f0x1d70_64)), v1->f0x1d78_16, ((struct s_141204050_2 *)(local_808)));
        if ((*(uint8_t *)&local_958[208] & 1) != 0 || (*(uint8_t *)&local_7f8[208] & 1) != 0) {
            v3 = (uint32_t)sub_141203ff0(((void *)(v1->f0x1d70_64)), v1->f0x1d78_16);
            local_9cc = 0x42c80000;
            v4 = sub_141204590(a1, ((struct s_140040120_33 *)(((char *)((void *)v1)) + 7536)), ((struct s_141204590_2 *)(local_968)), ((struct s_141204590_3 *)(local_808)), ((uint64_t)(&local_9cc)));
            v5 = (uint8_t)v4 != 0;
            if (v5) {
                sub_1450bc1b0(((struct s_140030be0_0 *)(local_968)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_808[8])));
                memcpy(local_958, local_7f8, 209);
                *(uint32_u *)&local_958[148] = local_9cc;
                v6 = (uint64_t)local_958;
            } else {
                v6 = v4;
            }
            v7 = v3 == 2;
            if (v7) {
                v8 = sub_144e6ea40(*(uint32_u *)(a1->f0xb0_64 + 156));
                if (v8 == 0) {
                    v9 = 0;
                    v10 = (v8 & 0xffffffffffffff00) | 1;
                } else {
                    v11 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v8))))), 0x91209102);
                    v12 = (uint8_t)v11 ^ 1;
                    if (((uint8_t)v4 | v12) != 0) {
                        v10 = (v11 & 0xffffffffffffff00) | v12;
                        v9 = 0;
                    } else if ((*(uint8_t *)&local_7f8[208] & 1) == 0) {
                        v10 = 0;
                        v9 = 0;
                    } else {
                        v9 = *(uint64_u *)&local_808[8] == 0;
                        v10 = 0;
                    }
                }
            } else {
                v10 = (v6 & 0xffffffffffffff00) | 1;
                v9 = 0;
            }
            if (v9 != 0 || (*(uint8_t *)&local_958[208] & 1) != 0) {
                local_9d0 = v10;
                v13 = ((struct s_14003d350_38 *)(*(ptr_u *)&local_968[8]));
                if (v13 == NULL || v13->f0x30_8 != 3) {
                    *(uint64_u *)local_998 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_998[8] = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_998[16] = 0xff7fffffff7fffff;
                    *(uint64_u *)&local_998[24] = 0xff7fffffff7fffff;
                    sub_144f412b0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_998);
                    v14 = *(uint8_t *)&local_958[208] & 2;
                    *(ptr_u *)&local_9b8[24] = ((char *)((void *)v1)) + 7536;
                    if (v14 != 0) {
                        v15 = *(float_u *)&local_958[152];
                        v16 = *(float_u *)&local_998[8];
                        v17 = *(float_u *)&local_998[24];
                        v18 = v16 + v15;
                        if (!(v18 > v17)) {
                            v19 = (uint128_t)as_u32(v15);
                        } else {
                            v20 = *(float_u *)&local_958[168];
                            v21 = v20 - *(float_u *)&local_958[8];
                            if (0.25f > f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21)) {
                                v19 = (uint128_t)as_u32(v20 - v16);
                            } else {
                                ((void (*)(FD_ANYARGS))sub_141204540)(v1->f0x1d70_64, v1->f0x1d78_16, *(uint32_u *)&local_958[148],   &v22);
                                if ((int32_t)((uint32_t)v22 & 0x7fffffff) > 2139095039 || !(as_f32((uint32_t)v22) > v17) || (v23 = as_f32((uint32_t)v22) - v18, !(1.0f >= f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23)))) {
                                    v19 = (uint128_t)as_u32(v15);
                                } else {
                                    v19 = (uint128_t)as_u32(f32_max_x86(0.0f, *(float_u *)&local_958[8] - v16));
                                }
                            }
                        }
                    } else if (*(uint32_u *)&g_14abbef40 >= a1->f0x11c_32) {
                        v19 = 0;
                    } else {
                        v19 = a1->f0x13c_32;
                    }
                    v24 = (struct s_141203010_32 *)a1->f0xb0_64;
                    local_878 = *(uint128_t *)(((char *)((void *)v24)) + 112);
                    sub_144dc3790(&local_878, local_9c8);
                    sub_141204260(v24, local_9b8);
                    if (v7) {
                        v25 = (struct s_141203010_38 *)v1->f0x1710_64;
                        if (v25 == NULL) {
                            v26 = NULL;
                        } else {
                            v26 = (struct s_141203010_39 *)sub_141205620(((struct s_141205620_0 *)(v25->f0x8_64)), ((void *)(v25->f0x18_64)));
                        }
                        v27 = (struct s_141203010_40 *)sub_1412055f0(((void *)(v1->f0x1d70_64)), v1->f0x1d78_16);
                        v28 = (struct s_141fae290_1 *)v27->f0x8_64;
                        local_9e0 = (uint64_t)v26;
                        if (v28 != NULL) {
                            v29 = sub_141fae290(((void *)(a1->f0xb0_64)), v28, local_718);
                            v26 = (struct s_141203010_39 *)local_9e0;
                            if ((uint8_t)v29 != 0) goto L_b3;
                        }
                        v30 = v27->f0x70_f32;
                        if (v26 == NULL || !(v30 > v26->f0x32c_f32)) {
                            v31 = 0;
                        } else {
                            v32 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v27)) + 16), *(uint128_u *)(((char *)((void *)v27)) + 48));
                            v33 = v_fmul32x4(v32, v32);
                            v31 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))));
                        }
                        local_9e8 = (uint64_t)v27;
                        if ((uint8_t)v31 == 0 && v30 > 0.18f) {
                            v34 = (struct s_141203010_32 *)a1->f0xb0_64;
                            if ((uint8_t)sub_1405cc8e0(((struct s_1405cc8e0_0 *)(sub_144e63d10(v34->f0x9c_32)))) != 0) {
                                v35 = (struct s_141203010_49 *)sub_145282ce0(v34, 1, 0, 0);
                                if (v35 != NULL) {
                                    v36 = *(uint32_u *)(v35->f0x20_64 + 92);
                                    if ((uint8_t)sub_144fc6490(v36) != 0) {
                                        v31 = 0;
                                        v26 = (struct s_141203010_39 *)local_9e0;
                                        v27 = (struct s_141203010_40 *)local_9e8;
                                        goto L_b73;
                                    }
                                    if ((uint8_t)sub_144fc64b0(v36) != 0) {
                                        v31 = 0;
                                        v26 = (struct s_141203010_39 *)local_9e0;
                                        v27 = (struct s_141203010_40 *)local_9e8;
                                        goto L_b73;
                                    }
                                }
                                v37 = ((uint64_t)(sub_14026a8d0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1)));
                                v27 = (struct s_141203010_40 *)local_9e8;
                                v26 = (struct s_141203010_39 *)local_9e0;
                                if (v37 == 0) {
                                    v31 = 0;
                                } else {
                                    v38 = *(uint128_t *)(v37 + 96);
                                    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                    v42 = rsqrtps(v41);
                                    v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
                                    v31 = as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2)) > 0.0f;
                                }
                            } else {
                                v31 = 0;
                                v26 = (struct s_141203010_39 *)local_9e0;
                                v27 = (struct s_141203010_40 *)local_9e8;
                            }
                        }
                    L_b73:
                        local_9d4 = v31;
                        if (v26 == NULL) {
                            v44 = 0;
                        } else {
                            v44 = v26->f0x32c_f32 > v27->f0x70_f32;
                        }
                        v45 = sub_144e63d10(*(uint32_u *)(a1->f0xb0_64 + 156));
                        if (v45 == 0) {
                            v46 = local_9d0;
                            v47 = local_9d4;
                            v48 = 0;
                            v49 = (struct s_141203010_41 *)local_9e8;
                        } else {
                            sub_1406e5a30(((struct s_1406e5a30_0 *)(v45 + 1600)), local_5e8);
                            if (local_9e0 == 0) {
                                v46 = local_9d0;
                                v47 = local_9d4;
                                v48 = 0;
                                v49 = (struct s_141203010_41 *)local_9e8;
                            } else {
                                v49 = (struct s_141203010_41 *)local_9e8;
                                v46 = local_9d0;
                                v47 = local_9d4;
                                v50 = v49->f0x38_f32 - f32_max_x86(*(float_u *)&local_5e8[8], v49->f0x18_f32) + v49->f0x70_f32;
                                if (!(v50 > 0.0f)) {
                                    v48 = 0;
                                } else {
                                    v51 = (struct s_141203010_42 *)local_9e0;
                                    v48 = v50 > v51->f0x32c_f32;
                                }
                            }
                        }
                        if ((v46 | v47) != 0 || v44 != 1) {
                            if (v47 != 0) goto L_b125;
                            if ((v44 & v48 & ((v49->f0x88_8 & 8) >> 3)) == 1) {
                                v52 = (struct s_141203010_51 *)v49->f0x8_64;
                                if (v52 != NULL && v52->f0x30_8 == 4) {
                                    if ((uint8_t)sub_144e8f2f0(v52, ((struct s_140001830_35 *)(&g_149a9f780))) != 0) goto L_b125;
                                }
                            }
                        } else if (v48 != 0 || (v49->f0x88_8 & 8) != 0) goto L_b125;
                        if ((uint8_t)v4 == 0) goto L_b3;
                        goto L_b18;
                    L_b125:
                        *(uint32_u *)a4 = v49->f0x78_32;
                        v53 = *(uint128_t *)(a1->f0xb0_64 + 80);
                        *(uint128_t *)a3 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
                        if ((v49->f0x88_8 & 2) != 0) {
                            v54 = ((char *)((void *)v49)) + 96;
                            *(uint128_t *)a3 = *(uint128_t *)v54;
                        } else {
                            v55 = ((char *)((void *)v49)) + 64;
                            v56 = *(uint128_t *)v55;
                            v57 = v_fmul32x4(v56, v56);
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) > 0.001f) {
                                *(uint128_t *)a3 = *(uint128_t *)v55;
                            }
                        }
                        v58 = *(uint128_t *)local_9c8;
                        v59 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v49)) + 48), v58), 0, 0, 1, 6, 3);
                        v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                        v63 = rsqrtps(v62);
                        v64 = *(uint32_u *)a4;
                        v65 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v62), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59), v53), v_shuffle32x4(v64, v64, 0, 0, 0, 0), v58);
                        *(uint128_t *)a2 = v65;
                        if (!f32_lessgreater(as_f32((uint32_t)v19), 0.0f) && !f32_unordered(as_f32((uint32_t)v19), 0.0f)) {
                            v19 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v_shuffle64x2(v65, v65, 1, 2)) - *(float_u *)&local_998[8]));
                        }
                        if (!v5) {
                            v66 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                            goto L_b32;
                        }
                    }
                L_b18:
                    if ((uint8_t)sub_141204860(a1, ((struct s_141204860_1 *)(local_968))) != 0) goto L_b3;
                    if (!f32_lessgreater(as_f32((uint32_t)v19), 0.0f) && !f32_unordered(as_f32((uint32_t)v19), 0.0f)) {
                        v19 = (uint128_t)as_u32(f32_max_x86(0.0f, *(float_u *)&local_958[8] - *(float_u *)&local_998[8]));
                    }
                    v67 = (struct s_141203010_35 *)sub_144e63d10(*(uint32_u *)(a1->f0xb0_64 + 156));
                    if (v67 != NULL) {
                        sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v67)) + 1600)), local_5e8);
                        v68 = *(float_u *)&local_5e8[8];
                        if (0.1f >= *(float_u *)&local_958[8] - v68) {
                            if (*(float_u *)&local_958[24] > 0.9f) goto L_b3;
                        }
                        local_818 = *(uint128_t *)local_9b8;
                        sub_141204020(((struct s_14002cd70_0 *)(v67->f0x860_64)), local_5e8, &local_818);
                        v69 = *(uint128_t *)local_9c8;
                        v70 = v_fsub32x4(*(uint128_t *)local_5e8, v69);
                        v71 = v_fmul32x4(v70, v70);
                        v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
                        v73 = as_f32(rsqrtss(as_u32(v72)));
                        a1->f0x138_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v72) & as_u32(f32_fma(f32_fma(-0.5f, v73 * v73 * v72, 0.5f), v73, v73) * v72);
                        if ((int8_t)v67->f0x229_8 < 0) {
                            sub_144f7ac60(&local_978);
                            local_828 = local_978 ^ u128(0x8000000080000000, 0x8000000080000000);
                            sub_141204020(((struct s_14002cd70_0 *)(v67->f0x860_64)), local_718, &local_828);
                            if (*(float_u *)&local_718[8] - v68 > as_f32((uint32_t)v19)) {
                                v74 = ((struct s_141203010_44 *)(*(ptr_u *)(((char *)(((struct class_1462f7170 *)((struct class_1462f7170 *)a1->f0xb0_64))->vf31())) + 8)));
                                if (v74 != NULL) {
                                    v75 = *(uint16_u *)(v67->f0x928_64 + 28);
                                    if (v75 != 0xffff) {
                                        v76 = (struct s_141203010_46 *)v74->f0x20_64;
                                        if (v76 != NULL) {
                                            v77 = ((struct s_140e48b60_37 *)(*(ptr_u *)(v76->f0x70_64 + ((uint64_t)v75 << 3))));
                                            if (v77 != NULL) {
                                                a1->f0x138_f32 = (v77->f0x20_f32 - v77->f0x30_f32) * 0.5f;
                                            }
                                        }
                                    }
                                }
                            }
                            v78 = v_fsub32x4(*(uint128_t *)local_958, v69);
                            v79 = v_fmul32x4(v78, v78);
                            v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
                            v81 = as_f32(rsqrtss(as_u32(v80)));
                            a1->f0x138_f32 = f32_min_x86(a1->f0x138_f32, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v80) & as_u32(f32_fma(f32_fma(v81 * v81 * v80, -0.5f, 0.5f), v81, v81) * v80)));
                        }
                    }
                    v82 = a1->f0x138_32;
                    v83 = *(uint128_t *)local_958;
                    v84 = *(uint128_t *)&local_958[32];
                    if (v3 != 1) {
                        v85 = *(uint64_u *)local_9b8;
                    } else {
                        v86 = (struct s_141203010_32 *)a1->f0xb0_64;
                        v85 = *(uint128_t *)local_9b8;
                        v87 = *(uint128_t *)(((char *)((void *)v86)) + 112);
                        v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v89 = v_fadd32x4(v83, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v88, v88, 1, 3)), 0x4200000042000000, v_fneg32x4(v87)));
                        v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                        v93 = rsqrtps(v92);
                        v94 = v_shuffle32x4(v_fmul32x4(v85, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v92), v_fmul32x4(v89, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93)), v85)), 0, 0, 1, 2, 7);
                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)))) goto L_b3;
                        if ((uint8_t)sub_144f14c70(v1->f0x14_32, 1) != 0) {
                            v96 = (struct s_141203010_48 *)((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v86->f0x9c_32, 1);
                            if (v96 != NULL) {
                                ((void (*)(FD_ANYARGS))sub_144f7ac60)(local_838, 1);
                                sub_143c94a10(((struct s_14002cd70_0 *)(v96->f0x860_64)), local_5e8, local_838);
                                if (*(float_u *)&local_958[8] > *(float_u *)&local_5e8[8]) {
                                    if (0.0f >= *(float_u *)&local_958[24]) goto L_b3;
                                }
                            }
                        }
                        local_848 = *(uint128_t *)local_958;
                        if ((uint8_t)sub_141205150(a1, &local_848) != 0) goto L_b3;
                    }
                    v97 = v_fsub32x4(v84, v83);
                    v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v101 = rsqrtps(v100);
                    v66 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v100) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v97), v_shuffle32x4(v82, v82, 0, 0, 0, 0), v83);
                    v102 = *(uint64_u *)&local_958[16];
                    v103 = v_fmul32x4(v85, v_shuffle32x4(v102 ^ u128(0x8000000080000000, 0x8000000080000000), v102, 0, 5, 2, 3));
                    v104 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)));
                    if (0.0001f > as_f32(as_u32(v104) & 0x7fffffff)) {
                        *(uint128_t *)a2 = v66;
                        v105 = v66;
                    } else {
                        v106 = a1->f0x138_32;
                        v107 = *(uint64_u *)local_9c8;
                        v108 = v_fmul32x4(v_fadd32x4(v107, v_fmuladd32x4(v_fneg32x4(*(uint128_t *)&local_958[16]), v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)local_958))), v102);
                        v109 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7))) / v104);
                        a2->f0x0_64 = v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v85, v107);
                        a2->f0x8_32 = (uint32_t)(v66 >> 64);
                        v105 = *(uint128_t *)a2;
                    }
                    v58 = *(uint128_t *)local_9c8;
                    v110 = v_fsub32x4(v58, v105);
                    v111 = v_fmul32x4(v110, v110);
                    v112 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)));
                    v113 = as_f32(rsqrtss(as_u32(v112)));
                    *(uint32_u *)a4 = (uint32_t)-(int32_t)(1.1754944e-38f <= v112) & as_u32(f32_fma(f32_fma(v113 * v113 * v112, -0.5f, 0.5f), v113, v113) * v112);
                    *(uint128_t *)a3 = *(uint128_t *)&local_958[16];
                    v114 = *(uint128_t *)local_958;
                    local_858 = *(uint128_t *)&local_958[16];
                    local_868 = v114;
                    sub_141204750(a1, &local_868, &local_858, v19);
                L_b32:
                    v115 = *(float_u *)a4;
                    v116 = (void *)a7;
                    if (3.4028235e38f > v115) {
                        v117 = (void *)a6;
                        v118 = (void *)a5;
                        if (v115 >= 0.001f) {
                            if (0.5f >= v115) {
                                v119 = v1->f0x149c_32;
                                if (v119 != 0) {
                                    if (v119 - 1 < 4) goto L_b35;
                                    if ((uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v1)) + 5264)), ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_5e8, 0, 0)) != 0) goto L_b35;
                                }
                                v120 = (struct s_141203010_36 *)sub_144edcaf0(v1);
                                v121 = v120->f0xc_32;
                                if (v121 != 0) {
                                    if (v121 - 1 > 3) {
                                        if ((uint8_t)sub_140a422f0(sub_144e2d5a0(v120, ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_5e8, 0, 0)) == 0) goto L_b35;
                                    }
                                    if ((uint8_t)sub_1452f7410(((struct s_14002fb50_0 *)(*(uint64_u *)&local_9b8[24]))) == 0) {
                                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                                            v122 = v_fsub32x4(v58, v66);
                                            v123 = v_fmul32x4(v122, v122);
                                            if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7))))) goto L_b35;
                                        }
                                        sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5e8)), ((struct s_1400016d0_33 *)(a1->f0xb0_64)));
                                        if (*(uint64_u *)local_5e8 != 0) {
                                            sub_140acc3f0(((struct s_140acc3f0_0 *)(local_5e8)), ((struct s_1404610f0_1 *)(local_718)), 0);
                                            if (*(uint32_u *)&local_718[272] == 0) {
                                                sub_1451f5440(((struct s_1404610f0_1 *)(local_718)));
                                            } else if (*(uint32_u *)&local_718[276] == 0) {
                                                sub_1451f5440(((struct s_1404610f0_1 *)(local_718)));
                                            } else {
                                                sub_140f6b540(((struct s_140acc9a0_0 *)(local_718)), &local_978);
                                                v124 = v_fmul32x4(v_fsub32x4(*(uint128_t *)local_958, v58), v_fsub32x4(local_978, v58));
                                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))) > 0.0f)) {
                                                    sub_1451f5440(((struct s_1404610f0_1 *)(local_718)));
                                                } else {
                                                    *(uint32_u *)a4 = 0;
                                                    *(uint128_t *)a2 = *(uint128_t *)local_9c8;
                                                    *(uint8_t *)v116 = 1;
                                                    v125 = (struct s_141203010_37 *)sub_144e63d10(*(uint32_u *)(a1->f0xb0_64 + 156));
                                                    if (v125 == NULL) {
                                                        sub_1451f5440(((struct s_1404610f0_1 *)(local_718)));
                                                    } else {
                                                        v125->f0x223_8 = v125->f0x223_8 | 0x10;
                                                        sub_1451f5440(((struct s_1404610f0_1 *)(local_718)));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    L_b35:
                        *(uint32_u *)v118 = v19;
                        *(uint64_u *)v117 = *(uint64_u *)&local_968[8];
                        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                        goto L_b4;
                    }
                }
            }
        }
    L_b3:
        v2 = 0;
    L_b4:
        v126 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_808[8]));
        if (v126 != NULL) {
            sub_1452e2b10(v126, *(uint16_u *)local_808);
        }
        v127 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_968[8]));
        if (v127 != NULL) {
            sub_1452e2b10(v127, *(uint16_u *)local_968);
        }
    }
    return v2;
}

int32_t sub_141203ff0(void *a1, uint16_t a2)
{
    struct s_1412043f0_0 *v1;

    v1 = (struct s_1412043f0_0 *)sub_144f46f20(a1, a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1412043f0(v1);
}

uint64_t sub_141204020(struct s_1444560b0_0 *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    return sub_141204aa0(a1, a2, 0xc21c1aec, ((struct s_140005a50_0 *)(&local_18)));
}

void sub_141204050(void *a1, uint16_t a2, struct s_141204050_2 *a3)
{
    struct s_1412041a0_0 *v1;
    struct s_1450caf90_0 *v2;

    v1 = (struct s_1412041a0_0 *)sub_144f46f20(a1, a2, 0);
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1412042b0)(v1, a3, 0);
        sub_1412041a0(v1, a3); return;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147613e98));
    a3->f0x8_64 = (uint64_t)v2;
    if (v2 != NULL) {
        a3->f0x0_16 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1450caf90)(v2, ((char *)((void *)a3)) + 8, 0);
    }
    memcpy(((char *)((void *)a3)) + 16, &g_147613ea0, 209); return;
}

void sub_1412040c0(void *a1, uint16_t a2, struct s_1412040c0_2 *a3)
{
    struct s_1412041a0_0 *v1;
    struct s_1450caf90_0 *v2, *v4;
    struct s_1412040c0_32 *v3;

    v1 = (struct s_1412041a0_0 *)sub_144f46f20(a1, a2, 0);
    if (v1 == NULL) {
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147613e98));
        a3->f0x8_64 = (uint64_t)v2;
        if (v2 != NULL) {
            a3->f0x0_16 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1450caf90)(v2, ((char *)((void *)a3)) + 8, 0);
        }
        memcpy(((char *)((void *)a3)) + 16, &g_147613ea0, 209); return;
    }
    v3 = (struct s_1412040c0_32 *)((void * (*)(FD_ANYARGS))sub_141204170)(v1, 1, 0);
    v4 = (struct s_1450caf90_0 *)v3->f0x8_64;
    a3->f0x8_64 = (uint64_t)v4;
    if (v4 != NULL) {
        a3->f0x0_16 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1450caf90)(v4, ((char *)((void *)a3)) + 8, 0);
    }
    memcpy(((char *)((void *)a3)) + 16, ((char *)((void *)v3)) + 16, 209);
    sub_1412041a0(v1, a3); return;
}

void *sub_141204170(void *a1, uint8_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 1888;
    if (a2 != 0) {
        if ((*(uint8_t *)(((char *)(a1)) + 2112) & 1) == 0) {
            v1 = (void *)((*(uint8_t *)(((char *)(a1)) + 2352) & 1) != 0 ? (uint64_t)a1 + 2128 : (uint64_t)v1);
        }
    }
    return v1;
}

void sub_1412041a0(struct s_1412041a0_0 *a1, struct s_1412041a0_1 *a2)
{
    struct s_1412041a0_32 *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v7, v8;
    uint32_t v4, v5;
    int64_t v6;
    void *v9, *v10, *v11, *v12;
    uint128_t local_28;

    v1 = (struct s_1412041a0_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_144e40a00(v2, &local_28);
    v3 = local_28;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        v4 = a1->f0x12e8_32;
        if (v4 != 0) {
            v5 = *(uint32_u *)&g_14abbef40;
            v6 = v5 - v4;
            if (v5 != v4) {
                v7 = (uint128_t)as_u32((float)v6 * 0.001f);
                v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v3);
                v9 = ((char *)((void *)a2)) + 16;
                *(uint128_t *)v9 = v_fadd32x4(v8, *(uint128_u *)v9);
                v10 = ((char *)((void *)a2)) + 96;
                *(uint128_t *)v10 = v_fadd32x4(v8, *(uint128_u *)v10);
                v11 = ((char *)((void *)a2)) + 176;
                *(uint128_t *)v11 = v_fadd32x4(v8, *(uint128_u *)v11);
                v12 = ((char *)((void *)a2)) + 48;
                *(uint128_t *)v12 = v_fadd32x4(v8, *(uint128_u *)v12);
            }
        }
    }
    return;
}

void sub_141204260(struct s_141204260_0 *a1, void *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
        if (v1 != 0) {
            sub_144fb81a0(((struct s_140030e40_0 *)(sub_144e2c880(((void *)(v1))))), a2, 1); return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_1412042b0(struct s_1412042b0_0 *a1, struct s_1412042b0_1 *a2)
{
    uint8_t v1, v9, v10;
    void *v2, *v3, *v5, *v6;
    uint16_t v4;
    struct s_1412042b0_32 *v7;
    uint64_t v8;

    a2->f0x8_64 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(a2)), 0);
    v1 = a2->f0xe0_8 & 0xf8;
    a2->f0xe0_8 = v1;
    *(v256_u *)(((char *)((void *)a2)) + 112) = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)a2)) + 16;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)a2)) + 48;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 176) = v256(0, 0, 0, 0);
    a2->f0xa0_64 = 0x7f7fffff7f7fffff;
    a2->f0xa8_32 = 0xbf800000;
    a2->f0xd0_32 = 0xffffffff;
    a2->f0xd8_64 = 0;
    v4 = a1->f0x98_16;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return;
    }
    v5 = ((char *)((void *)a2)) + 32;
    v6 = ((char *)((void *)a2)) + 64;
    v7 = (struct s_1412042b0_32 *)a1->f0x90_64;
    v8 = (uint64_t)((uint32_t)v4 << 4) * 9;
    while (v7->f0x80_8 != 0) {
        if (v8 == 144) {
            return;
        }
        v7 = ((struct s_1412042b0_32 *)(((char *)((void *)v7)) + 144));
        v8 = v8 - 144;
    }
    v9 = v1 | 1;
    a2->f0xe0_8 = v9;
    if ((void *)v7 == a2) {
        v10 = v9;
    } else {
        sub_1450bc1b0(((struct s_140030be0_0 *)(a2)), ((struct s_1400016d0_33 *)(v7->f0x8_64)));
        v10 = a2->f0xe0_8 & 0xfd;
    }
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)v7)) + 48);
    *(uint128_t *)v5 = *(uint128_t *)(((char *)((void *)v7)) + 64);
    *(uint128_t *)v3 = *(uint128_t *)(((char *)((void *)v7)) + 80);
    *(uint128_t *)v6 = *(uint128_t *)(((char *)((void *)v7)) + 96);
    a2->f0xd8_64 = v7->f0x70_64;
    a2->f0xe0_8 = v10;
    return;
}

int32_t sub_1412043f0(struct s_1412043f0_0 *a1)
{
    void *v1;
    struct s_1412043f0_32 *v2;
    uint8_t v3;
    uint128_t v4, v5, v9, v10;
    float v6;
    uint32_t v7;
    struct s_1412043f0_33 *v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL || a1->f0x18_16 != 0), 1)) {
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            local_48 = *(uint128_t *)a1->f0x10_64;
        } else {
            local_38 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_38, &local_48);
        }
        v2 = (struct s_1412043f0_32 *)sub_1412044e0(((struct s_1412044e0_0 *)(a1)));
        v3 = v2->f0x88_8;
        if (__builtin_expect(!!(((((v3 & 4) == 0) | ~v3) & 1) == 0), 0)) {
            v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 16), local_48);
            v5 = v_fmul32x4(v4, v4);
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            if (!(3.4028235e38f > v6)) {
                v6 = 3.4028235e38f;
                v7 = 0;
            } else {
                v7 = 2;
            }
        } else {
            v6 = 3.4028235e38f;
            v7 = 0;
        }
        v8 = (struct s_1412043f0_33 *)sub_141204170(a1, 1);
        if ((v8->f0xe0_8 & 1) != 0) {
            v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v8)) + 16), local_48);
            v10 = v_fmul32x4(v9, v9);
            if (v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                v7 = 1;
            }
        }
    } else {
        v7 = 0;
    }
    return v7;
}

void *sub_1412044e0(struct s_1412044e0_0 *a1)
{
    uint8_t v1, v3;
    void *v2;

    v1 = a1->f0xe78_8;
    v2 = ((char *)((void *)a1)) + 3568;
    if (__builtin_expect(!!((((v1 & 4) >> 2) & v1) == 0 && (v3 = a1->f0xf08_8, ((((v3 & 4) == 0) | ~v3) & 1) == 0) && *(uint32_u *)&g_14abbef40 - a1->f0xf04_32 <= 200), 0)) {
        v2 = ((char *)((void *)a1)) + 3712;
    }
    return v2;
}

void sub_141204540(void *a1, uint16_t a2, uint128_t a3)
{
    struct s_141204fc0_0 *v1;

    v1 = (struct s_141204fc0_0 *)sub_144f46f20(a1, a2, 0);
    if (v1 == NULL) {
        return;
    }
    ((float (*)(FD_ANYARGS))sub_141204fc0)(v1, a3, 0); return;
}

uint64_t sub_141204590(struct class_1462f70a0 *a1, struct s_141204590_1 *a2, struct s_141204590_2 *a3, struct s_141204590_3 *a4, uint64_t a5)
{
    uint64_t v1, v6, v8;
    struct s_141204590_32 *v2;
    struct s_141204590_33 *v3;
    struct s_141205680_0 *v4;
    uint128_t v5, v10, v11;
    void *v7;
    float v9, v12, v13, v14;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[24];

    if (__builtin_expect(!!((a4->f0xe0_8 & 1) == 0), 1)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_141204590_32 *)a4->f0x8_64;
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (struct s_141204590_33 *)v2->f0x38_64;
    if (v3 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (v3->f0x10_32 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (struct s_141205680_0 *)sub_144e63d10(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (v4 != NULL) {
        sub_144e43930(v3, ((struct s_14016a100_0 *)(&local_90)));
        v5 = *(uint128_u *)&g_14ab440c8;
        v6 = local_90;
        *(uint64_u *)&local_68[16] = *(uint64_u *)&g_14ab440d8;
        *(uint128_t *)local_68 = v5;
        if ((uint8_t)sub_140441670(v3, v6, ((struct s_140004330_32 *)(local_68))) == 0) {
            if ((uint8_t)sub_141205680(v4, ((void *)(a4->f0x8_64)), v3, v6, a4->f0xd8_64) != 0) {
                v7 = (void *)a5;
                v8 = ((uint64_t)(sub_141204a70(((void *)(a2->f0x0_64)), a2->f0x8_16)));
                v9 = *(float_u *)(v8 == 0 ? (uint64_t)a1 + 312 : v8 + 100);
                local_88 = *(uint128_t *)(a1->f0xb0_64 + 112);
                sub_144dc3790(&local_88, &local_78);
                v10 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + 16), local_78);
                v11 = v_fmul32x4(v10, v10);
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                v13 = as_f32(rsqrtss(as_u32(v12)));
                v14 = f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12)) - v9);
                *(float_u *)v7 = v14;
                v1 = (v8 & 0xffffffffffffff00) | ((a3->f0xe0_8 ^ 1) | (a3->f0xa4_f32 + -0.03f > v14));
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_141204750(struct class_1462f70a0 *a1, void *a2, void *a3, float a4)
{
    struct s_141204750_32 *v1;
    uint128_t v2, v3, v5, v6, v7;
    void *v4;
    uint64_t v8;
    struct s_140066b50_0 *v9;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    local_5c = as_u32(a4);
    v1 = (struct s_141204750_32 *)a1->f0xb0_64;
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v2 = local_48;
    v3 = v_fsub32x4(v2, *(uint128_u *)a2);
    v4 = ((char *)((void *)a1)) + 480;
    v5 = v_fsub32x4(v2, *(uint128_u *)v4);
    v6 = v_fmul32x4(v5, v5);
    v7 = v_fmul32x4(v3, v3);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) + 1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
        return;
    }
    v8 = sub_144e6ea40(v1->f0x9c_32);
    if (v8 != 0) {
        v9 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v8)));
        if ((uint8_t)sub_140066b50(v9, 0x1c3d8c4a6) != 0) {
            return;
        }
        if (a4 >= 0.0f) {
            if ((uint8_t)sub_1401ff310(v9, 0xc2499d5a) == 0) {
                sub_14017c310(v9, 0x70e07af, &local_5c, 0x8000);
            }
        }
    }
    *(uint128_t *)v4 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 496) = *(uint128_t *)a3;
    return;
}

int8_t sub_141204860(struct class_1462f70a0 *a1, struct s_141204860_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    struct s_141204860_33 *v4;
    void *v5, *v6;
    float v7, v12, v13, v14;
    uint128_t v8, v9, v10, v11, v16, v17, v18, v19, v20, v21;
    bool v15;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint8_t local_98[16];

    v1 = *(uint32_u *)(a1->f0xb0_64 + 156);
    v2 = sub_144e63d10(v1);
    v3 = a2->f0xe0_8;
    if ((v3 & 1) == 0) {
        return 0;
    }
    if (((v2 == 0) | ((v3 & 2) >> 1)) != 0) {
        return 0;
    }
    v4 = (struct s_141204860_33 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    v5 = (void *)v4->f0x1640_64;
    if (v5 != NULL && (*(uint8_t *)(((char *)(v5)) + 82) != 0 || *(uint8_t *)(((char *)(v5)) + 86) == 1)) {
        v6 = ((char *)((void *)v4)) + 7536;
        sub_1406e5a30(((struct s_1406e5a30_0 *)(v2 + 1600)), local_98);
        sub_144f632d0(((struct s_14002fb50_0 *)(v6)), &local_a8);
        v7 = *(float_u *)&local_98[8];
        v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 16), *(uint128_u *)local_98);
        v9 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v14 = f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12;
        v15 = 1.1754944e-38f <= v12;
        sub_141204260(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_b8);
        v16 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)), local_b8);
        local_d8 = local_a8;
        local_c8 = v20;
        v21 = tanf(sub_144fc5fd0(&local_c8, &local_d8));
        return 0.2f >= f32_fma(-as_f32((uint32_t)-(int32_t)v15 & as_u32(v14)), as_f32((uint32_t)v21), -v7) + a2->f0x18_f32;
    }
    return 0;
}

void *sub_141204a70(void *a1, uint16_t a2)
{
    struct s_141204a70_32 *v1;
    void *v2;

    v1 = (struct s_141204a70_32 *)sub_144f46f20(a1, a2, 0);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x12d8_64;
        if (v2 == NULL) {
            v2 = (void *)v1->f0x12d0_64;
        }
    }
    return v2;
}

uint64_t sub_141204aa0(struct s_1444560b0_0 *a1, void *a2, uint32_t a3, struct s_141204aa0_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v3, v20, v28, v61;
    void *v4;
    struct s_141204aa0_33 *v5;
    struct s_141204aa0_35 *v6;
    uint16_t v7, v18, v19, v60;
    uint128_t v8, v9, v10, v11, v14, v15, v16, v17, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v54, v55, v56, v57, v59, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    struct s_141204aa0_36 *v12;
    struct s_141204aa0_38 *v13;
    struct s_141204aa0_41 *v53;
    struct s_141204aa0_43 *v58;
    uint8_t local_f0[6];
    uint128_t local_e8;
    uint128_t local_d8;

    *(uint128_t *)a2 = 0;
    sub_1444560b0(a1, ((struct s_1402c5990_0 *)(local_f0)), a3);
    v1 = *(uint32_u *)local_f0;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = (uint32_t)(uint16_t)v1 << 4;
    v4 = (void *)(v2 + v3);
    if (*(uint16_u *)(((char *)(v4)) + 8) != (uint16_t)(v1 >> 16)) {
        return v2;
    }
    v5 = ((struct s_141204aa0_33 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return v2;
    }
    v6 = ((struct s_140039400_35 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
    if (v6 == NULL) {
        return v2;
    }
    if (v6->f0x10_8 == 6) {
        v7 = *(uint16_u *)&local_f0[4];
        if (v7 != 0xfffe) {
            v2 = ((uint64_t)(sub_1403dc2f0(v5, v7)));
            if ((uint16_t)v2 == 0xffff || (uint16_t)v2 >= v6->f0x9a_16) {
                return v2;
            }
            v2 = (uint16_t)v2;
            if (*(uint64_u *)(v6->f0x70_64 + (v2 << 3)) == 0) {
                return v2;
            }
            v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
            if (*(uint16_u *)(v2 + v3 + 8) != (uint16_t)(v1 >> 16)) {
                v8 = 0;
                v9 = 0x3f800000;
                v10 = u128(0x3f800000, 0x0);
                v11 = 0x3f80000000000000;
                goto L_b19;
            }
        }
    }
    v12 = ((struct s_141204aa0_36 *)(*(ptr_u *)(v2 + v3)));
    if (v12 == NULL) {
        v8 = 0;
        v9 = 0x3f800000;
        v10 = u128(0x3f800000, 0x0);
        v11 = 0x3f80000000000000;
    } else {
        v13 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v12->f0x8_64 + 32)));
        if (v13 == NULL) {
            v14 = 0x3f800000;
            v15 = u128(0x3f800000, 0x0);
            v16 = 0x3f80000000000000;
            v17 = 0;
        } else if (v13->f0x10_8 != 6) {
            v14 = 0x3f800000;
            v15 = u128(0x3f800000, 0x0);
            v16 = 0x3f80000000000000;
            v17 = 0;
        } else {
            v18 = *(uint16_u *)&local_f0[4];
            if (v18 == 0xfffe) {
                v14 = 0x3f800000;
                v15 = u128(0x3f800000, 0x0);
                v16 = 0x3f80000000000000;
                v17 = 0;
            } else {
                v19 = (uint16_t)sub_1403dc2f0(v12, v18);
                if (v19 == 0xffff) {
                    v14 = 0x3f800000;
                    v15 = u128(0x3f800000, 0x0);
                    v16 = 0x3f80000000000000;
                    v17 = 0;
                } else if (v19 >= v13->f0x9a_16) {
                    v14 = 0x3f800000;
                    v15 = u128(0x3f800000, 0x0);
                    v16 = 0x3f80000000000000;
                    v17 = 0;
                } else {
                    v20 = v13->f0x78_64 + ((uint32_t)v19 << 6);
                    v14 = *(uint128_t *)v20;
                    v15 = *(uint128_t *)(v20 + 32);
                    v16 = *(uint128_t *)(v20 + 16);
                    v17 = *(uint128_t *)(v20 + 48);
                }
            }
        }
        v21 = *(uint128_t *)(((char *)((void *)v12)) + 128);
        v22 = *(uint128_t *)(((char *)((void *)v12)) + 80);
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v21);
        v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v26 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25);
        v27 = v_fround_rtz32x4(v_fmul32x4(v24, v26));
        v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
        v29 = ((uint128_t)v28 << 64) | v28;
        v30 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v29, 0, 1, 2, 4);
        v31 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v12)) + 96), 4, 5, 6, 3);
        v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33);
        v37 = rcpps(v36);
        v38 = v_select32x4(v_fcmp_oeq32x4(v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37));
        v39 = v_fmul32x4(v38, v14);
        v40 = v_fmul32x4(v38, v15);
        v41 = v_fmul32x4(v38, v16);
        v42 = (uint32_t)v39;
        v43 = (uint32_t)v41;
        v44 = (uint32_t)v40;
        v45 = (uint32_t)v17;
        v46 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v12)) + 112), 4, 5, 6, 3);
        v47 = v_fmuladd32x4(v46, v_shuffle32x4(v17, v17, 2, 2, 2, 2), v_fmuladd32x4(v35, v_shuffle32x4(v17, v17, 1, 1, 1, 1), v_fmuladd32x4(v22, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v30)));
        v48 = v_shuffle32x4(v47, v29, 0, 1, 2, 4);
        v49 = v_fround_rtz32x4(v_fmul32x4(v48, v26));
        v50 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
        v8 = v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v48), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v30), 0, 1, 2, 7);
        v9 = v_fmuladd32x4(v46, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v22)));
        v10 = v_shuffle32x4(v_fmuladd32x4(v46, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v22))), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmuladd32x4(v46, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v22))), 0, 0, 1, 2, 7);
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    }
L_b19:
    v51 = a4->f0x4_32;
    v52 = a4->f0x8_32;
    v53 = ((struct s_141204aa0_41 *)(*(ptr_u *)(v2 + v3)));
    v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v55 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
    v56 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
    v57 = a4->f0x0_32;
    v58 = ((struct s_141204aa0_43 *)(*(ptr_u *)(v53->f0x8_64 + 32)));
    v59 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v55, v56, 2, 6, 3, 7), v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v55, v56, 0, 4, 1, 5))));
    if (v58->f0x10_8 == 6) {
        v60 = *(uint16_u *)&local_f0[4];
        if (v60 != 0xfffe) {
            v61 = ((uint64_t)(sub_1403dc2f0(v53, v60)));
            v58 = ((struct s_141204aa0_43 *)(*(ptr_u *)(v58->f0x70_64 + ((uint64_t)(uint16_t)v61 << 3))));
        }
    }
    v62 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = rsqrtps(v64);
    v66 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65);
    v67 = v_select32x4(v_fcmp_olt32x4(0, v64), v_fmul32x4(v59, v66), u128(0x3f80000000000000, 0x3f800000));
    local_e8 = v67;
    v2 = VCALL(v58, 20)(v58, &local_e8, &local_d8, v66);
    v68 = v58->f0x2c_32;
    v69 = v_fmuladd32x4(v67, v_shuffle32x4(v68, v68, 0, 0, 0, 0), local_d8);
    v70 = (uint32_t)v69;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v10, v_fmuladd32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v11, v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v9, v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v8))));
    return v2;
}

float sub_141204fc0(struct s_141204fc0_0 *a1, float a2)
{
    uint32_t v1, v2, v6, v8, v10, v11, v18;
    uint128_t v3, v9, v12, v13, v14, v15, v16, v17;
    void *v4, *v19;
    float v5;
    struct s_141204fc0_32 *v7;
    uint128_t local_98;

    if (a1->f0x194_32 == 0) {
        v1 = 0x7f7fffff;
    } else {
        sub_1454662d0(a1, &local_98);
        v2 = a1->f0x194_32;
        if ((int32_t)v2 < 1) {
            return 3.4028235e38f;
        }
        v3 = local_98;
        v4 = (void *)a1->f0x198_64;
        v5 = a2 * a2;
        v6 = v2 - 1;
        v7 = ((struct s_141204fc0_32 *)(((char *)(v4)) + 46));
        v8 = 0;
        v9 = 0xbf800000;
        v10 = 0xffffffff;
        for (;;) {
            v11 = v7->f0x2_32;
            if ((uint8_t)sub_145467410(v11) == 0 || v11 != 4 || v7->f0x0_16 == 0) goto continue_b6;
            v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v7)) + 18), v3);
            v13 = v_fmul32x4(v12, v12);
            v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            if (__builtin_expect(!!(as_f32((uint32_t)v15) > v5), 1)) {
                if (as_f32((uint32_t)v9) >= 0.0f && (v16 = (uint128_t)as_u32(a2), v17 = v_fsub32x4(v_fsqrt32x4(v_shuffle32x4(v15, v9, 0, 4, 2, 3)), v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), !(as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 7, 7)) > as_f32((uint32_t)v17)))) break;
                v10 = v8;
                break;
            }
            v9 = v15;
            v10 = v8;
        continue_b6:
            v18 = v8 + 1;
            if (v2 == v18) {
                v10 = v6;
                break;
            }
            v7 = ((struct s_141204fc0_32 *)(((char *)((void *)v7)) + 144));
            v8 = v18;
        }
        if (v10 >= v2) {
            v1 = 0x7f7fffff;
        } else {
            v19 = ((char *)(v4)) + (uint64_t)v10 * 144;
            if (*(uint16_u *)(((char *)(v19)) + 46) == 0) {
                v1 = 0x7f7fffff;
            } else {
                v1 = *(uint32_u *)(*(uint64_u *)(((char *)(v19)) + 16) + 8);
            }
        }
    }
    return as_f32(v1);
}

int8_t sub_141205150(struct class_1462f70a0 *a1, void *a2)
{
    uint64_t v1, v7, v9, v10, v12, v22, v24, v28;
    uint8_t v2, v5, v29;
    uint32_t v3, v4, v11;
    struct s_141205150_36 *v6;
    struct s_141205150_33 *v8, *v25, *v27;
    v256_t v13, v14, v15, v16, v17, v18;
    uint128_t v19, v20;
    struct s_140f0a560_0 *v21;
    uint16_t v23;
    void *v26;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = ((uint64_t)(sub_144eda820(*(uint32_u *)(a1->f0xb0_64 + 156))));
    if (v1 == 0) {
        v2 = 0;
    } else if (*(int8_t *)(v1 + 18) < 0) {
        v2 = 1;
    } else {
        v3 = a1->f0xe0_32;
        if (v3 != 4) {
            v4 = v3;
            v5 = 0;
        } else {
            if (__builtin_expect(!!(a1->f0xde_16 != 0), 0)) {
                v6 = (struct s_141205150_36 *)sub_14540d1f0(*(uint32_u *)(a1->f0xc0_64 + 32));
                if (v6 == NULL) {
                    v5 = 0;
                } else if ((uint8_t)sub_14548f220(((struct class_1463e5de0 *)(v6->f0x20_64))) != 0) {
                    v7 = v1 + 22;
                    *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
                    sub_143621f40(((struct s_1400016d0_33 *)(a1->f0xb0_64)), v6);
                    v5 = 1;
                } else if ((uint8_t)sub_144e8f2f0(v6, ((struct s_140001830_35 *)(&g_1478afa60))) == 0) {
                    v5 = 0;
                } else {
                    v5 = v6->f0x68_f32 > 0.5f;
                }
            } else {
                v5 = 0;
            }
            ((void (*)(FD_ANYARGS))sub_144e71130)(a1->f0xd8_32,   &v1);
            a1->f0xde_16 = 0;
            a1->f0xe0_32 = 0;
            v8 = (struct s_141205150_33 *)a1->f0xc0_64;
            if (v8 != NULL) {
                ((void * (*)(FD_ANYARGS))memset)(v8, 0, (uint32_t)a1->f0xdc_16 << 6,   &v1);
                if (a1->f0xdc_16 != 0) {
                    v9 = 0;
                    v1 = 42;
                    do {
                        v9 = v9 + 1;
                        v10 = a1->f0xc0_64 + v1;
                        *(uint64_u *)(v10 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v10 = 0;
                        *(uint16_u *)(v10 - 2) = 0xffff;
                        v1 = v1 + 64;
                    } while (v9 < a1->f0xdc_16);
                }
            }
            v4 = a1->f0xe0_32;
        }
        if (v4 == 3) {
            v2 = a1->f0x118_8;
        } else {
            *(uint32_u *)&local_428[368] = 0;
            *(uint128_u *)&local_428[376] = 0;
            *(ptr_u *)&local_428[392] = local_298;
            *(uint32_u *)&local_428[384] = 6;
            *(uint64_u *)&local_298[48] = 128;
            *(uint32_u *)&local_298[568] = 0;
            sub_140f0a580(((struct s_140f0a580_0 *)(local_db8)));
            if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
                memcpy(local_8c8, local_db8, 1264);
            } else {
                v11 = *(uint32_u *)&local_db8[36];
                *(v256_u *)local_8c8 = *(v256_u *)local_db8;
                *(uint64_u *)&local_8c8[32] = 256;
                if (v11 != 0) {
                    v12 = (uint64_t)v11 << 2;
                    if (v11 >= 257) {
                        *(uint32_u *)&local_8c8[32] = v11;
                    }
                    memcpy(local_8a0, local_d90, v12);
                    *(uint32_u *)&local_8c8[36] = v11;
                }
                v13 = *(v256_u *)&local_d90[1024];
                v14 = *(v256_u *)&local_d90[1101];
                v15 = *(v256_u *)&local_d90[1088];
                *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
                v16 = *(v256_u *)&local_d90[1144];
                *(v256_u *)&local_8a0[1101] = v14;
                *(v256_u *)&local_8a0[1088] = v15;
                *(v256_u *)&local_8a0[1024] = v13;
                v17 = *(v256_u *)&local_d90[1176];
                *(v256_u *)local_428 = v16;
                v18 = *(v256_u *)&local_d90[1192];
                *(v256_u *)&local_428[32] = v17;
                *(v256_u *)&local_428[48] = v18;
            }
            v19 = *(uint32_u *)&g_1492deee0;
            *(ptr_u *)local_8c8 = local_428;
            v20 = *(uint128_t *)a2;
            v21 = (struct s_140f0a560_0 *)sub_144febb80(local_8c8);
            *(uint128_t *)local_db8 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            local_dc8 = v20;
            sub_140f0a560(v21, &local_dc8, local_db8);
            *(uint64_u *)&local_8a0[1096] = 8192;
            *(ptr_u *)&local_428[376] = ((char *)((void *)a1)) + 192;
            if (a1->f0xe0_32 == 3) {
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 192)));
            }
            v22 = a1->f0xc0_64;
            if (__builtin_expect(!!(v22 == 0), 0)) {
                sub_144ec6720();
                v23 = a1->f0xdc_16;
                v24 = (uint32_t)v23 << 6;
                v25 = (struct s_141205150_33 *)sub_144f97130(v24);
                if (__builtin_expect(!!(v23 != 0 && v25 != NULL), 1)) {
                    v26 = ((char *)((void *)v25)) + v24;
                    v27 = v25;
                    do {
                        *(v256_u *)(((char *)((void *)v27)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v27 = v256(0, 0, 0, 0);
                        v27->f0x20_64 = 0xffffffff00000000;
                        v27->f0x28_16 = 0xffff;
                        v27 = ((struct s_140350e60_32 *)(((char *)((void *)v27)) + 64));
                    } while (v27 != v26);
                }
                a1->f0xc0_64 = (uint64_t)v25;
                sub_144ec6670();
                a1->f0xe4_8 = 1;
                v22 = a1->f0xc0_64;
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v22)), a1->f0xdc_16, 0);
            *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = ((char *)((void *)a1)) + 192;
            sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 1);
            *(uint64_u *)&local_298[48] = 128;
            *(uint32_u *)&local_428[388] = 0;
            v28 = *(uint64_u *)&local_428[392];
            if ((uint64_t)local_298 != v28 && v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)&local_428[384] = 6;
            *(uint64_u *)&local_428[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
            v29 = a1->f0x118_8;
            a1->f0x118_8 = v5;
            v2 = v29 | v5;
        }
    }
    return v2;
}

uint64_t sub_1412055f0(void *a1, uint16_t a2)
{
    struct s_1412044e0_0 *v1;

    v1 = (struct s_1412044e0_0 *)sub_144f46f20(a1, a2, 0);
    if (v1 == NULL) {
        return (uint64_t)&g_147613fa0;
    }
    return ((uint64_t)(sub_1412044e0(v1)));
}

void *sub_141205620(struct s_141205620_0 *a1, void *a2)
{
    struct s_141205620_32 *v1;
    uint32_t v2;
    uint16_t v3;
    void *v4, *v6;
    uint64_t v5;

    if (a2 != NULL) {
        return ((void *)(VCALL(a2, 5)(a2, a2)));
    }
    if (a1 == NULL) {
        return *(ptr_u *)&g_149aa3250;
    }
    v1 = (struct s_141205620_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return *(ptr_u *)&g_149aa3250;
    }
    v2 = v1->f0x278_32;
    if (v2 == 0) {
        return *(ptr_u *)&g_149aa3250;
    }
    v3 = *(uint16_u *)&g_149aa3248;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_149aa3240;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v4)) + (v5 << 3));
            if (*(uint32_u *)v6 == v2) {
                return v6;
            }
            v5 = v5 + 1;
        } while (v3 != v5);
    }
    return *(ptr_u *)&g_149aa3250;
}
