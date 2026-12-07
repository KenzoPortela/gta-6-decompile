#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_140113b50.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/camera/camera_14049e1a0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfaf0.h"
#include "americas/src/sub_story/game/task/ai_140699570.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/renderer/renderer_140cefbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/task/ai_14205cd80.h"
#include "americas/src/sub_story/game/task/ai_142093420.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/scene/scene_14244d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1426f0fc0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142dbbd40.h"
#include "americas/src/sub_story/game/camera/camera_14389dfc0.h"
#include "americas/src/sub_story/game/peds/peds_14389e070.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6420.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/scene/scene_143cfe870.h"
#include "americas/src/sub_story/game/scene/scene_143cfe8e0.h"
#include "americas/src/sub_story/game/scene/scene_143cfe900.h"
#include "americas/src/sub_story/game/scene/scene_143cfe920.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/network/network_1450879c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145365270.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/control/control_14548bea0.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146545240::vf21(struct s_140007210_32 *a2, struct s_1400016d0_33 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t v1, v2, v9, v11, v12, v13, v15, v26, v37, v46, v62, v63, v69, v84, v86;
    struct s_14069a000_33 *v3;
    uint32_t v4, v24, v28, v36, v38, v43, v60, v61, v73, v77, v81;
    int16_t v5, v17;
    struct s_14069a000_34 *v6;
    int16_t v7;
    struct s_14069a000_1 *v8;
    uint128_t v10, v21, v22, v23, v29, v35, v40, v41, v49, v50, v51, v64, v66, v74, v75, v76, v78;
    struct s_14069a000_36 *v14;
    struct s_14069a000_38 *v16;
    void *v18, *v31, *v44, *v45, *v47, *v48, *v65, *v67, *v71, *v79, *v85;
    uint8_t v19, v34, v42, v53, v54, v55, v56, v68;
    float v20, v25, v30, v52;
    struct s_14069a000_40 *v27;
    struct s_140cf3a50_0 *v32;
    struct s_142d78dd0_0 *v33;
    struct s_14069a000_47 *v39;
    struct s_14069a000_43 *v57;
    struct s_14069a000_44 *v58;
    struct s_14069a000_45 *v59;
    bool v70;
    v256_t v72;
    struct s_14069a000_39 *v80;
    struct s_14069a000_49 *v82;
    struct s_14069a000_50 *v83;
    struct s_14069a9a0_2 *v87;
    uint8_t local_190[8];
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];
    uint8_t local_c8[24];
    uint8_t local_a8[16];

    if (__builtin_expect(!!((this->f0x222_8 & 0x10) != 0), 0)) {
        return;
    }
    v1 = (uint32_t)(uint16_t)a4 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) != (uint16_t)(a4 >> 16)), 0)) {
        v3 = NULL;
    } else {
        v3 = ((struct class_146208640 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            v4 = v3->f0x155_8;
            if ((((v4 & 0xfffffffe) != 2) & (v4 - 11 > 5)) == 0) {
                v5 = (uint16_t)sub_140193d70(v3, a4, 0);
                if (v5 != 0xffff) {
                    v6 = (struct s_14069a000_34 *)v3->f0x1a8_64;
                    v7 = *(uint16_u *)(v6->f0x28_64 + ((uint32_t)((uint64_t)v5 * 5) << 4) + 72);
                    if (v7 != -1) {
                        if ((*(uint8_t *)(v6->f0x20_64 + (int64_t)v7 * 112) & 8) != 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
    local_180 = a4;
    local_170 = (uint64_t)v3;
    v8 = (struct s_14069a000_1 *)a8;
    v9 = this->f0x8_64;
    sub_144e40a00(((struct class_14653e240 *)(this)), local_158);
    v10 = v_fmul32x4(*(uint128_t *)v8, *(uint128_u *)local_158);
    v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v11 + 8) != (uint16_t)(a4 >> 16)) {
        v12 = 0;
    } else {
        v13 = local_180;
        v14 = ((struct s_14069a000_36 *)(*(ptr_u *)v11));
        if (v14 == NULL) {
            v8 = a2;
            v12 = 0;
        } else {
            v12 = v14->f0xf8_64;
            v15 = v13 >> 32;
            v16 = ((struct s_14012c050_35 *)(*(ptr_u *)(v14->f0x8_64 + 32)));
            if ((((uint16_t)(v13 >> 32) == 0xfffe) | (v16->f0x10_8 != 6)) == 0) {
                if (v16->f0x88_64 != 0) {
                    v17 = (uint16_t)sub_1403dc2f0(v14, v15);
                    if (v17 == 0xffff) {
                        v8 = a2;
                        v12 = 0;
                        goto L_b14;
                    }
                    v12 = v12 & *(uint64_u *)(v16->f0x88_64 + ((uint32_t)v17 << 4));
                }
            }
            v8 = a2;
        }
    }
L_b14:
    v18 = (void *)(v9 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)sub_14069a980() == 0), 0)) {
        if (((uint32_t)v12 & 0x80000) == 0) {
            if ((this->f0x220_8 & 2) != 0) {
                v19 = *(uint8_t *)(((char *)(v18)) + 250);
                if (__builtin_expect(!!((uint32_t)((uint64_t)v19 - 7) <= 1 || v19 == 2), 0)) {
                    v20 = as_f32((uint32_t)((uint128_t)this->f0x468_32 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    if (v20 > *(float_u *)&local_158[8]) {
                        v21 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        if (v20 > as_f32((uint32_t)v23)) {
                            v24 = *(uint32_u *)(((char *)(v18)) + 156);
                            local_160 = v12;
                            local_178 = (uint64_t)a2;
                            local_188 = (uint64_t)a3;
                            v8 = (struct s_14069a000_1 *)sub_144eb3780(v24);
                            v25 = as_f32((uint32_t)v23) * 70.0f;
                            a2 = (struct s_14069a000_1 *)local_178;
                            v12 = local_160;
                            *(uint32_u *)local_190 = 0;
                            local_168 = (uint64_t)v8 + 64;
                            for (;;) {
                                v26 = sub_144db6280(v8->f0x8_64);
                                if (__builtin_expect(!!(*(uint32_u *)local_190 >= (uint32_t)v26), 1)) {
                                    a3 = (struct s_14069a000_2 *)local_188;
                                    break;
                                }
                                v27 = (struct s_14069a000_40 *)sub_144db6390(((void *)(local_168)), *(uint32_u *)local_190);
                                if (v27 == NULL) goto continue_b33;
                                v28 = v27->f0x9c_32;
                                if ((uint8_t)sub_144e3fa30(v28) == 0) {
                                    v29 = insert128(v23, as_u32(v25 / this->f0x468_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                    sub_142dbc480(*(uint64_u *)(sub_144dd7540(v28) + 8), 0, v29, 2000);
                                }
                            continue_b33:
                                *(uint32_u *)local_190 = *(uint32_u *)local_190 + 1;
                            }
                        }
                    }
                }
            }
        }
    }
    v30 = as_f32(a7);
    v31 = ((char *)(v18)) + 250;
    if (__builtin_expect(!!((uint8_t)(*(uint8_t *)v31 - 12) < 3), 1)) {
        if (a3 != NULL && local_170 != 0 && *(uint8_t *)(local_170 + 341) == 13) {
            v32 = (struct s_140cf3a50_0 *)sub_14515d910(*(uint32_u *)(((char *)(v18)) + 156));
            if (v32 != NULL) {
                if ((uint32_t)sub_140cf3a50(v32, ((uint64_t)(a2))) != -1) {
                    v33 = (struct s_142d78dd0_0 *)sub_1450f21c0(a3->f0x9c_32);
                    if (v33 != NULL) {
                        sub_142d78dd0(v33, a2, ((struct s_1400016d0_33 *)(v18)), local_180);
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(v30 > 5000.0f), 0)) {
        v34 = 1;
        if (__builtin_expect(!!(a3 == NULL || a3->f0x30_8 != 3), 1)) {
            v35 = 0;
        } else {
            v36 = a3->f0x9c_32;
            if ((uint8_t)sub_144e67180(v36) == 0) {
                v35 = 0;
            } else {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v36))), local_108);
                v35 = *(uint128_t *)local_108;
            }
            v34 = 0;
        }
        v37 = sub_14059eec0(((struct s_1400016d0_33 *)(v18)), 1);
        v38 = *(uint32_u *)(((char *)(v18)) + 156);
        *(uint8_t *)local_190 = v37;
        v39 = (struct s_14069a000_47 *)sub_144eb34d0(v38);
        if (v39 != NULL) {
            v40 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            if ((~v34 & !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > 22500.0f)) == 0) {
                v42 = *(uint8_t *)local_190 & ((v39->f0x10_8 & 2) >> 1);
                *(uint8_t *)local_190 = v42;
                if (v42 != 0) {
                    sub_140cefbe0(((struct s_1400016d0_33 *)(v18)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, 0xffffffff, 1);
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)(*(uint8_t *)v31 - 7) < 2), 0)) {
        v43 = *(uint32_u *)(((char *)(v18)) + 156);
        if (__builtin_expect(!!(sub_144eb3750(v43) != 0), 0)) {
            v44 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v45 = ((char *)(v44)) + v1;
            if (*(uint16_u *)(((char *)(v45)) + 8) == (uint16_t)(a4 >> 16)) {
                v46 = *(uint64_u *)v45;
                local_188 = v46;
                if (v46 != 0) {
                    v47 = (void *)a8;
                    *(ptr_u *)local_190 = v44;
                    v48 = ((char *)(v18)) + 80;
                    v49 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v47, *(uint128_u *)v48), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = as_f32((uint32_t)as_u128(acosf(v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                    v53 = v52 >= 0.0f;
                    v54 = 0.5235988f >= v52;
                    v55 = (0.0f > as_f32((uint32_t)v51)) & v53 & v54;
                    v56 = (as_f32((uint32_t)v51) > 0.0f) & v53 & v54;
                    if (__builtin_expect(!!((v55 | v56) == 1), 0)) {
                        v57 = (struct s_14069a000_43 *)sub_14515d910(v43);
                        local_178 = (uint64_t)v57;
                        v58 = (struct s_14069a000_44 *)local_188;
                        v59 = ((struct s_1402c1e80_41 *)(*(ptr_u *)v57->f0x98_64));
                        v60 = v59->f0x1290_32;
                        v61 = v59->f0x12bc_32;
                        if (((uint8_t)sub_145275f20(((struct s_140038650_32 *)(v58->f0x8_64))) & 0x24) != 0) {
                            *(uint32_u *)local_190 = 0;
                        } else {
                            v62 = *(uint64_u *)local_190 + ((uint32_t)(uint16_t)(uint64_t)a2 << 4);
                            if (__builtin_expect(!!(*(uint16_u *)(v62 + 8) != (uint16_t)((uint64_t)a2 >> 16)), 0)) {
                                v63 = 0;
                            } else {
                                v63 = *(uint64_u *)v62;
                            }
                            *(uint64_u *)local_108 = v63;
                            *(ptr_u *)&local_108[8] = a2;
                            *(uint16_u *)&local_108[16] = 257;
                            *(uint32_u *)local_190 = (uint32_t)sub_140441670(v58, 0xffffffff00000000, ((struct s_140004330_32 *)(local_108)));
                        }
                        v64 = VCALL(v58, 7)(v58, local_180, 1, 0, 0);
                        v65 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)(uint64_t)a2 << 4));
                        v66 = VCALL(v65, 7)(v65, a2, 1, 0, 0);
                        v67 = (void *)sub_14069ac90(((struct s_140104bc0_38 *)(local_178)), a2);
                        if (v67 != NULL) {
                            local_188 = (uint64_t)v67;
                            if (__builtin_expect(!!((uint8_t)sub_14069ae00(v67, 0) != 0), 1)) {
                                v68 = 0;
                            } else {
                                v69 = sub_14069ae00(((void *)(local_188)), 3);
                                v68 = (uint8_t)v69 ^ 1;
                            }
                        } else {
                            v68 = 0;
                        }
                        v70 = !(as_f32((uint32_t)v64) > as_f32((uint32_t)v66));
                        if (!((v12 >> 19) & 1) && ((uint8_t)*(uint32_u *)local_190 & v70) == 0 && v68 == 0) {
                            if (v55 != 0) {
                                v71 = ((char *)(v18)) + 64;
                                class_1462e6510__vf70((struct class_1462e6510 *)v18, local_c8);
                                v72 = *(v256_u *)v71;
                                v73 = *(uint32_u *)&local_c8[20];
                                *(v256_u *)&local_108[16] = *(v256_u *)v48;
                                *(v256_u *)local_108 = v72;
                                v74 = *(uint128_t *)(((char *)(v18)) + 112);
                                v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v75, v75, 1, 3), 0x4200000042000000, v74);
                                sub_143cfe870(local_a8, local_108, v73, v60, v61);
                                sub_143cfe8e0(this, local_a8);
                            }
                            if (v56 != 0) {
                                class_1462e6510__vf70((struct class_1462e6510 *)v18, local_108);
                                v76 = *(uint128_t *)(((char *)(v18)) + 112);
                                v77 = *(uint32_u *)&local_108[4];
                                local_138 = *(uint128_t *)v48;
                                v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v76, v76, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                local_148 = v_fmuladd32x4(v_shuffle64x2(v78, v78, 1, 3), 0x4200000042000000, v76);
                                sub_143cfe900(local_c8, &local_138, &local_148, v77);
                                sub_143cfe920(this, local_c8);
                            }
                        }
                    }
                }
            }
        }
    }
    v79 = (void *)a5;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v80 = (struct s_14069a000_39 *)sub_1450bb780(a3->f0x9c_32);
        if (v80 != NULL) {
            if ((v80->f0x10_8 & 0xc) != 0) {
                v81 = *(uint32_u *)(((char *)(v18)) + 156);
                v82 = (struct s_14069a000_49 *)sub_144eb3750(v81);
                if (v82 == NULL) {
                    v83 = (struct s_14069a000_50 *)sub_144fc0920(v81);
                    if (v83 == NULL) goto L_b23;
                    v82 = (struct s_14069a000_49 *)sub_140113b50(v83->f0x14_32, ((void *)(v83->f0x18_64)));
                    if (v82 == NULL || v82->f0x30_8 != 3) goto L_b23;
                }
                v84 = sub_144f3aef0(v82->f0x9c_32);
                if (v84 != 0) {
                    v85 = (void *)(v84 + 16);
                    v86 = sub_1450e52e0(v85, 280);
                    if ((uint32_t)v86 != 0) {
                        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v86, 24)   < 2501) goto L_b23;
                    }
                    sub_145478af0(v85, 280, *(uint32_u *)&g_14abbef40);
                    sub_1426f0fc0(v82, a3, 17, 121);
                }
            }
        }
    }
L_b23:
    v87 = (struct s_14069a9a0_2 *)local_170;
    local_118 = *(uint128_t *)a8;
    local_128 = *(uint128_t *)v79;
    sub_14069a9a0(this, a2, v87, &local_128, ((uint64_t)(&local_118)), v30);
    ((struct class_146535450 *)((struct class_146535450 *)this))->vf21(a2, a3, local_180, __noarg, __noarg, v30);
    return;
}

int8_t sub_14069a980(void)
{
    struct s_14069a980_32 *v1;

    v1 = ((struct s_14069a980_32 *)(*(ptr_u *)&g_1498f84c0));
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x764_32 == 2;
}

void sub_14069a9a0(struct class_146545240 *a1, void *a2, struct s_14069a9a0_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    float v1, v5, v10, v12;
    void *v2, *v6, *v7;
    uint128_t v3, v11, v15, v16;
    uint64_t v4;
    uint32_t v8, v14;
    struct s_14069a9a0_32 *v9;
    struct s_14069a9a0_33 *v13;
    struct s_14069b2c0_0 *v17;
    struct s_14069a9a0_34 *v18;
    uint128_t local_88;

    v1 = as_f32(a6);
    v2 = (void *)a5;
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(a1->f0x8_64,   &v3);
    v4 = a1->f0x8_64;
    v5 = as_f32((uint32_t)v3) * 50.0f * *(float_u *)&g_14abbef4c;
    v6 = (void *)(v4 & 0xfffffffffffffff0);
    v7 = ((char *)(v6)) + 156;
    v8 = *(uint32_u *)v7;
    v9 = (struct s_14069a9a0_32 *)sub_144db7b80(v8);
    if (v9 == NULL) {
        v10 = 150.0f;
    } else {
        v10 = f32_fma(v9->f0x70_f32, -70.0f, 150.0f);
    }
    if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(*(uint64_u *)(((char *)(v6)) + 32))), v8) != 0) {
        v10 = v10 * 1.4f;
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v4,   &v11);
    v12 = v10 * as_f32((uint32_t)v11) * *(float_u *)&g_14abbef4c;
    if (__builtin_expect(!!((uint8_t)sub_1450c9890(*(uint32_u *)v7) == 0 || !(v1 > v5)), 1)) {
        return;
    }
    v13 = (struct s_14069a9a0_33 *)a3->f0x48_64;
    if (__builtin_expect(!!(((v13 == NULL) | ((a3->f0x154_8 & 1) == 0)) == 0 && v13->f0x30_8 == 2), 0)) {
        v14 = v13->f0x9c_32;
        if (sub_14548bea0(v14) != 0) goto L_b12;
        if ((uint8_t)sub_1450c9890(v14) == 0) {
            sub_14389e070(v13);
        }
    }
    if (__builtin_expect(!!(a1->f0x341_8 == 1 && v1 > v12), 0)) {
        v15 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v2, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
            if ((uint8_t)sub_14528e7f0(*(uint32_u *)v7) == 0) {
                sub_14389dfc0(((struct s_1400016d0_33 *)(v6)), ((char *)((void *)a1)) + 832);
            }
        }
    }
L_b12:
    v17 = (struct s_14069b2c0_0 *)sub_144f1bf10(*(uint32_u *)v7);
    if (v17 == NULL) {
        return;
    }
    v18 = (struct s_14069a9a0_34 *)sub_14069b2c0(v17, ((uint64_t)(a2)), 1);
    if (v18 == NULL) {
        local_88 = *(uint128_t *)a4;
        v18 = (struct s_14069a9a0_34 *)sub_14069b540(v17, &local_88);
        if (v18 == NULL) {
            return;
        }
    }
    if ((v18->f0x5a_8 & 2) == 0) {
        sub_1405d2e60(v18); return;
    }
    return;
}

void sub_14069abe0(struct s_14069abe0_0 *a1, struct s_14069acc0_1 *a2, void *a3, uint64_t a4)
{
    uint128_t xmm3;
    struct s_14069abe0_32 *v1;
    bool v2;
    struct s_14069abe0_33 *v3;
    uint32_t v4;
    uint128_t local_48;

    v1 = (struct s_14069abe0_32 *)sub_145310cd0(a1->f0x8_64);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = (struct s_14069abe0_33 *)v1->f0x38_64;
        if (v3 != NULL && (*(uint32_u *)(a1->f0x40_64 + 52) & 0x280000) != 0x80000 && v3->f0x10_32 != 0) {
            sub_14069af30(a1, a2, xmm3, a4);
        }
    }
    v4 = *(uint32_u *)(a1->f0x40_64 + 52);
    if ((v4 & 0x280000) != 0x80000 && !v2) {
        if ((v4 & 0x200000) == 0) {
            local_48 = *(uint128_t *)a3;
            sub_14069acc0(((struct s_1400016d0_33 *)(v1)), a2, &local_48);
        }
    }
    return;
}

void *sub_14069ac90(struct s_14069ac90_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_140cf3a50(a1, ((uint64_t)(a2)));
    if (__builtin_expect(!!(v1 != -1), 0)) {
        v2 = *(ptr_u *)(a1->f0x98_64 + ((uint64_t)v1 << 3));
    } else {
        v2 = NULL;
    }
    return v2;
}

void sub_14069acc0(struct s_14069acc0_0 *a1, struct s_14069acc0_1 *a2, void *a3)
{
    uint32_t v1, v4, v10, v11;
    uint8_t v2, v5;
    struct s_14069acc0_32 *v3;
    struct s_1407e3090_0 *v6;
    struct s_14069acc0_33 *v7;
    uint128_t v8, v9;
    uint8_t local_84[28];
    uint8_t local_68[32];
    uint8_t local_48[40];

    if (a1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    *(uint128_u *)&local_84[12] = *(uint128_u *)a3;
    v5 = a1->f0x30_8;
    v6 = (struct s_1407e3090_0 *)sub_1453df200(v5);
    if (v6 != NULL) {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v8 = *(uint128_u *)local_84;
        v9 = *(uint128_u *)&local_84[12];
        v10 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v11 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v10 << 2));
        *(ptr_u *)local_68 = local_48;
        *(uint32_u *)local_48 = v1;
        *(uint128_u *)&local_48[4] = v8;
        *(uint128_u *)&local_48[16] = v9;
        *(ptr_u *)&local_68[8] = (void *)sub_14244e000;
        *(uint32_u *)&local_48[32] = (((uint32_t)v5 & 0x1f) << 17) | v10 | ((v11 << 5) & 0xffc00000);
        *(ptr_u *)&local_68[16] = (void *)sub_1405591b0;
        *(uint32_u *)&local_48[36] = 2;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_1407e3090(v6, a1, 0xbef83f1b, local_68);
    }
    return;
}

int8_t sub_14069ae00(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a2;
    if (*(uint8_t *)(((char *)(a1)) + v1 * 224 + 1121) == 0) {
        v2 = *(uint8_t *)(((char *)(a1)) + v1 + 2032);
    } else {
        v2 = 0;
    }
    return v2 & 1;
}

void sub_14069ae30(struct s_14069ae30_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v3;
    uint64_t v2, v5;
    uint32_t v4;
    uint8_t local_88[64];

    v1 = *(uint128_t *)a4;
    v2 = a1->f0x8_64;
    v3 = *(uint128_t *)a5;
    if (__builtin_expect(!!(((a2 == NULL) | (uint8_t)sub_14069af10(v2)) == 0), 0)) {
        v4 = *(uint32_u *)(((char *)(sub_14536abf0(*(uint32_u *)((v2 & 0xfffffffffffffff0) + 156)))) + 44);
        if (((uint64_t)(sub_1407b2900(v4))) != (uint64_t)a2) {
            v5 = a6;
            *(uint128_t *)&local_88[32] = 0;
            *(uint16_u *)&local_88[40] = 0xffff;
            *(uint8_t *)&local_88[42] = 1;
            *(uint64_u *)&local_88[32] = a3;
            *(uint128_t *)local_88 = v_shuffle32x4(v1, 0, 0, 1, 2, 7);
            *(uint128_t *)&local_88[16] = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
            *(uint128_t *)&local_88[48] = v_shuffle32x4(v3, 0x3f800000, 0, 1, 2, 4);
            *(uint32_u *)&local_88[12] = (uint32_t)(v5 >> 32);
            *(uint32_u *)&local_88[28] = v5;
            sub_14069b400(a1, ((struct s_14069b400_1 *)(local_88)));
        }
    }
    return;
}

int8_t sub_14069af10(uint64_t a1)
{
    bool v1;

    v1 = (*(uint8_t *)(((char *)(sub_14536abf0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)))) + 32) & 1) == 0;
    return v1;
}

void sub_14069af30(struct s_14069af30_0 *a1, struct s_14069af30_1 *a2, uint128_t a3, uint64_t a4)
{
    struct s_14069af30_33 *v1;
    uint8_t v2, v3;
    void *v4;
    struct s_14069af30_35 *v5;
    uint32_t v6, v7, v8, v9, v16, v18, v20, v22;
    uint128_t v10, v11;
    struct s_14069af30_37 *v12;
    struct s_14069af30_41 *v13;
    uint64_t v14, v19;
    struct s_14069af30_38 *v15;
    struct s_14069af30_39 *v17;
    struct s_14069af30_40 *v21;
    uint8_t local_9c[12];
    uint8_t local_90[8];
    uint128_t local_88;
    uint8_t local_78[32];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14069af30_33 *)a2->f0x38_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x8_64;
        if (v4 == NULL) {
            v2 = 0;
            v3 = 0;
        } else {
            if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)) > 500.0f)) {
                v2 = 0;
            } else {
                v2 = as_f32((uint32_t)a3) > as_f32((uint32_t)sub_143ae7be0(((struct s_1401cd480_32 *)(a1->f0x50_64)), a1->f0x88_32));
            }
            v3 = (uint32_t)(v_fcmp_olt32x4(0x42c80000, a3) & v_fcmp_olt32x4(0x43fa0000, VCALL(v4, 6)(v4)));
            a4 = __clobbered_r9;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            a4 = __clobbered_r9;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                a4 = __clobbered_r9;
            } else {
                sub_1455db994();
                a4 = __clobbered_r9;
            }
        }
    }
    if (v2 != 0) {
        v5 = (struct s_14069af30_35 *)a1->f0x40_64;
        v6 = v5->f0x34_32;
        if ((v6 & 0x204000) == 0x4000) {
            if ((uint8_t)sub_1450879c0(a1->f0x7e_8) == 0) {
                if (__builtin_expect(!!((v6 & 0x80201) != 513), 0)) {
                    v7 = 0x180000;
                    v8 = 0x80000;
                    goto L_b16;
                }
                v9 = 0x180001;
                v8 = 0x80000;
                goto L_b15;
            }
        }
        if ((v6 & 0x280201) != 513) goto L_b21;
        v9 = 1;
        v8 = 0;
    L_b15:
        v10 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_88 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
        sub_143ae7c20(a1, a3, 0, (a4 & 0xffffffffffffff00) | 5, ((uint64_t)(&local_88)));
        v7 = v9;
        v5 = (struct s_14069af30_35 *)a1->f0x40_64;
    L_b16:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)local_9c = v7;
            if (v12->f0x8_8 == 0) {
                sub_1455db994();
                v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&local_9c[4] = v8;
                if (v13->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)&local_9c[4] = v8;
            }
        } else {
            *(uint32_u *)local_9c = v7;
            *(uint32_u *)&local_9c[4] = v8;
        }
        *(uint32_u *)&local_9c[8] = 0;
        sub_141360120(v5, 10, ((struct s_1401ba120_1 *)(local_9c)), 0);
    }
L_b21:
    if (((~v3 | (a2->f0x30_8 != 2)) & 1) != 0) {
        return;
    }
    v14 = sub_144eb3750(a2->f0x9c_32);
    if ((uint8_t)sub_143ae6460(a1->f0x8_64, ((void *)(v14)), 0x3c7036d9)   != 0) {
        return;
    }
    v15 = (struct s_14069af30_38 *)sub_145365270(*(uint64_u *)(a1->f0x40_64 + 24));
    if (v15 == NULL) {
        return;
    }
    if (v14 == 0) {
        v16 = 0x1ffff;
    } else {
        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = (uint32_t)((v14 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    }
    v19 = ((uint64_t)(sub_1454aa3e0(v15->f0x2c_32)));
    if (v19 == 0) {
        v20 = 0x1ffff;
    } else {
        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v22 = (uint32_t)((v19 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        v20 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
    }
    *(ptr_u *)local_78 = local_90;
    *(ptr_u *)&local_78[8] = (void *)sub_143ae7c90;
    *(ptr_u *)&local_78[16] = (void *)sub_14236c450;
    *(uint32_u *)local_90 = v20;
    *(uint32_u *)&local_90[4] = v16;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_78)));
    return;
}

void *sub_14069b2c0(struct s_14069b2c0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v5, v6;
    struct s_14069b2c0_32 *v3;
    struct s_144e25a70_0 *v4;
    int64_t v7;
    void *v8;
    struct s_14069b2c0_33 *v9;
    uint32_t v10;
    uint8_t local_61;
    uint8_t local_60[24];
    uint64_t local_48;

    v1 = a1->f0x8_64;
    local_61 = a3;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = (struct s_14069b2c0_32 *)sub_144e25990(*(uint32_u *)(v2 + 156));
    if ((int32_t)a1->f0x24_32 < 1) {
        return NULL;
    }
    v4 = (struct s_144e25a70_0 *)v3->f0x18_64;
    v5 = a2 & 0xffffffffffff;
    *(uint64_u *)&local_60[8] = v5;
    *(uint64_u *)&local_60[16] = v5;
    v6 = 0;
    v7 = 0;
    do {
        v8 = (void *)(a1->f0x30_64 + v6);
        v9 = ((struct s_14069b2c0_33 *)(*(ptr_u *)(((char *)(v8)) + 8)));
        if ((v9->f0x18_8 & 1) != 0 || (*(uint32_u *)(((char *)(v8)) + 88) & 0x40000) != 0) goto continue_b8;
        sub_144e25ab0(v4, ((struct s_1402c5990_0 *)(&local_48)), v9->f0x30_32);
        if ((local_48 & 0xffffffffffff) == v5) {
            return v8;
        }
        v10 = (uint32_t)sub_144ec0390(*(uint32_u *)(((char *)(v8)) + 96));
        if (__builtin_expect(!!(v10 != -1), 0)) {
            sub_144e25ab0(v4, ((struct s_1402c5990_0 *)(local_60)), (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v2 + 32) + 248) + ((uint64_t)v10 << 1)));
            if ((*(uint64_u *)local_60 & 0xffffffffffff) == *(uint64_u *)&local_60[16]) {
                return v8;
            }
        }
        if (local_61 == 0) goto continue_b8;
        sub_144e25ab0(v4, ((struct s_1402c5990_0 *)(local_60)), *(uint32_u *)(((char *)(v8)) + 104));
        if ((*(uint64_u *)local_60 & 0xffffffffffff) != *(uint64_u *)&local_60[8]) goto continue_b8;
        return v8;
    continue_b8:
        v7 = v7 + 1;
        v6 = v6 + 192;
    } while (v7 < (int32_t)a1->f0x24_32);
    return NULL;
}

void sub_14069b400(struct s_14069b400_0 *a1, struct s_14069b400_1 *a2)
{
    uint32_t v1, v13;
    void *v2, *v3, *v7;
    struct s_14069b400_33 *v4;
    struct s_14069b400_34 *v5;
    uint64_t v6, v10, v12;
    struct s_14069b400_35 *v8;
    struct s_14069b400_37 *v9;
    int16_t v11;
    struct s_14069b400_39 *v14;
    struct s_14069b400_41 *v15;

    v1 = a2->f0x20_32;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = ((char *)(v2)) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(((char *)(v3)) + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v4 = ((struct s_14069b400_33 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14069b400_34 *)v4->f0x48_64;
    if (((v5 == NULL) | ((v4->f0x154_8 & 1) == 0)) != 0) {
        return;
    }
    v6 = a2->f0x20_64;
    v7 = ((char *)(v2)) + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)(((char *)(v7)) + 8) != (uint16_t)(v6 >> 16)) {
        return;
    }
    v8 = ((struct s_14069b400_35 *)(*(ptr_u *)v7));
    if (v8 == NULL) {
        return;
    }
    v9 = ((struct s_140039400_35 *)(*(ptr_u *)(v8->f0x8_64 + 32)));
    if (v9 == NULL) {
        return;
    }
    v10 = v6 >> 32;
    if ((uint16_t)(v6 >> 32) != 0xfffe && v9->f0x10_8 == 6) {
        v11 = (uint16_t)sub_1403dc2f0(v8, v10);
        if (v11 == 0xffff || v11 >= v9->f0x9a_16) {
            return;
        }
        if (*(uint64_u *)(v9->f0x70_64 + ((uint64_t)v11 << 3)) == 0) {
            return;
        }
    }
    v12 = a1->f0x8_64 & 0xfffffffffffffff0;
    v13 = *(uint32_u *)(v12 + 156);
    v14 = ((struct s_14069b400_39 *)(*(ptr_u *)(((char *)(sub_14536abf0(v13))) + 24)));
    if (v14 == NULL) {
        return;
    }
    if ((*(uint8_t *)(v14->f0x10_64 + 360) & 1) == 0 || v5->f0x30_8 != 3) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144dd11b0(v13) == 0), 1)) {
        v15 = ((struct s_14069b400_41 *)(*(ptr_u *)(v12 + 56)));
        if (v15 != NULL && v15->f0x156_8 == 1) {
            sub_1405dfaf0(((void *)(v15->f0x20_64))); return;
        }
    }
    return;
}

void *sub_14069b540(struct s_142093420_0 *a1, void *a2)
{
    uint128_t v1, v9, v10, v13, v14, v15, v16, v19, v20, v21, v22, v26, v27, v28, v29, v30, v31, v32,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v58, v61, v62, v63;
    struct s_14069b540_32 *v2;
    uint32_t v3, v11, v57, v59;
    uint64_t v4, v12, v25, v33;
    struct s_14069b540_34 *v5;
    struct s_14069b540_36 *v6;
    int16_t v7, v8, v23, v24;
    struct s_14069b540_38 *v17;
    struct s_14069b540_40 *v18;
    float v60;
    uint8_t local_148[40];
    uint8_t local_120[56];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_t *)a2;
    local_e8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_d8 = v1;
    v2 = (struct s_14069b540_32 *)sub_142093420(a1, &local_d8, &local_e8, 0);
    if (v2 == NULL) {
        return NULL;
    }
    sub_14205cd80(((struct s_14205cd80_0 *)(v2)), ((struct s_1402c5990_0 *)(local_120)));
    if (*(uint32_u *)local_120 == 0) {
        return NULL;
    }
    sub_14205cd80(((struct s_14205cd80_0 *)(v2)), ((struct s_1402c5990_0 *)(local_120)));
    v3 = *(uint32_u *)local_120;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        return NULL;
    }
    v5 = ((struct s_14069b540_34 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return NULL;
    }
    v6 = ((struct s_140039400_35 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
    if (v6 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!(v6->f0x10_8 == 6), 0)) {
        v7 = *(uint16_u *)&local_120[4];
        if (v7 != 0xfffe) {
            v8 = (uint16_t)sub_1403dc2f0(v5, v7);
            if (v8 == 0xffff || v8 >= v6->f0x9a_16) {
                return NULL;
            }
            v6 = ((struct s_140039400_35 *)(*(ptr_u *)(v6->f0x70_64 + ((uint64_t)v8 << 3))));
            if (v6 == NULL) {
                return NULL;
            }
        }
    }
    v9 = *(uint128_t *)(((char *)((void *)v6)) + 32);
    v10 = v_fmul32x4(v_fadd32x4(v9, *(uint128_u *)(((char *)((void *)v6)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_14205cd80(((struct s_14205cd80_0 *)(v2)), ((struct s_1402c5990_0 *)(local_120)));
    v11 = *(uint32_u *)local_120;
    v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
    if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16)) {
        v13 = 0;
        v14 = 0x3f800000;
        v15 = 0x3f80000000000000;
        v16 = u128(0x3f800000, 0x0);
    } else {
        v17 = ((struct s_14069b540_38 *)(*(ptr_u *)v12));
        if (v17 == NULL) {
            v13 = 0;
            v14 = 0x3f800000;
            v15 = 0x3f80000000000000;
            v16 = u128(0x3f800000, 0x0);
        } else {
            v18 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v17->f0x8_64 + 32)));
            if (v18 == NULL) {
                v19 = 0x3f800000;
                v20 = u128(0x3f800000, 0x0);
                v21 = 0x3f80000000000000;
                v22 = 0;
            } else if (v18->f0x10_8 != 6) {
                v19 = 0x3f800000;
                v20 = u128(0x3f800000, 0x0);
                v21 = 0x3f80000000000000;
                v22 = 0;
            } else {
                v23 = *(uint16_u *)&local_120[4];
                if (v23 == 0xfffe) {
                    v19 = 0x3f800000;
                    v20 = u128(0x3f800000, 0x0);
                    v21 = 0x3f80000000000000;
                    v22 = 0;
                } else {
                    v24 = (uint16_t)sub_1403dc2f0(v17, v23);
                    if (v24 == 0xffff) {
                        v19 = 0x3f800000;
                        v20 = u128(0x3f800000, 0x0);
                        v21 = 0x3f80000000000000;
                        v22 = 0;
                    } else if (v24 >= v18->f0x9a_16) {
                        v19 = 0x3f800000;
                        v20 = u128(0x3f800000, 0x0);
                        v21 = 0x3f80000000000000;
                        v22 = 0;
                    } else {
                        v25 = v18->f0x78_64 + ((uint32_t)v24 << 6);
                        v19 = *(uint128_t *)v25;
                        v20 = *(uint128_t *)(v25 + 32);
                        v21 = *(uint128_t *)(v25 + 16);
                        v22 = *(uint128_t *)(v25 + 48);
                    }
                }
            }
            v26 = *(uint128_t *)(((char *)((void *)v17)) + 128);
            v27 = *(uint128_t *)(((char *)((void *)v17)) + 80);
            v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v26);
            v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v31 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30);
            v32 = v_fround_rtz32x4(v_fmul32x4(v29, v31));
            v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
            v34 = ((uint128_t)v33 << 64) | v33;
            *(uint128_t *)&local_120[24] = v34;
            *(uint128_t *)&local_120[8] = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v34, 0, 1, 2, 4);
            v35 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v17)) + 96), 4, 5, 6, 3);
            v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
            v41 = rcpps(v40);
            v42 = v_select32x4(v_fcmp_oeq32x4(v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41));
            v43 = v_fmul32x4(v19, v42);
            v44 = v_fmul32x4(v21, v42);
            v45 = v_fmul32x4(v42, v20);
            v46 = *(uint128_t *)&local_120[8];
            v47 = (uint32_t)v43;
            v48 = (uint32_t)v44;
            v49 = (uint32_t)v45;
            v50 = (uint32_t)v22;
            v51 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v17)) + 112), 4, 5, 6, 3);
            v52 = v_fmuladd32x4(v51, v_shuffle32x4(v22, v22, 2, 2, 2, 2), v_fmuladd32x4(v39, v_shuffle32x4(v22, v22, 1, 1, 1, 1), v_fmuladd32x4(v27, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v46)));
            v53 = v_shuffle32x4(v52, (uint128_t)*(uint32_u *)&local_120[24], 0, 1, 2, 4);
            v54 = v_fround_rtz32x4(v_fmul32x4(v53, v31));
            v55 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
            v13 = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v46), 0, 1, 2, 7);
            v14 = v_fmuladd32x4(v51, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v27)));
            v15 = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v27))), 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v27))), 0, 0, 1, 2, 7);
        }
    }
    v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v57 = v2->f0x18_32 - 1;
    v58 = (uint32_t)v10;
    if (v57 > 4) {
        v59 = 2;
    } else {
        v59 = *(uint64_u *)(g_1465469b0 + ((uint64_t)v57 << 3));
    }
    *(uint128_t *)&local_120[40] = v_fsub32x4(v9, v10);
    v60 = *(float_u *)(local_148 + ((uint64_t)(v59 & 3) << 2) + 80) + 0.2f;
    v61 = v_fsub32x4(*(uint128_t *)a2, v_fmuladd32x4(v16, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v13)))));
    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    if (v60 * v60 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)))) {
        return (void *)v2;
    }
    return NULL;
}
