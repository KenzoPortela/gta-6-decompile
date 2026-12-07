#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450b4940.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401f2520.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_1409e1c40.h"
#include "americas/src/sub_story/game/scene/scene_140a83f00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92d20.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/audio/audio_144e7d4a0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450b5940.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1450b4940(struct s_1450b4940_0 *a1, void *a2, void *a3, struct class_1462e6510 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v12;
    uint64_t v3, v8, v16, v17;
    struct s_1450b4c00_2 *v4;
    float v5, v9, v13;
    uint128_t v6, v7, v10, v11, v14, v15;
    uint8_t local_130[8];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[37];
    uint8_t local_c8[112];

    v1 = (void *)a5;
    *(ptr_u *)local_f8 = local_c8;
    *(uint128_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[24] = 0x2ffffffff;
    *(uint32_u *)&local_f8[32] = 0;
    *(uint8_t *)&local_f8[36] = 0;
    *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_c8[40] = 0xffff;
    *(v256_u *)&local_c8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_c8[104] = 0xffff;
    if (v1 != NULL) {
        v2 = *(uint32_u *)v1;
        if (v2 != 0) {
            v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
            if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
                v4 = NULL;
            } else {
                v4 = *(ptr_u *)v3;
            }
        } else {
            v4 = NULL;
        }
        sub_1450b4c00(local_130, a4, v4);
        v5 = a1->f0x8_f32;
        v6 = *(uint128_t *)a1;
        v7 = v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)as_u32(v5 + *(float_u *)local_130), 0, 1, 4, 3), v6, 0, 1, 2, 4);
        local_118 = v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)as_u32(v5 - *(float_u *)&local_130[4]), 0, 1, 4, 3), v6, 0, 1, 2, 4);
        local_128 = v7;
        v8 = sub_1450b4c90(&local_128, &local_118, v4, local_f8);
        if (((v4 == NULL) | (uint8_t)v8) == 0) {
            *(uint64_u *)v1 = 0xffffffff00000000;
            sub_1450b4c00(local_130, a4, 0);
            v9 = a1->f0x8_f32;
            v10 = *(uint128_t *)a1;
            v11 = v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)as_u32(v9 + *(float_u *)local_130), 0, 1, 4, 3), v10, 0, 1, 2, 4);
            local_118 = v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)as_u32(v9 - *(float_u *)&local_130[4]), 0, 1, 4, 3), v10, 0, 1, 2, 4);
            local_128 = v11;
            v8 = sub_1450b4c90(&local_128, &local_118, 0, local_f8);
        }
        if ((uint8_t)v8 == 0) {
            *(uint64_u *)v1 = 0xffffffff00000000;
            v12 = 0;
            sub_144e510e0(local_f8);
            return v12;
        }
    } else {
        sub_1450b4c00(local_130, a4, 0);
        v13 = a1->f0x8_f32;
        v14 = *(uint128_t *)a1;
        v15 = v_shuffle32x4(v_shuffle32x4(v14, (uint128_t)as_u32(v13 + *(float_u *)local_130), 0, 1, 4, 3), v14, 0, 1, 2, 4);
        local_118 = v_shuffle32x4(v_shuffle32x4(v14, (uint128_t)as_u32(v13 - *(float_u *)&local_130[4]), 0, 1, 4, 3), v14, 0, 1, 2, 4);
        local_128 = v15;
        if ((uint8_t)sub_1450b4c90(&local_128, &local_118, 0, local_f8) == 0) {
            v12 = 0;
            sub_144e510e0(local_f8);
            return v12;
        }
    }
    local_108 = *(uint128_t *)a1;
    v16 = sub_1401f2540(local_f8, &local_108);
    v17 = *(uint64_u *)local_f8 + ((uint32_t)v16 << 6);
    *(uint32_u *)a2 = *(uint32_u *)(v17 + 8);
    if (a3 != NULL) {
        *(uint128_t *)a3 = *(uint128_t *)(v17 + 16);
    }
    if (v1 != NULL) {
        *(uint64_u *)v1 = *(uint64_u *)(v17 + 32);
    }
    v12 = -100000000.0f != *(float_u *)a2;
    sub_144e510e0(local_f8);
    return v12;
}

void sub_1450b4c00(struct s_1450b4c00_0 *a1, struct class_1462e6510 *a2, struct s_1450b4c00_2 *a3)
{
    float v1, v2;
    uint8_t local_48[12];
    uint128_t local_38;

    if (a2 != NULL) {
        class_1462e6510__vf69(a2, local_48);
    }
    if (a3 != NULL) {
        v1 = a3->f0x98_f32 + 5.0f + a3->f0xa8_f32;
        local_38 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_38, local_48);
        v2 = v1 - *(float_u *)&local_48[8];
    } else {
        v2 = 55.0f;
    }
    a1->f0x0_32 = as_u32(v2);
    a1->f0x4_32 = 0x40e00000;
    return;
}

int32_t sub_1450b4c90(void *a1, void *a2, struct s_1450b4c90_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    struct s_1450b4c90_33 *v1;
    uint8_t v2, v3, v34, v77, v79, v81, v84, v91, v93;
    uint32_t v4, v16, v17, v20, v23, v24, v33, v37, v41, v54, v75, v76, v107, v108, v109, v110, v112,
        v113, v119;
    struct s_1450b4c90_48 *v5;
    struct s_1450b4c90_35 *v6;
    uint64_t v7, v9, v11, v14, v19, v39, v40, v42, v45, v55, v67, v70, v82, v87, v96, v98, v99, v101,
        v103, v104, v106, v115, v118, v121;
    uint16_t v8, v36, v69, v88, v95, v100;
    struct s_1450b4c90_34 *v10, *v97, *v102, *v105;
    void *v12, *v13, *v15, *v31, *v64, *v72;
    bool v18, v21, v26, v30, v32, v86, v111, v117, v120, v122, v125;
    int64_t v22, v25, v27, v28, v29, v68, v114, v116, v123, v124;
    struct s_1450b4c90_36 *v35;
    struct s_1450b4c90_37 *v38;
    struct s_1450b4c90_38 *v43;
    uint128_t v44, v46, v47, v48, v49, v50, v51, v52, v53, v62, v63;
    v256_t v56, v57, v58, v59, v60, v61;
    struct s_1450b4c90_40 *v65;
    struct s_144f65500_0 *v66;
    struct s_1450b4c90_45 *v71, *v73;
    struct s_1450b4c90_41 *v74;
    struct s_1450b4c90_42 *v78;
    struct s_1450b4c90_49 *v80;
    struct s_1450b4c90_51 *v83;
    struct s_1450b4c90_52 *v85;
    struct s_1450b4c90_43 *v89;
    struct s_1450b4c90_44 *v90;
    struct s_1450b4c90_50 *v92;
    struct s_1450b4c90_46 *v94;
    uint8_t local_2838[64];
    uint128_t local_27f8;
    uint128_t local_27e8;
    uint8_t local_27d8[40];
    uint8_t local_27b0[1133];
    uint8_t local_2338[400];
    uint8_t local_21a8[572];
    uint8_t local_1f68[40];
    uint8_t local_1f40[1224];
    uint64_t local_1a78;

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    v3 = v2;
    if (a3 != NULL) {
        v4 = 0;
    } else {
        if (v2 == 0) {
            sub_1455db994();
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v3 = v5->f0x8_8;
        }
        v4 = (rbp & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0);
    }
    *(uint64_u *)&local_2838[56] = a4;
    if (v3 == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_2838[52] = v4;
    if ((uint8_t)v4 == 0) {
        v6 = NULL;
        v7 = 0;
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v8 = *(uint16_u *)v7;
        *(uint16_u *)v7 = (uint32_t)v8 + 1;
        if (v8 != 0) {
            v6 = (struct s_1450b4c90_35 *)&g_14aad4568;
        } else {
            *(ptr_u *)&local_2838[40] = a3;
            v9 = *(uint64_u *)&g_14aad4580;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v10->f0x1440_8 = 1;
                v11 = sub_1400063f0();
                v10->f0x1438_64 = v11;
                v12 = (void *)v10 + 5176;
            } else {
                v12 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v11 = *(uint64_u *)v12;
            }
            if (v11 == v9) {
                v13 = (void *)*(uint64_t __seg_gs *)0x58;
                a3 = *(ptr_u *)&local_2838[40];
                v6 = (struct s_1450b4c90_35 *)&g_14aad4568;
                v7 = *(uint64_u *)v13 + 5024;
            } else {
                v14 = *(uint64_u *)&g_14aad4580;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v11 = sub_1400063f0();
                    *(uint64_u *)v12 = v11;
                }
                if (v11 == v14) {
                    v15 = (void *)*(uint64_t __seg_gs *)0x58;
                    a3 = *(ptr_u *)&local_2838[40];
                    v6 = (struct s_1450b4c90_35 *)&g_14aad4568;
                    v7 = *(uint64_u *)v15 + 5024;
                } else {
                    v16 = *(uint32_u *)&g_14aad4568;
                    for (;;) {
                    continue_b132:
                        if ((v16 & 0x1ff0000) == 0) {
                            v17 = atomic_cas32((uint64_t)&g_14aad4568, v16, v16 + 1);
                            v18 = v16 == v17;
                            if (v18) break;
                            v16 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                        } else {
                            v19 = v16;
                            v20 = atomic_cas32((uint64_t)&g_14aad4568, v16, v16 + 256);
                            v21 = v16 == v20;
                            if (v16 != v20) {
                                v16 = v21 ? v19 : (uint64_t)v20;
                                continue;
                            }
                            v22 = *(uint64_u *)&g_14aad4570;
                            v23 = ((uint32_t)*(uint64_u *)&g_14aad4570 >> 7) & 0xffffff;
                            v24 = v23;
                            while (v24 != 0) {
                                if (v22 < 4294967296) {
                                    pause();
                                    v22 = *(uint64_u *)&g_14aad4570;
                                } else {
                                    v25 = atomic_cas64((uint64_t)&g_14aad4570, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                                    v26 = v22 == v25;
                                    v27 = v26 ? v22 : v25;
                                    if (v22 == v27) {
                                        v16 = v19;
                                        goto continue_b132;
                                    }
                                    v22 = v27;
                                }
                                v24 = v24 - 1;
                            }
                            v28 = *(uint64_u *)&g_14aad4570;
                            do {
                                local_1a78 = v28;
                                for (; v28 <= 4294967295; v28 = local_1a78) {
                                    if ((uint8_t)sub_140006180(&g_14aad4570, 1, &local_1a78) != 0) {
                                        v16 = v19;
                                        goto continue_b132;
                                    }
                                }
                                v29 = atomic_cas64((uint64_t)&g_14aad4570, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                                v30 = v28 == v29;
                                v28 = v30 ? v28 : v29;
                            } while (local_1a78 != (uint64_t)v28);
                            v16 = v19;
                        }
                    }
                    v31 = (void *)*(uint64_t __seg_gs *)0x58;
                    a3 = *(ptr_u *)&local_2838[40];
                    v6 = (struct s_1450b4c90_35 *)&g_14aad4568;
                    v7 = *(uint64_u *)v31 + 5024;
                }
            }
        }
    }
    v32 = a3 != NULL;
    if (v32) {
        v33 = 0;
        v34 = 0;
    } else {
        v35 = *(ptr_u *)&g_149095b00;
        v36 = v35->f0x14_32;
        if (v36 == 0) {
            v37 = 0;
            goto L_b24;
        }
        v38 = *(ptr_u *)&g_14abbf348;
        v39 = (uint32_t)v36 << 2;
        v40 = 0;
        v33 = 0;
        v34 = 0;
        do {
            v41 = *(uint32_u *)(v35->f0x18_64 + v40);
            v42 = v38->f0x28_64 + ((uint32_t)(uint16_t)v41 << 4);
            if (*(uint16_u *)(v42 + 8) != (uint16_t)(v41 >> 16)) goto continue_b21;
            v43 = *(ptr_u *)v42;
            if (v43 == NULL) goto continue_b21;
            if (v33 > 831) goto continue_b21;
            v44 = *(uint128_t *)a1;
            v45 = v35->f0x30_64 + (v40 << 3);
            v46 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(v45 + 16));
            v47 = *(uint128_t *)v45;
            v48 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v47, v46);
            v49 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a2);
            v50 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v44, v49);
            v51 = v_fadd32x4(v_fmuladd32x4(v44, u128(0x3f0000003f000000, 0x3f0000003f000000), v49), v_fmuladd32x4(v_fneg32x4(v47), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v46)));
            v52 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v53 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v_shuffle32x4(v48, v48, 1, 2, 4, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7)), v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_shuffle32x4(v50, v50, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v52, v48), v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            if (v_shuffle32x4(v53, v53, 0, 1, 6, 6) == 0) {
                v34 = v34 | (v43->f0x154_8 >> 6);
                *(ptr_u *)(local_2838 + ((uint64_t)v33 << 3) + 3520) = v43;
                v33 = v33 + 1;
            }
        continue_b21:
            v40 = v40 + 4;
        } while (v39 != v40);
        if (v33 == 0) {
            v37 = 0;
            goto L_b24;
        }
    }
    *(uint128_u *)&local_2338[376] = 0;
    *(ptr_u *)&local_2338[392] = local_21a8;
    *(uint32_u *)&local_2338[384] = 6;
    *(uint64_u *)&local_21a8[48] = 128;
    *(uint32_u *)&local_21a8[568] = 0;
    sub_1451ae520(local_1f68);
    if (*(uint8_t *)(*(uint64_u *)local_1f68 + 30) != 3) {
        memcpy(local_27d8, local_1f68, 1264);
    } else {
        v54 = *(uint32_u *)&local_1f68[36];
        *(v256_u *)local_27d8 = *(v256_u *)local_1f68;
        *(uint64_u *)&local_27d8[32] = 256;
        if (v54 != 0) {
            v55 = (uint64_t)v54 << 2;
            if (v54 >= 257) {
                *(uint32_u *)&local_27d8[32] = v54;
            }
            memcpy(local_27b0, local_1f40, v55);
            *(uint32_u *)&local_27d8[36] = v54;
        }
        v56 = *(v256_u *)&local_1f40[1024];
        v57 = *(v256_u *)&local_1f40[1101];
        v58 = *(v256_u *)&local_1f40[1088];
        *(v256_u *)&local_27b0[1056] = *(v256_u *)&local_1f40[1056];
        v59 = *(v256_u *)&local_1f40[1144];
        *(v256_u *)&local_27b0[1101] = v57;
        *(v256_u *)&local_27b0[1088] = v58;
        *(v256_u *)&local_27b0[1024] = v56;
        v60 = *(v256_u *)&local_1f40[1176];
        *(v256_u *)local_2338 = v59;
        v61 = *(v256_u *)&local_1f40[1192];
        *(v256_u *)&local_2338[32] = v60;
        *(v256_u *)&local_2338[48] = v61;
    }
    *(ptr_u *)local_27d8 = local_2338;
    *(uint32_u *)&local_2338[368] = 1;
    if (v32) {
        sub_1401f2520(local_27d8, a3);
        v34 = (a3->f0x154_8 >> 6) | v34;
    } else {
        sub_1450b5940(local_27d8, &local_1a78, v33);
    }
    v62 = *(uint128_t *)a2;
    v63 = *(uint128_t *)a1;
    v64 = (void *)sub_144febb80(local_27d8);
    local_27f8 = v62;
    local_27e8 = v63;
    sub_1451ae4b0(v64, &local_27e8, &local_27f8);
    v65 = *(ptr_u *)&local_2838[56];
    *(ptr_u *)&local_2338[376] = v65;
    if (v65 == NULL) {
        v66 = *(ptr_u *)local_27d8;
        v67 = 0;
        v68 = 0;
    } else {
        if (v65->f0x20_32 == 3) {
            sub_144e710b0(v65);
        }
        v67 = v65->f0x0_64;
        if (v67 == 0) {
            sub_144ec6720();
            v69 = v65->f0x1c_16;
            v70 = (uint32_t)v69 << 6;
            v71 = (struct s_1450b4c90_45 *)sub_144f97130(v70);
            if (v69 != 0 && v71 != NULL) {
                v72 = (void *)v71 + v70;
                v73 = v71;
                do {
                    *(v256_u *)((void *)v73 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v73 = v256(0, 0, 0, 0);
                    v73->f0x20_64 = 0xffffffff00000000;
                    v73->f0x28_16 = 0xffff;
                    v73 = (void *)v73 + 64;
                } while (v73 != v72);
            }
            v65->f0x0_64 = (uint64_t)v71;
            sub_144ec6670();
            v65->f0x24_8 = 1;
            v67 = v65->f0x0_64;
        }
        v66 = *(ptr_u *)local_27d8;
        v68 = v65->f0x1c_16;
    }
    sub_144f65500(v66, v67, v68, 0);
    v74 = *(ptr_u *)local_27d8;
    v75 = (uint32_t)(uint8_t)~v34 & 1;
    v76 = (v75 + 16) << 8;
    v74->f0x10_64 = (uint64_t)v65;
    *(uint64_u *)&local_27b0[1096] = 0x8000000;
    *(uint32_u *)&local_21a8[568] = v76;
    v77 = v74->f0x1f_8 & 0xfc;
    v74->f0x1f_8 = (uint8_t)(v75 << 1) | v77;
    *(uint8_t *)&local_27b0[1131] = 1;
    v74->f0x8_64 = ((uint64_t (*)(FD_ANYARGS))sub_1452b3730)(v76, v77);
    v78 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v79 = v78->f0x8_8;
    if (v79 == 0) {
        sub_1455db994();
        v80 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v81 = v80->f0x8_8;
    } else {
        v81 = v79;
    }
    v82 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v82 == 0) {
        if (v81 == 0) {
            sub_1455db994();
            v83 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v81 = v83->f0x8_8;
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) {
            v84 = 0;
            goto L_b70;
        }
    }
    if (v81 == 0) {
        sub_1455db994();
        v85 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v81 = v85->f0x8_8;
        v84 = *(uint16_u *)v82 == 0;
    } else {
        v84 = *(uint16_u *)v82 == 0;
    }
L_b70:
    if (v81 == 0) {
        sub_1455db994();
    }
    v86 = v84 != 0;
    if (v86) {
        v87 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v88 = *(uint16_u *)v87;
        *(uint16_u *)v87 = (uint32_t)v88 + 1;
        if (v88 == 0) {
            sub_1400716e0(&g_14aad4568);
            v89 = (struct s_1450b4c90_43 *)&g_14aad4568;
            v87 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            v89 = (struct s_1450b4c90_43 *)&g_14aad4568;
        }
    } else {
        v89 = NULL;
        v87 = 0;
    }
    v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v91 = v90->f0x8_8;
    if (v91 == 0) {
        sub_1455db994();
        v92 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v93 = v92->f0x8_8;
    } else {
        v93 = v91;
    }
    if (*(uint16_u *)v82 == 0) {
        if (v93 == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) {
            v37 = (uint32_t)sub_1400d0610(local_27d8, 0);
            goto L_b78;
        }
        v94 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v93 = v94->f0x8_8;
    }
    if (v93 == 0) {
        sub_1455db994();
    }
    *(uint16_u *)v82 = *(uint16_u *)v82 + 1;
    v37 = (uint32_t)sub_1400d0610(local_27d8, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        *(uint16_u *)v82 = *(uint16_u *)v82 - 1;
    } else {
        *(uint16_u *)v82 = *(uint16_u *)v82 - 1;
    }
L_b78:
    if (v86) {
        v95 = *(uint16_u *)v87;
        *(uint16_u *)v87 = v95 - 1;
        if (v95 == 1) {
            v96 = v89->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v97 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v97->f0x1440_8 = 1;
                v98 = sub_1400063f0();
                v97->f0x1438_64 = v98;
            } else {
                v98 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v98 != v96) {
                sub_1402c59f0(v89);
            }
        }
    }
    *(uint64_u *)&local_21a8[48] = 128;
    *(uint32_u *)&local_2338[388] = 0;
    v99 = *(uint64_u *)&local_2338[392];
    if ((uint64_t)local_21a8 != v99 && v99 != 0) {
        sub_144d9c130(v99);
    }
    *(uint32_u *)&local_2338[384] = 6;
    *(uint64_u *)&local_2338[392] = 0;
    sub_144f67c80(local_27d8);
L_b24:
    if (*(uint8_t *)&local_2838[52] == 0) {
        return v37;
    }
    v100 = *(uint16_u *)v7;
    *(uint16_u *)v7 = v100 - 1;
    if (v100 != 1) {
        return v37;
    }
    v101 = v6->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v102 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v102->f0x1440_8 = 1;
        v103 = sub_1400063f0();
        v102->f0x1438_64 = v103;
    } else {
        v103 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v103 == v101) {
        return v37;
    }
    v104 = v6->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v105 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v105->f0x1440_8 = 1;
        v106 = sub_1400063f0();
        v105->f0x1438_64 = v106;
    } else {
        v106 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v106 == v104) {
        return v37;
    }
    v107 = atomic_add32((uint64_t)v6, 0xffffffff);
    v108 = v107 - 1;
    if ((uint8_t)v108 != 0) {
        return v37;
    }
    if ((v108 & 0xff0000) == 0) {
        if ((v108 & 0xff00) == 0) {
            return v37;
        }
        v109 = v6->f0x0_32;
        for (;;) {
            v110 = atomic_cas32((uint64_t)v6, v109, v109 & 0xffff00ff);
            v111 = v109 == v110;
            v112 = v111 ? (uint64_t)v109 : (uint64_t)v110;
            if (v109 != v110) {
                v109 = v112;
            } else {
                break;
            }
        }
        v113 = (v112 >> 8) & 0xff;
        if (v113 == 0) {
            return v37;
        }
        v114 = v6->f0x8_64;
        v115 = (uint64_t)v113 << 32;
        *(uint64_u *)local_27d8 = v114;
        for (;;) {
            if (v114 < 0) {
                if ((uint8_t)sub_1400062d0((void *)v6 + 8, v113, local_27d8) != 0) break;
                v114 = *(uint64_u *)local_27d8;
            } else {
                v116 = atomic_cas64((uint64_t)&v6->f0x8_64, (uint64_t)v114, v114 + v115);
                v117 = v114 == v116;
                v114 = v117 ? v114 : v116;
                if (*(uint64_u *)local_27d8 == (uint64_t)v114) break;
                *(uint64_u *)local_27d8 = v114;
            }
        }
    } else {
        v118 = v108;
        do {
            if (((uint32_t)v118 & 0xff0000) == 0) {
                return v37;
            }
            v119 = atomic_cas32((uint64_t)v6, (uint32_t)v118, (uint32_t)(v118 - 0x10000));
            v120 = (uint32_t)v118 == v119;
            v121 = v120 ? (uint64_t)(uint32_t)v118 : (uint64_t)v119;
            v122 = (uint32_t)v118 != v119;
            if (v122) {
                v118 = v121;
            } else {
                v123 = v6->f0x10_64;
                for (;;) {
                    *(uint64_u *)local_27d8 = v123;
                    for (;;) {
                        if (v123 > -1) {
                            v124 = atomic_cas64((uint64_t)&v6->f0x10_64, (uint64_t)v123, (uint64_t)(v123 + 4294967296));
                            v125 = v123 == v124;
                            v123 = v125 ? v123 : v124;
                            if (*(uint64_u *)local_27d8 == (uint64_t)v123) goto break_b46;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0((void *)v6 + 16, 1, local_27d8) != 0) goto break_b46;
                        v123 = *(uint64_u *)local_27d8;
                    }
                }
            }
        break_b46:;
        } while (v122);
    }
    return v37;
}
