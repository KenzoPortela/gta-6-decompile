#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142500380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_14033e5b0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651870.h"
#include "americas/src/sub_story/game/vfx/vfx_1406820d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14078b640.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/animation/animation_14086c3a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140897a00.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_140ecc470.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/vfx/vfx_141700820.h"
#include "americas/src/sub_story/game/system/system_14193d300.h"
#include "americas/src/sub_story/game/vfx/vfx_1420fdaf0.h"
#include "americas/src/sub_story/game/vfx/vfx_142711f80.h"
#include "americas/src/sub_story/game/audio/audio_143237c40.h"
#include "americas/src/sub_story/game/vfx/vfx_143626890.h"
#include "americas/src/sub_story/game/vfx/vfx_143867e50.h"
#include "americas/src/sub_story/game/audio/audio_143869da0.h"
#include "americas/src/sub_story/game/vfx/vfx_143af9680.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144eea110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/network/network_1450879e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/peds/peds_1453b1680.h"
#include "americas/src/sub_story/game/vfx/vfx_145400de0.h"
#include "americas/src/sub_story/game/peds/peds_145405fa0.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/physics/physics_1454943e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1461f7d50::vf5(struct class_1466228f0 *a2)
{
    struct s_142500380_32 *v1;
    void *v2, *v42;
    uint64_t v3, v9, v13, v15, v19, v23, v25, v31, v37, v51, v59;
    struct s_142500380_33 *v4;
    uint8_t v5, v62, v64, v65;
    struct s_142500380_34 *v6;
    struct s_142500380_35 *v7;
    int32_t v8, v18, v29, v43;
    struct s_142500380_37 *v10;
    uint32_t v11, v12, v21, v22, v33, v34, v35, v36, v45, v46;
    struct s_142500380_38 *v14;
    struct s_142500380_40 *v16;
    uint16_t v17, v27, v30, v40, v41;
    struct s_142500380_41 *v20;
    struct s_142500380_42 *v24;
    struct s_142500380_43 *v26;
    struct s_142500380_36 *v28, *v60, *v61, *v63;
    struct s_142500380_44 *v32;
    struct s_142500380_45 *v38;
    struct s_142500380_47 *v39;
    uint128_t v44, v47, v48, v49, v50, v52, v53, v55, v56, v57, v58;
    struct s_1401e3b80_0 *v54;
    struct s_142500380_56 *v66;
    struct s_142500380_55 *v67;
    uint32_t local_14c;
    uint8_t local_148[16];
    uint8_t local_130[6];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_142500380_32 *)this->f0x10_64;
    sub_145464ab0(((struct s_1401936f0_32 *)(a2)));
    if (a2->f0x30_64 == 0) {
        return;
    }
    for (;;) {
        v2 = ((char *)((void *)a2)) + 4;
        v3 = *(int32_u *)v2;
        v4 = ((struct s_142500380_33 *)(*(ptr_u *)(((char *)((void *)a2)) + (v3 << 3) + 32)));
        v5 = 1;
        if (v4 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_142500380_34 *)v4->f0x48_64;
            if (((v6 == NULL) | ((v4->f0x154_8 & 1) == 0)) == 0) {
                if (v6->f0x30_8 == 2) {
                    sub_1425041d0(this, v6);
                }
                v5 = 0;
            } else {
                v6 = NULL;
            }
        }
        v7 = (struct s_142500380_35 *)v1->f0x20_64;
        if (v7 != NULL && v7->f0x60_64 == 0xe335f1738a073feb) {
            if (v5 != 0 || v6->f0x30_8 != 3) {
                v8 = *(uint32_u *)v2;
                v9 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v8 << 3) + 32))), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v8 << 1) + 40));
                v10 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)*(int32_u *)v2 << 3) + 32)));
                if (v10 == NULL) {
                    v11 = 0;
                } else {
                    v12 = v10->f0x10_32;
                    v11 = v12 + (v12 == 0);
                }
                v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
                if (*(uint16_u *)(v13 + 8) == (uint16_t)(v11 >> 16)) {
                    v14 = ((struct s_142500380_38 *)(*(ptr_u *)v13));
                    if (v14 != NULL) {
                        v15 = v14->f0xf8_64;
                        if ((uint16_t)v9 != 0xfffe) {
                            v16 = ((struct s_142500380_40 *)(*(ptr_u *)(v14->f0x8_64 + 32)));
                            if (v16->f0x10_8 == 6) {
                                if (v16->f0x88_64 != 0) {
                                    v17 = (uint16_t)sub_1403dc2f0(v14, (uint16_t)v9);
                                    if (v17 == 0xffff) goto L_b34;
                                    v15 = v15 & *(uint64_u *)(v16->f0x88_64 + ((uint32_t)v17 << 4));
                                }
                            }
                        }
                        if ((v15 >> 19) & 1) {
                            v18 = *(uint32_u *)v2;
                            v19 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v18 << 3) + 32))), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v18 << 1) + 40));
                            v20 = ((struct s_142500380_41 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)*(int32_u *)v2 << 3) + 32)));
                            if (v20 == NULL) {
                                v21 = 0;
                            } else {
                                v22 = v20->f0x10_32;
                                v21 = v22 + (v22 == 0);
                            }
                            v23 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v21 << 4);
                            if (*(uint16_u *)(v23 + 8) == (uint16_t)(v21 >> 16)) {
                                v24 = ((struct s_142500380_42 *)(*(ptr_u *)v23));
                                if (v24 != NULL) {
                                    v25 = v24->f0xf8_64;
                                    if ((uint16_t)v19 != 0xfffe) {
                                        v26 = ((struct s_142500380_43 *)(*(ptr_u *)(v24->f0x8_64 + 32)));
                                        if (v26->f0x10_8 == 6) {
                                            if (v26->f0x88_64 != 0) {
                                                v27 = (uint16_t)sub_1403dc2f0(v24, (uint16_t)v19);
                                                if (v27 == 0xffff) goto L_b34;
                                                v25 = v25 & *(uint64_u *)(v26->f0x88_64 + ((uint32_t)v27 << 4));
                                            }
                                        }
                                    }
                                    if ((v25 >> 44) & 1) goto L_b66;
                                }
                            }
                        }
                    }
                }
            L_b34:
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 22))(v4)   == 0) {
                    v28 = (struct s_142500380_36 *)a2->f0x30_64;
                    v29 = *(uint32_u *)a2;
                    if (lshr32(v28->f0x8c_32, (uint32_t)(v29 != 0)) & 1) {
                        v30 = 0xffff;
                    } else {
                        v30 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v29 << 1) + 240);
                    }
                    v31 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v29 << 3) + 32))), *(uint16_u *)(((char *)((void *)v28)) + ((uint64_t)(uint32_t)v29 << 1) + 40));
                    v32 = ((struct s_142500380_44 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)*(int32_u *)a2 << 3) + 32)));
                    if (v32 == NULL) {
                        v33 = 0;
                    } else {
                        v34 = v32->f0x10_32;
                        v33 = v34 + (v34 == 0);
                    }
                    sub_140302820(&local_14c, v33 | (((uint64_t)(uint16_t)v31 << 32) | ((uint64_t)v30 << 48)));
                    v35 = local_14c;
                    sub_14016a100(((struct s_14016a100_0 *)(local_130)), v1, v35);
                    v36 = *(uint32_u *)local_130;
                    if (v36 == 0) {
                        v4 = (struct s_142500380_33 *)(uint64_t)v35;
                    } else {
                        v37 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v36 << 4);
                        if (*(uint16_u *)(v37 + 8) != (uint16_t)(v36 >> 16)) {
                            v4 = (struct s_142500380_33 *)(uint64_t)v35;
                        } else {
                            v38 = ((struct class_14651ccc0 *)(*(ptr_u *)v37));
                            if (v38 == NULL) {
                                v4 = (struct s_142500380_33 *)(uint64_t)v35;
                            } else {
                                v39 = ((struct s_1400763f0_36 *)(*(ptr_u *)(v38->f0x8_64 + 32)));
                                if (v39 == NULL) {
                                    v4 = (struct s_142500380_33 *)(uint64_t)v35;
                                } else {
                                    if (v39->f0x10_8 == 6) {
                                        v40 = *(uint16_u *)&local_130[4];
                                        if (v40 != 0xfffe) {
                                            v41 = (uint16_t)sub_1403dc2f0(v38, v40);
                                            if (v41 == 0xffff || v41 >= v39->f0x9a_16) {
                                                v4 = (struct s_142500380_33 *)(uint64_t)v35;
                                                goto L_b66;
                                            }
                                            if (*(uint64_u *)(v39->f0x70_64 + ((uint64_t)v41 << 3)) == 0) {
                                                v4 = (struct s_142500380_33 *)(uint64_t)v35;
                                                goto L_b66;
                                            }
                                        }
                                    }
                                    if (v35 == 0x1476ceb4 || v35 == 0x7e1b2ce2 || v35 == 0x184606f6) {
                                        v42 = (void *)a2->f0x38_64;
                                        v43 = *(uint32_u *)a2;
                                        v44 = *(uint128_t *)(((char *)(v42)) + 64);
                                        if (v43 != 0) {
                                            v44 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        }
                                        if (v35 != 0x184606f6) {
                                            v45 = 0x3f800000;
                                            v46 = 0;
                                        } else {
                                            v47 = *(uint128_t *)(((char *)(v42)) + ((int64_t)v43 << 4));
                                            *(uint32_u *)local_148 = 0xffffffff;
                                            sub_1400746e0(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), 0x184606f6, local_148);
                                            if (*(uint32_u *)local_148 == -1) {
                                                v45 = 0x3f800000;
                                                v46 = 0;
                                            } else {
                                                local_128 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                                                sub_144dc3790(&local_128, &local_f8);
                                                v48 = v_fsub32x4(local_f8, v47);
                                                v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                                                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > 90.0f)) {
                                                    v45 = 0x3f800000;
                                                    v46 = 0;
                                                } else {
                                                    v51 = this->f0x20_64;
                                                    v45 = *(uint32_u *)(((char *)(sub_140682120(((void *)(v51)), 0))) + 56);
                                                    v46 = *(uint32_u *)(((char *)(sub_140682120(((void *)(v51)), 1))) + 60);
                                                }
                                                v52 = v_shuffle32x4(v_fmul32x4(v44, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                                                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))))) {
                                                    VCALL(v1, 142)(v1, local_148, 0);
                                                    v54 = (struct s_1401e3b80_0 *)sub_144db7a10(v1->f0x9c_32);
                                                    v55 = *(uint128_t *)local_148;
                                                    sub_144e40a00(v54, &local_108);
                                                    v56 = v_shuffle32x4(v_fmul32x4(v55, local_108), 0, 0, 1, 2, 7);
                                                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                                    v58 = *(uint128_t *)local_148;
                                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                                        v58 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                    }
                                                    local_118 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v58);
                                                    sub_1401e3b80(v54, &local_118);
                                                    *(uint32_u *)&g_1476413f0 = 0x3f000000;
                                                    v4 = (struct s_142500380_33 *)(uint64_t)v35;
                                                    goto L_b66;
                                                }
                                            }
                                        }
                                        sub_1415a7a10(*(uint64_u *)(sub_1450bb780(*(uint32_u *)(this->f0x10_64 + 156)) + 8), ((struct s_140003c30_33 *)(&g_14ab440c8)));
                                        *(uint32_u *)(((char *)(sub_140682120(((void *)(this->f0x20_64)), 0))) + 52) = v45;
                                        *(uint32_u *)(((char *)(sub_140682120(((void *)(this->f0x20_64)), 1))) + 56) = v46;
                                        v59 = this->f0x20_64;
                                        *(uint32_u *)(((char *)(sub_140682120(((void *)(v59)), 0))) + 8) = 0;
                                        *(uint32_u *)(((char *)(sub_140682120(((void *)(v59)), 1))) + 8) = 0;
                                        *(uint32_u *)&g_1476413f0 = 0x3f000000;
                                        v4 = (struct s_142500380_33 *)(uint64_t)v35;
                                    } else {
                                        v4 = (struct s_142500380_33 *)(uint64_t)v35;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b66:
        v60 = (struct s_142500380_36 *)a2->f0x30_64;
        if (v60 == NULL) {
            return;
        }
        v61 = (struct s_142500380_36 *)v60->f0x20_64;
        a2->f0x30_64 = (uint64_t)v61;
        if (v61 == NULL) {
            return;
        }
        a2->f0x8_32 = 0;
        v62 = v61->f0x8b_8;
        a2->f0xc_32 = v62;
        if (v62 == 0) {
            v63 = (struct s_142500380_36 *)v61->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v63 == NULL) goto break_142500a06;
                    v64 = v63->f0x8b_8;
                    v4 = (struct s_142500380_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | v64);
                    if (v64 != 0) break;
                    v63 = (struct s_142500380_36 *)v63->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v63 == NULL) goto break_142500a06;
                    v65 = v63->f0x8b_8;
                    v4 = (struct s_142500380_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | v65);
                    if (v65 != 0 && v63->f0x4c_8 != 1) break;
                    v63 = (struct s_142500380_36 *)v63->f0x20_64;
                }
            }
            v66 = (struct s_142500380_56 *)sub_145165400();
            a2->f0x38_64 = v63->f0x70_16 * v66->f0x14_32 + v66->f0x8_64;
            a2->f0xc_32 = (uint8_t)(uint64_t)v4;
            a2->f0x30_64 = (uint64_t)v63;
        } else {
            v67 = (struct s_142500380_55 *)sub_145165400();
            a2->f0x38_64 = v61->f0x70_16 * v67->f0x14_32 + v67->f0x8_64;
        }
    }
break_142500a06:
    a2->f0x8_32 = v62;
    a2->f0x30_64 = 0;
    return;
}

void class_1461f7d50::vf6(struct s_1402d4930_1 *a2)
{
    float v1, v9, v10, v11, v12;
    struct s_142500a80_33 *v2;
    uint32_t v3, v15;
    uint128_t v4, v6, v7, v8, v13, v26, v27;
    struct s_142500a80_32 *v5, *v25;
    struct s_145299ca0_0 *v14;
    uint64_t v16, v18;
    struct s_142500a80_35 *v17, *v20;
    void *v19;
    struct s_144e40a00_0 *v21;
    struct s_142500a80_36 *v22;
    uint8_t v23;
    bool v24;
    uint8_t local_5d0[8];
    uint32_t local_5c4;
    uint8_t local_5c0[8];
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint8_t local_588[16];

    v1 = *(float_u *)&g_1476413f0 - *(float_u *)&g_14abbef4c;
    *(float_u *)&g_1476413f0 = v1;
    if (v1 > 0.0f) {
        return;
    }
    sub_143d1ee50(((struct s_14006d010_1 *)(sub_144ec2d10(*(uint32_u *)(this->f0x10_64 + 156)))));
    *(uint32_u *)&g_1476413f0 = 0;
    v2 = (struct s_142500a80_33 *)sub_1450572a0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v2 != NULL && (v2->f0x10_8 & 4) == 0) {
        return;
    }
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_588, a2->f0x2cbc_16, a2->f0x2cbe_8);
    v3 = *(uint32_u *)&g_14a9b3f50;
    v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_588))))), v3);
    v5 = (struct s_142500a80_32 *)this->f0x10_64;
    sub_1402d49d0(a2, local_5d0, v5->f0x30_8);
    v6 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_5d0))))), v3);
    *(uint32_u *)local_5d0 = 0;
    local_5c4 = 0;
    local_5a8 = v_fmul32x4(v_shuffle32x4(v6, v4, 0, 4, 2, 3), u128(0xc3000000c3000000, 0xc3000000c3000000));
    sub_143626890(&local_5a8, local_5d0, &local_5c4);
    this->f0x97_8 = 1;
    v7 = (uint128_t)local_5c4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (!(0.34906584f >= as_f32((uint32_t)v7))) {
        v8 = 0;
        v9 = 0.0f;
    } else {
        v10 = as_f32((uint32_t)v7) * 11.459158f;
        v11 = v10 + -3.0000007f;
        v8 = *(uint32_u *)local_5d0;
        this->f0x97_8 = 0;
        v9 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v11), 0, 32) & insert128(0x40800002, as_u32(4.000001f - v10), 0, 32)));
    }
    if (as_f32((uint32_t)v7) >= 2.7925267f) {
        v12 = f32_fma(as_f32((uint32_t)v7), 11.459158f, -32.000004f);
        v13 = *(uint32_u *)local_5d0;
        this->f0x97_8 = 0;
        v8 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12)));
    }
    if (this->f0xa8_8 != 0) {
        v8 = 0;
    }
    if (v9 > 0.0f) {
        if (f32_lessgreater(as_f32((uint32_t)v8), 0.0f) || f32_unordered(as_f32((uint32_t)v8), 0.0f)) {
            v14 = (struct s_145299ca0_0 *)sub_144ec2d10(v5->f0x9c_32);
            *(uint32_u *)local_5c0 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_5c0)), 1.0f - v9);
            local_5b8 = *(uint64_u *)local_5c0;
            sub_145299a50(v14, 0x74d5e09100000000, &local_5b8, 4, 0);
            v5 = (struct s_142500a80_32 *)this->f0x10_64;
        }
    }
    v15 = *(uint32_u *)(((char *)(sub_140897ee0(v5->f0x9c_32))) + 4);
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_588)), v5);
    v16 = sub_14033e5b0(((void *)(*(uint64_u *)local_588)), 28);
    if ((uint8_t)sub_144dc3fc0(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        sub_14546b690(((char *)((void *)this)) + 136, ((struct s_1400016d0_33 *)(sub_142501010(((struct s_142501010_0 *)(this))))));
        v17 = (struct s_142500a80_35 *)this->f0x88_64;
        if (v17 != NULL) {
            v18 = ((uint64_t)(sub_144dd11e0(v17->f0x9c_32)));
            if (v18 != 0 && (*(uint8_t *)(v18 + 776) & 2) != 0) {
                v19 = (void *)(v18 + 780);
                *(uint8_t *)v19 = *(uint8_t *)v19 | 0x10;
            }
        }
    } else {
        this->f0x94_8 = 0;
        if (this->f0x88_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v20 = (struct s_142500a80_35 *)this->f0x88_64;
            if (v20 != NULL) {
                sub_1452dfd90(v20, ((char *)((void *)this)) + 136);
            }
            this->f0x88_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    sub_142502260(this);
    v21 = (struct s_144e40a00_0 *)sub_144db7a10(*(uint32_u *)(this->f0x10_64 + 156));
    v22 = (struct s_142500a80_36 *)sub_140682120(((void *)(this->f0x20_64)), 0);
    if (this->f0x88_64 == 0) {
        v23 = 0;
    } else {
        v23 = ((uint8_t)v16 ^ 1) | (v15 != 0);
    }
    v24 = f32_unordered(as_f32((uint32_t)v8), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)v8), 0.0f)) {
        sub_142503420(this, v8);
    } else if (v24) {
        sub_142503420(this, v8);
    } else if (v23 != 0) {
        sub_142503420(this, v8);
    } else if (0.04f > v22->f0x34_f32) {
        sub_142503420(this, v8);
    }
    this->f0x80_32 = v8;
    this->f0xa8_8 = 0;
    if (v21 != NULL) {
        sub_144e40a00(v21, local_588);
        v25 = (struct s_142500a80_32 *)this->f0x10_64;
        VCALL(v25, 142)(v25, &local_598, 0);
        v26 = v_shuffle32x4(v_fmul32x4(local_598, *(uint128_u *)local_588), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 0.1f && this->f0x88_64 != 0) {
            sub_142503470(this, v6 ^ u128(0x8000000080000000, 0x8000000080000000));
        }
    }
    return;
}

uint64_t class_1461f7d50::vf20(void *a2)
{
    uint64_t v1, v8;
    struct s_142500f00_32 *v2;
    struct s_142500f00_33 *v3;
    bool v4, v5;
    void *v6, *v7;
    uint128_t local_70;
    uint8_t local_60;
    uint32_t local_50;
    uint32_t local_4c;

    local_4c = 0;
    local_50 = 0;
    v1 = this->f0x20_64;
    v2 = (struct s_142500f00_32 *)sub_140682120(((void *)(v1)), 0);
    v3 = (struct s_142500f00_33 *)sub_140682120(((void *)(v1)), 1);
    v4 = v2 == NULL;
    if (!v4) {
        local_4c = v2->f0x34_32;
    }
    v5 = v3 == NULL;
    if (!v5) {
        local_50 = v3->f0x38_32;
    }
    v6 = *(ptr_u *)a2;
    local_60 = 1;
    local_70 = 0;
    VTCALL(v6, 33)(a2, &local_4c, 20.0f, 8, 0x3dcccccd);
    v7 = *(ptr_u *)a2;
    local_60 = 1;
    local_70 = 0;
    v8 = VTCALL(v7, 33)(a2, &local_50, 20.0f, 8, 0x3dcccccd);
    if (!v4) {
        v2->f0x34_32 = local_4c;
    }
    if (!v5) {
        v3->f0x38_32 = local_50;
    }
    return v8;
}

void *sub_142501010(struct s_142501010_0 *a1)
{
    struct s_142501010_32 *v1, *v6, *v143, *v185, *v239;
    struct s_141700820_0 *v2;
    struct s_142501010_34 *v3;
    uint32_t v4, v24, v29, v30, v34, v35, v36, v37, v38, v39, v42, v43, v46, v47, v48, v49, v51, v53,
        v54, v55, v62, v65, v66, v67, v68, v69, v70, v73, v74, v77, v78, v79, v80, v81, v82, v83, v97,
        v102, v104, v105, v106, v107, v108, v111, v112, v115, v116, v117, v118, v119, v155, v160, v161,
        v163, v164, v165, v166, v167, v169, v170, v173, v174, v175, v176, v206, v214;
    int16_t v5;
    uint128_t v7, v8, v10, v11, v12, v15, v16, v17, v18, v20, v21, v22, v23, v41, v45, v72, v76, v93,
        v94, v95, v110, v114, v126, v132, v134, v135, v137, v139, v144, v145, v146, v147, v148, v149,
        v150, v151, v153, v154, v168, v172, v177, v178, v179, v180, v181, v182, v183, v184, v188, v189,
        v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205,
        v207, v208, v209, v210, v211, v212, v223, v224, v225, v226, v227, v228, v229, v232, v233, v234,
        v235, v236, v237, v238, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251,
        v252;
    void *v9, *v27, *v40, *v44, *v52, *v61, *v71, *v75, *v88, *v109, *v113, *v162, *v171, *v217, *v218,
        *v221, *v231;
    v256_t v13, v14, v122, v124, v125, v128, v129, v130, v131, v133, v136, v138;
    float v19, v90, v96, v186, v220, v230, v253, v254;
    struct s_140740520_0 *v25;
    struct s_142501010_37 *v26;
    struct s_142501010_45 *v28, *v91;
    struct s_142501010_38 *v31;
    uint8_t v32, v60, v100, v156, v157;
    struct s_142501010_40 *v33;
    struct s_142501010_42 *v50;
    uint64_t v56, v57, v58, v59, v85, v86, v87, v89, v121, v123, v127, v140, v141, v152, v158, v216, v219,
        v222, v255;
    bool v63;
    struct s_142501010_43 *v64;
    struct s_142501010_39 *v84;
    struct s_144fa4da0_0 *v92;
    struct s_142501010_0 *v98, *v99;
    struct s_142501010_47 *v101;
    struct s_142501010_49 *v103;
    uint16_t v120;
    struct s_1400746e0_0 *v142;
    struct s_142501010_50 *v159;
    struct s_142501010_33 *v187;
    struct s_142501010_46 *v213;
    struct s_142501010_52 *v215;
    uint8_t local_2348[64];
    uint8_t local_2308[32];
    uint8_t local_22e8[12];
    uint8_t local_22d8[64];
    uint8_t local_2298[80];
    uint128_t local_2248;
    uint128_t local_2238;
    uint128_t local_2228;
    uint128_t local_2218;
    uint128_t local_2208;
    uint128_t local_21f8;
    uint128_t local_21e8;
    uint128_t local_21d8;
    uint128_t local_21c8;
    uint128_t local_21b8;
    uint8_t local_21a8[208];
    uint8_t local_20d8[8192];

    __chkstk();
    v1 = (struct s_142501010_32 *)a1->f0x10_64;
    v2 = (struct s_141700820_0 *)VCALL(v1, 18)(v1);
    v3 = ((struct s_142501010_34 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 248)));
    v4 = (int16_t)v3->f0x21c_16;
    v5 = v3->f0x21e_16;
    sub_141700820(v2, &local_21b8, v4, __noarg);
    sub_141700820(v2, &local_21c8, (uint32_t)v5, __noarg);
    v6 = (struct s_142501010_32 *)a1->f0x10_64;
    v7 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v_fadd32x4(local_21b8, local_21c8));
    v9 = ((char *)((void *)v6)) + 80;
    v10 = *(uint128_t *)v9;
    v11 = (uint128_t)as_u32(0.5f * a1->f0x38_f32);
    v12 = v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v8);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fadd32x4(v8, v10);
    v13 = *(v256_u *)(((char *)((void *)v6)) + 64);
    *(v256_u *)&local_2298[16] = *(v256_u *)v9;
    *(v256_u *)local_2298 = v13;
    sub_14518fd50(v2, &local_21d8, (uint32_t)v5, __noarg);
    sub_14518fd50(v2, &local_21e8, v4, __noarg);
    v14 = *(v256_u *)local_2298;
    v15 = v_fsub32x4(local_21e8, local_21d8);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32(rsqrtss((uint32_t)v18));
    v20 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(f32_fma(f32_fma(v19 * v19 * as_f32((uint32_t)v18), -0.5f, 0.5f), v19, v19) * as_f32((uint32_t)v18)), 0, 32);
    v21 = insert128(v20, as_u32(f32_fma(0.5f, as_f32((uint32_t)v20), a1->f0x40_f32)), 0, 32);
    v22 = a1->f0x38_64;
    *(uint32_u *)&local_21a8[128] = 4;
    *(v256_u *)local_21a8 = v14;
    v23 = v_fmul32x4(v22, u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(v256_u *)&local_21a8[16] = *(v256_u *)&local_2298[16];
    *(uint128_t *)&local_21a8[48] = v12;
    *(uint128_t *)&local_21a8[64] = v_shuffle32x4(v_shuffle32x4(insert128(v21, (uint64_t)v23, 64, 64), v23, 0, 2, 5, 7), v21, 0, 1, 2, 4);
    *(uint64_u *)&local_21a8[144] = 0xffffffffffffffff;
    *(uint64_u *)&local_21a8[152] = 0;
    *(uint64_u *)&local_21a8[160] = 8192;
    *(uint8_t *)&local_21a8[168] = 6;
    *(uint32_u *)&local_21a8[172] = 0;
    *(uint16_u *)&local_21a8[176] = 1;
    *(ptr_u *)&local_21a8[200] = local_20d8;
    *(uint64_u *)&local_21a8[192] = 1024;
    v24 = *(uint32_u *)(((char *)(sub_140897ee0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 4);
    sub_1453b1680(((struct s_1453b1680_0 *)(local_22d8)), ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348)), ((uint64_t)(local_21a8)));
    v25 = ((struct s_140740520_0 *)(*(ptr_u *)&local_22d8[8]));
    v26 = (struct s_142501010_37 *)sub_1453b1570(((struct s_1400ce820_33 *)(*(uint64_u *)(*(uint64_u *)local_22d8 + 0x141a8))), v25);
    if (v26 == NULL) {
        sub_140740bc0(((struct s_140740bc0_0 *)(local_22d8)));
        v27 = NULL;
        *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
        v28 = NULL;
    } else {
        *(uint64_u *)&local_2308[24] = 0;
        *(ptr_u *)&local_2348[56] = a1;
        *(uint32_u *)&local_2348[52] = v24;
        v29 = v24;
        v30 = 0;
        v27 = NULL;
        do {
            v31 = (struct s_142501010_38 *)v26->f0x48_64;
            if (((v31 == NULL) | ((v26->f0x154_8 & 1) == 0)) != 0) goto continue_b3;
            v32 = v31->f0x30_8;
            if (v29 == 0) {
                if (v32 == 2) {
                    v33 = (struct s_142501010_40 *)sub_144fe37f0(*(uint32_u *)(a1->f0x10_64 + 156));
                    v34 = v33->f0x30_32;
                    if (v34 == 0) goto continue_b3;
                    v35 = v34 - 1;
                    v36 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
                    v37 = ((v36 >> 16) ^ v36) * 0x85ebca6b;
                    v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
                    v39 = (v38 >> 16) ^ v38;
                    v40 = (void *)v33->f0x38_64;
                    v41 = (uint8_t)v39 & 0x7f;
                    v42 = v39 >> 7;
                    for (;;) {
                        v43 = v42 & v35;
                        v44 = ((char *)(v40)) + (uint64_t)v43 * 144;
                        v45 = *(uint128_t *)v44;
                        v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v46 != 0) {
                            v47 = (uint16_t)v46;
                            do {
                                v48 = ctz32(v47);
                                if (*(uint32_u *)(((char *)(v44)) + ((uint64_t)v48 << 3) + 16) != v36) goto continue_1425014ae;
                                v49 = (v43 << 4) | v48;
                                if (v49 == -1) goto continue_b3;
                                v50 = ((struct s_140026830_32 *)(*(ptr_u *)(v33->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v40)) + (uint64_t)(v49 >> 4) * 144 + ((uint64_t)(v48 & 0xf) << 3) + 20) << 3))));
                                if (v50 == NULL) goto continue_b3;
                                v51 = v50->f0x10_32;
                                v52 = (void *)v50->f0x18_64;
                                v53 = v51 << 4;
                                if (v53 == 0) {
                                    v54 = 0;
                                } else {
                                    v54 = 0;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v52)) + (uint64_t)(v54 >> 4) * 1808 + (v54 & 0xf)))) break;
                                        v55 = v54 + 1;
                                        if (v53 == v55) {
                                            v54 = v53;
                                            break;
                                        }
                                        v54 = v55;
                                    }
                                }
                                v56 = (uint64_t)(v51 & 0xfffffff) * 1808;
                                v57 = (uint64_t)(v54 >> 4) * 1808 + (v54 & 0xf) * 112;
                                if (v57 == v56) goto continue_b3;
                                v58 = v56 + 16;
                                v59 = v57 + 16;
                                v60 = 0;
                                do {
                                    v61 = ((char *)(v52)) + v59;
                                    if (*(uint8_t *)(((char *)(v61)) + 100) == 0) {
                                        v60 = v60 | (*(uint32_u *)(((char *)(v61)) + 16) == 7);
                                    }
                                    if (v54 == v53) {
                                        v62 = v53;
                                        goto continue_b53;
                                    }
                                    v62 = v54 + 1;
                                    for (;;) {
                                        v63 = v62 == v53;
                                        if (v62 >= v53) {
                                            if (v63) break;
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v52)) + (uint64_t)(v62 >> 4) * 1808 + (v62 & 0xf)))) goto continue_b53;
                                        v62 = v62 + 1;
                                    }
                                    v62 = v53;
                                continue_b53:
                                    v59 = (uint64_t)(v62 >> 4) * 1808 + (v62 & 0xf) * 112 + 16;
                                    v54 = v62;
                                } while (v59 != v58);
                                if ((v60 & 1) == 0) goto continue_b3;
                                v64 = (struct s_142501010_43 *)sub_144fe37f0(v31->f0x9c_32);
                                v65 = v64->f0x30_32;
                                if (v65 == 0) goto continue_b3;
                                v66 = v65 - 1;
                                v67 = *(uint32_u *)(*(uint64_u *)&g_146c41b30 + 104);
                                v68 = ((v67 >> 16) ^ v67) * 0x85ebca6b;
                                v69 = ((v68 >> 13) ^ v68) * 0xc2b2ae35;
                                v70 = (v69 >> 16) ^ v69;
                                v71 = (void *)v64->f0x38_64;
                                v72 = (uint8_t)v70 & 0x7f;
                                v73 = v70 >> 7;
                                for (;;) {
                                    v74 = v73 & v66;
                                    v75 = ((char *)(v71)) + (uint64_t)v74 * 144;
                                    v76 = *(uint128_t *)v75;
                                    v77 = movemask8x16(v_eq8x16(v76, v_shuffle8x16(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v77 != 0) {
                                        v78 = (uint16_t)v77;
                                        do {
                                            v79 = ctz32(v78);
                                            if (*(uint32_u *)(((char *)(v75)) + ((uint64_t)v79 << 3) + 16) != v67) goto continue_1425016c9;
                                            v80 = (v74 << 4) | v79;
                                            if (v80 == -1) goto continue_b3;
                                            if (*(uint64_u *)(v64->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v71)) + (uint64_t)(v80 >> 4) * 144 + ((uint64_t)(v79 & 0xf) << 3) + 20) << 3)) != 0) goto break_b10;
                                            goto continue_b3;
                                        continue_1425016c9:
                                            v81 = (v78 - 1) & v78;
                                            v78 = v81;
                                        } while (v78 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) goto continue_b3;
                                    v73 = v74 + 1;
                                }
                            continue_1425014ae:
                                v82 = (v47 - 1) & v47;
                                v47 = v82;
                            } while (v47 != 0);
                        }
                        if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) goto continue_b3;
                        v42 = v43 + 1;
                    }
                } else {
                    if (v32 != 4 || 0.9f >= v31->f0x68_f32) goto continue_b3;
                    v83 = v31->f0x9c_32;
                    v84 = (struct s_142501010_39 *)sub_144dd11e0(v83);
                    if (v84 == NULL || (v84->f0x308_8 & 2) == 0) {
                        v29 = *(uint32_u *)&local_2348[52];
                        goto continue_b3;
                    }
                    v85 = ((uint64_t)(sub_144de6230(v83)));
                    v29 = *(uint32_u *)&local_2348[52];
                    if (v85 == a1->f0x10_64) goto continue_b3;
                }
            } else {
                if (v32 != 2) goto continue_b3;
                if ((uint64_t)v31 == a1->f0x10_64) goto continue_b3;
                if ((uint8_t)sub_145400de0(v31, local_2298, 0, 0, 0) == 0) goto continue_b3;
                if ((uint8_t)sub_145405fa0(v31, *(uint32_u *)(a1->f0x10_64 + 156)) != 0) goto continue_b3;
            }
        break_b10:
            v86 = v30;
            if (v30 != *(uint32_u *)&local_2308[24]) {
                *(ptr_u *)(((char *)(v27)) + (v86 << 3)) = v31;
                a1 = ((struct s_142501010_0 *)(*(ptr_u *)&local_2348[56]));
                v30 = v30 + 1;
            } else {
                v87 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                *(uint64_u *)&local_2308[24] = v87;
                v88 = (void *)sub_144d9c140(8, v87 << 3);
                if (v30 != 0) {
                    memcpy(v88, v27, v86 << 3);
                }
                if (v27 == NULL) {
                    *(ptr_u *)(((char *)(v88)) + (v86 << 3)) = v31;
                    a1 = ((struct s_142501010_0 *)(*(ptr_u *)&local_2348[56]));
                    v30 = v30 + 1;
                    v27 = v88;
                } else {
                    sub_144d9c130(((uint64_t)(v27)));
                    *(ptr_u *)(((char *)(v88)) + (v86 << 3)) = v31;
                    a1 = ((struct s_142501010_0 *)(*(ptr_u *)&local_2348[56]));
                    v30 = v30 + 1;
                    v27 = v88;
                }
            }
        continue_b3:
            v26 = (struct s_142501010_37 *)sub_140740520(v25);
        } while (v26 != NULL);
        sub_140740bc0(((struct s_140740bc0_0 *)(local_22d8)));
        if (v30 == 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
            v28 = NULL;
        } else {
            v89 = 0;
            v90 = 3.4028235e38f;
            v28 = NULL;
            do {
                v91 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v27)) + (v89 << 3))));
                if ((v91->f0xb0_8 & 0x10) != 0) {
                    v92 = (struct s_144fa4da0_0 *)sub_144e258f0(v91);
                    if (((uint64_t)(sub_144fa4da0(v92))) != (uint64_t)v92) goto continue_b70;
                }
                local_2218 = *(uint128_t *)(((char *)((void *)v91)) + 112);
                sub_144dc3790(&local_2218, &local_21f8);
                v93 = v_fsub32x4(v12, local_21f8);
                v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
                v28 = v90 > v96 ? v91 : v28;
                v90 = f32_min_x86(v96, v90);
            continue_b70:
                v89 = v89 + 1;
            } while (v30 != v89);
            v97 = *(uint32_u *)&local_2348[52];
            if (v28 == NULL) {
                v98 = ((struct s_142501010_0 *)(*(ptr_u *)&local_2348[56]));
                *(uint128_t *)(((char *)((void *)v98)) + 96) = 0;
                v28 = NULL;
            } else {
                v99 = ((struct s_142501010_0 *)(*(ptr_u *)&local_2348[56]));
                v99->f0x44_32 = 0x3e4ccccd;
                v100 = v28->f0x30_8;
                if (v100 == 2) {
                    v101 = (struct s_142501010_47 *)sub_144fe37f0(v28->f0x9c_32);
                    v102 = v101->f0x30_32;
                    if (v102 == 0) {
                        v103 = NULL;
                    } else {
                        v104 = v102 - 1;
                        v105 = *(uint32_u *)(*(uint64_u *)&g_146c41b30 + 104);
                        v106 = ((v105 >> 16) ^ v105) * 0x85ebca6b;
                        v107 = ((v106 >> 13) ^ v106) * 0xc2b2ae35;
                        v108 = (v107 >> 16) ^ v107;
                        v109 = (void *)v101->f0x38_64;
                        v110 = (uint8_t)v108 & 0x7f;
                        v111 = v108 >> 7;
                        for (;;) {
                            v112 = v111 & v104;
                            v113 = ((char *)(v109)) + (uint64_t)v112 * 144;
                            v114 = *(uint128_t *)v113;
                            v115 = movemask8x16(v_eq8x16(v114, v_shuffle8x16(v110, v110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v115 != 0) {
                                v116 = (uint16_t)v115;
                                do {
                                    v117 = ctz32(v116);
                                    if (*(uint32_u *)(((char *)(v113)) + ((uint64_t)v117 << 3) + 16) != v105) goto continue_14250197f;
                                    v118 = (v112 << 4) | v117;
                                    if (v118 == -1) {
                                        v103 = NULL;
                                        goto break_b97;
                                    }
                                    v103 = ((struct s_142501010_49 *)(*(ptr_u *)(v101->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v109)) + (uint64_t)(v118 >> 4) * 144 + ((uint64_t)(v117 & 0xf) << 3) + 20) << 3))));
                                    goto break_b97;
                                continue_14250197f:
                                    v119 = (v116 - 1) & v116;
                                    v116 = v119;
                                } while (v116 != 0);
                            }
                            if (movemask8x16(v_select8x16(v114, v_neg8x16(v114), v114) & v_ne8x16(v114, 0)) != 0) {
                                v103 = NULL;
                                break;
                            }
                            v111 = v112 + 1;
                        }
                    }
                break_b97:
                    if (v97 == 0) {
                        v120 = v103->f0x18_16;
                        if (v120 == 0) {
                            *(uint128_t *)(((char *)((void *)v99)) + 96) = 0;
                            v28 = NULL;
                            goto L_b82;
                        }
                        v121 = v103->f0x10_64;
                        v122 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                        v123 = (uint32_t)((uint64_t)v120 + 7) & 0xfffffff8;
                        v124 = zext256_64((uint64_t)v120 - 1);
                        v125 = xor256(v_shuffle64x4(v124, v124, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v126 = 0;
                        v127 = 0;
                        for (;;) {
                            v128 = v_shuffle64x4(zext256_64(v127), zext256_64(v127), 0, 0, 0, 0);
                            v129 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v128, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v125)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v128, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v125)));
                            v130 = v_shuffle64x4(v129, v129, 0, 2, 1, 3);
                            v131 = xor256(v130, v_eq32x8(v122, v122));
                            v132 = ((uint128_t)v_truncsats32to16x4(extract128_256(v131, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v131));
                            v133 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v132, v132, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v121,   v127,   trunc128_256(v133),   extract128_256(v133, 128),   &v134,   &v135);
                            v127 = v127 + 8;
                            v136 = v_eq32x8(concat256_128(v134, v135), v256(0xe0000000e, 0xe0000000e, 0xe0000000e, 0xe0000000e));
                            v137 = ((uint128_t)v_truncsats32to16x4(extract128_256(v136, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v136)) | v126;
                            if (v123 != v127) {
                                v126 = v137;
                            } else {
                                break;
                            }
                        }
                        if (v103->f0x8_32 != 7) {
                            *(uint128_t *)(((char *)((void *)v99)) + 96) = 0;
                            v28 = NULL;
                            goto L_b82;
                        }
                        v138 = not256(v130);
                        v139 = ((uint128_t)v_truncsats32to16x4(extract128_256(v138, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v138));
                        v140 = v_truncsats16to8x8(v_shl16x8(v_select8x16(v_shuffle32x4(v139, v139, 0, 2, 1, 3), v137, v126), 15));
                        if ((uint8_t)movemask8x16(((uint128_t)v140 << 64) | v140) == 0) {
                            *(uint128_t *)(((char *)((void *)v99)) + 96) = 0;
                            v28 = NULL;
                            goto L_b82;
                        }
                        *(uint32_u *)local_22d8 = 0xffffffff;
                        if (v103->f0x80_32 == 0) {
                            v141 = 0xffffffff;
                        } else {
                            v142 = (struct s_1400746e0_0 *)VCALL(v28, 21)(v28, v127, extract128_256(v138, 128), u128(0x8000000000000000, 0x8000000000000000));
                            sub_1400746e0(v142, v103->f0x80_32, local_22d8);
                            v141 = *(uint32_u *)local_22d8;
                        }
                        *(uint64_u *)local_2298 = 0x3f800000;
                        *(uint64_u *)&local_2298[8] = 0;
                        *(uint64_u *)&local_2298[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_2298[24] = 0;
                        *(uint64_u *)&local_2298[32] = 0;
                        *(uint64_u *)&local_2298[40] = 0x3f800000;
                        *(uint128_t *)&local_2298[48] = 0;
                        VCALL(v28, 28)(v28, v141, local_2298);
                        v143 = (struct s_142501010_32 *)v99->f0x10_64;
                        v144 = v103->f0x90_32;
                        v145 = v103->f0x94_32;
                        v146 = v103->f0x98_32;
                        v147 = *(uint128_t *)&local_2298[48];
                        v148 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v147, v147, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v149 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v148, v148, 1, 3), v147), v_fmuladd32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v143)) + 96), v_fmuladd32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v143)) + 80), v_fmul32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v143)) + 64)))));
                        v150 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v151 = v_fround_rtz32x4(v_fmul32x4(v149, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v150), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v150, v150)));
                        v152 = v_truncsats32to16x4(v_ftosi_rtz32x4(v151));
                        v153 = v_shuffle32x4(v_shuffle32x4(v149, v_fmuladd32x4(v_fneg32x4(v151), u128(0x4200000042000000, 0x4200000042000000), v149), 4, 5, 2, 3), ((uint128_t)v152 << 64) | v152, 0, 1, 2, 4);
                        v154 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v153, v153, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)(((char *)((void *)v99)) + 96) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v154, v154, 1, 3), v153);
                        v155 = v103->f0xd0_32;
                        v156 = 1;
                        v157 = 1;
                    } else {
                        *(v256_u *)&local_2298[48] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_2298[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_2298 = v256(0, 0, 0, 0);
                        v158 = sub_145400de0(v28, local_2298, local_22d8, local_2308, ((uint64_t)(local_22e8)));
                        if ((uint8_t)v158 == 0) {
                            v155 = 6;
                            v156 = 0;
                        } else {
                            v159 = (struct s_142501010_50 *)sub_144fe37f0(v28->f0x9c_32);
                            v160 = v159->f0x30_32;
                            if (v160 == 0) {
                                v161 = 0xffffffff;
                                v162 = (void *)v159->f0x38_64;
                            } else {
                                v163 = v160 - 1;
                                v164 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
                                v165 = ((v164 >> 16) ^ v164) * 0x85ebca6b;
                                v166 = ((v165 >> 13) ^ v165) * 0xc2b2ae35;
                                v167 = (v166 >> 16) ^ v166;
                                v162 = (void *)v159->f0x38_64;
                                v168 = (uint8_t)v167 & 0x7f;
                                v169 = v167 >> 7;
                                for (;;) {
                                    v170 = v169 & v163;
                                    v171 = ((char *)(v162)) + (uint64_t)v170 * 144;
                                    v172 = *(uint128_t *)v171;
                                    v173 = movemask8x16(v_eq8x16(v172, v_shuffle8x16(v168, v168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v173 != 0) {
                                        v174 = (uint16_t)v173;
                                        do {
                                            v175 = ctz32(v174);
                                            if (*(uint32_u *)(((char *)(v171)) + ((uint64_t)v175 << 3) + 16) == v164) {
                                                v161 = v175 | (v170 << 4);
                                                goto break_b123;
                                            }
                                            v176 = (v174 - 1) & v174;
                                            v174 = v176;
                                        } while (v174 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v172, v_neg8x16(v172), v172) & v_ne8x16(v172, 0)) != 0) {
                                        v161 = 0xffffffff;
                                        break;
                                    }
                                    v169 = v170 + 1;
                                }
                            }
                        break_b123:
                            v177 = *(uint128_t *)local_22d8;
                            v178 = *(uint128_t *)&local_22d8[48];
                            v179 = *(uint32_u *)&local_2308[4];
                            v180 = v_shuffle32x4(v179, v179, 0, 0, 0, 0);
                            v181 = *(uint128_t *)&local_22d8[16];
                            v182 = *(uint128_t *)&local_22d8[32];
                            v183 = *(uint32_u *)&local_2308[8];
                            v184 = *(uint32_u *)&local_22e8[8];
                            v185 = (struct s_142501010_32 *)v99->f0x10_64;
                            v186 = *(float_u *)(*(uint64_u *)(v159->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v162)) + (uint64_t)(v161 >> 4) * 144 + ((uint64_t)(v161 & 0xf) << 3) + 20) << 3)) + 60);
                            v187 = (struct s_142501010_33 *)v185->f0x20_64;
                            v188 = v187->f0x38_32;
                            v189 = v187->f0x40_32;
                            v190 = v187->f0x48_32;
                            v191 = (uint128_t)as_u32(v186 + *(float_u *)&local_2308[8]);
                            v192 = *(uint32_u *)local_2308;
                            v193 = *(uint32_u *)local_22e8;
                            v194 = *(uint32_u *)&local_22e8[4];
                            v195 = *(uint128_t *)(((char *)((void *)v185)) + 112);
                            v196 = *(uint128_t *)(((char *)((void *)v185)) + 64);
                            v197 = *(uint128_t *)(((char *)((void *)v185)) + 80);
                            v198 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v195, v195, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v199 = v_fmuladd32x4(v182, v_shuffle32x4(v184, v184, 0, 0, 0, 0), v_fmuladd32x4(v181, v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_fmuladd32x4(v177, v_shuffle32x4(v193, v193, 0, 0, 0, 0), v178)));
                            v200 = v187->f0x34_32;
                            v201 = *(uint128_t *)(((char *)((void *)v185)) + 96);
                            v202 = v_fmuladd32x4(v_shuffle64x2(v198, v198, 1, 3), 0x4200000042000000, v195);
                            v203 = v187->f0x30_32;
                            v204 = v_fmuladd32x4(v201, v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_fmuladd32x4(v197, v_shuffle32x4(v200, v200, 0, 0, 0, 0), v_fmuladd32x4(v196, v_shuffle32x4(v203, v203, 0, 0, 0, 0), v202)));
                            v205 = v187->f0x44_32;
                            *(uint128_t *)(((char *)((void *)v99)) + 96) = v_fmuladd32x4(v182, v_shuffle32x4(v191, v191, 0, 0, 0, 0), v_fmuladd32x4(v180, v181, v_fmuladd32x4(v177, 0, v178)));
                            v99->f0x44_32 = 0x3f000000;
                            v206 = movemask32x4(v_fcmp_olt32x4(v199, v204));
                            v156 = ((uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v_fmuladd32x4(v201, v_shuffle32x4(v190, v190, 0, 0, 0, 0), v_fmuladd32x4(v197, v_shuffle32x4(v205, v205, 0, 0, 0, 0), v_fmuladd32x4(v196, v_shuffle32x4(v189, v189, 0, 0, 0, 0), v202))), v199, 0, 1, 2, 4), v_shuffle32x4(v_fmuladd32x4(v182, v_shuffle32x4(v183, v183, 0, 0, 0, 0), v_fmuladd32x4(v181, v180, v_fmuladd32x4(v177, v_shuffle32x4(v192, v192, 0, 0, 0, 0), v178))), v204, 0, 1, 2, 4))) | ((uint8_t)v206 & 2) | ((uint8_t)v206 & 4)) != 0;
                            v155 = 5;
                        }
                        v157 = (uint8_t)v158 ^ 1;
                    }
                    if (v155 <= 6) {
                        switch ((uint64_t)v155) {
                        case 0:
                            v207 = *(uint128_t *)(((char *)((void *)v28)) + 96);
                            *(uint128_t *)(((char *)((void *)v99)) + 112) = v207;
                            break;
                        case 1:
                            v208 = *(uint128_u *)(((char *)((void *)v28)) + 96) ^ u128(0x8000000080000000, 0x8000000080000000);
                            *(uint128_t *)(((char *)((void *)v99)) + 112) = v208;
                            break;
                        case 2:
                            v209 = *(uint128_u *)(((char *)((void *)v28)) + 64) ^ u128(0x8000000080000000, 0x8000000080000000);
                            *(uint128_t *)(((char *)((void *)v99)) + 112) = v209;
                            break;
                        case 3:
                            v210 = *(uint128_t *)(((char *)((void *)v28)) + 64);
                            *(uint128_t *)(((char *)((void *)v99)) + 112) = v210;
                            break;
                        case 4:
                            v211 = *(uint128_t *)(((char *)((void *)v28)) + 80);
                            *(uint128_t *)(((char *)((void *)v99)) + 112) = v211;
                            break;
                        case 5:
                            v212 = *(uint128_u *)(((char *)((void *)v28)) + 80) ^ u128(0x8000000080000000, 0x8000000080000000);
                            *(uint128_t *)(((char *)((void *)v99)) + 112) = v212;
                            break;
                        case 6:
                            *(uint128_t *)(((char *)((void *)v99)) + 112) = 0;
                            break;
                        default:
                            __unreachable();
                        }
                    }
                    if (v156 == 0) {
                        v99->f0x94_8 = 0;
                        goto L_b82;
                    }
                } else {
                    if (v100 == 4) {
                        v213 = (struct s_142501010_46 *)sub_144dd11e0(v28->f0x9c_32);
                        if (v213 != NULL && (v213->f0x308_8 & 2) != 0) {
                            *(uint64_u *)local_2298 = 4;
                            sub_143af9680(((struct s_140007210_32 *)(v213)), ((struct s_1405a6a00_1 *)(local_2298)));
                            v214 = *(uint32_u *)&local_2298[4];
                            if (v214 == 0) {
                            } else {
                                v215 = ((struct s_1400065c0_32 *)(*(ptr_u *)&local_2348[56]));
                                v216 = (uint64_t)v214 << 4;
                                v217 = (void *)v215->f0x10_64;
                                v218 = ((char *)((void *)v215)) + 96;
                                v219 = 0;
                                v220 = 3.4028235e38f;
                                do {
                                    v221 = ((char *)((void *)v28)) + 112;
                                    local_2228 = *(uint128_t *)v221;
                                    sub_144dc3790(&local_2228, local_22d8);
                                    local_2238 = *(uint128_t *)v221;
                                    sub_144dc3790(&local_2238, local_2308);
                                    v222 = (uint64_t)local_2348 + v219;
                                    v223 = *(uint32_u *)(v222 + 192);
                                    v224 = *(uint32_u *)(v222 + 196);
                                    v225 = *(uint32_u *)(v222 + 200);
                                    v226 = v_fmuladd32x4(v_shuffle32x4(v225, v225, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v28)) + 96), v_fmuladd32x4(v_shuffle32x4(v224, v224, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v28)) + 80), v_fmuladd32x4(v_shuffle32x4(v223, v223, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)v28)) + 64), *(uint128_u *)local_2308)));
                                    *(uint128_t *)local_22d8 = v226;
                                    local_2248 = *(uint128_t *)(((char *)(v217)) + 112);
                                    sub_144dc3790(&local_2248, &local_2208);
                                    v227 = v_fsub32x4(v226, local_2208);
                                    v228 = v_shuffle32x4(v_fmul32x4(v227, v227), 0, 0, 1, 2, 7);
                                    v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                                    v230 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7)));
                                    if (v220 > v230) {
                                        v231 = *(ptr_u *)&local_2348[56];
                                        *(uint128_t *)v218 = *(uint128_t *)local_22d8;
                                        v232 = *(uint128_t *)v221;
                                        v233 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v232, v232, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v234 = v_fadd32x4(v226, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v233, v233, 1, 3)), 0x4200000042000000, v_fneg32x4(v232)));
                                        v235 = v_shuffle32x4(v_fmul32x4(v234, v234), 0, 0, 1, 2, 7);
                                        v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
                                        v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
                                        v238 = rsqrtps(v237);
                                        *(uint128_t *)(((char *)(v231)) + 112) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v237), v_fmul32x4(v234, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v238, v238), v237), u128(0x3f0000003f000000, 0x3f0000003f000000)), v238, v238)), 0x3f800000);
                                        v220 = v230;
                                    }
                                    v219 = v219 + 16;
                                } while (v216 != v219);
                            }
                            v99 = ((struct s_142501010_0 *)(*(ptr_u *)&local_2348[56]));
                            if (*(uint32_u *)&local_2348[52] != 0) {
                                v99->f0x94_8 = 0;
                                goto L_b82;
                            }
                            v157 = 1;
                            goto L_b135;
                        }
                    }
                    if (v97 != 0) {
                        v99->f0x94_8 = 0;
                        goto L_b82;
                    }
                    v157 = 1;
                }
            L_b135:
                v239 = (struct s_142501010_32 *)v99->f0x10_64;
                v240 = *(uint128_t *)(((char *)((void *)v99)) + 96);
                v241 = *(uint128_t *)(((char *)((void *)v239)) + 80);
                v242 = v_fmul32x4(v241, u128(0x40c0000040c00000, 0x40c0000040c00000));
                v243 = v_fmuladd32x4(v241, u128(0xc0400000c0400000, 0xc0400000c0400000), v8);
                v244 = v_shuffle32x4(v_fmul32x4(v242, v242), 0, 0, 1, 2, 7);
                v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
                v246 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v240, v243), v242), 0, 0, 1, 2, 7);
                v247 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
                v248 = v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7));
                v249 = rcpps(v248);
                v250 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v242, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v248) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v248, v249, u128(0xbf800000bf800000, 0xbf800000bf800000))), v249, v249), v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v243), v240), *(uint128_u *)(((char *)((void *)v239)) + 96)), 0, 0, 1, 2, 7);
                v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
                v253 = f32_max_x86(as_f32((uint32_t)(v252 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v252));
                v254 = v99->f0x44_f32;
                if (!(v254 > v253)) {
                    if (v253 > v254 + 0.01f) {
                        v99->f0x94_16 = 0;
                    }
                } else {
                    v99->f0x94_8 = 1;
                    if (v99->f0x95_8 == 0) {
                        v99->f0x95_8 = 1;
                        if (v157 != 0) {
                            sub_14112d920(80, 0.7f, 0);
                        }
                    }
                }
            }
        }
    }
L_b82:
    *(uint32_u *)&local_21a8[196] = 0;
    v255 = *(uint64_u *)&local_21a8[200];
    if ((uint64_t)local_20d8 != v255 && v255 != 0) {
        sub_144d9c130(v255);
    }
    if (v27 != NULL) {
        sub_144d9c130(((uint64_t)(v27)));
    }
    return (void *)v28;
}

void sub_142502260(struct s_142502260_0 *a1)
{
    uint64_t r12;
    struct s_142502260_32 *v1;
    float v2, v3, v4, v49, v121, v122, v184, v203, v205, v206;
    struct s_142502260_33 *v5, *v10, *v12, *v14;
    uint32_t v6, v25, v27, v36, v38, v40, v51, v55, v59, v60, v61, v63, v64, v71, v143, v148, v150, v153,
        v154, v159, v160, v168, v170, v172, v177, v178, v179, v186, v190, v194, v195, v196, v199;
    uint64_t v7, v9, v11, v13, v15, v16, v30, v32, v37, v41, v53, v54, v56, v57, v66, v72, v82, v92, v136,
        v138, v140, v141, v151, v156, v162, v163, v169, v173, v181, v187, v189, v191, v192;
    struct s_142502260_36 *v8;
    struct s_14033c5e0_0 *v17;
    struct s_142502260_38 *v18;
    uint16_t v19, v21, v35, v43, v69, v70, v80, v81, v166, v167, v175, v176;
    uint128_t v20, v24, v26, v47, v48, v73, v74, v77, v78, v79, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v123, v124, v125, v126, v127,
        v129, v130, v131, v132, v133, v134, v135, v180, v182, v183;
    struct s_1450bb7f0_0 *v22;
    struct s_142502260_40 *v23;
    struct s_142502260_41 *v28;
    struct s_142502260_42 *v29;
    struct s_142502260_45 *v31;
    struct s_142502260_43 *v33;
    struct s_142502260_44 *v34, *v42;
    struct s_142502260_46 *v39;
    uint8_t v44, v45, v46, v62, v137, v144, v145, v146, v185, v197, v198, v201, v202, v204;
    struct s_142502260_54 *v50;
    void *v52, *v147, *v149, *v155, *v188;
    struct s_142502260_55 *v58;
    struct s_142502260_47 *v65;
    struct s_142502260_48 *v67;
    struct s_142502260_50 *v68;
    struct s_142502260_51 *v75;
    struct s_142502260_53 *v76;
    struct s_142502260_56 *v108, *v139;
    struct s_142502260_57 *v128;
    struct s_142502260_59 *v142;
    struct s_142502260_60 *v152;
    struct s_142502260_61 *v157;
    struct s_142502260_62 *v158;
    struct s_142502260_63 *v161;
    struct s_142502260_64 *v164;
    struct s_142502260_66 *v165;
    struct s_142502260_67 *v171;
    struct s_142502260_69 *v174;
    struct s_142502260_72 *v193;
    struct s_142502260_73 *v200;
    uint16_t local_d7a;
    uint64_t local_d78;
    uint8_t local_d70[4];
    uint8_t local_d6c[4];
    uint8_t local_d68[24];
    uint8_t local_d50[64];
    uint8_t local_d10[56];
    uint128_t local_cd8;
    uint128_t local_cc8;
    uint128_t local_cb8;
    uint128_t local_ca8;
    uint8_t local_c98[16];
    uint8_t local_778[1680];

    v1 = (struct s_142502260_32 *)sub_140682120(((void *)(a1->f0x20_64)), 0);
    v2 = v1->f0x30_f32;
    v3 = v1->f0x3c_f32;
    v4 = (v2 - v3) / (v1->f0x38_f32 - v3);
    sub_1420fdaf0(((struct s_1400016d0_33 *)(a1->f0x10_64)), (a1->f0x30_f32 - v2) / *(float_u *)&g_14abbef4c, 0.0, ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32));
    a1->f0x30_32 = v1->f0x30_32;
    a1->f0x91_8 = a1->f0x9c_f32 > 0.3f;
    a1->f0x90_8 = a1->f0xa0_f32 > 0.3f;
    a1->f0x92_16 = 0;
    v5 = (struct s_142502260_33 *)a1->f0x10_64;
    v6 = v5->f0x9c_32;
    v7 = sub_145406060(v6);
    if (v7 == 0) {
        return;
    }
    *(uint64_u *)&local_d10[8] = v7;
    v8 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(v6))) + 24)));
    v9 = sub_144e25cf0(v8, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x20_64 + 248) + 540));
    v10 = (struct s_142502260_33 *)a1->f0x10_64;
    local_d7a = v9;
    v11 = sub_144e25cf0(v8, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(v10->f0x20_64 + 248) + 542));
    v12 = (struct s_142502260_33 *)a1->f0x10_64;
    *(uint16_u *)&local_d68[20] = v11;
    v13 = sub_144e25cf0(v8, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(v12->f0x20_64 + 248) + 534));
    v14 = (struct s_142502260_33 *)a1->f0x10_64;
    *(uint16_u *)&local_d68[16] = v13;
    v15 = ((uint64_t)(sub_140897ee0(v14->f0x9c_32)));
    v16 = v14->f0x38_64;
    *(uint64_u *)&local_d50[48] = v15;
    sub_144eea110(((struct s_144ee9d60_0 *)(local_c98)), ((void *)(v16)), 1);
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_778)), ((struct class_1461bf888 *)(local_c98)), 0);
    *(ptr_u *)local_c98 = local_778;
    *(uint64_u *)&local_c98[8] = 0;
    v17 = (struct s_14033c5e0_0 *)sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c98)));
    v18 = ((struct s_142502260_38 *)(*(ptr_u *)local_c98));
    local_d78 = (uint64_t)a1;
    *(ptr_u *)&local_d50[32] = v8;
    if (v18 == NULL) {
        *(uint64_u *)&local_d50[16] = 0;
        *(uint32_u *)local_d70 = 0;
        *(uint32_u *)local_d6c = 0;
        *(uint32_u *)&local_d68[12] = 0;
        *(uint32_u *)&local_d50[44] = 0;
        *(uint64_u *)&local_d50[24] = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
    } else {
        v19 = local_d7a;
        *(uint32_u *)&local_d50[44] = 0;
        *(uint32_u *)&local_d68[12] = 0;
        *(uint32_u *)local_d6c = 0;
        *(uint32_u *)local_d70 = 0;
        *(uint64_u *)&local_d50[24] = 0;
        *(uint64_u *)&local_d50[16] = 0;
        *(uint64_u *)&local_d10[16] = 0;
        v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)&local_d10[24] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20);
        *(uint64_u *)&local_d10[40] = 0x8000000080000000;
        *(uint64_u *)&local_d10[48] = 0x8000000080000000;
        do {
            sub_144e3ba40(v18->f0x650_64, local_d68);
            v21 = (uint16_t)sub_140193d70(v8, *(uint64_u *)local_d68, 1);
            if (v21 == 0xffff) {
                r12 = (r12 & 0xffffffffffff0000) | 0xffff;
            } else {
                r12 = *(uint16_u *)(*(uint64_u *)(v8->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v21 * 5) << 4) + 72);
            }
            if ((uint16_t)r12 != v19 && (uint16_t)r12 != *(uint16_u *)&local_d68[20] && (uint16_t)r12 != *(uint16_u *)&local_d68[16]) goto continue_b70;
            v22 = (struct s_1450bb7f0_0 *)sub_14507deb0(v18->f0x664_32);
            *(ptr_u *)&local_d50[56] = v22;
            v23 = (struct s_142502260_40 *)sub_1450bb7f0(v22);
            v24 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            v25 = v18->f0x674_32;
            local_cc8 = *(uint128_t *)(((char *)((void *)v18)) + 1424);
            sub_140aa8120(&local_cc8, v25, &local_ca8);
            v26 = v_fmul32x4(v24, local_ca8);
            sub_144e3ba40(v18->f0x658_64, local_d50);
            v27 = *(uint32_u *)local_d50;
            v28 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v29 = (struct s_142502260_42 *)(uint64_t)((uint32_t)(uint16_t)v27 << 4);
            v30 = v28->f0x28_64 + (uint64_t)v29;
            if (*(uint16_u *)(v30 + 8) != (uint16_t)(v27 >> 16)) {
                v31 = (struct s_142502260_45 *)local_d78;
                v32 = 0;
            } else {
                v33 = ((struct s_142502260_43 *)(*(ptr_u *)v30));
                if (v33 == NULL) {
                    v31 = (struct s_142502260_45 *)local_d78;
                    v32 = 0;
                } else {
                    v29 = (struct s_142502260_42 *)v33->f0x8_64;
                    v34 = (struct s_142502260_44 *)v29->f0x20_64;
                    if (v34 == NULL) {
                        v31 = (struct s_142502260_45 *)local_d78;
                        v32 = 0;
                    } else {
                        if (v34->f0x10_8 == 6) {
                            v35 = *(uint16_u *)&local_d50[4];
                            if (v35 != 0xfffe) {
                                v29 = (struct s_142502260_42 *)sub_1403dc2f0(v33, v35);
                                if ((uint16_t)(uint64_t)v29 == 0xffff) {
                                    v31 = (struct s_142502260_45 *)local_d78;
                                    v32 = 0;
                                    goto L_b26;
                                }
                                if ((uint16_t)(uint64_t)v29 >= v34->f0x9a_16) {
                                    v31 = (struct s_142502260_45 *)local_d78;
                                    v32 = 0;
                                    goto L_b26;
                                }
                                v29 = (struct s_142502260_42 *)(uint64_t)(uint16_t)(uint64_t)v29;
                                if (*(uint64_u *)(v34->f0x70_64 + ((uint64_t)v29 << 3)) == 0) {
                                    v31 = (struct s_142502260_45 *)local_d78;
                                    v32 = 0;
                                    goto L_b26;
                                }
                                v28 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                            }
                        }
                        v31 = (struct s_142502260_45 *)local_d78;
                        sub_144e3ba40(v18->f0x658_64, local_d50);
                        v36 = *(uint32_u *)local_d50;
                        v29 = (struct s_142502260_42 *)(uint64_t)((uint32_t)(uint16_t)v36 << 4);
                        v37 = v28->f0x28_64 + (uint64_t)v29;
                        if (*(uint16_u *)(v37 + 8) != (uint16_t)(v36 >> 16)) {
                            v38 = 0;
                            v32 = v38 >> 19;
                        } else {
                            v39 = ((struct s_142502260_46 *)(*(ptr_u *)v37));
                            if (v39 == NULL) {
                                v40 = 0;
                                v32 = v40 >> 19;
                            } else {
                                v29 = (struct s_142502260_42 *)v39->f0x8_64;
                                v41 = v39->f0xf8_64;
                                v42 = (struct s_142502260_44 *)v29->f0x20_64;
                                if (v42->f0x10_8 == 6) {
                                    v43 = *(uint16_u *)&local_d50[4];
                                    if (v43 != 0xfffe) {
                                        if (v42->f0x88_64 != 0) {
                                            v29 = (struct s_142502260_42 *)sub_1403dc2f0(v39, v43);
                                            if ((uint16_t)(uint64_t)v29 == 0xffff) {
                                                v41 = 0;
                                            } else {
                                                v29 = (struct s_142502260_42 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v29 << 4);
                                                v41 = v41 & *(uint64_u *)(((char *)((void *)v29)) + v42->f0x88_64);
                                            }
                                        }
                                    }
                                }
                                v19 = local_d7a;
                                v32 = (uint32_t)v41 >> 19;
                            }
                        }
                    }
                }
            }
        L_b26:
            if (v23 == NULL) {
                v44 = 0;
                v45 = 0;
                v46 = 0;
            } else {
                v45 = (uint8_t)sub_14386a7d0(((struct s_1400016d0_33 *)(v31->f0x10_64)), v23, ((struct s_14002cd70_0 *)(*(uint64_u *)&local_d50[56])), 0, 0);
                v46 = v23->f0x30_8 == 2;
                v29 = (struct s_142502260_42 *)sub_144fbbe70(v23->f0x9c_32);
                if (v29 == NULL) {
                    v44 = 0;
                } else {
                    v29 = (struct s_142502260_42 *)sub_1450879e0(v29->f0x7e_8);
                    v44 = (uint8_t)(uint64_t)v29 == 3;
                }
            }
            v47 = v_shuffle32x4(v26, 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
            if (!(-0.8f > v49) || (v44 | v45) == 0) {
                if (!(-0.1f > v49)) {
                    if (!(v49 > 0.1f)) {
                        a1 = (struct s_142502260_0 *)local_d78;
                        v8 = ((struct class_146208640 *)(*(ptr_u *)&local_d50[32]));
                    } else {
                        v50 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_d50[48]));
                        v51 = v50->f0x4_32;
                        if (v51 != 0) {
                            v52 = (void *)v50->f0x8_64;
                            v53 = ((uint64_t)v51 << 2) + ((uint64_t)v51 << 3);
                            v54 = 0;
                            do {
                                v55 = *(uint32_u *)(((char *)(v52)) + v54);
                                v56 = (uint64_t)v55 & 0x1ffff;
                                if (v56 == 0x1ffff) {
                                    v57 = 0;
                                } else {
                                    v58 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3))));
                                    if (v58 == NULL) {
                                        v57 = 0;
                                    } else {
                                        v59 = *(uint32_u *)(v58->f0x28_64 + (v56 << 2));
                                        v60 = v58->f0x30_32;
                                        v57 = (((v55 >> 22) ^ ((v59 >> 17) & 0x3ff)) | ((v59 & v60) ^ v60)) != 0 ? 0 : v58->f0x8_32 * (uint32_t)v56 + v58->f0x0_64;
                                        v19 = local_d7a;
                                    }
                                }
                                if (v57 != (uint64_t)v23) goto continue_142502a01;
                                if (v23 == NULL) goto L_b67;
                                r12 = 0;
                                a1 = (struct s_142502260_0 *)local_d78;
                                v8 = ((struct class_146208640 *)(*(ptr_u *)&local_d50[32]));
                                goto continue_b70;
                            continue_142502a01:
                                v54 = v54 + 12;
                            } while (v53 != v54);
                        }
                    L_b67:
                        v61 = *(uint32_u *)local_d6c;
                        v62 = (uint8_t)v32 ^ 1;
                        *(uint32_u *)local_d6c = ((uint64_t)v61 & 0xffffffffffffff00) | ((uint8_t)v61 | ((v45 ^ 1) & v62));
                        v63 = *(uint32_u *)local_d70;
                        *(uint32_u *)local_d70 = ((uint64_t)v63 & 0xffffffffffffff00) | ((uint8_t)v63 | (v46 & v62));
                        *(uint32_u *)&local_d50[44] = (v32 & 0xffffffffffffff00) | v62;
                        r12 = 0;
                        a1 = (struct s_142502260_0 *)local_d78;
                        v8 = ((struct class_146208640 *)(*(ptr_u *)&local_d50[32]));
                    }
                } else {
                    a1 = (struct s_142502260_0 *)local_d78;
                    if (v45 == 0) {
                        *(uint32_u *)&local_d68[12] = (v32 & 0xffffffffffffff00) | (((uint8_t)v32 ^ 1) | *(uint8_t *)&local_d68[12]);
                        v8 = ((struct class_146208640 *)(*(ptr_u *)&local_d50[32]));
                    } else {
                        *(uint64_u *)&local_d50[24] = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
                        v8 = ((struct class_146208640 *)(*(ptr_u *)&local_d50[32]));
                    }
                }
            } else {
                sub_144e3ba40(v18->f0x650_64, local_d50);
                v64 = *(uint32_u *)local_d50;
                v65 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                v8 = ((struct class_146208640 *)(*(ptr_u *)&local_d50[32]));
                v66 = v65->f0x28_64 + ((uint32_t)(uint16_t)v64 << 4);
                if (*(uint16_u *)(v66 + 8) != (uint16_t)(v64 >> 16)) {
                    a1 = (struct s_142502260_0 *)local_d78;
                } else {
                    v67 = ((struct s_142502260_48 *)(*(ptr_u *)v66));
                    if (v67 == NULL) {
                        a1 = (struct s_142502260_0 *)local_d78;
                    } else {
                        v68 = ((struct s_142502260_50 *)(*(ptr_u *)(v67->f0x8_64 + 32)));
                        if (v68 == NULL) {
                            a1 = (struct s_142502260_0 *)local_d78;
                        } else {
                            if (v68->f0x10_8 == 6) {
                                v69 = *(uint16_u *)&local_d50[4];
                                if (v69 != 0xfffe) {
                                    v70 = (uint16_t)sub_1403dc2f0(v67, v69);
                                    if (v70 == 0xffff) {
                                        a1 = (struct s_142502260_0 *)local_d78;
                                        goto continue_b70;
                                    }
                                    if (v70 >= v68->f0x9a_16) {
                                        a1 = (struct s_142502260_0 *)local_d78;
                                        goto continue_b70;
                                    }
                                    v68 = ((struct s_142502260_50 *)(*(ptr_u *)(v68->f0x70_64 + ((uint64_t)v70 << 3))));
                                    if (v68 == NULL) {
                                        a1 = (struct s_142502260_0 *)local_d78;
                                        goto continue_b70;
                                    }
                                    v65 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                }
                            }
                            sub_144e3ba40(v18->f0x650_64, local_d50);
                            v71 = *(uint32_u *)local_d50;
                            v72 = v65->f0x28_64 + ((uint32_t)(uint16_t)v71 << 4);
                            if (*(uint16_u *)(v72 + 8) != (uint16_t)(v71 >> 16)) {
                                v73 = 0;
                                v74 = 0x3f80000000000000;
                                a1 = (struct s_142502260_0 *)local_d78;
                            } else {
                                v75 = ((struct s_142502260_51 *)(*(ptr_u *)v72));
                                if (v75 == NULL) {
                                    v73 = 0;
                                    v74 = 0x3f80000000000000;
                                    a1 = (struct s_142502260_0 *)local_d78;
                                } else {
                                    v76 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v75->f0x8_64 + 32)));
                                    if (v76 == NULL) {
                                        v77 = 0x3f800000;
                                        v78 = 0;
                                        v79 = 0x3f80000000000000;
                                    } else if (v76->f0x10_8 != 6) {
                                        v77 = 0x3f800000;
                                        v78 = 0;
                                        v79 = 0x3f80000000000000;
                                    } else {
                                        v80 = *(uint16_u *)&local_d50[4];
                                        if (v80 == 0xfffe) {
                                            v77 = 0x3f800000;
                                            v78 = 0;
                                            v79 = 0x3f80000000000000;
                                        } else {
                                            v81 = (uint16_t)sub_1403dc2f0(v75, v80);
                                            if (v81 == 0xffff) {
                                                v77 = 0x3f800000;
                                                v78 = 0;
                                                v79 = 0x3f80000000000000;
                                            } else if (v81 >= v76->f0x9a_16) {
                                                v77 = 0x3f800000;
                                                v78 = 0;
                                                v79 = 0x3f80000000000000;
                                            } else {
                                                v82 = v76->f0x78_64 + ((uint32_t)v81 << 6);
                                                v77 = *(uint128_t *)v82;
                                                v78 = *(uint128_t *)(v82 + 48);
                                                v79 = *(uint128_t *)(v82 + 16);
                                            }
                                        }
                                    }
                                    v83 = *(uint128_t *)(((char *)((void *)v75)) + 128);
                                    v84 = *(uint128_t *)&local_d10[24];
                                    v85 = *(uint128_t *)(((char *)((void *)v75)) + 80);
                                    v86 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                                    v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                                    v90 = v_fmuladd32x4(v_shuffle64x2(v88, v88, 1, 3), 0x4200000042000000, v83);
                                    v91 = v_fround_rtz32x4(v_fmul32x4(v84, v90));
                                    v92 = v_truncsats32to16x4(v_ftosi_rtz32x4(v91));
                                    v93 = ((uint128_t)v92 << 64) | v92;
                                    v94 = v_shuffle32x4(v_shuffle32x4(v90, v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), v90), 4, 5, 2, 3), v93, 0, 1, 2, 4);
                                    v95 = rsqrtps(v89);
                                    v96 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v89);
                                    v97 = rcpps(v96);
                                    v98 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v75)) + 96), 4, 5, 6, 3);
                                    v99 = (uint32_t)v78;
                                    v100 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v96, v96 ^ *(uint128_u *)&local_d10[40]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v96, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97)), v79);
                                    v101 = (uint32_t)v100;
                                    v102 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v75)) + 112), 4, 5, 6, 3);
                                    v103 = v_fmuladd32x4(v102, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmuladd32x4(v85, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v94)));
                                    v104 = v_shuffle32x4(v103, v93, 0, 1, 2, 4);
                                    v105 = v_fround_rtz32x4(v_fmul32x4(v84, v104));
                                    v106 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v105));
                                    v73 = v_shuffle32x4(v_shuffle32x4(v103, v_fmuladd32x4(v_fneg32x4(v105), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v94), 0, 1, 2, 7);
                                    v74 = v_shuffle32x4(v_fmuladd32x4(v102, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v85))), 0, 0, 1, 2, 7);
                                    a1 = (struct s_142502260_0 *)local_d78;
                                }
                            }
                            v107 = *(uint128_t *)(((char *)((void *)v23)) + 112);
                            v108 = (struct s_142502260_56 *)v23->f0x20_64;
                            v109 = *(uint128_t *)(((char *)((void *)v23)) + 64);
                            v110 = *(uint128_t *)(((char *)((void *)v23)) + 80);
                            v111 = *(uint128_t *)(((char *)((void *)v23)) + 96);
                            v112 = v108->f0x40_32;
                            v113 = v108->f0x48_32;
                            v114 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v107, v107, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v115 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v114, v114, 1, 3), v107);
                            v116 = v108->f0x44_32;
                            v117 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v118 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v117, v117, 1, 3), v73);
                            v119 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v111, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v110, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmuladd32x4(v109, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v115))), v118), v74), 0, 0, 1, 2, 7);
                            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                            v121 = v68->f0x24_f32;
                            v122 = (v121 + v68->f0x34_f32) * 0.5f;
                            if (!(v122 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7))))) {
                                v123 = v108->f0x30_32;
                                v124 = v108->f0x34_32;
                                v125 = v108->f0x38_32;
                                v126 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v111, v_fmuladd32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v110, v_fmuladd32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v109, v115))), v118), v74), 0, 0, 1, 2, 7);
                                v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                                if (!(v122 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7))))) {
                                    v128 = ((struct s_142502260_57 *)(*(ptr_u *)&local_d50[56]));
                                    v129 = *(uint128_t *)(((char *)((void *)v128)) + 128);
                                    v108 = ((struct class_1463e5de0 *)(*(ptr_u *)(v128->f0x8_64 + 32)));
                                    v130 = v108->f0x50_32;
                                    v131 = v108->f0x54_32;
                                    v132 = v108->f0x58_32;
                                    v133 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v129, v129, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v134 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v128)) + 112), v_fmuladd32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v128)) + 96), v_fmuladd32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v128)) + 80), v_fmuladd32x4(v_shuffle64x2(v133, v133, 1, 3), 0x4200000042000000, v129)))), v118), v74), 0, 0, 1, 2, 7);
                                    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                                    if (!(v121 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7))))) {
                                        *(uint64_u *)&local_d50[24] = ((uint64_t)v108 & 0xffffffffffffff00) | 1;
                                        goto continue_b70;
                                    }
                                }
                            }
                            v136 = *(uint64_u *)&local_d10[16];
                            v137 = (uint16_t)r12 == v19;
                            v138 = *(uint64_u *)&local_d50[16];
                            *(uint64_u *)&local_d10[16] = (v136 & 0xffffffffffffff00) | ((uint8_t)v136 | ((uint16_t)r12 != v19));
                            *(uint64_u *)&local_d50[16] = (v138 & 0xffffffffffffff00) | ((uint8_t)v138 | v137);
                            v139 = (struct s_142502260_56 *)(((uint64_t)v108 & 0xffffffffffffff00) | v137);
                            *(uint64_u *)&local_d50[24] = ((uint64_t)v139 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
        continue_b70:
            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c98)));
            v18 = ((struct s_142502260_38 *)(*(ptr_u *)local_c98));
        } while (v18 != NULL);
        v140 = *(uint64_u *)&local_d50[24];
        *(uint64_u *)&local_d50[24] = (v140 & 0xffffffffffffff00) | ((uint8_t)v140 ^ 1);
        v141 = *(uint64_u *)&local_d50[16];
        *(uint64_u *)&local_d50[16] = (v141 & 0xffffffffffffff00) | ((uint8_t)v141 & *(uint8_t *)&local_d10[16]);
    }
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_778)));
    v142 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_d50[48]));
    v143 = v142->f0x4_32;
    if (v143 == 0) {
        v144 = 0;
        v145 = 0;
        v146 = 0;
    } else {
        v147 = (void *)v142->f0x8_64;
        *(uint64_u *)&local_d50[56] = 0;
        *(uint32_u *)&local_d68[16] = 0;
        *(uint32_u *)&local_d68[20] = 0;
        v148 = v143;
        v149 = v147;
        do {
            v150 = *(uint32_u *)v147;
            v151 = (uint64_t)v150 & 0x1ffff;
            if (v151 == 0x1ffff) goto continue_b134;
            v152 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v150 >> 17) & 0x1f) << 3))));
            if (v152 == NULL) goto continue_b134;
            v153 = *(uint32_u *)(v152->f0x28_64 + (v151 << 2));
            if (((v153 >> 17) & 0x3ff) != v150 >> 22 || (v154 = v152->f0x30_32, (v153 & v154) != v154)) goto continue_b134;
            v155 = (void *)v152->f0x0_64;
            if (v155 == NULL) goto continue_b134;
            v156 = *(uint64_u *)(((char *)(v155)) + (uint32_t)v151 * v152->f0x8_32 + 56);
            if (v156 == 0) goto continue_b134;
            sub_144eea110(((struct s_144ee9d60_0 *)(local_c98)), ((void *)(v156)), 1);
            sub_1451f54f0(((struct s_1451f54f0_0 *)(local_778)), ((struct class_1461bf888 *)(local_c98)), 0);
            *(ptr_u *)local_d50 = local_778;
            *(uint64_u *)&local_d50[8] = 0;
            for (;;) {
            continue_b93:
                sub_14033c5e0(((struct s_14033c5e0_0 *)(local_d50)));
                v157 = ((struct s_14092a280_38 *)(*(ptr_u *)local_d50));
                if (v157 == NULL) break;
                v158 = (struct s_142502260_62 *)sub_1450bb7f0(((struct class_146208640 *)(sub_14507deb0(v157->f0x664_32))));
                if (v158 == NULL) {
                    v159 = 0;
                    r12 = 0;
                } else {
                    v159 = (uint32_t)sub_14386a7d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v158, 0, 0, 0);
                    r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(v158->f0x30_8 == 2);
                }
                if (a1->f0x10_64 == (uint64_t)v158) continue;
                sub_144e3ba40(v157->f0x658_64, local_d10);
                v160 = *(uint32_u *)local_d10;
                v161 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                v162 = v161->f0x28_64 + ((uint32_t)(uint16_t)v160 << 4);
                if (*(uint16_u *)(v162 + 8) != (uint16_t)(v160 >> 16)) {
                    v163 = 0;
                } else {
                    v164 = ((struct s_142502260_64 *)(*(ptr_u *)v162));
                    if (v164 == NULL) {
                        v163 = 0;
                    } else {
                        v165 = ((struct s_140039400_35 *)(*(ptr_u *)(v164->f0x8_64 + 32)));
                        if (v165 == NULL) {
                            v163 = 0;
                        } else {
                            if (v165->f0x10_8 == 6) {
                                v166 = *(uint16_u *)&local_d10[4];
                                if (v166 != 0xfffe) {
                                    v167 = (uint16_t)sub_1403dc2f0(v164, v166);
                                    if (v167 == 0xffff) {
                                        v163 = 0;
                                        goto L_b115;
                                    }
                                    if (v167 >= v165->f0x9a_16) {
                                        v163 = 0;
                                        goto L_b115;
                                    }
                                    if (*(uint64_u *)(v165->f0x70_64 + ((uint64_t)v167 << 3)) == 0) {
                                        v163 = 0;
                                        goto L_b115;
                                    }
                                    v161 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                }
                            }
                            sub_144e3ba40(v157->f0x658_64, local_d10);
                            v168 = *(uint32_u *)local_d10;
                            v169 = v161->f0x28_64 + ((uint32_t)(uint16_t)v168 << 4);
                            if (*(uint16_u *)(v169 + 8) != (uint16_t)(v168 >> 16)) {
                                v170 = 0;
                                v163 = v170 >> 19;
                            } else {
                                v171 = ((struct s_142502260_67 *)(*(ptr_u *)v169));
                                if (v171 == NULL) {
                                    v172 = 0;
                                    v163 = v172 >> 19;
                                } else {
                                    v173 = v171->f0xf8_64;
                                    v174 = ((struct s_14012c050_35 *)(*(ptr_u *)(v171->f0x8_64 + 32)));
                                    if (v174->f0x10_8 != 6) {
                                        v163 = (uint32_t)v173 >> 19;
                                    } else {
                                        v175 = *(uint16_u *)&local_d10[4];
                                        if (v175 == 0xfffe) {
                                            v163 = (uint32_t)v173 >> 19;
                                        } else if (v174->f0x88_64 == 0) {
                                            v163 = (uint32_t)v173 >> 19;
                                        } else {
                                            v176 = (uint16_t)sub_1403dc2f0(v171, v175);
                                            if (v176 == 0xffff) {
                                                v177 = 0;
                                                v163 = v177 >> 19;
                                            } else {
                                                v178 = v173 & *(uint64_u *)(v174->f0x88_64 + ((uint32_t)v176 << 4));
                                                v163 = v178 >> 19;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b115:
                v179 = v157->f0x674_32;
                v180 = *(uint128_t *)(*(uint64_u *)&local_d50[32] + 112);
                local_cd8 = *(uint128_t *)(((char *)((void *)v157)) + 1424);
                sub_140aa8120(&local_cd8, v179, &local_cb8);
                v181 = v159;
                v182 = v_shuffle32x4(v_fmul32x4(v180, local_cb8), 0, 0, 1, 2, 7);
                v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                v184 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7)));
                v185 = (uint8_t)v159 ^ 1;
                if (((uint8_t)r12 | v185 | !(-0.8f > v184)) != 1) {
                    *(uint64_u *)&local_d50[56] = (v181 & 0xffffffffffffff00) | 1;
                    a1 = (struct s_142502260_0 *)local_d78;
                } else if (((uint8_t)v159 | !(-0.1f > v184)) != 0 || ((uint8_t)v163 & 1) != 0) {
                    if (!(v184 > 0.1f)) {
                        a1 = (struct s_142502260_0 *)local_d78;
                    } else {
                        v186 = *(uint32_u *)(*(uint64_u *)&local_d50[48] + 4);
                        if (v186 != 0) {
                            v187 = ((uint64_t)v186 << 2) + ((uint64_t)v186 << 3);
                            v188 = *(ptr_u *)(*(uint64_u *)&local_d50[48] + 8);
                            v189 = 0;
                            do {
                                v190 = *(uint32_u *)(((char *)(v188)) + v189);
                                v191 = (uint64_t)v190 & 0x1ffff;
                                if (v191 == 0x1ffff) {
                                    v192 = 0;
                                } else {
                                    v193 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v190 >> 17) & 0x1f) << 3))));
                                    if (v193 == NULL) {
                                        v192 = 0;
                                    } else {
                                        v194 = *(uint32_u *)(v193->f0x28_64 + (v191 << 2));
                                        v195 = v193->f0x30_32;
                                        v192 = (((v190 >> 22) ^ ((v194 >> 17) & 0x3ff)) | ((v194 & v195) ^ v195)) != 0 ? 0 : v193->f0x8_32 * (uint32_t)v191 + v193->f0x0_64;
                                    }
                                }
                                if (v192 == (uint64_t)v158) {
                                    a1 = (struct s_142502260_0 *)local_d78;
                                    goto continue_b93;
                                }
                                v189 = v189 + 12;
                            } while (v187 != v189);
                        }
                        v196 = *(uint32_u *)local_d6c;
                        v197 = (uint8_t)v163 ^ 1;
                        v198 = (uint8_t)r12 & v197;
                        v199 = *(uint32_u *)local_d70;
                        *(uint32_u *)local_d6c = ((uint64_t)v196 & 0xffffffffffffff00) | ((uint8_t)v196 | (v185 & v197));
                        *(uint32_u *)local_d70 = ((uint64_t)v199 & 0xffffffffffffff00) | ((uint8_t)v199 | v198);
                        *(uint32_u *)&local_d68[20] = (v163 & 0xffffffffffffff00) | v197;
                        r12 = (r12 & 0xffffffffffffff00) | v198;
                        a1 = (struct s_142502260_0 *)local_d78;
                    }
                } else {
                    *(uint32_u *)&local_d68[16] = (v181 & 0xffffffffffffff00) | 1;
                    a1 = (struct s_142502260_0 *)local_d78;
                }
            }
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_778)));
            v200 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_d50[48]));
            v148 = v200->f0x4_32;
            v149 = (void *)v200->f0x8_64;
        continue_b134:
            v147 = ((char *)(v147)) + 12;
        } while ((uint64_t)v147 != (uint64_t)v149 + (uint64_t)v148 * 12);
        v144 = *(uint32_u *)&local_d68[16];
        v145 = *(uint32_u *)&local_d68[20];
        v146 = (v148 != 0) | *(uint8_t *)&local_d50[56];
    }
    v201 = *(uint32_u *)&local_d50[44];
    if ((((uint8_t)*(uint32_u *)local_d6c | *(uint8_t *)local_d70 | ~v201 | *(uint8_t *)&local_d50[24]) & 1) == 0) {
        v202 = *(uint64_u *)&local_d50[16];
        a1->f0x93_8 = 1;
        a1->f0x93_8 = 1;
    } else {
        v202 = *(uint64_u *)&local_d50[16];
        if ((a1->f0x93_8 & 1) != 0) {
            a1->f0x93_8 = 1;
        }
    }
    if ((((uint8_t)*(uint32_u *)&local_d68[12] | v144) & 1) != 0) {
        a1->f0x90_8 = 0;
        a1->f0xa0_32 = 0;
    }
    if (((v201 | v145) & 1) == 0) {
        v203 = a1->f0x9c_f32;
        *(uint8_t *)(*(uint64_u *)&local_d10[8] + 2437) = ~(v146 | v202) & 1;
        if (0.3f > v203) {
            a1->f0x9c_f32 = v203 + *(float_u *)&g_14abbef4c;
        }
    } else {
        v204 = *(uint8_t *)local_d6c & 1;
        a1->f0x91_8 = 0;
        a1->f0x9c_32 = 0;
        if (v204 != 0 || (*(uint8_t *)local_d70 & 1) != 0) {
            a1->f0x92_8 = 1;
        }
        *(uint8_t *)(*(uint64_u *)&local_d10[8] + 2437) = ~(v146 | v202) & 1;
        v205 = 0.0f;
        a1->f0x9c_f32 = v205 + *(float_u *)&g_14abbef4c;
    }
    v206 = a1->f0xa0_f32;
    if (0.3f > v206) {
        a1->f0xa0_f32 = v206 + *(float_u *)&g_14abbef4c;
    }
    return;
}

void sub_142503420(struct s_142503420_0 *a1, float a2)
{
    uint64_t v1;
    uint32_t local_14;

    local_14 = as_u32(a2);
    sub_1425038d0(a1, &local_14);
    sub_142503cc0(a1, local_14);
    v1 = a1->f0x10_64;
    if (v1 == ((uint64_t)(sub_144f96b80()))) {
        sub_1432380c0(); return;
    }
    return;
}

void sub_142503470(struct class_1461f7d50 *a1, uint128_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v30, v34, v41,
        v42, v43, v47;
    struct s_142503470_32 *v15;
    uint32_t v19, v23, v24, v25, v26, v27, v28, v31, v32, v35, v36, v37, v38, v44;
    struct s_144ec2f60_0 *v20;
    struct s_144e40a00_0 *v21;
    struct s_142503470_33 *v22;
    void *v29, *v33;
    struct s_142503470_34 *v39;
    float v40, v45, v46, v48;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v3 = *(uint128_t *)(a1->f0x88_64 + 96);
    v4 = v_fmuladd32x4(v1, u128(0xc0400000c0400000, 0xc0400000c0400000), *(uint128_u *)(((char *)((void *)a1)) + 96));
    v5 = v_fmul32x4(v1, u128(0x40c0000040c00000, 0x40c0000040c00000));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v4), v5), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rcpps(v8);
    v12 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v2, v_fmuladd32x4(v_fneg32x4(v5), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v8) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v4))), v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7))))), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (!(1.0f > f32_max_x86(as_f32((uint32_t)v14 ^ 0x80000000), as_f32((uint32_t)v14)))) {
        return;
    }
    v15 = (struct s_142503470_32 *)a1->f0x10_64;
    v16 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)v15)) + 80)), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (!(f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18)) > 0.8f)) {
        return;
    }
    v19 = v15->f0x9c_32;
    v20 = (struct s_144ec2f60_0 *)sub_144ec2d10(v19);
    *(uint32_u *)local_d8 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_d8)), 0.0f);
    sub_14078b640(v20, 0x74d5e09100000000, ((struct s_140005030_32 *)(local_c0)), ((struct s_140005030_32 *)(local_d8)));
    v21 = (struct s_144e40a00_0 *)sub_144db7a10(v19);
    if (v21 != NULL) {
        v22 = (struct s_142503470_33 *)sub_144fe37f0(v19);
        v23 = v22->f0x30_32;
        if (v23 != 0) {
            v24 = v23 - 1;
            v25 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
            v26 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
            v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
            v28 = (v27 >> 16) ^ v27;
            v29 = (void *)v22->f0x38_64;
            v30 = (uint8_t)v28 & 0x7f;
            v31 = v28 >> 7;
            for (;;) {
                v32 = v31 & v24;
                v33 = ((char *)(v29)) + (uint64_t)v32 * 144;
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v35 != 0) {
                    v36 = (uint16_t)v35;
                    do {
                        v37 = ctz32(v36);
                        if (*(uint32_u *)(((char *)(v33)) + ((uint64_t)v37 << 3) + 16) != v25) goto continue_1425036c3;
                        v38 = (v32 << 4) | v37;
                        if (v38 == -1) goto break_b15;
                        v39 = ((struct s_142503470_34 *)(*(ptr_u *)(v22->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v29)) + (uint64_t)(v38 >> 4) * 144 + ((uint64_t)(v37 & 0xf) << 3) + 20) << 3))));
                        if (v39 == NULL) goto break_b15;
                        v40 = v39->f0x64_f32;
                        sub_144e40a00(v21, &local_98);
                        v41 = local_98;
                        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > v40 * v40)) goto break_b15;
                        *(uint32_u *)local_c8 = 0;
                        sub_144ec2e30(((struct s_140005030_32 *)(local_c8)), 1.0f);
                        local_a8 = *(uint64_u *)local_c8;
                        sub_145299a50(((struct s_14006d010_1 *)(v20)), 0xe83633c00000000, &local_a8, 1, 0);
                        goto break_b15;
                    continue_1425036c3:
                        v44 = (v36 - 1) & v36;
                        v36 = v44;
                    } while (v36 != 0);
                }
                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                v31 = v32 + 1;
            }
        }
    }
break_b15:
    if (!(1.0f >= as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_d8, *(uint32_u *)&local_d8[4])))) {
        return;
    }
    v45 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), 0xbf800000, ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f), 0, 32) & 0x3f800000));
    v46 = as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32), 0xbf800000, ~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) == 0.0f), 0, 32) & 0x3f800000));
    if (v45 != v46) {
        if (!(0.9f > f32_max_x86(as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a2)))) {
            return;
        }
    }
    v47 = sub_1454943e0(((struct s_14006d010_1 *)(v20)));
    v48 = as_f32((uint32_t)v14) * 7.5f;
    *(uint32_u *)local_d0 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_d0)), f32_fma(as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v48 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v48)), 0, 32))) - as_f32((uint32_t)v47), f32_min_x86(1.0f, *(float_u *)&g_14abbef4c * 4.8f), as_f32((uint32_t)v47)));
    local_b8 = *(uint64_u *)local_d0;
    sub_145299a50(((struct s_14006d010_1 *)(v20)), 0x74d5e09100000000, &local_b8, 1, 0);
    return;
}

void sub_1425038d0(struct s_1425038d0_0 *a1, void *a2)
{
    uint64_t v1, v2, v7, v23;
    float v3, v12, v13, v14, v15, v16, v22, v24, v25, v26;
    uint32_t v4;
    struct s_1425038d0_33 *v5, *v9;
    int32_t v6;
    uint8_t v8, v10;
    struct s_1425038d0_34 *v11;
    uint128_t v17, v18, v19, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    struct s_1425038d0_32 *v20, *v29;
    struct s_141700820_0 *v21;
    bool v27;
    struct s_1425038d0_37 *v28;
    uint8_t local_78[16];

    v1 = a1->f0x10_64 + 156;
    v2 = sub_145406060(*(uint32_u *)v1);
    if (v2 == 0) {
        return;
    }
    v3 = *(float_u *)a2;
    if (v3 > 0.0f) {
        *(uint8_t *)(v2 + 2438) = 0;
        v3 = *(float_u *)a2;
    }
    if (a1->f0x91_8 == 0 && 0.0f > v3) {
        if (a1->f0x92_8 == 1) {
            *(uint8_t *)(v2 + 2436) = 1;
            *(uint8_t *)(v2 + 2438) = 1;
            v3 = *(float_u *)a2;
        }
    }
    v4 = *(uint32_u *)v1;
    v5 = (struct s_1425038d0_33 *)sub_144dc3fc0(v4);
    if ((uint8_t)(uint64_t)v5 != 0 && v3 > 0.0f) {
        v5 = (struct s_1425038d0_33 *)sub_14515d910(v4);
        if (v5 != NULL) {
            v6 = v5->f0x94_32;
            if (v6 >= 1) {
                v7 = 0;
                v8 = 1;
                do {
                    v9 = ((struct s_1402d3c40_47 *)(*(ptr_u *)(v5->f0x98_64 + (v7 << 3))));
                    if ((v9->f0x1198_8 & 4) == 0) {
                        v9 = (struct s_1425038d0_33 *)sub_14506c470(v5, (uint32_t)v7);
                        v8 = v8 & (uint8_t)(uint64_t)v9;
                    }
                    v7 = v7 + 1;
                } while ((uint64_t)v6 != v7);
                if ((v8 & 1) == 0) {
                    v5 = v9;
                    goto L_b17;
                }
            }
            a1->f0x96_8 = 1;
            sub_14112d920(80, 1.0f, 0);
            ((void (*)(FD_ANYARGS))sub_143867e50)(a1->f0x10_64,   &v5);
        }
    }
L_b17:
    if (a1->f0x96_8 == 0) {
        v10 = 0.0f == *(float_u *)a2;
    } else {
        *(uint32_u *)a2 = 0;
        v10 = 1;
    }
    if (a1->f0x88_64 == 0 && v10 != 0 && a1->f0x90_8 == 1) {
        v11 = (struct s_1425038d0_34 *)sub_140682120(((void *)(a1->f0x20_64)), 0);
        v12 = v11->f0x34_f32;
        if (0.04f > v12) {
            v13 = v11->f0x3c_f32;
            v14 = 0.04f - v12;
            v15 = 0.04f - v13;
            if (v15 >= 1e-6f) {
                v16 = (v14 - v13) / v15;
                v17 = insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v16), -0.9f, 1.0f)), 0, 32);
                v18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v19 = insert128(0x3d23d70a, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32);
            } else {
                v17 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v18 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                v19 = insert128(0x3d23d70a, (uint32_t)-(int32_t)(0.04f <= v14), 0, 32);
            }
            *(uint32_u *)a2 = v_select32x4(v19, v18, v17);
        }
    }
    v20 = (struct s_1425038d0_32 *)a1->f0x10_64;
    v21 = (struct s_141700820_0 *)VCALL(v20, 18)(v20);
    v22 = *(float_u *)a2;
    v23 = a1->f0x88_64;
    if (v23 == 0 || v22 == 0.0f) {
        v24 = v22;
    } else {
        sub_141700820(v21, local_78, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 248) + 540), __noarg);
        v25 = *(float_u *)&local_78[8] - a1->f0x68_f32;
        v26 = *(float_u *)a2 * 2.857143f * f32_max_x86(f32_min_x86(0.35f, f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25)), 0.16f);
        *(float_u *)a2 = v26;
        v24 = v26;
        v23 = a1->f0x88_64;
    }
    v27 = f32_unordered(v24, 0.0f);
    if (!f32_lessgreater(v24, 0.0f) && !v27 && v23 != 0 && a1->f0x94_8 == 1) {
        v28 = (struct s_1425038d0_37 *)sub_140682120(((void *)(a1->f0x20_64)), 0);
        sub_141700820(v21, local_78, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 248) + 540), __noarg);
        v29 = (struct s_1425038d0_32 *)a1->f0x10_64;
        v30 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v31 = *(uint128_t *)(((char *)((void *)v29)) + 80);
        v32 = v_fmuladd32x4(v31, u128(0xc0400000c0400000, 0xc0400000c0400000), *(uint128_u *)local_78);
        v33 = v_fmul32x4(v31, u128(0x40c0000040c00000, 0x40c0000040c00000));
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v30, v32), v33), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v39 = rcpps(v38);
        v40 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v33, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v38) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32), v30), *(uint128_u *)(((char *)((void *)v29)) + 96)), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fdiv32x4(v_fmul32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), (uint128_t)as_u32(v28->f0x30_f32 - v28->f0x10_f32), 0, 4, 2, 3), 0x3fa1e89bbecccccd), v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 68), (uint128_t)*(uint32_u *)&g_14abbef4c, 0, 4, 2, 3));
        *(uint32_u *)a2 = v_fsub32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    }
    return;
}

void sub_142503cc0(struct s_142503cc0_0 *a1, float a2)
{
    uint64_t v1, v34;
    struct s_142503cc0_32 *v2;
    struct s_142503cc0_33 *v3;
    struct s_142503cc0_35 *v4;
    uint32_t v5, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v23, v27, v31, v33, v36, v37;
    uint8_t v6;
    struct s_142503cc0_37 *v7;
    void *v13, *v17, *v29, *v32, *v38;
    uint128_t v14, v18, v41;
    struct s_142503cc0_34 *v24;
    struct s_142503cc0_38 *v25;
    float v26, v28, v30, v42, v43, v44, v45, v46, v47, v48, v49;
    struct s_142503cc0_39 *v35;
    struct s_142503cc0_40 *v39;
    struct s_142503cc0_41 *v40;
    uint8_t local_90[24];

    v1 = a1->f0x20_64;
    v2 = (struct s_142503cc0_32 *)sub_140682120(((void *)(v1)), 0);
    v3 = (struct s_142503cc0_33 *)sub_140682120(((void *)(v1)), 1);
    v4 = (struct s_142503cc0_35 *)sub_144fe37f0(*(uint32_u *)(a1->f0x10_64 + 156));
    v5 = v4->f0x30_32;
    v6 = 1;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v8 = v5 - 1;
        v9 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
        v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = (void *)v4->f0x38_64;
        v14 = (uint8_t)v12 & 0x7f;
        v15 = v12 >> 7;
        for (;;) {
            v16 = v15 & v8;
            v17 = ((char *)(v13)) + (uint64_t)v16 * 144;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) != v9) goto continue_142503daa;
                    v22 = (v16 << 4) | v21;
                    if (v22 != -1) {
                        v7 = ((struct s_142503cc0_37 *)(*(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3))));
                        if (v7 != NULL) {
                            if (v7->f0x68_8 == 0) {
                                v3->f0x3c_32 = 0;
                            }
                            v6 = 0;
                            goto break_b14;
                        }
                    }
                    v7 = NULL;
                    goto break_b14;
                continue_142503daa:
                    v23 = (v20 - 1) & v20;
                    v20 = v23;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                v7 = NULL;
                break;
            }
            v15 = v16 + 1;
        }
    }
break_b14:
    if (a1->f0x90_8 == 0) {
        if (a2 > 0.0f) {
            v2->f0x34_32 = a1->f0xa4_32;
            v3->f0x38_32 = v3->f0x40_32;
            return;
        }
        if (v2->f0xc_f32 > 0.0f) {
            v2->f0x34_32 = a1->f0xa4_32;
            v3->f0x38_32 = v3->f0x40_32;
            return;
        }
    }
    if (a1->f0x91_8 == 0 && (0.0f > a2 || 0.0f > v2->f0xc_f32) && a1->f0x93_8 == 0) {
        v2->f0x34_32 = a1->f0xa4_32;
        v3->f0x38_32 = v3->f0x40_32;
        return;
    }
    a1->f0xa4_32 = v2->f0x30_32;
    v24 = (struct s_142503cc0_34 *)a1->f0x10_64;
    v25 = (struct s_142503cc0_38 *)sub_140897ee0(v24->f0x9c_32);
    if (v6 != 0) {
        v26 = a2;
    } else {
        v27 = v25->f0x4_32;
        *(ptr_u *)&local_90[16] = v2;
        if (v27 == 0) {
            v28 = 0.0f;
        } else {
            v29 = (void *)v25->f0x8_64;
            *(ptr_u *)&local_90[8] = v3;
            v30 = 0.0f;
            v31 = v27;
            v32 = v29;
            do {
                v33 = *(uint32_u *)v29;
                v34 = (uint64_t)v33 & 0x1ffff;
                if (v34 == 0x1ffff) goto continue_b30;
                v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
                if (v35 == NULL) goto continue_b30;
                v36 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                if (((v36 >> 17) & 0x3ff) != v33 >> 22) goto continue_b30;
                v37 = v35->f0x30_32;
                if ((v36 & v37) != v37) goto continue_b30;
                v38 = (void *)v35->f0x0_64;
                if (v38 == NULL) goto continue_b30;
                v39 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v38)) + (uint32_t)v34 * v35->f0x8_32 + 56)));
                if (v39 != NULL) {
                    sub_144e43930(v39, ((struct s_14016a100_0 *)(local_90)));
                    v30 = v30 + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v39, 7))(v39, *(uint64_u *)local_90, 0, 0, 0));
                    v31 = v25->f0x4_32;
                    v32 = (void *)v25->f0x8_64;
                }
            continue_b30:
                v29 = ((char *)(v29)) + 12;
            } while ((uint64_t)v29 != (uint64_t)v32 + (uint64_t)v31 * 12);
            v24 = (struct s_142503cc0_34 *)a1->f0x10_64;
            v28 = v30;
            v3 = ((struct s_1403e67b0_33 *)(*(ptr_u *)&local_90[8]));
        }
        v40 = (struct s_142503cc0_41 *)v24->f0x38_64;
        sub_144e43930(v40, ((struct s_14016a100_0 *)(local_90)));
        v41 = VCALL(v40, 7)(v40, *(uint64_u *)local_90, 0, 0, 0);
        v2 = ((struct s_142503cc0_32 *)(*(ptr_u *)&local_90[16]));
        if (!(a2 > 0.0f)) {
            v26 = a2;
        } else {
            v42 = v28 / as_f32((uint32_t)v41);
            if (!(v42 > 0.0f)) {
                v26 = a2;
            } else {
                v43 = v7->f0x60_f32;
                v44 = v7->f0x5c_f32;
                v45 = v7->f0x54_f32;
                v46 = v7->f0x58_f32;
                v47 = v43 - v44;
                if (v47 >= 1e-6f) {
                    v48 = (v42 - v44) / v47;
                    v49 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v48 < 0.0f) & as_u32(f32_min_x86(1.0f, v48))), v46 - v45, v45);
                } else {
                    v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v43 <= v42), (uint128_t)as_u32(v46), (uint128_t)as_u32(v45)));
                }
                v26 = v49 * a2;
            }
        }
    }
    v2->f0x8_f32 = v26;
    if (a2 == 0.0f) {
        return;
    }
    if (v25->f0x4_32 == 0) {
        v3->f0x38_32 = v3->f0x40_32;
        return;
    }
    v3->f0x38_32 = v3->f0x3c_32;
    if (0.11f > v2->f0x30_f32) {
        v3->f0x38_32 = v3->f0x40_32;
    }
    return;
}

void sub_1425040a0(struct s_1425040a0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v13;
    bool v5, v11, v14, v16, v19;
    int64_t v8, v10, v17, v18;
    uint64_t v9, v12, v15;
    uint64_t local_38;

    v1 = atomic_add32((uint64_t)&a1->f0x48_32, 0xffffffff);
    v2 = v1 - 1;
    if ((uint8_t)v2 != 0) {
        return;
    }
    if ((v2 & 0xff0000) == 0) {
        if ((v2 & 0xff00) == 0) {
            return;
        }
        v3 = a1->f0x48_32;
        for (;;) {
            v4 = atomic_cas32((uint64_t)&a1->f0x48_32, v3, v3 & 0xffff00ff);
            v5 = v3 == v4;
            v6 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            if (v3 != v4) {
                v3 = v6;
            } else {
                break;
            }
        }
        v7 = (v6 >> 8) & 0xff;
        if (v7 == 0) {
            return;
        }
        v8 = a1->f0x50_64;
        v9 = (uint64_t)v7 << 32;
        local_38 = v8;
        for (;;) {
            if (v8 < 0) {
                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 80, v7, &local_38) != 0) break;
                v8 = local_38;
            } else {
                v10 = atomic_cas64((uint64_t)&a1->f0x50_64, (uint64_t)v8, v8 + v9);
                v11 = v8 == v10;
                v8 = v11 ? v8 : v10;
                if (local_38 == (uint64_t)v8) break;
                local_38 = v8;
            }
        }
    } else {
        v12 = v2;
        do {
            if (((uint32_t)v12 & 0xff0000) == 0) {
                return;
            }
            v13 = atomic_cas32((uint64_t)&a1->f0x48_32, (uint32_t)v12, (uint32_t)(v12 - 0x10000));
            v14 = (uint32_t)v12 == v13;
            v15 = v14 ? (uint64_t)(uint32_t)v12 : (uint64_t)v13;
            v16 = (uint32_t)v12 != v13;
            if (v16) {
                v12 = v15;
            } else {
                v17 = a1->f0x58_64;
                for (;;) {
                    local_38 = v17;
                    for (;;) {
                        if (v17 > -1) {
                            v18 = atomic_cas64((uint64_t)&a1->f0x58_64, (uint64_t)v17, (uint64_t)(v17 + 4294967296));
                            v19 = v17 == v18;
                            v17 = v19 ? v17 : v18;
                            if (local_38 == (uint64_t)v17) goto break_b14;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 88, 1, &local_38) != 0) goto break_b14;
                        v17 = local_38;
                    }
                }
            }
        break_b14:;
        } while (v16);
    }
    return;
}

void sub_1425041d0(struct class_1461f7d50 *a1, struct s_140872830_3 *a2)
{
    uint32_t v1;
    struct s_1425041d0_32 *v2;
    struct s_1425041d0_33 *v3;
    struct s_1425041d0_34 *v4;
    struct s_1450cb0e0_0 *v5;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    v1 = a1->f0xac_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) < 500) {
            return;
        }
    }
    v2 = (struct s_1425041d0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1425041d0_33 *)sub_1450572a0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x10_8 & 4) == 0) {
        return;
    }
    v4 = (struct s_1425041d0_34 *)sub_145234970(v2, 0, 0);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52850(v4->f0x9c_32) == 0) {
        return;
    }
    a1->f0xac_32 = *(uint32_u *)&g_14abbef40;
    ((struct class_1462a3c70 *)((struct class_1462a3c70 *)&local_148))->ctor_2(v4, a2);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
    local_148 = (uint64_t)&g_1467149b0;
    v5 = (struct s_1450cb0e0_0 *)local_48;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &local_48);
    }
    local_48 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
    return;
}

float sub_1425042d0(struct s_1425042d0_0 *a1)
{
    struct s_1425042d0_32 *v1;
    struct s_1425042d0_33 *v2;
    uint128_t v3;
    uint16_t v4;
    uint32_t v5;

    v1 = (struct s_1425042d0_32 *)a1->f0x0_64;
    v2 = (struct s_1425042d0_33 *)sub_140682120(((void *)(v1->f0x20_64)), 0);
    v3 = a1->f0x8_32;
    v4 = v2->f0x0_16;
    sub_14193d300(v1, ((struct s_14002cd70_0 *)(((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(v1->f0x10_64, 0))), v4, v3, ((uint64_t)(((char *)((void *)v2)) + 48)));
    v5 = v2->f0x30_32;
    v2->f0x34_32 = v5;
    return as_f32(v5);
}

void sub_142504340(struct s_142504340_0 *a1, float a2)
{
    uint64_t v1, v12;
    struct s_142504340_32 *v2;
    float v3, v4, v5, v8, v9, v10, v11;
    struct s_142504340_33 *v6;
    bool v7;
    uint32_t local_5c;

    v1 = a1->f0x20_64;
    v2 = (struct s_142504340_32 *)sub_140682120(((void *)(v1)), 0);
    v3 = v2->f0x3c_f32;
    v4 = as_f32((uint32_t)~(int32_t)-(int32_t)(a2 < 0.0f) & as_u32(f32_min_x86(1.0f, a2)));
    v5 = f32_fma(v4, v2->f0x38_f32 - v3, v3);
    v6 = (struct s_142504340_33 *)sub_140682120(((void *)(v1)), 1);
    v7 = v5 > v2->f0x30_f32;
    if (v7) {
        v8 = 1.0f;
    } else {
        v8 = -1.0f;
    }
    v9 = v6->f0x3c_f32;
    v10 = v6->f0x40_f32;
    local_5c = as_u32(v8);
    if ((!(v8 > 0.0f) | a1->f0x90_8) == 1 && ((v7 | a1->f0x91_8) & 1) != 0) {
        v11 = f32_fma(v4, v9 - v10, v10);
        sub_1415a7a10(*(uint64_u *)(((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(*(uint32_u *)(a1->f0x10_64 + 156), 1)   + 8), ((struct s_140003c30_33 *)(&g_14ab440c8)));
        sub_1425038d0(a1, &local_5c);
        *(float_u *)(((char *)(sub_140682120(((void *)(a1->f0x20_64)), 0))) + 52) = v5;
        *(float_u *)(((char *)(sub_140682120(((void *)(a1->f0x20_64)), 1))) + 56) = v11;
        v12 = a1->f0x20_64;
        *(uint32_u *)(((char *)(sub_140682120(((void *)(v12)), 0))) + 8) = 0;
        *(uint32_u *)(((char *)(sub_140682120(((void *)(v12)), 1))) + 8) = 0;
    }
    return;
}
