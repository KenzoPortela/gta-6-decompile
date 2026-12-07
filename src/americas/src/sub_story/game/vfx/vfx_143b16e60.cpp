#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143b16e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/physics/physics_140771250.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1409f22f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/script/script_140e672e0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/camera/camera_141789bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c3d80.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2e30.h"
#include "americas/src/sub_story/game/animation/animation_141d5b620.h"
#include "americas/src/sub_story/game/animation/animation_141d5ee30.h"
#include "americas/src/sub_story/game/camera/camera_142076910.h"
#include "americas/src/sub_story/game/audio/audio_1420781b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14251bb90.h"
#include "americas/src/sub_story/game/network/network_1425590b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1426e8640.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/peds/peds_1430193b0.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/system/system_143b0b7f0.h"
#include "americas/src/sub_story/game/system/system_143b0b850.h"
#include "americas/src/sub_story/game/system/system_143b19480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/network/network_1450879e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1452ae040.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/scene/scene_145383290.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vfx/vfx_14571b1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9cbc0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b23580.h"
#include "americas/src/sub_story/game/animation/animation_145b30bd0.h"
#include "americas/src/sub_story/game/system/system_145b317e0.h"
#include "americas/src/sub_story/game/stats/stats_145b5c450.h"
#include "americas/src/sub_story/game/network/network_145ef7cb0.h"
#include "americas/src/sub_story/game/system/system_145ef7ff0.h"
#include "americas/src/sub_story/game/system/system_145ef8060.h"

void sub_143b16e60(struct s_143b16e60_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v7, v10, v11, v15, v34, v37, v40, v43, v47, v50, v52, v54, v55, v60, v71;
    struct s_143b16e60_32 *v2;
    uint32_t v3, v8, v14, v18, v19, v23, v25, v27, v33, v35, v44, v49, v59, v62, v63, v66, v69;
    struct s_143b16e60_33 *v4;
    uint8_t v5, v6, v9, v20, v36, v38, v45, v51, v70;
    uint128_t v12, v28, v29, v30, v32, v39, v41, v42, v68, v75, v76, v78, v79, v80;
    struct s_143b16e60_38 *v13;
    struct s_143b16e60_39 *v16;
    struct s_143b16e60_40 *v17;
    uint16_t v21, v31, v53, v56;
    void *v22, *v24, *v57, *v58, *v64, *v65, *v73;
    struct s_143b053d0_0 *v26;
    struct s_143b07dc0_0 *v46;
    struct s_143b16e60_46 *v48;
    struct s_143b16e60_35 *v61;
    struct s_143b16e60_36 *v67;
    bool v72;
    struct s_143b16e60_61 *v74;
    float v77;
    uint8_t local_249;
    uint64_t local_248;
    uint8_t local_23d;
    uint32_t local_23c;
    uint8_t local_238[8];
    uint64_t local_230;
    uint8_t local_228[8];
    uint64_t local_220;
    uint8_t local_218[48];
    uint8_t local_1e8[80];
    uint128_t local_198;
    uint8_t local_188[113];
    uint8_t local_108[112];
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_14069af10(v1) != 0), 1)) {
        return;
    }
    v2 = (struct s_143b16e60_32 *)(v1 & 0xfffffffffffffff0);
    v3 = v2->f0x9c_32;
    v4 = (struct s_143b16e60_33 *)sub_14504f500(v3);
    v5 = v4->f0x22_8 & 2;
    local_248 = (uint64_t)v4;
    if (v5 == 0) {
        if ((uint8_t)sub_144dd11b0(v3) == 0) {
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x288_8) != 0 || a1->f0x284_8 != 0 || a1->f0x285_8 == 1) {
                a1->f0x284_8 = 0;
                sub_143b179e0(a1);
                a1->f0x288_8 = 0;
                rdi = 0;
            }
            if (a1->f0xe0_16 == 0) goto L_b91;
            v6 = a1->f0x285_8;
            *(uint64_u *)local_228 = 0;
            local_230 = (uint64_t)v2;
            *(ptr_u *)&local_1e8[72] = a1;
            local_23d = v6;
            v7 = 0;
            v8 = 0;
            v9 = v6;
            v10 = 0;
            v11 = 0;
            v12 = 0;
            for (;;) {
                if (((uint8_t)v7 & 1) != 0 || ((uint8_t)v8 & 1) != 0) break;
                if (v9 == 0) {
                    v13 = (struct s_143b16e60_38 *)(a1->f0xd8_64 + v11);
                } else {
                    if (v10 != 0) break;
                    v13 = (struct s_143b16e60_38 *)a1->f0xd8_64;
                }
                v14 = v13->f0x10_32;
                *(ptr_u *)local_218 = (void *)&g_146661e20;
                *(uint32_u *)&local_218[16] = v14;
                *(uint64_u *)&local_218[24] = v13->f0x18_64;
                *(uint128_t *)&local_218[32] = *(uint128_t *)(((char *)((void *)v13)) + 32);
                *(uint128_t *)local_1e8 = *(uint128_t *)(((char *)((void *)v13)) + 48);
                *(uint128_t *)&local_1e8[16] = *(uint128_t *)(((char *)((void *)v13)) + 64);
                *(uint128_t *)&local_1e8[32] = *(uint128_t *)(((char *)((void *)v13)) + 80);
                *(uint64_u *)&local_1e8[48] = v13->f0x60_64;
                *(uint8_t *)&local_1e8[56] = v13->f0x68_8;
                *(uint8_t *)&local_1e8[57] = v13->f0x69_8;
                v15 = (uint64_t)v14 & 0x1ffff;
                *(uint32_u *)&local_1e8[60] = v13->f0x6c_32;
                if (v15 == 0x1ffff) {
                    v16 = (struct s_143b16e60_39 *)0x1ffff;
                    v17 = NULL;
                } else {
                    v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                    if (v16 == NULL) {
                        v17 = NULL;
                    } else {
                        v18 = v16->f0x30_32;
                        v8 = v8;
                        v19 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                        if ((((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0) {
                            v17 = (struct s_143b16e60_40 *)((uint32_t)v15 * v16->f0x8_32 + v16->f0x0_64);
                        } else {
                            v17 = NULL;
                        }
                        a1 = ((struct s_142076910_0 *)(*(ptr_u *)&local_1e8[72]));
                        rdi = v8;
                    }
                }
                if (a1->f0x280_8 == 0) {
                    if (v17 == NULL) {
                        v20 = 0;
                    } else if (v17->f0x30_8 != 3) {
                        v20 = 0;
                    } else {
                        v21 = a1->f0xc0_16;
                        if (v21 == 0) {
                            v22 = NULL;
                        } else {
                            v16 = (struct s_143b16e60_39 *)a1->f0xb8_64;
                            v22 = *(ptr_u *)(((char *)((void *)v16)) + ((uint64_t)((uint32_t)v21 - 1) << 3));
                        }
                        if (v17 == v22) {
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 304))) & 7) != 0) {
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 336))) & 7) == 0) {
                                    v20 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(local_248 + 24) + 16) + 364) & 1;
                                } else if (a1->f0x170_32 != 0) {
                                    v20 = 0;
                                } else {
                                    v20 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(local_248 + 24) + 16) + 364) & 1;
                                }
                            } else {
                                v20 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(local_248 + 24) + 16) + 364) & 1;
                            }
                        } else {
                            v20 = 0;
                        }
                    }
                    v23 = v13->f0xe0_32;
                    if (__builtin_expect(!!(v23 != 0), 0)) {
                        if (v20 != 0) {
                            v24 = ((char *)((void *)v13)) + 224;
                            goto L_b64;
                        }
                        v25 = v23;
                        v24 = ((char *)((void *)v13)) + 224;
                        goto L_b70;
                    }
                    local_23c = v8;
                    *(uint64_u *)local_238 = v7;
                    local_220 = (uint64_t)&v13->f0xe0_32;
                    if (v20 != 0) {
                        sub_14571b1f0(((struct s_14571b1f0_0 *)(local_248)), v13, 0);
                        rdi = (rdi & 0xffffffffffffff00) | 1;
                    } else {
                        rdi = 0;
                    }
                } else {
                    if (__builtin_expect(!!(v13->f0xe0_32 != 0), 1)) {
                        v24 = ((char *)((void *)v13)) + 224;
                        goto L_b64;
                    }
                    v26 = (struct s_143b053d0_0 *)local_248;
                    local_220 = (uint64_t)&v13->f0xe0_32;
                    *(uint64_u *)local_238 = v7;
                    local_23c = v8;
                    local_249 = (uint8_t)sub_143b053d0(v26, ((struct class_146661e20 *)(local_218)));
                    sub_1420781b0(a1, ((struct class_146661e20 *)(local_218)));
                    v27 = *(uint32_u *)&local_218[16];
                    v28 = *(uint128_t *)&local_218[32];
                    v29 = *(uint128_t *)local_1e8;
                    *(ptr_u *)local_108 = (void *)&g_146661e20;
                    v30 = *(uint128_t *)&local_1e8[16];
                    v31 = *(uint16_u *)&local_1e8[56];
                    *(uint32_u *)&local_108[16] = v27;
                    *(uint64_u *)&local_108[24] = *(uint64_u *)&local_218[24];
                    *(uint128_t *)&local_108[32] = v28;
                    *(uint128_t *)&local_108[48] = v29;
                    v32 = *(uint128_t *)&local_1e8[32];
                    *(uint128_t *)&local_108[64] = v30;
                    v33 = *(uint32_u *)&local_1e8[60];
                    *(uint128_t *)&local_108[80] = v32;
                    *(uint64_u *)&local_108[96] = *(uint64_u *)&local_1e8[48];
                    *(uint16_u *)&local_108[104] = v31;
                    *(uint32_u *)&local_108[108] = v33;
                    v34 = sub_143b0b850(v26, ((struct class_146661e20 *)(local_108)));
                    v35 = (uint8_t)v34 != 0 ? 1 : (uint32_t)(uint8_t)local_23c;
                    local_23c = v35;
                    if ((((uint8_t)v35 & 1) == 0 || (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(local_248 + 24) + 16) + 364) & 0x20) != 0) && (*(uint8_t *)(local_248 + 35) & 1) == 0) {
                        v36 = *(uint8_t *)&local_1e8[56];
                        v37 = ((uint64_t)local_1e8 & 0xffffffffffffff00) | v36;
                        v2 = (struct s_143b16e60_32 *)local_230;
                        v9 = local_249;
                        if (v36 != 1) {
                            v38 = v35;
                        } else if ((uint8_t)sub_143b0b7c0(((struct s_140a0c400_33 *)(*(uint64_u *)(local_248 + 24))), v17) != 0) {
                            v38 = local_23c;
                        } else {
                            v39 = *(uint128_t *)&local_218[32];
                            v40 = *(uint64_u *)&local_218[24];
                            v41 = *(uint128_t *)&local_1e8[16];
                            v42 = *(uint128_t *)&local_1e8[32];
                            *(uint32_u *)&local_188[16] = *(uint32_u *)&local_218[16];
                            *(uint64_u *)&local_188[24] = v40;
                            v43 = *(uint64_u *)&local_1e8[48];
                            *(uint128_t *)&local_188[32] = v39;
                            *(uint128_t *)&local_188[48] = *(uint128_t *)local_1e8;
                            *(uint128_t *)&local_188[64] = v41;
                            v44 = *(uint32_u *)&local_1e8[60];
                            *(uint128_t *)&local_188[80] = v42;
                            *(uint64_u *)&local_188[96] = v43;
                            v45 = *(uint8_t *)&local_1e8[57];
                            v46 = (struct s_143b07dc0_0 *)local_248;
                            *(uint8_t *)&local_188[104] = v36;
                            *(uint8_t *)&local_188[105] = v45;
                            *(uint32_u *)&local_188[108] = v44;
                            *(ptr_u *)local_188 = (void *)&g_1465293b0;
                            *(uint8_t *)&local_188[112] = 0;
                            v47 = sub_143b07dc0(v46, ((struct class_1465293b0 *)(local_188)));
                            v38 = local_23c;
                            *(uint64_u *)local_238 = (v47 & 0xffffffffffffff00) | 1;
                        }
                    } else {
                        v9 = local_249;
                        v38 = v35;
                        v37 = (uint64_t)local_1e8;
                        v2 = (struct s_143b16e60_32 *)local_230;
                    }
                    if (v9 == 0) {
                        sub_14571b1f0(((struct s_14571b1f0_0 *)(local_248)), v13, 0);
                        rdi = (v37 & 0xffffffffffffff00) | 1;
                    } else {
                        if (((v38 | *(uint8_t *)local_228) & 1) == 0) {
                            v48 = (struct s_143b16e60_46 *)local_248;
                            if (__builtin_expect(!!((v48->f0x20_32 & 0x3020010) != 0), 0)) {
                                v12 = *(uint128_t *)local_1e8;
                                *(uint64_u *)local_228 = ((uint64_t)v48 & 0xffffffffffffff00) | 1;
                            }
                        }
                        v49 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(local_248 + 24) + 16) + 72);
                        v50 = sub_145ef7cb0(((void *)(a1->f0xb8_64)), a1->f0xc0_16);
                        rdi = (v37 & 0xffffffffffffff00) | 1;
                        if (v49 > (uint32_t)v50) {
                            v9 = v49;
                        } else {
                            v51 = *(uint8_t *)local_238 & 1;
                            a1->f0x280_8 = 0;
                            if (v51 != 0) {
                                v9 = v49;
                            } else {
                                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 304))) & 7) != 0), 0)) {
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 336))) & 7) != 0) {
                                        if (a1->f0x170_32 != 0) {
                                            v9 = v49;
                                            goto L_b63;
                                        }
                                    }
                                }
                                sub_143b17da0(a1, ((struct class_146661e20 *)(local_218)));
                                sub_143b17e30(a1, *(uint32_u *)&local_1e8[60]);
                                a1->f0x288_8 = 1;
                                v9 = v49;
                            }
                        }
                    }
                }
            L_b63:
                sub_141789bf0(((struct s_14002cd70_0 *)(v2->f0x20_64)), ((struct s_14002cd70_0 *)(v2->f0x38_64)), -1.0f);
                v13->f0xe0_32 = 1;
                sub_141af2e30(((struct s_141af2e30_0 *)(a1)), v17, v13->f0x28_64);
                v9 = local_23d;
                v8 = local_23c;
                v7 = *(uint64_u *)local_238;
                v24 = (void *)local_220;
                if ((uint8_t)rdi == 0) {
                    v25 = *(uint32_u *)v24;
                    goto L_b70;
                }
            L_b64:
                if (((uint8_t)v7 & 1) != 0) {
                    v25 = *(uint32_u *)v24;
                } else if (((uint8_t)v8 & 1) != 0) {
                    v25 = *(uint32_u *)v24;
                } else {
                    if (__builtin_expect(!!(v13->f0xe4_8 == 1), 1)) {
                        if (*(uint32_u *)v24 == 2) goto continue_b74;
                        v8 = v8;
                        sub_14571b1f0(((struct s_14571b1f0_0 *)(local_248)), ((struct s_143b16e60_38 *)(((char *)((void *)v13)) + 112)), 1);
                        rdi = v8;
                        *(uint32_u *)v24 = 2;
                        goto continue_b74;
                    }
                    v25 = *(uint32_u *)v24;
                }
            L_b70:
                if (v25 != 1) goto continue_b74;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v13)) + 160))) & 7) == 0) {
                    *(uint32_u *)v24 = 2;
                } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v13)) + 192))) & 7) == 0) {
                    *(uint32_u *)v24 = 2;
                }
            continue_b74:
                v10 = v10 + 1;
                if (v10 >= a1->f0xe0_16) break;
                v11 = v11 + 240;
            }
            if (__builtin_expect(!!(((uint8_t)v7 & 1) != 0), 0)) {
                sub_145ef7ff0(a1);
                sub_143b17f20(a1);
                v52 = sub_143b17fb0(a1);
                v53 = a1->f0xe0_16;
                if (((v53 != 0) & (uint8_t)v52) == 1) {
                    v54 = 0;
                    v55 = 0;
                    v56 = v53;
                    do {
                        v57 = (void *)(a1->f0xd8_64 + v54);
                        if (*(uint8_t *)(((char *)(v57)) + 228) != 1) goto continue_b116;
                        v58 = ((char *)(v57)) + 224;
                        if (*(uint32_u *)v58 == 0) {
                            sub_14571b1f0(((struct s_14571b1f0_0 *)(local_248)), ((struct s_143b16e60_38 *)(v57)), 0);
                        }
                        sub_14571b1f0(((struct s_14571b1f0_0 *)(local_248)), ((struct s_143b16e60_38 *)(((char *)(v57)) + 112)), 1);
                        *(uint32_u *)v58 = 2;
                        v56 = a1->f0xe0_16;
                    continue_b116:
                        v55 = v55 + 1;
                        v54 = v54 + 240;
                    } while (v55 < v56);
                }
                a1->f0x280_8 = 0;
            }
            if ((*(uint8_t *)local_228 & 1) == 0) goto L_b91;
            if ((*(uint8_t *)(local_248 + 33) & 4) != 0) {
                local_198 = v12;
            } else {
                local_98 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_98, &local_198);
            }
            sub_143b0b450(((struct s_1406bbfe0_0 *)(local_248)), ((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_198);
            goto L_b91;
        }
    }
    v59 = *(uint32_u *)(local_248 + 96);
    v60 = (uint64_t)v59 & 0x1ffff;
    if (v60 != 0x1ffff) {
        v61 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v59 >> 17) & 0x1f) << 3))));
        if (v61 != NULL) {
            v62 = *(uint32_u *)(v61->f0x28_64 + (v60 << 2));
            if (((v62 >> 17) & 0x3ff) == v59 >> 22) {
                v63 = v61->f0x30_32;
                if ((v62 & v63) == v63) {
                    v64 = (void *)v61->f0x0_64;
                    if (v64 != NULL) {
                        v65 = ((char *)(v64)) + (uint32_t)v60 * v61->f0x8_32;
                        v66 = *(uint32_u *)(((char *)(v65)) + 48);
                        if ((((uint8_t)v66 != 4) | !(((uint32_t)28 >> (v66 & 0x1f)) & 1)) == 0) {
                            if (*(uint16_u *)(((char *)(v65)) + 192) == 12 || *(uint16_u *)(((char *)(v65)) + 194) == 12) {
                                v67 = (struct s_143b16e60_36 *)sub_144fbbe70(*(uint32_u *)(((char *)(v65)) + 156));
                                if (v67 != NULL) {
                                    if ((uint8_t)sub_1450879e0(v67->f0x7e_8) == 3) {
                                        __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v67->f0x40_64 + 228),   &v68);
                                        if (as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)) & 0x7fffffff) > 0.0001f) {
                                            sub_143af2210(((struct s_1406bbfe0_0 *)(local_248)));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b91:
    v69 = v2->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v69) == 0) {
        v70 = 1;
    } else {
        v71 = ((uint64_t)(sub_14041e240(*(uint32_u *)(local_248 + 44))));
        v70 = v71 != ((uint64_t)(sub_144de6230(v69)));
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 304))) & 7) != 0) {
        v72 = (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(local_248 + 24) + 16) + 360) & 0x40) == 0;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 336))) & 7) != 0 && a1->f0x170_32 != 0 && (v70 | v72) != 0) {
            a1->f0x280_8 = 0;
        }
    }
    if (*(uint8_t *)(local_248 + 769) == 0) {
        if ((uint8_t)sub_144f40610(v2->f0x9c_32) == 0) {
            if (sub_1407b2900(*(uint32_u *)(local_248 + 44)) == 0) {
                sub_143af3040(((struct s_1406bbfe0_0 *)(local_248)));
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x100_64, 2))(((char *)((void *)a1)) + 256)   != 0) {
        if (a1->f0x289_8 == 0) {
            v73 = (void *)(local_248 + 80);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v73, 2))(v73)   == 0) {
                v74 = (struct s_143b16e60_61 *)sub_144dd11e0(v2->f0x9c_32);
                if (__builtin_expect(!!(v74 != NULL), 1)) {
                    if ((uint8_t)sub_140850ec0(((struct class_1462e6510 *)(v74->f0x8_64 & 0xfffffffffffffff0)), 0) == 0) {
                        sub_144e40a00(v74, local_188);
                        v75 = *(uint128_t *)local_188;
                        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                        v77 = *(float_u *)(*(uint64_u *)(*(uint64_u *)(local_248 + 24) + 16) + ((uint64_t)!(a1->f0x158_f32 > 0.7f) << 2) + 476);
                        v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v79) >= v77 * v77) {
                            v80 = rsqrtps(v79);
                            local_88 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0), v75), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80));
                            sub_1401e3b80(v74, &local_88);
                        }
                        a1->f0x289_8 = 1;
                    }
                }
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
    if (a1->f0x285_8 == 1) {
        sub_145b317e0(a1);
        sub_145ef8060(a1, 0);
    }
    return;
}

void sub_143b179e0(struct s_143b179e0_0 *a1)
{
    uint128_t v1, v12, v15, v18, v19, v20, v21;
    void *v2, *v3, *v6, *v7, *v13, *v17, *v22;
    v256_t v4, v5, v9, v10;
    uint32_t v8;
    uint16_t v11;
    uint64_t v14, v16, v23;
    struct s_143b179e0_32 *v24;
    struct s_143b179e0_33 *v25;
    struct s_143b179e0_34 *v26;
    uint8_t v27;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[229];

    sub_143b19060(a1, &local_148, &local_158);
    sub_145ef7ff0(a1);
    if (__builtin_expect(!!(a1->f0x281_8 == 0), 0)) {
        v1 = local_148;
        local_128 = local_158;
        local_138 = v1;
        if ((uint8_t)sub_145b23580(a1->f0x8_64, &local_138, &local_128) != 0) {
            a1->f0x281_8 = 1;
        }
    }
    sub_145b30bd0(a1, &local_148, &local_158);
    v2 = ((char *)((void *)a1)) + 304;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
        v3 = ((char *)((void *)a1)) + 336;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) != 0 && a1->f0x170_32 != 0) {
            *(ptr_u *)local_118 = (void *)&g_146661e20;
            *(ptr_u *)&local_118[112] = (void *)&g_146661e20;
            *(uint32_u *)&local_118[128] = 0x1ffff;
            *(uint64_u *)&local_118[136] = 0;
            *(uint64_u *)&local_118[144] = 0xffffffff00000000;
            *(uint64_u *)&local_118[152] = 0xffffffff00000000;
            *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[186] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_118[220] = 0;
            *(uint8_t *)&local_118[228] = 0;
            v4 = *(v256_u *)v2;
            v5 = *(v256_u *)v3;
            *(v256_u *)&local_118[16] = *(v256_u *)&a1->f0x110_32;
            *(v256_u *)&local_118[48] = v4;
            *(v256_u *)&local_118[80] = v5;
            sub_145b5c450(((struct s_143b18be0_0 *)(((char *)((void *)a1)) + 216)), ((struct class_146661e20 *)(local_118)));
        }
    }
    v6 = ((char *)((void *)a1)) + 448;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) != 0) {
        v7 = ((char *)((void *)a1)) + 480;
        v8 = a1->f0x200_32;
        if (((v8 != 0) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v7)) & 7) != 0)) == 1) {
            if (__builtin_expect(!!(a1->f0x1a0_32 == a1->f0x110_32 && a1->f0x1a8_64 == a1->f0x118_64), 0)) {
                if ((a1->f0x1b8_64 & 0xffffffffffff) == (a1->f0x128_64 & 0xffffffffffff) && v8 == a1->f0x170_32 && a1->f0x204_32 == a1->f0x174_32) goto L_b10;
            }
            *(ptr_u *)local_118 = (void *)&g_146661e20;
            *(ptr_u *)&local_118[112] = (void *)&g_146661e20;
            *(uint32_u *)&local_118[128] = 0x1ffff;
            *(uint64_u *)&local_118[144] = 0xffffffff00000000;
            *(uint64_u *)&local_118[136] = 0;
            *(uint64_u *)&local_118[152] = 0xffffffff00000000;
            *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[186] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_118[220] = 0;
            *(uint8_t *)&local_118[228] = 0;
            v9 = *(v256_u *)v6;
            v10 = *(v256_u *)v7;
            *(v256_u *)&local_118[16] = *(v256_u *)&a1->f0x1a0_32;
            *(v256_u *)&local_118[48] = v9;
            *(v256_u *)&local_118[80] = v10;
            sub_145b5c450(((struct s_143b18be0_0 *)(((char *)((void *)a1)) + 216)), ((struct class_146661e20 *)(local_118)));
        }
    }
L_b10:
    v11 = a1->f0xe0_16;
    if (v11 == 0) {
        return;
    }
    v12 = local_148;
    v13 = (void *)a1->f0xd8_64;
    v14 = (uint64_t)v11 * 240;
    v15 = v_fsub32x4(local_158, v12);
    v16 = 0;
    do {
        v17 = ((char *)(v13)) + v16;
        v18 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v17)) + 48), v12), v15), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        *(uint32_u *)(((char *)(v17)) + 108) = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (*(uint8_t *)(((char *)(v17)) + 228) == 1) {
            v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v17)) + 160), v12), v15), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            *(uint32_u *)(((char *)(v17)) + 220) = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        }
        v16 = v16 + 240;
    } while (v14 != v16);
    if ((uint8_t)sub_1425590b0() == 0) {
        v22 = (void *)sub_145a9cbc0;
        qsort(v13, a1->f0xe0_16, 240, v22); return;
    }
    v23 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v23 != 0), 1)) {
        v24 = (struct s_143b179e0_32 *)sub_14536abf0(*(uint32_u *)(v23 + 156));
        if (v24 != NULL) {
            v25 = (struct s_143b179e0_33 *)sub_1452f7180(v24->f0x16c_32);
            if (v25 != NULL) {
                v26 = (struct s_143b179e0_34 *)v25->f0x10_64;
                v27 = v26->f0x366_8 >> 7;
                if (v27 != 0 || a1->f0x285_8 != 0) {
                    v22 = (void *)sub_143b19480;
                    qsort(v13, a1->f0xe0_16, 240, v22); return;
                }
                v22 = (void *)sub_145a9cbc0;
                qsort(v13, a1->f0xe0_16, 240, v22); return;
            }
        }
    }
    v27 = 0;
    if (v27 != 0 || a1->f0x285_8 != 0) {
        v22 = (void *)sub_143b19480;
        qsort(v13, a1->f0xe0_16, 240, v22); return;
    }
    v22 = (void *)sub_145a9cbc0;
    qsort(v13, a1->f0xe0_16, 240, v22); return;
}

uint64_t sub_143b17da0(struct s_143b17da0_0 *a1, struct class_146661e20 *a2)
{
    void *v1;
    struct s_1401e3b80_0 *v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf1)(a2)   != 0) {
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        local_28 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf47_off1(&local_28, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, 1);
    }
    v2 = (struct s_1401e3b80_0 *)sub_144dd11e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    sub_144e40a00(v2, &local_38);
    local_48 = v_fmul32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), local_38);
    return sub_1401e3b80(v2, &local_48);
}

void sub_143b17e30(struct s_143b17e30_0 *a1, float a2)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4, *v5;

    v1 = a1->f0xe0_16;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 240;
    v3 = (uint64_t)v1 + 1;
    do {
        v4 = (void *)(a1->f0xd8_64 + v2);
        if (!(*(float_u *)(((char *)(v4)) - 132) > a2)) {
            v5 = ((char *)(v4)) - 20;
            if (*(float_u *)v5 > a2) {
                *(uint32_u *)(((char *)(v4)) - 112) = 0x1ffff;
                *(uint64_u *)(((char *)(v4)) - 104) = 0;
                *(uint64_u *)(((char *)(v4)) - 96) = 0xffffffff00000000;
                *(uint64_u *)(((char *)(v4)) - 88) = 0xffffffff00000000;
                *(uint32_u *)v5 = 0;
                *(v256_u *)(((char *)(v4)) - 80) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v4)) - 54) = v256(0, 0, 0, 0);
                *(uint8_t *)(a1->f0xd8_64 + v2 - 12) = 0;
            }
        } else {
            sub_143b18be0(((struct s_143b18be0_0 *)(((char *)((void *)a1)) + 216)), ((char *)(v4)) - 240, ((struct s_1409f2300_32 *)(v4)));
        }
        v3 = v3 - 1;
        v2 = v2 - 240;
    } while (v3 > 1);
    return;
}

void sub_143b17f20(struct s_143b17f20_0 *a1)
{
    void *v1, *v4;
    uint64_t v2, v3;

    if (a1->f0xe0_16 != 0) {
        v1 = (void *)a1->f0xd8_64;
        v2 = 0;
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v2;
            *(uint32_u *)(((char *)(v4)) + 128) = 0x1ffff;
            *(uint64_u *)(((char *)(v4)) + 136) = 0;
            *(uint64_u *)(((char *)(v4)) + 144) = 0xffffffff00000000;
            *(uint64_u *)(((char *)(v4)) + 152) = 0xffffffff00000000;
            *(uint32_u *)(((char *)(v4)) + 220) = 0;
            *(v256_u *)(((char *)(v4)) + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v4)) + 186) = v256(0, 0, 0, 0);
            v3 = v3 + 1;
            v1 = (void *)a1->f0xd8_64;
            *(uint8_t *)(((char *)(v1)) + v2 + 228) = 0;
            v2 = v2 + 240;
        } while (v3 < a1->f0xe0_16);
    }
    return;
}

int32_t sub_143b17fb0(struct s_143b17fb0_0 *a1)
{
    void *v1, *v15, *v23, *v35, *v43, *v44, *v68, *v71;
    struct s_143b17fb0_32 *v2;
    uint64_t v3, v8, v16, v17, v18, v19, v21, v31, v36, v37, v40, v45, v46, v48, v49, v50, v51, v56, v57,
        v61, v69, v70, v72, v73;
    uint128_t v4, v5, v6, v25, v26, v28, v62, v63;
    uint32_t v7, v30, v33, v34, v55, v59, v60, v64, v67;
    v256_t v9, v10, v11, v12, v13, v14;
    uint16_t v20, v38, v41, v42;
    struct s_143b17fb0_44 *v22, *v24;
    struct s_143b17fb0_35 *v27;
    struct s_143b17fb0_36 *v29;
    struct s_143b17fb0_37 *v32;
    struct s_143b17fb0_38 *v39;
    struct s_143b17fb0_39 *v47;
    bool v52;
    struct s_143b17fb0_41 *v53;
    struct s_143b17fb0_40 *v54;
    struct s_143b17fb0_42 *v58;
    int8_t v65;
    struct s_143b17fb0_43 *v66;
    uint32_t local_1180;
    uint16_t local_117a;
    uint64_t local_1178;
    uint64_t local_1170;
    uint64_t local_1168;
    uint64_t local_1160;
    uint64_t local_1158;
    uint64_t local_1150;
    uint128_t local_1148;
    uint8_t local_1138[32];
    uint8_t local_1118[40];
    uint8_t local_10f0[8];
    uint8_t local_10e8[2032];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    __chkstk();
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_143b17fb0_32 *)sub_14536abf0(*(uint32_u *)(((char *)(v1)) + 156));
    if ((uint8_t)sub_1450e1330(((void *)(sub_140b7d930(v2->f0x16c_32))), 85) == 0) {
        v3 = 0;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(&v2->f0x50_64, 2))(((char *)((void *)v2)) + 80, 85)   == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v4 = *(uint128_t *)(((char *)(v1)) + 80);
        v5 = sub_143b0b7f0(v2);
        v6 = sub_141d5b620(v2->f0x8_64, v2->f0x16c_32);
        *(uint32_u *)&local_448[368] = 0;
        *(uint128_u *)&local_448[376] = 0;
        *(ptr_u *)&local_448[392] = local_2b8;
        *(uint32_u *)&local_448[384] = 6;
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_2b8[568] = 0;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_1118)));
        if (*(uint8_t *)(*(uint64_u *)local_1118 + 30) != 3) {
            memcpy(local_8e8, local_1118, 1296);
        } else {
            v7 = *(uint32_u *)&local_1118[36];
            *(v256_u *)local_8e8 = *(v256_u *)local_1118;
            *(uint64_u *)&local_8e8[32] = 256;
            if (v7 != 0) {
                v8 = (uint64_t)v7 << 2;
                if (v7 >= 257) {
                    *(uint32_u *)&local_8e8[32] = v7;
                }
                memcpy(local_8c0, local_10f0, v8);
                *(uint32_u *)&local_8e8[36] = v7;
            }
            v9 = *(v256_u *)&local_10e8[1048];
            v10 = *(v256_u *)&local_10e8[1080];
            v11 = *(v256_u *)&local_10e8[1016];
            *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_10e8[1093];
            *(v256_u *)&local_8c0[1088] = v10;
            *(v256_u *)&local_8c0[1056] = v9;
            v12 = *(v256_u *)&local_10e8[1136];
            v13 = *(v256_u *)&local_10e8[1168];
            *(v256_u *)&local_8c0[1024] = v11;
            *(v256_u *)local_448 = v12;
            *(v256_u *)&local_448[32] = v13;
            v14 = *(v256_u *)&local_10e8[1216];
            *(v256_u *)&local_448[64] = *(v256_u *)&local_10e8[1200];
            *(v256_u *)&local_448[80] = v14;
        }
        *(ptr_u *)local_1118 = local_10e8;
        *(uint128_u *)&local_1118[8] = 0;
        *(uint64_u *)&local_1118[24] = 0x20ffffffff;
        *(uint32_u *)&local_1118[32] = 0;
        *(uint8_t *)&local_1118[36] = 0;
        *(ptr_u *)local_8e8 = local_448;
        *(ptr_u *)&local_448[376] = local_1118;
        *(v256_u *)&local_10e8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_10e8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[32] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[40] = 0xffff;
        *(v256_u *)&local_10e8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[96] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[104] = 0xffff;
        *(v256_u *)&local_10e8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[160] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[168] = 0xffff;
        *(v256_u *)&local_10e8[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[224] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[232] = 0xffff;
        *(v256_u *)&local_10e8[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[288] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[296] = 0xffff;
        *(v256_u *)&local_10e8[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[352] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[360] = 0xffff;
        *(v256_u *)&local_10e8[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[416] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[424] = 0xffff;
        *(v256_u *)&local_10e8[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[480] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[488] = 0xffff;
        *(v256_u *)&local_10e8[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[544] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[552] = 0xffff;
        *(v256_u *)&local_10e8[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[608] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[616] = 0xffff;
        *(v256_u *)&local_10e8[656] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[640] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[672] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[680] = 0xffff;
        *(v256_u *)&local_10e8[720] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[704] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[736] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[744] = 0xffff;
        *(v256_u *)&local_10e8[784] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[768] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[800] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[808] = 0xffff;
        *(v256_u *)&local_10e8[848] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[832] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[864] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[872] = 0xffff;
        *(v256_u *)&local_10e8[912] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[896] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[928] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[936] = 0xffff;
        *(v256_u *)&local_10e8[976] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[960] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[992] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1000] = 0xffff;
        *(v256_u *)&local_10e8[1040] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1024] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1056] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1064] = 0xffff;
        *(v256_u *)&local_10e8[1104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1088] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1120] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1128] = 0xffff;
        *(v256_u *)&local_10e8[1168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1152] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1184] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1192] = 0xffff;
        *(v256_u *)&local_10e8[1232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1216] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1248] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1256] = 0xffff;
        *(v256_u *)&local_10e8[1296] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1280] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1312] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1320] = 0xffff;
        *(v256_u *)&local_10e8[1360] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1344] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1376] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1384] = 0xffff;
        *(v256_u *)&local_10e8[1424] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1408] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1440] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1448] = 0xffff;
        *(v256_u *)&local_10e8[1488] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1472] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1504] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1512] = 0xffff;
        *(v256_u *)&local_10e8[1552] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1536] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1568] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1576] = 0xffff;
        *(v256_u *)&local_10e8[1616] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1600] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1632] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1640] = 0xffff;
        *(v256_u *)&local_10e8[1680] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1664] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1696] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1704] = 0xffff;
        *(v256_u *)&local_10e8[1744] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1728] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1760] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1768] = 0xffff;
        *(v256_u *)&local_10e8[1808] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1792] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1824] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1832] = 0xffff;
        *(v256_u *)&local_10e8[1872] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1856] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1888] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1896] = 0xffff;
        *(v256_u *)&local_10e8[1936] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1920] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1952] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1960] = 0xffff;
        *(v256_u *)&local_10e8[2000] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1984] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[2016] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[2024] = 0xffff;
        if (__builtin_expect(!!(*(uint32_u *)&local_1118[32] == 3), 0)) {
            ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_1118[24], 255, 0);
            *(uint16_u *)&local_1118[30] = 0;
            *(uint32_u *)&local_1118[32] = 0;
            v15 = *(ptr_u *)local_1118;
            if (v15 == NULL) goto L_b54;
            memset(v15, 0, (uint32_t)*(uint16_u *)&local_1118[28] << 6);
            if (*(uint16_u *)&local_1118[28] != 0) {
                v16 = 0;
                v17 = 42;
                do {
                    v16 = v16 + 1;
                    v18 = *(uint64_u *)local_1118 + v17;
                    *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v18 = 0;
                    *(uint16_u *)(v18 - 2) = 0xffff;
                    v17 = v17 + 64;
                } while (v16 < *(uint16_u *)&local_1118[28]);
            }
        }
        v19 = *(uint64_u *)local_1118;
        if (__builtin_expect(!!(v19 == 0), 0)) {
        L_b54:
            sub_144ec6720();
            v20 = *(uint16_u *)&local_1118[28];
            v21 = (uint32_t)v20 << 6;
            v22 = (struct s_143b17fb0_44 *)sub_144f97130(v21);
            if (__builtin_expect(!!(v20 != 0 && v22 != NULL), 0)) {
                v23 = ((char *)((void *)v22)) + v21;
                v24 = v22;
                do {
                    *(v256_u *)(((char *)((void *)v24)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v24 = v256(0, 0, 0, 0);
                    v24->f0x20_64 = 0xffffffff00000000;
                    v24->f0x28_16 = 0xffff;
                    v24 = ((struct s_1400dd220_37 *)(((char *)((void *)v24)) + 64));
                } while (v24 != v23);
            }
            *(ptr_u *)local_1118 = v22;
            sub_144ec6670();
            *(uint8_t *)&local_1118[36] = 1;
            v19 = *(uint64_u *)local_1118;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v19)), *(uint16_u *)&local_1118[28], 0);
        v25 = (uint32_t)v5;
        *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_1118;
        v26 = *(uint128_t *)(((char *)((void *)v2)) + 144);
        v27 = (struct s_143b17fb0_35 *)sub_144febb80(local_8e8);
        v28 = (uint32_t)v6;
        *(uint128_t *)local_1138 = v_fmuladd32x4(v4, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v26);
        local_1148 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        *(uint128_t *)&local_1138[16] = v_fsub32x4(v26, v4);
        ((void (*)(FD_ANYARGS))sub_1453159b0)(v27, local_1138, &local_1148, 0);
        ((void (*)(FD_ANYARGS))sub_144f64030)(local_8e8, v1, 0, 0);
        *(uint64_u *)&local_8c0[1096] = 0x420061834c2;
        *(uint64_u *)&local_8c0[1112] = 0x80000;
        *(uint64_u *)&local_8c0[1104] = 0x200000;
        *(uint8_t *)&local_8c0[1129] = 0;
        v27->f0x1f_8 = v27->f0x1f_8 & 0xdf;
        *(uint32_u *)&local_2b8[568] = 512;
        v29 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8e8));
        v29->f0x1f_8 = (v29->f0x1f_8 & 0xfc) + 1;
        v29->f0x8_64 = sub_1452b3730(512);
        v30 = v2->f0x60_32;
        v31 = (uint64_t)v30 & 0x1ffff;
        if (v31 != 0x1ffff) {
            v32 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
            if (v32 != NULL) {
                v33 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
                if (((v33 >> 17) & 0x3ff) == v30 >> 22) {
                    v34 = v32->f0x30_32;
                    if ((v33 & v34) == v34) {
                        v35 = (void *)v32->f0x0_64;
                        if (v35 != NULL) {
                            v36 = (uint32_t)v31 * v32->f0x8_32;
                            *(uint32_u *)&local_448[368] = 1;
                            sub_140ea2430(((struct s_1407f7ed0_32 *)(local_8e8)), ((struct s_1400016d0_33 *)(((char *)(v35)) + v36)), 0);
                        }
                    }
                }
            }
        }
        local_1180 = 0;
        v37 = sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0);
        v38 = *(uint16_u *)&local_1118[30];
        if (((v38 != 0) & (uint8_t)v37) == 1) {
            v39 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            local_1180 = 0;
            local_1170 = (uint64_t)a1;
            v40 = 0;
            v41 = v38;
            do {
                v42 = a1->f0xe0_16;
                if (v42 == 0) goto continue_b43;
                v43 = (void *)a1->f0xd8_64;
                v44 = *(ptr_u *)local_1118;
                local_1178 = v40;
                v45 = v40 << 6;
                local_117a = v41;
                local_1150 = v42;
                local_1160 = v45;
                v46 = (uint64_t)v44 + v45 + 32;
                local_1158 = (uint64_t)v44;
                local_1168 = (uint64_t)v43;
                v47 = ((struct s_143b17fb0_39 *)(((char *)(v43)) + 16));
                v48 = 0;
                v49 = v42;
                do {
                    if (v47->f0xd4_8 != 0) goto continue_b34;
                    v50 = *(uint64_u *)v46;
                    v51 = v39->f0x28_64 + ((uint32_t)(uint16_t)v50 << 4);
                    v52 = *(uint16_u *)(v51 + 8) != (uint16_t)(v50 >> 16);
                    if (__builtin_expect(!!(v52), 0)) {
                        v53 = NULL;
                    } else {
                        v54 = ((struct s_143b17fb0_40 *)(*(ptr_u *)v51));
                        if (v54 == NULL) {
                            v53 = NULL;
                        } else if ((v54->f0x154_8 & 1) == 0) {
                            v53 = NULL;
                        } else {
                            v53 = (struct s_143b17fb0_41 *)v54->f0x48_64;
                        }
                    }
                    v55 = v47->f0x0_32;
                    v56 = (uint64_t)v55 & 0x1ffff;
                    if (__builtin_expect(!!(v56 == 0x1ffff), 0)) {
                        v57 = 0;
                    } else {
                        v58 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3))));
                        if (v58 == NULL) {
                            v57 = 0;
                        } else {
                            v59 = *(uint32_u *)(v58->f0x28_64 + (v56 << 2));
                            v60 = v58->f0x30_32;
                            v57 = (((v55 >> 22) ^ ((v59 >> 17) & 0x3ff)) | ((v59 & v60) ^ v60)) != 0 ? 0 : v58->f0x8_32 * (uint32_t)v56 + v58->f0x0_64;
                            v49 = local_1150;
                        }
                    }
                    if ((uint64_t)v53 != v57 || (v47->f0x18_64 & 0xffffffffffff) != (v50 & 0xffffffffffff)) goto continue_b34;
                    v61 = local_1158 + local_1160;
                    v62 = *(uint128_t *)v61;
                    v63 = *(uint128_t *)(v61 + 16);
                    if (__builtin_expect(!!(v53 == NULL), 1)) {
                        v64 = 0x1ffff;
                    } else {
                        v65 = v53->f0x30_8;
                        v66 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v65 << 3))));
                        v67 = (uint32_t)(((uint64_t)v53 - v66->f0x0_64) / v66->f0x8_32) & 0x1ffff;
                        v64 = (((uint32_t)v65 & 0x1f) << 17) | v67 | ((*(uint32_u *)(v66->f0x28_64 + ((uint64_t)v67 << 2)) << 5) & 0xffc00000);
                    }
                    v40 = local_1178;
                    v68 = (void *)local_1168;
                    if (v52) {
                        v69 = 0;
                    } else {
                        v69 = *(uint64_u *)v51;
                    }
                    v70 = v48 * 240;
                    a1 = (struct s_143b17fb0_0 *)local_1170;
                    v71 = ((char *)(v68)) + v70;
                    *(uint32_u *)(((char *)(v71)) + 128) = v64;
                    *(uint64_u *)(((char *)(v71)) + 136) = v69;
                    *(uint64_u *)(((char *)(v71)) + 144) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)(v71)) + 152) = v50;
                    *(uint128_t *)(((char *)(v71)) + 160) = v62;
                    *(uint128_t *)(((char *)(v71)) + 176) = 0;
                    *(uint128_t *)(((char *)(v71)) + 192) = v63;
                    *(uint32_u *)(((char *)(v71)) + 208) = (uint32_t)(v63 >> 96);
                    *(uint32_u *)(((char *)(v71)) + 212) = (uint32_t)(v62 >> 96);
                    *(uint16_u *)(((char *)(v71)) + 216) = 0;
                    *(uint32_u *)(((char *)(v71)) + 220) = 0;
                    v72 = a1->f0xd8_64;
                    *(uint8_t *)(v72 + v70 + 228) = 1;
                    v41 = *(uint16_u *)&local_1118[30];
                    local_1180 = (v72 & 0xffffffffffffff00) | 1;
                    goto continue_b43;
                continue_b34:
                    v48 = v48 + 1;
                    v47 = ((struct s_143b17fb0_39 *)(((char *)((void *)v47)) + 240));
                } while (v49 != v48);
                v40 = local_1178;
                v41 = local_117a;
                a1 = (struct s_143b17fb0_0 *)local_1170;
            continue_b43:
                v40 = v40 + 1;
            } while (v40 < v41);
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_1118)));
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_448[388] = 0;
        v73 = *(uint64_u *)&local_448[392];
        if (__builtin_expect(!!((uint64_t)local_2b8 != v73 && v73 != 0), 1)) {
            sub_144d9c130(v73);
        }
        *(uint32_u *)&local_448[384] = 6;
        *(uint64_u *)&local_448[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
        v3 = local_1180;
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_143b18be0(struct s_143b18be0_0 *a1, void *a2, struct s_143b18be0_2 *a3)
{
    uint64_t v1, v2;
    struct s_143b18be0_2 *v3, *v9;
    struct s_143b18be0_32 *v4;
    v256_t v5, v6, v7, v8;

    if (a2 == a3) {
        return;
    }
    v1 = a1->f0x8_16;
    v2 = v1 * 240 + a1->f0x0_64;
    if (v2 != (uint64_t)a3) {
        v3 = a3;
        v4 = ((struct s_142c53720_32 *)(((char *)(a2)) + 16));
        do {
            v5 = *(v256_u *)(((char *)((void *)v3)) + 16);
            v6 = *(v256_u *)(((char *)((void *)v3)) + 48);
            *(v256_u *)(((char *)((void *)v4)) + 64) = *(v256_u *)(((char *)((void *)v3)) + 80);
            *(v256_u *)(((char *)((void *)v4)) + 32) = v6;
            *(v256_u *)v4 = v5;
            v7 = *(v256_u *)(((char *)((void *)v3)) + 160);
            v8 = *(v256_u *)(((char *)((void *)v3)) + 192);
            *(v256_u *)(((char *)((void *)v4)) + 112) = *(v256_u *)(((char *)((void *)v3)) + 128);
            *(v256_u *)(((char *)((void *)v4)) + 144) = v7;
            *(v256_u *)(((char *)((void *)v4)) + 176) = v8;
            v4->f0xd0_32 = v3->f0xe0_32;
            v9 = ((struct s_1409f2300_32 *)(((char *)((void *)v3)) + 240));
            v4->f0xd4_8 = v3->f0xe4_8;
            v3 = v9;
            v4 = ((struct s_142c53720_32 *)(((char *)((void *)v4)) + 240));
        } while ((uint64_t)v3 != v2);
        v1 = a1->f0x8_16;
    }
    a1->f0x8_16 = (uint32_t)v1 + (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 4) * 4369;
    return;
}

void sub_143b18cc0(struct s_143b18cc0_0 *a1, struct class_146661e20 *a2)
{
    uint32_t v1, v4, v5, v7, v18, v21, v22, v29, v32, v33;
    uint64_t v2, v8, v11, v14, v17, v19, v23;
    struct s_143b18cc0_32 *v3;
    void *v6;
    struct s_143b18cc0_33 *v9;
    struct s_143b18cc0_35 *v10;
    int16_t v12, v13;
    struct s_143b18cc0_36 *v15;
    struct s_143b18cc0_37 *v16;
    struct s_143b18cc0_38 *v20;
    struct s_143b18cc0_39 *v24, *v30, *v34;
    uint8_t v25, v26, v27;
    struct s_143b18cc0_40 *v28;
    struct s_143b18cc0_41 *v31;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[32];

    v1 = a2->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a2->f0x28_32;
    v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
    if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
        return;
    }
    v9 = ((struct s_143b18cc0_33 *)(*(ptr_u *)v8));
    if (v9 == NULL) {
        return;
    }
    v10 = ((struct s_143b18cc0_35 *)(*(ptr_u *)(v9->f0x8_64 + 32)));
    if (v10 == NULL) {
        return;
    }
    v11 = (uint32_t)v2 * v3->f0x8_32;
    if (__builtin_expect(!!(v10->f0x10_8 == 6), 0)) {
        v12 = a2->f0x2c_16;
        if (v12 != 0xfffe) {
            v13 = (uint16_t)sub_1403dc2f0(v9, v12);
            if (v13 == 0xffff || v13 >= v10->f0x9a_16) {
                return;
            }
            if (*(uint64_u *)(v10->f0x70_64 + ((uint64_t)v13 << 3)) == 0) {
                return;
            }
        }
    }
    v14 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_68 = v14;
    v15 = (struct s_143b18cc0_36 *)sub_14536abf0(*(uint32_u *)(v14 + 156));
    v16 = (struct s_143b18cc0_37 *)v15->f0x18_64;
    v17 = ((uint64_t)(sub_14041e240(v15->f0x2c_32)));
    local_70 = v17;
    v18 = v15->f0x160_32;
    v19 = (uint64_t)v18 & 0x1ffff;
    if (v19 == 0x1ffff) {
        return;
    }
    v20 = ((struct s_143b18cc0_38 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
    if (v20 == NULL) {
        return;
    }
    v21 = v20->f0x30_32;
    v22 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
    v23 = (((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0;
    if (v17 == 0 || v23 == 0 || *(uint8_t *)(v23 + 48) != 3) {
        return;
    }
    v24 = ((struct s_1430193b0_33 *)(((char *)(v6)) + v11));
    v25 = *(uint8_t *)(((char *)((void *)v24)) + 48);
    v26 = ((uint64_t)v24 == v23) & (v25 == 3);
    v27 = v26;
    if (v25 == 3) {
        v28 = (struct s_143b18cc0_40 *)sub_144f03110(v24->f0x9c_32);
        if (v28 != NULL) {
            v29 = v28->f0x50_32;
            if (v29 == 0x1ffff) {
                v30 = NULL;
                v27 = (uint64_t)v30 != v23 ? (uint32_t)v26 : 1;
                v24 = (uint64_t)v30 == v23 ? v30 : v24;
            } else {
                v31 = ((struct s_14251c140_46 *)(*(ptr_u *)&g_14abb6918));
                v32 = v29 & 0x1ffff;
                v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
                if ((~v33 & v31->f0x30_32) != 0) {
                    v34 = NULL;
                } else if ((v33 & 0x7fe0000) != (v29 & 0xfffe0000)) {
                    v34 = NULL;
                } else {
                    v34 = (struct s_143b18cc0_39 *)(v32 * v31->f0x8_32 + v31->f0x0_64);
                }
                v27 = (uint64_t)v34 != v23 ? (uint32_t)v26 : 1;
                v24 = (uint64_t)v34 == v23 ? v34 : v24;
            }
        }
        if (*(int32_u *)(v16->f0x10_64 + 360) <= -1) {
            if (v27 != 0) {
                if ((uint8_t)sub_14506d5a0(v24->f0x9c_32) != 0) {
                    sub_143b18fa0(v24, &local_70, &local_68);
                }
            }
        }
    }
    if (v27 == 0) {
        *(uint64_u *)local_60 = v17;
        *(ptr_u *)local_50 = local_60;
        *(uint64_u *)&local_60[8] = v14;
        *(ptr_u *)&local_50[8] = (void *)sub_143b19030;
        *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_50)));
    }
    return;
}

void sub_143b18fa0(struct s_143b18fa0_0 *a1, void *a2, void *a3)
{
    struct class_146211910 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5, v7;
    struct s_143b18fa0_32 *v6;
    uint32_t local_24;

    v1 = (struct class_146211910 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = *(uint64_u *)a3;
        v4 = *(uint64_u *)a2;
        if (v4 == 0) {
            v5 = 0x1ffff;
        } else {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        }
        local_24 = v5;
        ((struct class_146211910 *)(v1))->ctor(&local_24, v3);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_143b19030(struct s_143b19030_0 *a1)
{
    sub_143b03f80(((struct s_1406bbfe0_0 *)(sub_14504f500(*(uint32_u *)(a1->f0x8_64 + 156)))), 0); return;
}

void sub_143b19060(struct s_143b19060_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v14;
    void *v2, *v4;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v18, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    struct s_143b19060_32 *v11;
    uint32_t v12, v16, v17;
    uint8_t v13;
    struct s_143b19060_33 *v15;
    struct s_143b19060_34 *v19;
    struct s_143b19060_36 *v22;
    uint32_t local_a8;
    uint32_t local_98;
    uint8_t local_88[64];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (a1->f0x285_8 == 1) {
        v2 = ((char *)((void *)a1)) + 112;
        v3 = *(uint128_t *)v2;
        v4 = ((char *)((void *)a1)) + 16;
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmul32x4(v3, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8)), 0x3e4ccccd);
        v10 = v_fsub32x4(*(uint128_t *)v4, v9);
        *(uint128_t *)a2 = v10;
        v11 = (struct s_143b19060_32 *)sub_14536abf0(*(uint32_u *)(v1 + 156));
        if (__builtin_expect(!!(v11 != NULL), 1)) {
            v12 = v11->f0x160_32;
            v13 = 1;
            v14 = (uint64_t)v12 & 0x1ffff;
            if (v14 != 0x1ffff) {
                v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v15 != NULL) {
                    v16 = v15->f0x30_32;
                    v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    v13 = (v15->f0x0_64 == 0) | ((((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) != 0);
                }
            }
            if ((uint8_t)sub_1425590b0() == 0) {
                if (v13 != 0) {
                    v18 = v_fadd32x4(v10, *(uint128_u *)v2);
                    *(uint128_t *)a3 = v18;
                    return;
                }
            } else if (v13 != 0 || a1->f0x287_8 != 1) {
                v18 = v_fadd32x4(v9, *(uint128_u *)v4);
                *(uint128_t *)a3 = v18;
                return;
            }
            sub_143af7540(a1, local_88);
            *(uint128_t *)a3 = *(uint128_t *)local_88;
            return;
        }
        if ((uint8_t)sub_1425590b0() == 0) {
            v18 = v_fadd32x4(v10, *(uint128_u *)v2);
            *(uint128_t *)a3 = v18;
            return;
        }
        v18 = v_fadd32x4(v9, *(uint128_u *)v4);
        *(uint128_t *)a3 = v18;
        return;
    }
    v19 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v1 + 56)));
    if (v19 != NULL) {
        v20 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, 0)) & 7) != 0) {
            *(uint128_t *)a2 = v20;
            v21 = *(uint128_t *)(((char *)((void *)v19)) + 128);
            v22 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v19->f0x8_64 + 32)));
            v23 = v22->f0x54_32;
            v24 = v22->f0x58_32;
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v22->f0x50_32;
            v27 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v19)) + 112), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v19)) + 96), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v19)) + 80), v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v21))));
            *(uint128_t *)a3 = v27;
            v28 = v_fsub32x4(v27, *(uint128_u *)a2);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
            v34 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31);
            v35 = v34 & v33;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v35, 0)) & 7) == 0) goto L_143b19205;
            *(uint128_t *)local_88 = v35;
            v36 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff) & v33;
            v37 = (uint32_t)v36;
            v38 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
            *(uint128_t *)&local_88[16] = v43;
            *(uint128_t *)&local_88[32] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7)), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v_shuffle32x4(v35, v35, 1, 2, 4, 7)));
            *(uint128_t *)&local_88[48] = v27;
            sub_145383290(v19, local_88, &local_98, &local_a8, 0);
            v44 = (uint128_t)as_u32((as_f32(local_a8) - as_f32(local_98)) * 0.5f);
            v45 = v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v35);
            *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)a2, v45);
            *(uint128_t *)a3 = v_fadd32x4(v45, *(uint128_u *)a3);
            goto L_143b19205;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v46 = *(uint128_t *)(v1 + 112);
    v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v46);
L_143b19205:
    v48 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v48, 0)) & 7) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 336))) & 7) != 0 && a1->f0x170_32 != 0) {
            *(uint128_t *)a3 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a2, v48), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v48);
        }
    }
    return;
}
