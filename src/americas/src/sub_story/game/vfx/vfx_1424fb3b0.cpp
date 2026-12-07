#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140193690.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1402d5460.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/control/control_14053f7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cafac0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14152d830.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141a10c20.h"
#include "americas/src/sub_story/game/audio/audio_141a44110.h"
#include "americas/src/sub_story/game/network/network_141a99a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb53f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1420611a0.h"
#include "americas/src/sub_story/game/system/system_1424db280.h"
#include "americas/src/sub_story/game/vfx/vfx_142711ff0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/audio/audio_143237c40.h"
#include "americas/src/sub_story/game/vfx/vfx_143be2ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_1445514b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1461f7c90::vf1(uint128_t a2)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm6;
    int16_t v1, v6;
    uint64_t v2, v3, v5, v7, v8;
    void *v4;
    uint8_t v9;
    float v10;
    uint8_t local_38[12];
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_28 = xmm6;
    v1 = this->f0x18_16;
    if (v1 == 0) {
        *(uint64_u *)local_38 = 0;
        *(uint32_u *)&local_38[8] = v1;
        v2 = 0;
    } else {
        v3 = (((uint64_t)(uint32_t)v1 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v2 = (uint64_t)local_38 - v3;
        *(uint64_u *)local_38 = v2;
        *(uint32_u *)&local_38[8] = v1;
        if (v1 >= 1) {
            v4 = (void *)(this->f0x20_64 + 8);
            v5 = 0;
            do {
                *(uint32_u *)(v2 + (v5 << 2)) = *(uint32_u *)v4;
                v5 = v5 + 1;
                v4 = ((char *)(v4)) + 72;
            } while ((uint64_t)v1 != v5);
        }
    }
    if (this->f0x44_32 == 1 && this->f0x62_8 == 1) {
        sub_1424ff6e0(this);
    }
    ((struct class_1461f8110 *)((struct class_1461f8110 *)this))->vf1(a2);
    if (this->f0x6f_8 != 1) {
        return sub_1424ff8e0(this, local_38);
    }
    v6 = this->f0x18_16;
    if (v6 < 1) {
        return sub_1424ff8e0(this, local_38);
    }
    v7 = this->f0x20_64 + 56;
    v8 = 0;
    do {
        v9 = *(uint8_t *)(v7 - 16);
        v10 = *(float_u *)(v7 + ((uint64_t)((uint32_t)(uint8_t)~v9 << 2) | 0xfffffffffffffff8)) - *(float_u *)(v9 == 0 ? v7 : v7 - 4);
        if (!(0.001f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10))) {
            *(uint32_u *)(v7 - 48) = *(uint32_u *)(v2 + (v8 << 2));
        }
        v8 = v8 + 1;
        v7 = v7 + 72;
    } while ((uint64_t)v6 != v8);
    return sub_1424ff8e0(this, local_38);
}

void class_1461f7c90::vf5(struct s_1401936f0_32 *a2)
{
    uint64_t rbp;
    struct s_1424fb500_32 *v1;
    struct s_1424fb500_33 *v2;
    uint128_t v3, v11, v12, v13, v14;
    struct s_1424fb500_34 *v4, *v16, *v28, *v30, *v31, *v33;
    int32_t v5, v17, v26, v27;
    uint64_t v6, v18, v24;
    struct s_1424fb500_36 *v7;
    uint32_t v8, v9, v15, v20, v21;
    struct s_1424fb500_35 *v10, *v23;
    struct s_1424fb500_37 *v19;
    struct s_1424fb500_38 *v22;
    float v25;
    struct s_1424fb500_39 *v29;
    uint8_t v32, v34, v35;
    struct s_1424fb500_41 *v36;
    struct s_1424fb500_40 *v37;
    uint8_t local_b8[24];

    sub_145464ab0(a2);
    if (a2->f0x30_64 == 0) {
        return;
    }
    for (;;) {
        v1 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
        if (v1 != NULL) {
            v2 = (struct s_1424fb500_33 *)v1->f0x48_64;
            if (((v2 == NULL) | ((v1->f0x154_8 & 1) == 0)) == 0 && v2->f0x30_8 == 2) {
                sub_1424ff570(this, v2);
            }
        }
        if ((int32_t)a2->f0x8_32 < (int32_t)a2->f0xc_32) {
            for (;;) {
                v3 = *(uint128_u *)&g_14ab440c8;
                *(uint64_u *)&local_b8[16] = *(uint64_u *)&g_14ab440d8;
                *(uint128_t *)local_b8 = v3;
                if ((uint8_t)sub_140441670(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32))), 0xffffffff00000000, ((struct s_140004330_32 *)(local_b8))) == 0) {
                    v4 = (struct s_1424fb500_34 *)a2->f0x30_64;
                    v5 = a2->f0x0_32;
                    if (lshr32(v4->f0x8c_32, (uint32_t)(v5 != 0)) & 1) {
                        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
                    } else {
                        rbp = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v5 << 1) + 240);
                    }
                    v6 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v5 << 3) + 32))), *(uint16_u *)(((char *)((void *)v4)) + ((uint64_t)(uint32_t)v5 << 1) + 40));
                    v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                    if (v7 == NULL) {
                        v8 = 0;
                    } else {
                        v9 = v7->f0x10_32;
                        v8 = v9 + (v9 == 0);
                    }
                    if ((uint8_t)sub_1424ff670(v8 | (((uint64_t)(uint16_t)v6 << 32) | ((uint64_t)(uint16_t)rbp << 48))) != 0) {
                        v10 = (struct s_1424fb500_35 *)a2->f0x38_64;
                        v11 = *(uint128_t *)(((char *)((void *)v10)) + 64);
                        if (a2->f0x0_32 != 0) {
                            v11 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v12 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v11), 0, 0, 1, 2, 7);
                        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                        if (f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14)) > 0.95f) {
                            v15 = 0;
                            v10->f0x2c_32 = v15;
                        }
                    }
                } else if (this->f0x5c_f32 > 0.0f) {
                    v16 = (struct s_1424fb500_34 *)a2->f0x30_64;
                    v17 = a2->f0x0_32;
                    if (lshr32(v16->f0x8c_32, (uint32_t)(v17 != 0)) & 1) {
                        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
                    } else {
                        rbp = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v17 << 1) + 240);
                    }
                    v18 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v17 << 3) + 32))), *(uint16_u *)(((char *)((void *)v16)) + ((uint64_t)(uint32_t)v17 << 1) + 40));
                    v19 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                    if (v19 == NULL) {
                        v20 = 0;
                    } else {
                        v21 = v19->f0x10_32;
                        v20 = v21 + (v21 == 0);
                    }
                    if ((uint8_t)sub_1424ff670(v20 | (((uint64_t)(uint16_t)v18 << 32) | ((uint64_t)(uint16_t)rbp << 48))) != 0) {
                        v22 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                        v23 = (struct s_1424fb500_35 *)a2->f0x38_64;
                        v24 = v22->f0x10_64 & *(uint64_u *)(((char *)((void *)v23)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 192);
                        if (__builtin_expect(!!(v24 >= v22->f0x18_32), 0)) {
                            v24 = 0;
                        }
                        v25 = f32_min_x86(this->f0x5c_f32 * *(float_u *)(v22->f0x20_64 + v22->f0x1c_32 * v24 + 36), 1.0f);
                        v23->f0x2c_32 = as_u32(v25);
                    }
                }
                v26 = a2->f0x8_32;
                v27 = v26 + 1;
                a2->f0x8_32 = v27;
                if (v27 >= (int32_t)a2->f0xc_32) break;
                v28 = (struct s_1424fb500_34 *)a2->f0x30_64;
                v29 = (struct s_1424fb500_39 *)sub_145165400();
                a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v28)) + ((int64_t)v26 << 1) + 114) * v29->f0x14_32 + v29->f0x8_64;
            }
        }
        v30 = (struct s_1424fb500_34 *)a2->f0x30_64;
        if (v30 == NULL) {
            return;
        }
        v31 = (struct s_1424fb500_34 *)v30->f0x20_64;
        a2->f0x30_64 = (uint64_t)v31;
        if (v31 == NULL) {
            return;
        }
        a2->f0x8_32 = 0;
        v32 = v31->f0x8b_8;
        a2->f0xc_32 = v32;
        if (v32 == 0) {
            v33 = (struct s_1424fb500_34 *)v31->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v33 == NULL) goto break_1424fb876;
                    v34 = v33->f0x8b_8;
                    rbp = (rbp & 0xffffffffffffff00) | v34;
                    if (v34 != 0) break;
                    v33 = (struct s_1424fb500_34 *)v33->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v33 == NULL) goto break_1424fb876;
                    v35 = v33->f0x8b_8;
                    rbp = (rbp & 0xffffffffffffff00) | v35;
                    if (v35 != 0 && v33->f0x4c_8 != 1) break;
                    v33 = (struct s_1424fb500_34 *)v33->f0x20_64;
                }
            }
            v36 = (struct s_1424fb500_41 *)sub_145165400();
            a2->f0x38_64 = v33->f0x70_16 * v36->f0x14_32 + v36->f0x8_64;
            a2->f0xc_32 = (uint8_t)rbp;
            a2->f0x30_64 = (uint64_t)v33;
        } else {
            v37 = (struct s_1424fb500_40 *)sub_145165400();
            a2->f0x38_64 = v31->f0x70_16 * v37->f0x14_32 + v37->f0x8_64;
        }
    }
break_1424fb876:
    a2->f0x8_32 = v32;
    a2->f0x30_64 = 0;
    return;
}

void class_1461f7c90::vf6(struct s_1424fb8c0_1 *a2)
{
    uint32_t v1, v4, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v21, v22, v29, v31, v33, v34,
        v35, v36, v37, v40, v41, v44, v45, v46, v47, v49, v52, v54, v58, v60, v62, v91;
    struct s_1424fb8c0_33 *v2;
    struct s_1424fb8c0_34 *v3;
    struct s_1424fb8c0_36 *v5;
    void *v11, *v15, *v38, *v42;
    uint128_t v12, v16, v23, v24, v25, v26, v27, v39, v43, v53, v57, v59, v63, v64, v87;
    uint8_t v28, v32, v51, v55;
    struct s_1424fb8c0_37 *v30;
    struct s_1424fb8c0_39 *v48;
    struct s_1424fb8c0_40 *v50;
    float v56, v61, v67, v72, v77, v79, v80, v81, v82, v83, v86, v89, v90;
    uint32_t v65, v70, v75;
    uint64_t v66, v71, v73, v76, v78;
    struct s_1424fb8c0_41 *v68;
    bool v69, v85;
    struct s_1424fb8c0_43 *v74;
    struct s_1424fb8c0_46 *v84;
    struct s_1424fb8c0_45 *v88;
    uint64_t local_b0;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_1424fb8c0_33 *)sub_1450572a0(v1);
    if (v2 != NULL && (v2->f0x10_8 & 4) == 0) {
        return;
    }
    v3 = (struct s_1424fb8c0_34 *)sub_144fe37f0(v1);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = v4 - 1;
        v7 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (void *)v3->f0x38_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v6;
            v15 = ((char *)(v11)) + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v7) goto continue_1424fb9b8;
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) {
                        v5 = NULL;
                        goto break_b13;
                    }
                    v5 = ((struct s_140001140_32 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3))));
                    goto break_b13;
                continue_1424fb9b8:
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v5 = NULL;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b13:
    if (sub_144db7a10(v1) == 0) {
        return;
    }
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_b0, a2->f0x2f18_16, a2->f0x2f1a_8);
    v22 = *(uint32_u *)&g_14a9b3f50;
    v23 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_b0))))), v22);
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_b0, a2->f0x2cb8_16, a2->f0x2cba_8);
    v24 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_b0))))), v22);
    v25 = this->f0x34_32;
    v26 = v_shuffle32x4(v24, v23, 0, 4, 2, 3);
    v27 = v_fcmp_olt32x4(v_fmax_x86_32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26), v_shuffle32x4(v25, v25, 0, 0, 0, 0));
    v28 = movemask64x2(v_shuffle32x4(v27, v27, 0, 0, 5, 5));
    if ((v28 & 2) != 0) {
        v23 = 0;
    }
    if (__builtin_expect(!!((v28 & 1) != 0), 0)) {
        v24 = 0;
    }
    v29 = *(uint32_u *)(this->f0x10_64 + 156);
    v30 = (struct s_1424fb8c0_37 *)sub_144fe37f0(v29);
    v31 = v30->f0x30_32;
    if (v31 == 0) {
        v32 = 0;
    } else {
        v33 = v31 - 1;
        v34 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
        v35 = ((v34 >> 16) ^ v34) * 0x85ebca6b;
        v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35;
        v37 = (v36 >> 16) ^ v36;
        v38 = (void *)v30->f0x38_64;
        v39 = (uint8_t)v37 & 0x7f;
        v40 = v37 >> 7;
        for (;;) {
            v41 = v40 & v33;
            v42 = ((char *)(v38)) + (uint64_t)v41 * 144;
            v43 = *(uint128_t *)v42;
            v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v44 != 0) {
                v45 = (uint16_t)v44;
                do {
                    v46 = ctz32(v45);
                    if (*(uint32_u *)(((char *)(v42)) + ((uint64_t)v46 << 3) + 16) != v34) goto continue_1424fbb74;
                    v47 = (v41 << 4) | v46;
                    if (v47 == -1) {
                        v32 = 0;
                        goto L_b30;
                    }
                    v48 = ((struct s_140007340_32 *)(*(ptr_u *)(v30->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v38)) + (uint64_t)(v47 >> 4) * 144 + ((uint64_t)(v46 & 0xf) << 3) + 20) << 3))));
                    if (v48 == NULL) {
                        v32 = 0;
                        goto L_b30;
                    }
                    v32 = v48->f0x18_8;
                    goto L_b30;
                continue_1424fbb74:
                    v49 = (v45 - 1) & v45;
                    v45 = v49;
                } while (v45 != 0);
            }
            if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
            v40 = v41 + 1;
        }
        v32 = 0;
    }
L_b30:
    v50 = (struct s_1424fb8c0_40 *)sub_144ec2d10(v29);
    if (v50 == NULL || v32 == 0) {
        v51 = 0;
    } else {
        v51 = (uint8_t)sub_140193690(v50->f0x8_64);
    }
    if ((this->f0xb0_8 & 1) != 0) {
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_b0, a2->f0x2f10_16, a2->f0x2f12_8);
        v52 = *(uint32_u *)&g_14a9b3f50;
        ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(local_b0))), 0, v52,   &v53);
        if (as_f32((uint32_t)v53) > 0.0f) {
            v54 = 0;
            v55 = 0;
            v56 = 0.0f;
            v57 = v23;
            goto L_b40;
        }
    }
    if (this->f0x44_32 != 3) {
        v54 = 1;
        v55 = 0;
        v56 = as_f32((uint32_t)v23);
        v57 = 0;
    } else {
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_b0, a2->f0x2f14_16, a2->f0x2f16_8);
        v58 = *(uint32_u *)&g_14a9b3f50;
        ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(local_b0))), 0, v58,   &v59);
        if (!(as_f32((uint32_t)v59) > 0.0f)) {
            v54 = 1;
            v55 = 0;
            v56 = as_f32((uint32_t)v23);
            v57 = 0;
        } else {
            v54 = 2;
            v55 = 1;
            v56 = 0.0f;
            v57 = 0;
        }
    }
L_b40:
    this->f0xb4_32 = v54;
    if (this->f0x72_8 != 0) {
        v60 = v24;
    } else {
        v60 = 0;
    }
    if (v51 != 0) {
        v61 = as_f32((uint32_t)v24);
    } else {
        v61 = as_f32(v60);
    }
    if (this->f0x44_32 != 3) {
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_b0, a2->f0x2f14_16, a2->f0x2f16_8);
        v62 = *(uint32_u *)&g_14a9b3f50;
        ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(local_b0))), 0, v62,   &v63);
        v64 = insert128(v63, as_u32(f32_fma(f32_min_x86(f32_max_x86(as_f32((uint32_t)v63), 0.0f), 1.0f), -2.0f, 1.0f)), 0, 32);
    } else if (v55 != 0) {
        v64 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v64 = 0;
    }
    v65 = this->f0x38_32;
    if (v65 >= 0) {
        v66 = v5->f0x8_64 + (int64_t)v65 * 56;
        if (*(uint8_t *)(v66 + 53) != 0) {
            v61 = as_f32(as_u32(v61) ^ 0x80000000);
        }
        v67 = v61 * as_f32(*(uint32_u *)(v66 + 8) ^ 0x80000000);
        v68 = (struct s_1424fb8c0_41 *)sub_140682120(((void *)(this->f0x20_64)), 0);
        v68->f0x8_f32 = v67;
        v69 = f32_unordered(as_f32((uint32_t)v24), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v24), 0.0f) && !v69) {
            v68->f0x38_32 = v68->f0x34_32;
        }
    }
    v70 = this->f0x3c_32;
    if (v70 >= 0) {
        if (v56 != 0.0f) {
            v71 = v5->f0x8_64 + (int64_t)v70 * 56;
            if (*(uint8_t *)(v71 + 53) != 0) {
                v56 = as_f32(as_u32(v56) ^ 0x80000000);
            }
            v72 = v56 * as_f32((uint32_t)((uint128_t)*(uint32_u *)(v71 + 8) ^ u128(0x8000000080000000, 0x8000000080000000)));
            *(float_u *)(((char *)(sub_140682120(((void *)(this->f0x20_64)), 1))) + 8) = v72;
            v73 = this->f0x10_64;
            if (v73 == ((uint64_t)(sub_144f96b80()))) {
                sub_1432380c0();
            }
        } else {
            v74 = (struct s_1424fb8c0_43 *)sub_140682120(((void *)(this->f0x20_64)), 1);
            v74->f0x8_32 = 0;
            v74->f0x38_32 = v74->f0x34_32;
        }
    }
    v75 = this->f0x40_32;
    if (v75 >= 0) {
        v76 = this->f0x20_64;
        v77 = *(float_u *)(((char *)(sub_140682120(((void *)(v76)), 1))) + 52);
        v78 = v5->f0x8_64 + (int64_t)v75 * 56;
        if (*(uint8_t *)(v78 + 55) != 0) {
            v79 = -1.0f;
        } else {
            v79 = 1.0f;
        }
        v80 = v77 - this->f0xa8_f32;
        if (this->f0xb4_32 == 0) {
            v81 = as_f32((uint32_t)(v57 ^ u128(0x8000000080000000, 0x8000000080000000)));
            if (*(uint8_t *)(v78 + 53) != 0) {
                v82 = v81;
            } else {
                v82 = as_f32((uint32_t)v57);
            }
            v83 = v82 * as_f32((uint32_t)((uint128_t)*(uint32_u *)(v78 + 8) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v84 = (struct s_1424fb8c0_46 *)sub_140682120(((void *)(v76)), 2);
            v85 = f32_unordered(as_f32((uint32_t)v57), v81);
            v84->f0x8_f32 = v83;
            if (!f32_lessgreater(as_f32((uint32_t)v57), v81) && !v85) {
                v84->f0x8_32 = 0;
                this->f0xac_f32 = f32_fma(-(v80 * v79), *(float_u *)(v78 + 48), v84->f0x34_f32);
            }
            this->f0x74_8 = 1;
        } else {
            if (this->f0x74_8 == 0) {
                v86 = v80 * v79 * *(float_u *)(v78 + 48);
                v87 = this->f0xac_32;
                v88 = (struct s_1424fb8c0_45 *)sub_140682120(((void *)(v76)), 2);
            } else {
                v88 = (struct s_1424fb8c0_45 *)sub_140682120(((void *)(v76)), 2);
                v86 = v80 * v79 * *(float_u *)(v78 + 48);
                v89 = v88->f0x34_f32 - v86;
                this->f0xac_f32 = v89;
                this->f0x74_8 = 0;
                v87 = (uint128_t)as_u32(v89);
            }
            v90 = as_f32((uint32_t)v87) + v86;
            v88->f0x8_f32 = as_f32((uint32_t)(insert128(v87, as_u32(v90 - v88->f0x34_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 5.0f;
            v88->f0x38_f32 = v90;
        }
    }
    v91 = this->f0x44_32;
    if (__builtin_expect(!!(v91 == 3), 0)) {
        sub_1424fc5e0(this, v64);
    } else if (v91 == 2) {
        sub_1424fc490(this, v64);
    } else if (v91 == 1) {
        sub_1424fc380(this, v64);
    }
    if (this->f0x44_32 == 2 && (int32_t)this->f0x40_32 >= 0) {
        sub_1424fc9b0(this, 0.0f > as_f32((uint32_t)v64)); return;
    }
    return;
}

int8_t class_1461f7c90::vf9()
{
    uint16_t v1;
    uint8_t v2;
    struct s_1424fc060_32 *v3;
    struct s_1424fc060_33 *v4;
    uint64_t v5;
    float v6, v7;

    v1 = this->f0x18_16;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (struct s_1424fc060_32 *)this->f0x20_64;
        v2 = 1;
        if (as_f32(v3->f0x8_32 & 0x7fffffff) > 0.001f) {
            return v2 & 1;
        }
        v4 = ((struct s_1424fc060_33 *)(((char *)((void *)v3)) + 52));
        v5 = 1;
        for (;;) {
            if (v4->f0x10_8 == 0) {
                v6 = v4->f0x0_f32 - v4->f0x4_f32;
                if (!(0.05f > f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) && (v7 = v6 + v4->f0x8_f32, !(0.05f > f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)))) {
                    return v2 & 1;
                }
            }
            v2 = v5 < (uint64_t)v1;
            if (v5 == (uint64_t)v1) {
                return v2 & 1;
            }
            if (!(as_f32(v4->f0x1c_32 & 0x7fffffff) > 0.001f)) {
                v4 = ((struct s_1424fc060_33 *)(((char *)((void *)v4)) + 72));
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    return v2 & 1;
}

uint64_t class_1461f7c90::vf20(void *a2)
{
    uint64_t v1, v6;
    void *v2, *v3, *v4, *v5;
    uint32_t v7, v8, v9, v11;
    struct s_1424fc110_39 *v10;
    uint128_t local_70;
    uint8_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    local_4c = 0;
    local_50 = 0;
    local_54 = 0;
    local_58 = 0;
    v1 = this->f0x20_64;
    if ((uint8_t)sub_1424fc360(v1, 0) != 0) {
        local_4c = *(uint32_u *)(((char *)(sub_140682120(((void *)(v1)), 0))) + 56);
    }
    if ((uint8_t)sub_1424fc360(v1, 1) != 0) {
        local_50 = *(uint32_u *)(((char *)(sub_140682120(((void *)(v1)), 1))) + 56);
    }
    if ((uint8_t)sub_1424fc360(v1, 2) != 0) {
        local_54 = *(uint32_u *)(((char *)(sub_140682120(((void *)(v1)), 2))) + 56);
    }
    if ((uint8_t)sub_1424fc360(v1, 3) != 0) {
        local_58 = *(uint32_u *)(((char *)(sub_140682120(((void *)(v1)), 3))) + 56);
    }
    v2 = *(ptr_u *)a2;
    local_60 = 1;
    local_70 = 0;
    VTCALL(v2, 32)(a2, &local_4c, 3.1415927f, 10, 0x3c23d70a);
    v3 = *(ptr_u *)a2;
    local_60 = 1;
    local_70 = 0;
    VTCALL(v3, 32)(a2, &local_50, 3.1415927f, 10, 0x3c23d70a);
    v4 = *(ptr_u *)a2;
    local_60 = 1;
    local_70 = 0;
    VTCALL(v4, 32)(a2, &local_54, 3.1415927f, 10, 0x3c23d70a);
    v5 = *(ptr_u *)a2;
    local_60 = 1;
    local_70 = 0;
    VTCALL(v5, 32)(a2, &local_58, 3.1415927f, 10, 0x3c23d70a);
    v6 = this->f0x20_64;
    if ((uint8_t)sub_1424fc360(v6, 0) != 0) {
        v7 = local_4c;
        *(uint32_u *)(((char *)(sub_140682120(((void *)(v6)), 0))) + 56) = v7;
        v6 = this->f0x20_64;
    }
    if ((uint8_t)sub_1424fc360(v6, 1) != 0) {
        v8 = local_50;
        *(uint32_u *)(((char *)(sub_140682120(((void *)(v6)), 1))) + 56) = v8;
        v6 = this->f0x20_64;
    }
    if ((uint8_t)sub_1424fc360(v6, 2) != 0) {
        v9 = local_54;
        *(uint32_u *)(((char *)(sub_140682120(((void *)(v6)), 2))) + 56) = v9;
        v6 = this->f0x20_64;
    }
    v10 = (struct s_1424fc110_39 *)sub_1424fc360(v6, 3);
    if ((uint8_t)(uint64_t)v10 != 0) {
        v11 = local_58;
        v10 = (struct s_1424fc110_39 *)sub_140682120(((void *)(v6)), 3);
        v10->f0x38_32 = v11;
    }
    return (uint64_t)v10;
}

int8_t sub_1424fc360(uint64_t a1, int16_t a2)
{
    bool v1;

    v1 = *(int32_u *)(((char *)(sub_140682120(((void *)(a1)), (uint16_t)a2))) + 4) > -1;
    return v1;
}

void sub_1424fc380(struct class_1461f7c90 *a1, uint128_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v9;
    struct s_1424fc380_32 *v3;
    struct s_1424fc380_33 *v7;
    float v8;
    uint64_t local_40;
    uint8_t local_38[32];

    if (a1->f0x62_8 != 0) {
        return;
    }
    v1 = a1->f0x64_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = v3->f0x0_64;
                    if (v6 != 0) {
                        local_40 = v6 + (uint32_t)v2 * v3->f0x8_32;
                        *(ptr_u *)local_38 = &local_40;
                        *(ptr_u *)&local_38[8] = (void *)sub_1424ff560;
                        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
                        a1->f0x64_32 = 0x1ffff;
                    }
                }
            }
        }
    }
    v7 = (struct s_1424fc380_33 *)sub_140682120(((void *)(a1->f0x20_64)), 3);
    if (f32_lessgreater(as_f32((uint32_t)a2), 0.0f) || f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
        v8 = as_f32((uint32_t)a2) * a1->f0x58_f32;
        v9 = 8;
    } else {
        v8 = as_f32(v7->f0x34_32);
        v7->f0x8_32 = 0;
        v9 = 56;
    }
    *(float_u *)(((char *)((void *)v7)) + v9) = v8;
    return;
}

void sub_1424fc490(struct class_1461f7c90 *a1, float a2)
{
    uint64_t v1;
    struct s_1424fc490_32 *v2;
    uint32_t v3;
    float v4, v5;

    v1 = a1->f0x20_64;
    v2 = (struct s_1424fc490_32 *)sub_140682120(((void *)(v1)), 3);
    a1->f0x6c_16 = 0;
    v3 = v2->f0x34_32;
    if (a2 != 0.0f) {
        v4 = a2 * a1->f0x58_f32;
        if (!(0.0f > a2) || a1->f0x6e_8 == 0) {
            if (!(v4 > 0.0f)) {
                if (0.0f > v4) {
                    a1->f0x6c_8 = 1;
                    if (a1->f0x71_8 == 1 && a1->f0x70_8 == 0) {
                        *(uint32_u *)(((char *)(sub_140682120(((void *)(v1)), 2))) + 8) = 0x3f800000;
                    }
                }
            } else {
                a1->f0x6d_8 = 1;
            }
        } else {
            v2->f0x38_32 = v2->f0x34_32;
            v2 = (struct s_1424fc490_32 *)sub_140682120(((void *)(a1->f0x20_64)), 3);
            v4 = 0.0f;
        }
        v2->f0x8_f32 = v4;
    } else {
        v5 = a1->f0xa4_f32;
        if (!(v5 > 0.0f)) {
            v2->f0x8_32 = 0;
            v2->f0x38_32 = v3;
        } else {
            a1->f0x6c_8 = 1;
            if (a1->f0x71_8 == 1 && a1->f0x70_8 == 0) {
                *(uint32_u *)(((char *)(sub_140682120(((void *)(v1)), 2))) + 8) = 0x3f800000;
            }
            v2->f0x8_32 = a1->f0x58_32 ^ 0x80000000;
            a1->f0xa4_f32 = v5 - *(float_u *)&g_14abbef4c;
        }
    }
    return;
}

void sub_1424fc5e0(struct class_1461f7c90 *a1, float a2)
{
    struct s_1424fc5e0_32 *v1, *v37;
    uint32_t v2, v9, v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v28, v31, v32, v34, v38, v39;
    struct s_1424fc5e0_33 *v3;
    struct s_1424fc5e0_34 *v4;
    uint128_t v5, v16, v20, v33;
    struct s_1424fc5e0_35 *v6, *v26, *v30;
    uint8_t v7, v8;
    uint64_t v15, v19, v27, v29;
    float v25, v35;
    struct s_1424fc5e0_36 *v36;
    uint8_t local_708[12];
    uint32_t local_6f0;
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint8_t local_6c8[12];
    uint8_t local_6b8[280];
    uint8_t local_588[1312];

    v1 = (struct s_1424fc5e0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1424fc5e0_33 *)sub_144e4f2e0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1424fc5e0_34 *)v3->f0xd8_64;
    if (v4 == NULL) {
        return;
    }
    v5 = sub_1424ff2d0(v2);
    v6 = (struct s_1424fc5e0_35 *)sub_144fe37f0(v2);
    v7 = 1;
    v8 = 1;
    if (v6 != NULL) {
        v9 = v6->f0x30_32;
        if (v9 != 0) {
            v10 = v9 - 1;
            v11 = *(uint32_u *)(*(uint64_u *)&g_146c42758 + 104);
            v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = v6->f0x38_64;
            v16 = (uint8_t)v14 & 0x7f;
            v17 = v14 >> 7;
            for (;;) {
                v18 = v17 & v10;
                v19 = v15 + (uint64_t)v18 * 144;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(v19 + ((uint64_t)v23 << 3) + 16) != v11) goto continue_1424fc6e8;
                        v8 = 1;
                        v24 = (v18 << 4) | v23;
                        if (v24 == -1) goto L_b29;
                        if (*(uint64_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)(v15 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20) << 3)) == 0) goto L_b29;
                        if (__builtin_expect(!!(3.0f > as_f32((uint32_t)v5)), 0)) {
                            if (__builtin_expect(!!(!f32_lessgreater(a2, 0.0f)), 1)) {
                                v4->f0x1ec_64 = 0x4000000000000002;
                                v25 = 0.0f;
                                v7 = 0;
                                goto L_b33;
                            }
                            v25 = 0.0f;
                            v7 = 0;
                            v4->f0x1ec_32 = 1;
                            goto L_b33;
                        }
                        local_6d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        sub_144dc3790(&local_6d8, local_708);
                        v26 = (struct s_1424fc5e0_35 *)sub_1420611a0(v2, 0);
                        if (__builtin_expect(!!(v26 == NULL), 0)) {
                            v4->f0x1f0_32 = 0x3f800000;
                            v8 = 1;
                            goto L_b29;
                        }
                        local_6e8 = *(uint128_t *)(((char *)((void *)v26)) + 112);
                        sub_144dc3790(&local_6e8, local_6c8);
                        if (__builtin_expect(!!(1.0f > *(float_u *)&local_6c8[8] - *(float_u *)&local_708[8]), 0)) {
                            v8 = 0;
                            goto L_b29;
                        }
                        v27 = v26->f0x38_64;
                        if (__builtin_expect(!!(v27 == 0), 1)) {
                            v8 = 1;
                            goto L_b29;
                        }
                        sub_1453725b0(((struct s_144ee9d60_0 *)(local_588)), ((struct class_146208640 *)(v27)));
                        sub_140acc3f0(((struct s_140acc3f0_0 *)(local_588)), ((struct s_1404610f0_1 *)(local_6b8)), 0);
                        if (*(uint32_u *)&local_6b8[272] != 0 && *(uint32_u *)&local_6b8[276] != 0) {
                            sub_144e3ba40(*(uint64_u *)&local_6b8[264], &local_6f0);
                            v28 = local_6f0;
                            v29 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v28 << 4);
                            if (*(uint16_u *)(v29 + 8) == (uint16_t)(v28 >> 16)) {
                                v30 = ((struct s_1424fc5e0_35 *)(*(ptr_u *)v29));
                                if (v30 != NULL) {
                                    v8 = (uint64_t)v30 == *(uint64_u *)(a1->f0x10_64 + 56);
                                }
                            }
                        }
                        sub_1451f5440(((struct s_1404610f0_1 *)(local_6b8)));
                        goto L_b29;
                    continue_1424fc6e8:
                        v31 = (v22 - 1) & v22;
                        v22 = v31;
                    } while (v22 != 0);
                    v8 = v31;
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                v17 = v18 + 1;
            }
            v8 = 1;
        }
    }
L_b29:
    if (!f32_lessgreater(a2, 0.0f)) {
        if (v8 == 0) {
            v4->f0x1ec_64 = 0x4000000000000003;
            goto L_b37;
        }
        v4->f0x1f0_32 = 0x3f800000;
        v25 = 0.0f;
        v8 = 1;
    } else {
        v25 = 0.0f;
        v4->f0x1ec_32 = 1;
    }
L_b33:
    if (__builtin_expect(!!(v25 > a2 && v8 != 0), 0)) {
        v32 = 2;
        v33 = 0x3f800000;
        v4->f0x1ec_32 = v32;
        goto L_b40;
    }
L_b37:
    if (__builtin_expect(!!(((v7 ^ 1) | !(a2 > 0.0f)) != 0), 0)) {
        v33 = 0;
    } else {
        v34 = 3;
        v33 = 0xbf800000;
        v4->f0x1ec_32 = v34;
    }
L_b40:
    v35 = a1->f0x88_f32;
    if (f32_lessgreater(as_f32((uint32_t)v5), v35) || f32_unordered(as_f32((uint32_t)v5), v35)) {
        v36 = (struct s_1424fc5e0_36 *)sub_140682120(((void *)(a1->f0x20_64)), 3);
        if (v36 != NULL) {
            v37 = (struct s_1424fc5e0_32 *)a1->f0x10_64;
            v38 = v36->f0x4_32;
            v39 = (uint32_t)sub_1424ff330(v37->f0x9c_32);
            sub_1445514b0(v37, 3, v33, v33, v39, v38);
        }
    }
    a1->f0x88_32 = v5;
    return;
}

void sub_1424fc9b0(struct class_1461f7c90 *a1, uint8_t a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v39, *v65, *v67, *v92, *v96, *v108,
        *v177;
    uint64_t v2, v7, v11, v15, v19, v23, v46, v48, v49, v53, v76, v160, v161, v167, v168, v170, v171,
        v172, v173, v175, v176, v178, v180, v181, v184, v187, v188, v190, v191, v192, v193, v194, v195,
        v196, v197, v201, v202, v203;
    struct s_1424fc9b0_32 *v3;
    struct s_1424fc9b0_33 *v5;
    uint32_t v9, v13, v17, v21, v56, v63, v64, v81, v86, v87, v88, v89, v90, v91, v94, v95, v98, v99,
        v100, v101, v103, v163, v166, v174, v205, v208;
    uint128_t v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v40, v41, v42, v43,
        v44, v45, v93, v97, v107, v115, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v157, v158, v159, v186,
        v189, v198;
    struct s_1424fc9b0_34 *v37;
    struct s_1424fc9b0_35 *v47, *v50, *v51, *v52, *v54, *v57, *v58, *v59, *v60, *v61, *v68, *v69, *v70;
    uint8_t v55, v71, v73, v75, v77, v79, v83, v84, v110, v164, v206;
    struct s_1424fc9b0_36 *v62;
    struct s_1424fc9b0_37 *v66;
    struct s_1424fc9b0_38 *v72, *v74, *v204;
    uint16_t v78, v80;
    struct s_1424fc9b0_40 *v82;
    struct s_1424fc9b0_41 *v85;
    struct s_1424fc9b0_42 *v102;
    v256_t v104;
    struct s_144e258f0_0 *v105;
    struct s_144e25a70_0 *v106;
    float v109, v116;
    struct s_1424fc9b0_47 *v111;
    struct s_1424fc9b0_48 *v112;
    struct s_141a44110_0 *v113;
    struct s_1424fc9b0_49 *v114;
    struct s_144e258f0_0 *v156;
    struct s_1424fc9b0_51 *v162;
    struct s_1424fc9b0_52 *v165;
    struct s_143be2ca0_0 *v169;
    struct s_1424fc9b0_45 *v179;
    int16_t v182;
    int64_t v183;
    struct s_1424fc9b0_46 *v185;
    struct s_1424fc9b0_43 *v199;
    struct s_1424fc9b0_44 *v200;
    struct s_1424fc9b0_53 *v207;
    uint8_t local_cb8[144];
    uint8_t local_c28[32];
    uint8_t local_c08[32];
    uint8_t local_be8[48];
    uint32_t local_bb0;
    uint8_t local_bac[316];
    uint128_t local_a68;
    uint128_t local_a58;
    uint128_t local_a48;
    uint128_t local_a38;
    uint128_t local_a28;
    uint128_t local_a18;
    uint128_t local_a08;
    uint128_t local_9f8;
    uint128_t local_9e8;
    uint64_t local_9d0;
    uint8_t local_9c8[64];
    uint8_t local_988[32];
    uint128_t local_968;
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint8_t local_8b8[12];
    uint8_t local_8a8[48];
    uint8_t local_868[48];
    uint8_t local_828[64];
    uint8_t local_7e0[24];
    uint8_t local_7c8[48];
    uint8_t local_788[48];
    uint8_t local_748[48];
    uint8_t local_708[48];
    uint8_t local_6c8[48];
    uint8_t local_688[48];
    uint8_t local_648[145];
    uint8_t local_128[48];

    v1 = (void *)a1->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
        return;
    }
    v2 = a1->f0x20_64;
    *(uint8_t *)&local_be8[32] = a2;
    v3 = (struct s_1424fc9b0_32 *)sub_140682120(((void *)(v2)), 3);
    v4 = (void *)a1->f0x10_64;
    VCALL(v4, 29)(v4, v3->f0x4_32, local_828);
    v5 = (struct s_1424fc9b0_33 *)sub_140682120(((void *)(a1->f0x20_64)), 2);
    *(uint32_u *)&local_cb8[140] = v5->f0x4_32;
    v6 = (void *)a1->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 81))(v6, 2)   == 0) {
        v7 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v6, 21)(v6, 0xffffffff))), ((struct s_14002cac0_1 *)(local_648)), 0x5d6a3465);
        if (*(uint8_t *)local_648 == 0) {
            v7 = 0xffffffff;
        } else {
            v7 = *(uint32_u *)&local_648[4];
        }
    }
    VCALL(v6, 29)(v6, v7, local_688);
    v8 = (void *)a1->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 81))(v8)   == 0) {
        v9 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v8, 21)(v8))), ((struct s_14002cac0_1 *)(local_648)), 0x4bb390f8);
        if (*(uint8_t *)local_648 == 0) {
            v9 = 0xffffffff;
        } else {
            v9 = *(uint32_u *)&local_648[4];
        }
    }
    VCALL(v8, 29)(v8, v9, local_6c8);
    v10 = (void *)a1->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 81))(v10)   == 0) {
        v11 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v10, 21)(v10, 0xffffffff))), ((struct s_14002cac0_1 *)(local_648)), 0xbc5df24b);
        if (*(uint8_t *)local_648 == 0) {
            v11 = 0xffffffff;
        } else {
            v11 = *(uint32_u *)&local_648[4];
        }
    }
    VCALL(v10, 29)(v10, v11, local_708);
    v12 = (void *)a1->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 81))(v12)   == 0) {
        v13 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v12, 21)(v12))), ((struct s_14002cac0_1 *)(local_648)), 0xb313dfb7);
        if (*(uint8_t *)local_648 == 0) {
            v13 = 0xffffffff;
        } else {
            v13 = *(uint32_u *)&local_648[4];
        }
    }
    VCALL(v12, 29)(v12, v13, local_748);
    v14 = (void *)a1->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 81))(v14)   == 0) {
        v15 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v14, 21)(v14, 0xffffffff))), ((struct s_14002cac0_1 *)(local_648)), 0xa0d03b30);
        if (*(uint8_t *)local_648 == 0) {
            v15 = 0xffffffff;
        } else {
            v15 = *(uint32_u *)&local_648[4];
        }
    }
    VCALL(v14, 29)(v14, v15, local_788);
    v16 = (void *)a1->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 81))(v16)   == 0) {
        v17 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v16, 21)(v16))), ((struct s_14002cac0_1 *)(local_648)), 0xf591e4b2);
        if (*(uint8_t *)local_648 == 0) {
            v17 = 0xffffffff;
        } else {
            v17 = *(uint32_u *)&local_648[4];
        }
    }
    VCALL(v16, 29)(v16, v17, local_868);
    v18 = (void *)a1->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 81))(v18)   == 0) {
        v19 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v18, 21)(v18, 0xffffffff))), ((struct s_14002cac0_1 *)(local_648)), 0xe3694061);
        if (*(uint8_t *)local_648 == 0) {
            v19 = 0xffffffff;
        } else {
            v19 = *(uint32_u *)&local_648[4];
        }
    }
    VCALL(v18, 29)(v18, v19, local_8a8);
    v20 = (void *)a1->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 81))(v20)   == 0) {
        v21 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v20, 21)(v20))), ((struct s_14002cac0_1 *)(local_648)), 0xfdbdf50e);
        if (*(uint8_t *)local_648 == 0) {
            v21 = 0xffffffff;
        } else {
            v21 = *(uint32_u *)&local_648[4];
        }
    }
    VCALL(v20, 29)(v20, v21, local_7c8);
    v22 = (void *)a1->f0x10_64;
    *(ptr_u *)&local_cb8[112] = a1;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 81))(v22)   == 0) {
        v23 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v22, 21)(v22, 0xffffffff))), ((struct s_14002cac0_1 *)(local_648)), 0xec0f51b1);
        if (*(uint8_t *)local_648 == 0) {
            v23 = 0xffffffff;
        } else {
            v23 = *(uint32_u *)&local_648[4];
        }
    }
    VCALL(v22, 29)(v22, v23, local_128);
    sub_1424fe6b0(local_648, local_868, 0.06f, -0.1f);
    v24 = *(uint128_t *)local_648;
    sub_1424fe6b0(local_648, local_8a8, 0.06f, -0.1f);
    v25 = *(uint128_t *)local_648;
    sub_1424fe6b0(local_648, local_7c8, 0.06f, -0.1f);
    v26 = *(uint128_t *)local_648;
    sub_1424fe6b0(local_648, local_128, 0.06f, -0.1f);
    v27 = *(uint128_t *)local_648;
    sub_1424fe6b0(local_648, local_688, -0.13f, -0.04f);
    v28 = *(uint128_t *)local_648;
    sub_1424fe6b0(local_648, local_6c8, -0.13f, -0.04f);
    v29 = *(uint128_t *)local_648;
    sub_1424fe6b0(local_648, local_708, -0.13f, -0.04f);
    v30 = *(uint128_t *)local_648;
    sub_1424fe6b0(local_648, local_748, -0.13f, -0.04f);
    v31 = *(uint128_t *)local_648;
    sub_1424fe6b0(local_648, local_788, -0.13f, -0.04f);
    *(uint128_t *)&local_bac[228] = v24;
    v32 = *(uint128_t *)local_648;
    v33 = v_fmuladd32x4(u128(0x3f7c2ba43f7c2ba4, 0x3f7c2ba43f7c2ba4), *(uint128_u *)&local_7c8[16], v_fneg32x4(v_fmul32x4(u128(0x3e3074d93e3074d9, 0x3e3074d93e3074d9), *(uint128_u *)&local_7c8[32])));
    v34 = v_fmuladd32x4(u128(0x3f7c2ba43f7c2ba4, 0x3f7c2ba43f7c2ba4), *(uint128_u *)&local_128[16], v_fneg32x4(v_fmul32x4(u128(0x3e3074d93e3074d9, 0x3e3074d93e3074d9), *(uint128_u *)&local_128[32])));
    v35 = v_fmuladd32x4(u128(0x3f7c2ba43f7c2ba4, 0x3f7c2ba43f7c2ba4), *(uint128_u *)&local_8a8[16], v_fneg32x4(v_fmul32x4(u128(0x3e3074d93e3074d9, 0x3e3074d93e3074d9), *(uint128_u *)&local_8a8[32])));
    v36 = v_fmuladd32x4(u128(0x3f7c2ba43f7c2ba4, 0x3f7c2ba43f7c2ba4), *(uint128_u *)&local_868[16], v_fneg32x4(v_fmul32x4(u128(0x3e3074d93e3074d9, 0x3e3074d93e3074d9), *(uint128_u *)&local_868[32])));
    v37 = ((struct s_1424fc9b0_34 *)(*(ptr_u *)&local_cb8[112]));
    v38 = v_fmul32x4(u128(0x3f6535493f653549, 0x3f6535493f653549), *(uint128_u *)&local_688[16]);
    v39 = (void *)v37->f0x10_64;
    local_8c8 = v24;
    *(uint128_t *)&local_bac[180] = v33;
    v40 = v_fmul32x4(u128(0x3f6535493f653549, 0x3f6535493f653549), *(uint128_u *)&local_6c8[16]);
    *(uint128_t *)&local_bac[148] = v34;
    *(uint128_t *)&local_bac[212] = v35;
    v41 = v_fmuladd32x4(u128(0x3ee408233ee40823, 0x3ee408233ee40823), *(uint128_u *)&local_6c8[32], v_fneg32x4(v40));
    *(uint128_t *)&local_bac[116] = v_fmuladd32x4(u128(0x3ee408233ee40823, 0x3ee408233ee40823), *(uint128_u *)&local_688[32], v_fneg32x4(v38));
    v42 = v_fmul32x4(u128(0x3f6535493f653549, 0x3f6535493f653549), *(uint128_u *)&local_708[16]);
    *(uint128_t *)&local_bac[84] = v41;
    v43 = v_fmuladd32x4(u128(0x3ee408233ee40823, 0x3ee408233ee40823), *(uint128_u *)&local_708[32], v_fneg32x4(v42));
    v44 = v_fmuladd32x4(u128(0x3ee408233ee40823, 0x3ee408233ee40823), *(uint128_u *)&local_748[32], v_fneg32x4(v_fmul32x4(u128(0x3f6535493f653549, 0x3f6535493f653549), *(uint128_u *)&local_748[16])));
    v45 = v_fmuladd32x4(u128(0x3ee408233ee40823, 0x3ee408233ee40823), *(uint128_u *)&local_788[32], v_fneg32x4(v_fmul32x4(u128(0x3f6535493f653549, 0x3f6535493f653549), *(uint128_u *)&local_788[16])));
    *(v256_u *)local_c28 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(v256_u *)local_c08 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(uint64_u *)local_be8 = 0xffffffff00000000;
    *(uint32_u *)local_bac = 0x7f7fffff;
    local_bb0 = 0x7f7fffff;
    *(uint128_t *)&local_bac[52] = v43;
    *(uint128_t *)&local_bac[20] = v44;
    *(uint128_t *)&local_bac[4] = v45;
    v46 = ((uint64_t)(sub_1424fe6e0(v39, &local_8c8, ((uint64_t)(local_c28)), ((uint64_t)(&local_a68)), ((uint64_t)(local_bac)))));
    *(uint64_u *)&local_cb8[104] = v46;
    *(uint64_u *)&local_bac[244] = v46;
    local_8d8 = v25;
    v47 = (struct s_1424fc9b0_35 *)sub_1424fe6e0(v39, &local_8d8, ((uint64_t)(&local_c28[8])), ((uint64_t)(&local_a58)), ((uint64_t)(local_bac)));
    *(ptr_u *)&local_bac[252] = v47;
    *(uint128_t *)&local_bac[196] = v26;
    local_8e8 = v26;
    v48 = ((uint64_t)(sub_1424fe6e0(v39, &local_8e8, ((uint64_t)(&local_c28[16])), ((uint64_t)(&local_a48)), ((uint64_t)(local_bac)))));
    *(uint64_u *)&local_be8[16] = v48;
    *(uint64_u *)&local_bac[260] = v48;
    *(uint128_t *)&local_bac[164] = v27;
    local_8f8 = v27;
    v49 = ((uint64_t)(sub_1424fe6e0(v39, &local_8f8, ((uint64_t)(&local_c28[24])), ((uint64_t)(&local_a38)), ((uint64_t)(local_bac)))));
    *(uint64_u *)&local_be8[24] = v49;
    *(uint64_u *)&local_bac[268] = v49;
    *(uint128_t *)&local_bac[132] = v28;
    local_908 = v28;
    v50 = (struct s_1424fc9b0_35 *)sub_1424fe6e0(v39, &local_908, ((uint64_t)(local_c08)), ((uint64_t)(&local_a28)), ((uint64_t)(&local_bb0)));
    *(ptr_u *)&local_bac[276] = v50;
    *(uint128_t *)&local_bac[100] = v29;
    local_918 = v29;
    v51 = (struct s_1424fc9b0_35 *)sub_1424fe6e0(v39, &local_918, ((uint64_t)(&local_c08[8])), ((uint64_t)(&local_a18)), ((uint64_t)(&local_bb0)));
    *(ptr_u *)&local_bac[284] = v51;
    *(uint128_t *)&local_bac[68] = v30;
    local_928 = v30;
    v52 = (struct s_1424fc9b0_35 *)sub_1424fe6e0(v39, &local_928, ((uint64_t)(&local_c08[16])), ((uint64_t)(&local_a08)), ((uint64_t)(&local_bb0)));
    *(ptr_u *)&local_bac[292] = v52;
    *(uint128_t *)&local_bac[36] = v31;
    local_938 = v31;
    v53 = ((uint64_t)(sub_1424fe6e0(v39, &local_938, ((uint64_t)(&local_c08[24])), ((uint64_t)(&local_9f8)), ((uint64_t)(&local_bb0)))));
    *(uint64_u *)&local_cb8[120] = v53;
    *(uint64_u *)&local_bac[300] = v53;
    *(ptr_u *)&local_cb8[128] = v39;
    local_948 = v32;
    v54 = (struct s_1424fc9b0_35 *)sub_1424fe6e0(v39, &local_948, ((uint64_t)(local_be8)), ((uint64_t)(&local_9e8)), ((uint64_t)(&local_bb0)));
    *(ptr_u *)&local_bac[308] = v54;
    v55 = 1;
    v37->f0x70_8 = 0.0025000002f > *(float_u *)local_bac;
    v37->f0x71_8 = 0.0025000002f > as_f32(local_bb0);
    v56 = v37->f0x64_32;
    v57 = (struct s_1424fc9b0_35 *)((uint64_t)v56 & 0x1ffff);
    if ((uint64_t)v57 == 0x1ffff) {
        v58 = NULL;
        v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[104]));
        v60 = NULL;
        v61 = NULL;
    } else {
        v62 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v56 >> 17) & 0x1f) << 3))));
        if (v62 == NULL) {
            v58 = NULL;
            v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[104]));
            v60 = NULL;
            v61 = NULL;
        } else {
            v63 = *(uint32_u *)(v62->f0x28_64 + ((uint64_t)v57 << 2));
            if (((v63 >> 17) & 0x3ff) != v56 >> 22) {
                v58 = NULL;
                v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[104]));
                v60 = NULL;
                v61 = NULL;
            } else {
                v64 = v62->f0x30_32;
                if ((v63 & v64) != v64) {
                    v58 = NULL;
                    v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[104]));
                    v60 = NULL;
                    v61 = NULL;
                } else {
                    v65 = (void *)v62->f0x0_64;
                    v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[104]));
                    if (v65 == NULL) {
                        v60 = NULL;
                        v58 = NULL;
                        v61 = NULL;
                    } else {
                        v57 = (struct s_1424fc9b0_35 *)(uint64_t)((uint32_t)(uint64_t)v57 * v62->f0x8_32);
                        v60 = ((struct s_1400016d0_33 *)(((char *)(v65)) + (uint64_t)v57));
                        v58 = (struct s_1424fc9b0_35 *)(v59 == v60 ? (uint64_t)v60 : (v47 == v60 ? (uint64_t)v60 : (*(uint64_u *)&local_be8[16] == (uint64_t)v60 ? (uint64_t)v60 : (*(uint64_u *)&local_be8[24] == (uint64_t)v60 ? (uint64_t)v60 : 0))));
                        if (v50 == v60 || v51 == v60 || v52 == v60 || *(uint64_u *)&local_cb8[120] == (uint64_t)v60 || v54 == v60) {
                            if (__builtin_expect(!!(v58 != NULL), 0)) {
                                v61 = v60;
                                v55 = 0;
                                v66 = ((struct s_1424fc9b0_37 *)(*(ptr_u *)&local_cb8[112]));
                                v66->f0x6e_8 = 0;
                                v59 = v58;
                                v67 = ((char *)((void *)v66)) + 110;
                                goto L_b94;
                            }
                            v58 = NULL;
                            v61 = v60;
                            v55 = 0;
                        } else {
                            v61 = v60;
                            v55 = 0;
                            v60 = NULL;
                        }
                    }
                }
            }
        }
    }
    if (v59 == NULL) {
        v59 = v58;
    } else if (v50 == v59) {
        v60 = v50;
    } else if (v51 == v59) {
        v60 = v51;
    } else if (v52 == v59) {
        v60 = v52;
    } else {
        v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[120]));
        if (v58 == v59) {
            v60 = v58;
        } else {
            v60 = v54 == v59 ? v54 : v60;
        }
    }
    if (__builtin_expect(!!(v60 == NULL), 1)) {
        if (v47 != NULL) {
            if (v50 != v47) {
                if (v51 == v47) {
                    v50 = v51;
                } else if (v52 == v47) {
                    v50 = v52;
                } else {
                    v68 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[120]));
                    if (v68 == v47) {
                        v50 = v68;
                    } else {
                        if (v54 != v47) {
                            v59 = v47;
                            goto L_b63;
                        }
                        v50 = v54;
                    }
                }
            }
            v66 = ((struct s_1424fc9b0_37 *)(*(ptr_u *)&local_cb8[112]));
            v66->f0x6e_8 = 0;
            v59 = v47;
            v60 = v50;
            v58 = v47;
            v67 = ((char *)((void *)v66)) + 110;
            goto L_b94;
        }
    L_b63:
        v57 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_be8[16]));
        v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_be8[24]));
        if (v57 != NULL) {
            if (__builtin_expect(!!(v50 != v57), 1)) {
                if (v51 == v57) {
                    v50 = v51;
                } else if (v52 == v57) {
                    v50 = v52;
                } else {
                    v69 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[120]));
                    if (v69 == v57) {
                        v50 = v69;
                    } else {
                        if (v54 != v57) {
                            v59 = v57;
                            goto L_b69;
                        }
                        v50 = v54;
                    }
                }
            }
            v70 = v57;
            v66 = ((struct s_1424fc9b0_37 *)(*(ptr_u *)&local_cb8[112]));
            v66->f0x6e_8 = 0;
            v59 = v57;
            v60 = v50;
            v58 = v57;
            v57 = v70;
            v67 = ((char *)((void *)v66)) + 110;
            goto L_b94;
        }
    L_b69:
        if (v58 == NULL) {
            v66 = ((struct s_1424fc9b0_37 *)(*(ptr_u *)&local_cb8[112]));
            v66->f0x6e_8 = 0;
            v60 = NULL;
            v71 = v59 != NULL;
            goto L_b103;
        }
        if (v50 != v58) {
            if (v51 == v58) {
                v66 = ((struct s_1424fc9b0_37 *)(*(ptr_u *)&local_cb8[112]));
                v66->f0x6e_8 = 0;
                v59 = v58;
                v60 = v51;
                v67 = ((char *)((void *)v66)) + 110;
                goto L_b94;
            }
            if (v52 == v58) {
                v66 = ((struct s_1424fc9b0_37 *)(*(ptr_u *)&local_cb8[112]));
                v66->f0x6e_8 = 0;
                v59 = v58;
                v60 = v52;
                v67 = ((char *)((void *)v66)) + 110;
                goto L_b94;
            }
            v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[120]));
            if (v50 != v58) {
                if (v54 != v58) {
                    v66 = ((struct s_1424fc9b0_37 *)(*(ptr_u *)&local_cb8[112]));
                    v66->f0x6e_8 = 0;
                    v59 = v58;
                    v60 = NULL;
                    v71 = v58 != NULL;
                    goto L_b103;
                }
                v66 = ((struct s_1424fc9b0_37 *)(*(ptr_u *)&local_cb8[112]));
                v66->f0x6e_8 = 0;
                v59 = v58;
                v60 = v54;
                v67 = ((char *)((void *)v66)) + 110;
                goto L_b94;
            }
        }
        v66 = ((struct s_1424fc9b0_37 *)(*(ptr_u *)&local_cb8[112]));
        v66->f0x6e_8 = 0;
        v59 = v58;
        v60 = v50;
        v67 = ((char *)((void *)v66)) + 110;
    } else {
        v66 = ((struct s_1424fc9b0_37 *)(*(ptr_u *)&local_cb8[112]));
        v66->f0x6e_8 = 0;
        if (v59 == NULL) {
            v71 = 0;
            goto L_b103;
        }
        v67 = ((char *)((void *)v66)) + 110;
    }
L_b94:
    v71 = 1;
    if (v59->f0x30_8 != 3 && v60->f0x30_8 != 3) {
        v72 = (struct s_1424fc9b0_38 *)v59->f0x38_64;
        if (v72 == NULL) {
            v73 = 0;
        } else {
            v73 = VCALL(v72, 54)(v72, v58, v57)   != 0;
        }
        v74 = (struct s_1424fc9b0_38 *)v60->f0x38_64;
        if (v74 == NULL) {
            v75 = 0;
            *(uint8_t *)v67 = (v73 | v75) ^ 1;
        } else {
            v76 = VCALL(v74, 54)(v74);
            v77 = v76 != 0;
            *(uint8_t *)v67 = (v73 | v77) ^ 1;
        }
    }
L_b103:
    v78 = v66->f0x6a_16;
    *(ptr_u *)&local_cb8[104] = v59;
    if (v78 == 0) {
        v79 = 0;
        v80 = 0;
    } else {
        v81 = v66->f0x68_32;
        v82 = (struct s_1424fc9b0_40 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v81);
        v80 = v81 >> 16;
        if (v82 == NULL) {
            v79 = 0;
        } else {
            v79 = (v82->f0x15_8 & 0x40) >> 6;
        }
        v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[104]));
    }
    v83 = v59 == v60;
    if (v79 == 0) {
        if ((v71 & v83 & (v66->f0x6d_8 ^ 1)) != 0) {
            if ((~v55 & (v59 != v61)) == 0 && v66->f0x6c_8 != 0) {
                v84 = v59->f0x30_8;
                if (v84 == 2) {
                    v85 = (struct s_1424fc9b0_41 *)sub_144fe37f0(v59->f0x9c_32);
                    v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[104]));
                    if (v85 != NULL) {
                        v86 = v85->f0x30_32;
                        if (v86 != 0) {
                            v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[104]));
                            v87 = v86 - 1;
                            v88 = *(uint32_u *)(*(uint64_u *)&g_146c4f420 + 104);
                            v89 = ((v88 >> 16) ^ v88) * 0x85ebca6b;
                            v90 = ((v89 >> 13) ^ v89) * 0xc2b2ae35;
                            v92 = (void *)v85->f0x38_64;
                            v91 = (v90 >> 16) ^ v90;
                            v93 = (uint8_t)v91 & 0x7f;
                            v94 = v91 >> 7;
                            for (;;) {
                                v95 = v94 & v87;
                                v96 = ((char *)(v92)) + (uint64_t)v95 * 144;
                                v97 = *(uint128_t *)v96;
                                v98 = movemask8x16(v_eq8x16(v97, v_shuffle8x16(v93, v93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v98 != 0), 0)) {
                                    v99 = (uint16_t)v98;
                                    do {
                                        v100 = ctz32(v99);
                                        if (*(uint32_u *)(((char *)(v96)) + ((uint64_t)v100 << 3) + 16) != v88) goto continue_1424fd746;
                                        v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[104]));
                                        v101 = (v95 << 4) | v100;
                                        if (v101 == -1) goto break_b133;
                                        v102 = ((struct s_14155a610_50 *)(*(ptr_u *)(v85->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v92)) + (uint64_t)(v101 >> 4) * 144 + ((uint64_t)(v100 & 0xf) << 3) + 20) << 3))));
                                        if (v102 == NULL || v102->f0x8_8 == 1) goto break_b133;
                                        return;
                                    continue_1424fd746:
                                        v103 = (v99 - 1) & v99;
                                        v99 = v103;
                                    } while (v99 != 0);
                                }
                                if (movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0)) != 0) break;
                                v94 = v95 + 1;
                            }
                        }
                    }
                }
            break_b133:
                if (v55 != 0) {
                    if (v84 == 3) {
                        v61 = NULL;
                    } else if (sub_144e258f0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_cb8[128]))) == 0) {
                        v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[104]));
                        v61 = NULL;
                    } else {
                        v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[104]));
                        if (v59->f0x38_64 == 0) {
                            v61 = NULL;
                        } else {
                            if (v80 != 0) {
                                sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), v66->f0x68_32);
                                v66->f0x68_32 = 0;
                            }
                            v104 = *(v256_t *)&g_14615d9c0;
                            v105 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[128]));
                            *(uint32_u *)local_648 = 6;
                            *(uint16_u *)&local_648[4] = 257;
                            *(uint8_t *)&local_648[6] = 0;
                            *(uint64_u *)&local_648[8] = 0xffffffff00000000;
                            *(uint64_u *)&local_648[16] = 0xffffffff00000000;
                            *(uint8_t *)&local_648[42] = 0;
                            *(uint16_u *)&local_648[40] = 256;
                            *(uint64_u *)&local_648[24] = 0x3f8000003f800000;
                            *(uint64_u *)&local_648[32] = 0x3f80000000000000;
                            *(uint32_u *)&local_648[52] = 0;
                            *(uint8_t *)&local_648[80] = 0;
                            *(uint128_t *)&local_648[64] = 0;
                            *(uint64_u *)&local_648[96] = 0;
                            *(uint64_u *)&local_648[104] = 0x3f800000;
                            *(v256_u *)&local_648[112] = v104;
                            *(uint8_t *)&local_648[144] = 0;
                            v106 = (struct s_144e25a70_0 *)sub_144e258f0(v105);
                            sub_14540c4c0(v106, ((struct s_1402c5990_0 *)(&local_648[8])), *(uint32_u *)&local_cb8[140]);
                            v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[104]));
                            sub_144e43930(((struct s_14002cd70_0 *)(v59->f0x38_64)), ((struct s_14016a100_0 *)(&local_648[16])));
                            v107 = *(uint128_t *)local_828;
                            v108 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                            *(uint128_t *)&local_648[64] = *(uint128_t *)&local_828[48];
                            *(uint8_t *)&local_648[80] = 0;
                            *(uint128_t *)&local_648[96] = v107;
                            *(uint8_t *)&local_648[44] = 1;
                            *(uint32_u *)&local_648[48] = 0x47435000;
                            sub_141236280(((struct class_14668ad08 *)(v108)), ((struct s_14025a090_1 *)(local_9c8)), ((struct s_14006aff0_33 *)(local_648)));
                            v66->f0x68_32 = *(uint32_u *)local_9c8;
                            v66->f0xa4_32 = 0;
                            v61 = v59;
                        }
                    }
                }
            }
            if (*(uint8_t *)&local_be8[32] == 0) {
                v66->f0xa0_32 = 0;
                goto L_b207;
            }
            v109 = *(float_u *)&g_14abbef4c;
            *(uint128_t *)&local_be8[32] = v32;
            v66->f0xa0_f32 = v109 + v66->f0xa0_f32;
            v110 = v59->f0x30_8;
            if (v110 == 2) {
                *(ptr_u *)&local_cb8[112] = v61;
                v111 = (struct s_1424fc9b0_47 *)sub_144e258f0(v59);
                if (v111 != NULL) {
                    v112 = (struct s_1424fc9b0_48 *)sub_144e98ae0(((struct s_140007c20_0 *)(v111->f0x170_64)));
                    if (v112 == NULL) {
                        v113 = (struct s_141a44110_0 *)sub_144db7a10(*(uint32_u *)(*(uint64_u *)&local_cb8[104] + 156));
                        if (v113 == NULL) goto L_b199;
                        if ((uint8_t)sub_141a44110(v113) == 0) goto L_b199;
                        v112 = (struct s_1424fc9b0_48 *)sub_144e98ae0(((struct s_140007c20_0 *)(v111->f0x170_64)));
                        if (v112 == NULL) goto L_b199;
                    }
                    if (v112->f0x98_16 != 0xffff) {
                        v114 = (struct s_1424fc9b0_49 *)sub_144d9c140(16, 576);
                        if (v114 != NULL) {
                            v114->f0x0_64 = 0xffffffff00000000;
                            v114->f0x40_64 = 0xffffffff00000000;
                            *(v256_u *)(((char *)((void *)v114)) + 16) = v256(0, 0, 0, 0);
                            v114->f0x30_64 = 0;
                            v114->f0x80_64 = 0xffffffff00000000;
                            *(v256_u *)(((char *)((void *)v114)) + 80) = v256(0, 0, 0, 0);
                            v114->f0x70_64 = 0;
                            v114->f0xc0_64 = 0xffffffff00000000;
                            *(v256_u *)(((char *)((void *)v114)) + 144) = v256(0, 0, 0, 0);
                            v114->f0xb0_64 = 0;
                            v114->f0x100_64 = 0xffffffff00000000;
                            *(v256_u *)(((char *)((void *)v114)) + 208) = v256(0, 0, 0, 0);
                            v114->f0xf0_64 = 0;
                            v114->f0x140_64 = 0xffffffff00000000;
                            *(v256_u *)(((char *)((void *)v114)) + 272) = v256(0, 0, 0, 0);
                            v114->f0x130_64 = 0;
                            v114->f0x180_32 = 0;
                            v114->f0x170_64 = 0;
                            *(v256_u *)(((char *)((void *)v114)) + 336) = v256(0, 0, 0, 0);
                            v114->f0x184_32 = 0xffffffff;
                            v114->f0x1c0_64 = 0xffffffff00000000;
                            v114->f0x1b0_64 = 0;
                            *(v256_u *)(((char *)((void *)v114)) + 400) = v256(0, 0, 0, 0);
                            v114->f0x200_64 = 0xffffffff00000000;
                            v114->f0x1f0_64 = 0;
                            *(v256_u *)(((char *)((void *)v114)) + 464) = v256(0, 0, 0, 0);
                            v114->f0x230_64 = 0;
                            *(v256_u *)(((char *)((void *)v114)) + 528) = v256(0, 0, 0, 0);
                        }
                        v115 = *(uint128_t *)&local_bac[228];
                        v116 = v109 * 10000.0f;
                        v117 = *(uint128_t *)&local_bac[212];
                        v118 = *(uint128_t *)&local_bac[196];
                        v114->f0x0_64 = *(uint64_u *)local_c28;
                        *(uint128_t *)(((char *)((void *)v114)) + 16) = v115;
                        v119 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_a68, v115), v36), 0, 0, 1, 2, 7);
                        v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                        v121 = (uint128_t)as_u32(f32_min_x86(v109 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v66->f0xa0_f32 < 0.8f), 0x3da3d70a, 0x3f4ccccd)), f32_max_x86(0.1f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7))), 0.0f)));
                        v122 = *(uint128_t *)&local_bac[132];
                        *(uint128_t *)(((char *)((void *)v114)) + 32) = v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v36);
                        v114->f0x34_32 = 0x3f50a3d7;
                        v114->f0x30_f32 = v116;
                        v114->f0x40_64 = *(uint64_u *)&local_c28[8];
                        *(uint128_t *)(((char *)((void *)v114)) + 80) = v25;
                        v123 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_a58, v25), v117), 0, 0, 1, 2, 7);
                        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                        v125 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v66->f0xa0_f32 < 0.8f), 0x3da3d70a, 0x3f4ccccd)) * v109, f32_max_x86(0.1f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))), 0.0f)));
                        v126 = *(uint128_t *)&local_bac[180];
                        *(uint128_t *)(((char *)((void *)v114)) + 96) = v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v117);
                        v114->f0x74_32 = 0x3f50a3d7;
                        v114->f0x70_f32 = v116;
                        v114->f0x80_64 = *(uint64_u *)&local_c28[16];
                        *(uint128_t *)(((char *)((void *)v114)) + 144) = v118;
                        v127 = *(uint128_t *)&local_bac[164];
                        v128 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_a48, v118), v126), 0, 0, 1, 2, 7);
                        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                        v130 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v66->f0xa0_f32 < 0.8f), 0x3da3d70a, 0x3f4ccccd)) * v109, f32_max_x86(0.1f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7))), 0.0f)));
                        v131 = *(uint128_t *)&local_bac[148];
                        *(uint128_t *)(((char *)((void *)v114)) + 160) = v_fmul32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v126);
                        v114->f0xb4_32 = 0x3f50a3d7;
                        v114->f0xb0_f32 = v116;
                        v114->f0xc0_64 = *(uint64_u *)&local_c28[24];
                        *(uint128_t *)(((char *)((void *)v114)) + 208) = v127;
                        v132 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_a38, v127), v131), 0, 0, 1, 2, 7);
                        v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                        v134 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v66->f0xa0_f32 < 0.8f), 0x3da3d70a, 0x3f4ccccd)) * v109, f32_max_x86(0.1f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7))), 0.0f)));
                        v135 = *(uint128_t *)&local_bac[116];
                        *(uint128_t *)(((char *)((void *)v114)) + 224) = v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v131);
                        v114->f0xf4_32 = 0x3f50a3d7;
                        v114->f0xf0_f32 = v116;
                        v114->f0x100_64 = *(uint64_u *)local_c08;
                        *(uint128_t *)(((char *)((void *)v114)) + 272) = v122;
                        v136 = *(uint128_t *)&local_bac[84];
                        v137 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_a28, v122), v135), 0, 0, 1, 2, 7);
                        v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                        v139 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v66->f0xa0_f32 < 0.8f), 0x3da3d70a, 0x3f4ccccd)) * v109, f32_max_x86(0.1f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7))), 0.0f)));
                        v140 = *(uint128_t *)&local_bac[100];
                        *(uint128_t *)(((char *)((void *)v114)) + 288) = v_fmul32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v135);
                        v114->f0x134_32 = 0x3f50a3d7;
                        v114->f0x130_f32 = v116;
                        v114->f0x140_64 = *(uint64_u *)&local_c08[8];
                        *(uint128_t *)(((char *)((void *)v114)) + 336) = v140;
                        v141 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_a18, v140), v136), 0, 0, 1, 2, 7);
                        v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                        v143 = *(uint128_t *)&local_bac[68];
                        v144 = (uint128_t)as_u32(f32_min_x86(v109 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v66->f0xa0_f32 < 0.8f), 0x3da3d70a, 0x3f4ccccd)), f32_max_x86(0.1f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7))), 0.0f)));
                        v145 = *(uint128_t *)&local_bac[52];
                        *(uint128_t *)(((char *)((void *)v114)) + 352) = v_fmul32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v136);
                        v114->f0x174_32 = 0x3f50a3d7;
                        v114->f0x170_f32 = v116;
                        v114->f0x180_64 = *(uint64_u *)&local_c08[16];
                        *(uint128_t *)(((char *)((void *)v114)) + 400) = v143;
                        v146 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_a08, v143), v145), 0, 0, 1, 2, 7);
                        v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                        v148 = *(uint128_t *)&local_bac[36];
                        v149 = (uint128_t)as_u32(f32_min_x86(v109 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v66->f0xa0_f32 < 0.8f), 0x3da3d70a, 0x3f4ccccd)), f32_max_x86(0.1f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7))), 0.0f)));
                        v150 = *(uint128_t *)&local_bac[20];
                        *(uint128_t *)(((char *)((void *)v114)) + 416) = v_fmul32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v145);
                        v114->f0x1b4_32 = 0x3f50a3d7;
                        v114->f0x1b0_f32 = v116;
                        v114->f0x1c0_64 = *(uint64_u *)&local_c08[24];
                        *(uint128_t *)(((char *)((void *)v114)) + 464) = v148;
                        v151 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_9f8, v148), v150), 0, 0, 1, 2, 7);
                        v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                        v153 = *(uint128_t *)&local_be8[32];
                        v154 = (uint128_t)as_u32(f32_min_x86(v109 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v66->f0xa0_f32 < 0.8f), 0x3da3d70a, 0x3f4ccccd)), f32_max_x86(0.1f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7))), 0.0f)));
                        v155 = *(uint128_t *)&local_bac[4];
                        *(uint128_t *)(((char *)((void *)v114)) + 480) = v_fmul32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), v150);
                        v114->f0x1f4_32 = 0x3f50a3d7;
                        v114->f0x1f0_f32 = v116;
                        v114->f0x200_64 = *(uint64_u *)local_be8;
                        *(uint128_t *)(((char *)((void *)v114)) + 528) = v153;
                        v156 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[104]));
                        v157 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_9e8, v153), v155), 0, 0, 1, 2, 7);
                        v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                        v159 = (uint128_t)as_u32(f32_min_x86(v109 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v66->f0xa0_f32 < 0.8f), 0x3da3d70a, 0x3f4ccccd)), f32_max_x86(0.1f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7))), 0.0f)));
                        *(uint128_t *)(((char *)((void *)v114)) + 544) = v_fmul32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v155);
                        v114->f0x234_32 = 0x3f50a3d7;
                        v114->f0x230_f32 = v116;
                        *(ptr_u *)local_8b8 = v114;
                        *(uint32_u *)&local_8b8[8] = 9;
                        local_958 = u128(0x3e99999a3e99999a, 0x3e99999a3e99999a);
                        sub_141eb53f0(v156, ((struct s_140004ce0_1 *)(local_8b8)), ((uint64_t)(&local_958)));
                        v66->f0xa4_32 = 0x3f99999a;
                        sub_144d9c130(((uint64_t)(v114)));
                    }
                }
            L_b199:
                v160 = 0;
                do {
                    v161 = (uint64_t)local_cb8 + (v160 << 3) + 144;
                    if (*(uint32_u *)v161 == 0) goto continue_b205;
                    v162 = (struct s_1424fc9b0_51 *)v66->f0x10_64;
                    if (v162 == NULL) {
                        v163 = 0x1ffff;
                    } else {
                        v164 = v162->f0x30_8;
                        v165 = ((struct s_1424fc9b0_52 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v164 << 3))));
                        v166 = (uint32_t)(((uint64_t)v162 - v165->f0x0_64) / v165->f0x8_32) & 0x1ffff;
                        v163 = (((uint32_t)v164 & 0x1f) << 17) | v166 | ((*(uint32_u *)(v165->f0x28_64 + ((uint64_t)v166 << 2)) << 5) & 0xffc00000);
                    }
                    v167 = *(uint64_u *)v161;
                    v168 = *(uint64_u *)&local_cb8[104];
                    *(ptr_u *)local_648 = local_9c8;
                    *(ptr_u *)&local_648[8] = (void *)sub_1424fefd0;
                    *(ptr_u *)&local_648[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_648[24] = (void *)sub_140004380;
                    *(uint64_u *)local_9c8 = v167;
                    *(uint64_u *)&local_9c8[8] = v168;
                    *(uint32_u *)&local_9c8[16] = v163;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_648)));
                continue_b205:
                    v160 = v160 + 1;
                } while (v160 != 9);
                v61 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[112]));
                goto L_b207;
            }
            if (v110 == 4) {
                v169 = (struct s_143be2ca0_0 *)sub_1450bb780(v59->f0x9c_32);
                if (v169 == NULL) goto L_b207;
                v170 = 0;
                v171 = *(uint64_u *)&local_cb8[104];
                do {
                    v172 = (uint64_t)local_cb8 + (v170 << 3);
                    if (*(uint64_u *)(v172 + 512) != v171) goto continue_b171;
                    v173 = v172 + 144;
                    v174 = *(uint32_u *)v173;
                    if (v174 == 0) goto continue_b171;
                    v175 = (uint32_t)(uint16_t)v174 << 4;
                    v176 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v175;
                    if (*(uint16_u *)(v176 + 8) != (uint16_t)(v174 >> 16)) goto continue_b171;
                    v177 = *(ptr_u *)v176;
                    if (v177 == NULL) goto continue_b171;
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v177, 22))(v177, v171)   == 0), 1)) {
                        v171 = *(uint64_u *)&local_cb8[104];
                        goto continue_b171;
                    }
                    v178 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v175;
                    if (*(uint16_u *)(v178 + 8) != (uint16_t)(v174 >> 16)) {
                        v179 = NULL;
                    } else {
                        v179 = ((struct s_1424fc9b0_45 *)(*(ptr_u *)v178));
                    }
                    v180 = *(uint64_u *)v173;
                    v181 = sub_140193d70(((struct class_146208640 *)(v179)), v180, 1);
                    v171 = *(uint64_u *)&local_cb8[104];
                    if ((uint16_t)v181 == 0xffff) goto continue_b171;
                    v182 = *(uint16_u *)(*(uint64_u *)(v179->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v181 * 5) << 4) + 72);
                    if (v182 == -1) goto continue_b171;
                    v183 = (uint32_t)v182;
                    if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v179->f0x170_64)), (uint16_t)v182) != 0) {
                        v171 = *(uint64_u *)&local_cb8[104];
                        goto continue_b171;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v179, 187))(v179, v183)   != 0) {
                        v171 = *(uint64_u *)&local_cb8[104];
                        goto continue_b171;
                    }
                    v184 = VCALL(v179, 145)(v179, v183);
                    v171 = *(uint64_u *)&local_cb8[104];
                    if ((uint8_t)v184 != 0) goto continue_b171;
                    v185 = (struct s_1424fc9b0_46 *)v179->f0x1a8_64;
                    if (v185 != NULL) {
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v185->f0x20_64 + (int64_t)v182 * 112 + 40),   &v186);
                        if (0.0f > as_f32((uint32_t)v186)) goto continue_b171;
                    }
                    *(v256_u *)local_988 = v256(0, 0, 0, 0);
                    sub_143be2ca0(v169, v180, local_988);
                    v171 = *(uint64_u *)&local_cb8[104];
                continue_b171:
                    v170 = v170 + 1;
                } while (v170 != 9);
                v66 = ((struct s_1424fc9b0_37 *)(*(ptr_u *)&local_cb8[112]));
                goto L_b207;
            }
            if (v110 != 3) goto L_b207;
            v187 = *(uint64_u *)local_c28;
            *(ptr_u *)&local_cb8[112] = v61;
            v188 = sub_141a99a80(v187, 0);
            v189 = *(uint128_t *)&local_bac[228];
            if (__builtin_expect(!!((uint32_t)v187 == 0 || (uint32_t)v188 == 64), 0)) {
                v187 = *(uint64_u *)&local_c28[8];
                v190 = sub_141a99a80(v187, 0);
                if ((uint32_t)v187 != 0) {
                    if ((uint32_t)v190 != 64) {
                        v189 = v25;
                        v36 = *(uint128_t *)&local_bac[212];
                        goto L_b164;
                    }
                }
                v187 = *(uint64_u *)&local_c28[16];
                v191 = sub_141a99a80(v187, 0);
                if ((uint32_t)v187 != 0) {
                    if ((uint32_t)v191 != 64) {
                        v189 = *(uint128_t *)&local_bac[196];
                        v36 = *(uint128_t *)&local_bac[180];
                        goto L_b164;
                    }
                }
                v187 = *(uint64_u *)&local_c28[24];
                v192 = sub_141a99a80(v187, 0);
                if ((uint32_t)v187 != 0) {
                    if ((uint32_t)v192 != 64) {
                        v189 = *(uint128_t *)&local_bac[164];
                        v36 = *(uint128_t *)&local_bac[148];
                        goto L_b164;
                    }
                }
                v187 = *(uint64_u *)local_c08;
                v193 = sub_141a99a80(v187, 0);
                if ((uint32_t)v187 != 0) {
                    if ((uint32_t)v193 != 64) {
                        v189 = *(uint128_t *)&local_bac[132];
                        v36 = *(uint128_t *)&local_bac[116];
                        goto L_b164;
                    }
                }
                v187 = *(uint64_u *)&local_c08[8];
                v194 = sub_141a99a80(v187, 0);
                if ((uint32_t)v187 != 0) {
                    if ((uint32_t)v194 != 64) {
                        v189 = *(uint128_t *)&local_bac[100];
                        v36 = *(uint128_t *)&local_bac[84];
                        goto L_b164;
                    }
                }
                v187 = *(uint64_u *)&local_c08[16];
                v195 = sub_141a99a80(v187, 0);
                if ((uint32_t)v187 != 0) {
                    if ((uint32_t)v195 != 64) {
                        v189 = *(uint128_t *)&local_bac[68];
                        v36 = *(uint128_t *)&local_bac[52];
                        goto L_b164;
                    }
                }
                v187 = *(uint64_u *)&local_c08[24];
                v196 = sub_141a99a80(v187, 0);
                if ((uint32_t)v187 != 0) {
                    if ((uint32_t)v196 != 64) {
                        v189 = *(uint128_t *)&local_bac[36];
                        v36 = *(uint128_t *)&local_bac[20];
                        goto L_b164;
                    }
                }
                v187 = *(uint64_u *)local_be8;
                v197 = sub_141a99a80(v187, 0);
                if ((uint32_t)v187 == 0) {
                    v61 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[112]));
                    goto L_b207;
                }
                if ((uint32_t)v197 == 64) {
                    v61 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[112]));
                    goto L_b207;
                }
                v189 = *(uint128_t *)&local_be8[32];
                v36 = *(uint128_t *)&local_bac[4];
            }
        L_b164:
            *(uint128_t *)&local_9c8[32] = 0;
            v198 = v_shuffle32x4(v36, 0, 0, 1, 2, 7);
            *(uint16_u *)&local_9c8[40] = 0xffff;
            *(uint8_t *)&local_9c8[42] = 1;
            *(uint64_u *)&local_9c8[32] = v187;
            *(uint128_t *)local_9c8 = v_shuffle32x4(v189, 0, 0, 1, 2, 7);
            *(uint128_t *)&local_9c8[16] = v198;
            *(uint128_t *)&local_9c8[48] = v198;
            *(uint32_u *)&local_9c8[12] = 0;
            *(uint32_u *)&local_9c8[28] = 0;
            sub_140ecb270(((struct s_14053f670_0 *)(local_648)));
            local_9d0 = 0;
            local_968 = v189;
            sub_141a10c20(local_7e0);
            v199 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[104]));
            sub_14152d830(((struct s_140a5bdf0_0 *)(local_648)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_cb8[128])), v199, ((struct s_140001830_35 *)(local_7e0)), 0x447a0000, ((uint64_t)(&local_968)), ((uint64_t)(local_9c8)), ((uint64_t)(&local_9d0)), 0, v187, 0, 0);
            v200 = (struct s_1424fc9b0_44 *)sub_1450f21c0(v199->f0x9c_32);
            v61 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cb8[112]));
            if (__builtin_expect(!!(v200 == NULL), 0)) {
                v201 = 0;
            } else if ((uint8_t)sub_142d7b1d0(v200, v187) == 0) {
                v201 = 0;
            } else {
                v202 = sub_141a99a80(v187, 0);
                v203 = (uint64_t)local_cb8 + ((uint64_t)((uint32_t)v202 >> 6) << 3) + 1992;
                *(uint64_u *)v203 = *(uint64_u *)v203 | ((uint64_t)1 << ((uint8_t)v202 & 0x3f));
                v200->f0xa60_32 = *(uint32_u *)&g_14abbef40;
                v201 = 4096;
            }
            sub_141ac9120(((struct s_140a5bdf0_0 *)(local_648)), v201, 0);
            sub_1404b6960(((struct s_1404b6960_0 *)(local_648)));
            goto L_b207;
        }
    }
    if (v80 != 0) {
        sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), v66->f0x68_32);
        v66->f0x68_32 = 0;
    }
    if (v55 != 0) {
        v61 = NULL;
        v66->f0xa4_32 = 0;
    } else {
        v204 = (struct s_1424fc9b0_38 *)v61->f0x38_64;
        if (v204 == NULL) {
            v66->f0xa4_32 = 0;
        } else {
            *(uint64_u *)local_648 = 0;
            *(uint64_u *)&local_648[8] = 0xffffffff00000000;
            *(uint16_u *)&local_648[16] = 14;
            sub_1402b4400(v204, local_648);
            v61 = NULL;
            v66->f0xa4_32 = 0;
        }
    }
L_b207:
    if (v61 == NULL) {
        v205 = 0x1ffff;
    } else {
        v206 = v61->f0x30_8;
        v207 = ((struct s_140c78820_46 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v206 << 3))));
        v208 = (uint32_t)(((uint64_t)v61 - v207->f0x0_64) / v207->f0x8_32) & 0x1ffff;
        v205 = (((uint32_t)v206 & 0x1f) << 17) | v208 | ((*(uint32_u *)(v207->f0x28_64 + ((uint64_t)v208 << 2)) << 5) & 0xffc00000);
    }
    v66->f0x64_32 = v205;
    return;
}

void sub_1424fe6b0(void *a1, void *a2, float a3, float a4)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32(a3);
    v2 = (uint128_t)as_u32(a4);
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0)), *(uint128_u *)(((char *)(a2)) + 32), v_fneg32x4(v_fmuladd32x4(0, *(uint128_u *)a2, v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16))))), *(uint128_u *)(((char *)(a2)) + 48));
    return;
}

void *sub_1424fe6e0(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1;
    uint64_t v2, v10, v11, v12, v13, v15, v22, v23, v27, v34;
    v256_t v3, v4, v5, v6, v7, v8;
    void *v9, *v17, *v28, *v30;
    uint16_t v14;
    struct s_1424fe6e0_35 *v16, *v18;
    uint128_t v19, v26, v29, v31, v32, v33;
    struct s_140f0a560_0 *v20;
    struct s_1424fe6e0_34 *v21;
    uint8_t v24;
    struct s_140441670_0 *v25;
    uint64_t local_1140;
    uint64_t local_1138;
    uint64_t local_1130;
    uint8_t local_1128[16];
    uint8_t local_1118[24];
    uint8_t local_10f8[40];
    uint8_t local_10d0[8];
    uint8_t local_10c8[2032];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    __chkstk();
    local_1130 = a3;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_10f8)));
    if (*(uint8_t *)(*(uint64_u *)local_10f8 + 30) != 3) {
        memcpy(local_8c8, local_10f8, 1264);
    } else {
        v1 = *(uint32_u *)&local_10f8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_10f8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_10d0, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_10c8[1016];
        v4 = *(v256_u *)&local_10c8[1093];
        v5 = *(v256_u *)&local_10c8[1080];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_10c8[1048];
        v6 = *(v256_u *)&local_10c8[1136];
        *(v256_u *)&local_8a0[1101] = v4;
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1024] = v3;
        v7 = *(v256_u *)&local_10c8[1168];
        *(v256_u *)local_428 = v6;
        v8 = *(v256_u *)&local_10c8[1184];
        *(v256_u *)&local_428[32] = v7;
        *(v256_u *)&local_428[48] = v8;
    }
    *(ptr_u *)local_10f8 = local_10c8;
    *(uint128_u *)&local_10f8[8] = 0;
    *(uint64_u *)&local_10f8[24] = 0x20ffffffff;
    *(uint32_u *)&local_10f8[32] = 0;
    *(uint8_t *)&local_10f8[36] = 0;
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)&local_428[376] = local_10f8;
    *(v256_u *)&local_10c8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[40] = 0xffff;
    *(v256_u *)&local_10c8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[104] = 0xffff;
    *(v256_u *)&local_10c8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[168] = 0xffff;
    *(v256_u *)&local_10c8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[232] = 0xffff;
    *(v256_u *)&local_10c8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[296] = 0xffff;
    *(v256_u *)&local_10c8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[360] = 0xffff;
    *(v256_u *)&local_10c8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[424] = 0xffff;
    *(v256_u *)&local_10c8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[488] = 0xffff;
    *(v256_u *)&local_10c8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[552] = 0xffff;
    *(v256_u *)&local_10c8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[616] = 0xffff;
    *(v256_u *)&local_10c8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[680] = 0xffff;
    *(v256_u *)&local_10c8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[744] = 0xffff;
    *(v256_u *)&local_10c8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[808] = 0xffff;
    *(v256_u *)&local_10c8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[872] = 0xffff;
    *(v256_u *)&local_10c8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[936] = 0xffff;
    *(v256_u *)&local_10c8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1000] = 0xffff;
    *(v256_u *)&local_10c8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1064] = 0xffff;
    *(v256_u *)&local_10c8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1128] = 0xffff;
    *(v256_u *)&local_10c8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1192] = 0xffff;
    *(v256_u *)&local_10c8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1256] = 0xffff;
    *(v256_u *)&local_10c8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1320] = 0xffff;
    *(v256_u *)&local_10c8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1384] = 0xffff;
    *(v256_u *)&local_10c8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1448] = 0xffff;
    *(v256_u *)&local_10c8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1512] = 0xffff;
    *(v256_u *)&local_10c8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1576] = 0xffff;
    *(v256_u *)&local_10c8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1640] = 0xffff;
    *(v256_u *)&local_10c8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1704] = 0xffff;
    *(v256_u *)&local_10c8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1768] = 0xffff;
    *(v256_u *)&local_10c8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1832] = 0xffff;
    *(v256_u *)&local_10c8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1896] = 0xffff;
    *(v256_u *)&local_10c8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1960] = 0xffff;
    *(v256_u *)&local_10c8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_10f8[32] == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_10f8[24], 255);
        *(uint16_u *)&local_10f8[30] = 0;
        *(uint32_u *)&local_10f8[32] = 0;
        v9 = *(ptr_u *)local_10f8;
        if (v9 == NULL) goto L_b34;
        memset(v9, 0, (uint32_t)*(uint16_u *)&local_10f8[28] << 6);
        if (*(uint16_u *)&local_10f8[28] != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = *(uint64_u *)local_10f8 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < *(uint16_u *)&local_10f8[28]);
        }
    }
    v13 = *(uint64_u *)local_10f8;
    if (__builtin_expect(!!(v13 == 0), 0)) {
    L_b34:
        sub_144ec6720();
        v14 = *(uint16_u *)&local_10f8[28];
        v15 = (uint32_t)v14 << 6;
        v16 = (struct s_1424fe6e0_35 *)sub_144f97130(v15);
        if (__builtin_expect(!!(v14 != 0 && v16 != NULL), 1)) {
            v17 = ((char *)((void *)v16)) + v15;
            v18 = v16;
            do {
                *(v256_u *)(((char *)((void *)v18)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v18 = v256(0, 0, 0, 0);
                v18->f0x20_64 = 0xffffffff00000000;
                v18->f0x28_16 = 0xffff;
                v18 = ((struct s_1400dd220_37 *)(((char *)((void *)v18)) + 64));
            } while (v18 != v17);
        }
        *(ptr_u *)local_10f8 = v16;
        sub_144ec6670();
        *(uint8_t *)&local_10f8[36] = 1;
        v13 = *(uint64_u *)local_10f8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v13)), *(uint16_u *)&local_10f8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_10f8;
    v19 = *(uint128_t *)a2;
    v20 = (struct s_140f0a560_0 *)sub_144febb80(local_8c8);
    *(uint128_t *)local_1128 = v19;
    *(uint64_u *)local_1118 = 0x3e19999a3e19999a;
    *(uint64_u *)&local_1118[8] = 0x3e19999a3e19999a;
    ((void (*)(FD_ANYARGS))sub_140f0a560)(v20, local_1128, local_1118, 0);
    *(uint64_u *)&local_8a0[1104] = 128;
    *(uint64_u *)&local_8a0[1112] = 512;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0) == 0 || *(uint16_u *)&local_10f8[28] == 0) {
        v21 = NULL;
    } else {
        local_1140 = (uint64_t)a2;
        local_1138 = a4;
        v22 = 32;
        v23 = 0;
        do {
            v21 = (struct s_1424fe6e0_34 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_10f8 + v22));
            if (v21 == NULL) goto continue_b22;
            v24 = v21->f0x30_8;
            if (v24 == 2 || v24 == 4) {
                if (v21 == a1) goto continue_b22;
            } else if (((v21 == a1) | (v24 != 3)) != 0) goto continue_b22;
            if ((v21->f0x36_8 & 2) != 0) goto continue_b22;
            v25 = (struct s_140441670_0 *)v21->f0x38_64;
            if (v25 != NULL) {
                v26 = *(uint128_u *)&g_149dd7ab8;
                *(uint64_u *)&local_1118[16] = *(uint64_u *)&g_149dd7ac8;
                *(uint128_t *)local_1118 = v26;
                sub_144e43930(v25, ((struct s_14016a100_0 *)(local_1128)));
                if ((uint8_t)sub_140441670(v25, *(uint64_u *)local_1128, ((struct s_140004330_32 *)(local_1118))) == 0) goto continue_b22;
            }
            if ((uint8_t)sub_144e67180(v21->f0x9c_32) != 0) {
                v27 = *(uint64_u *)local_10f8 + (v23 << 6);
                *(uint64_u *)local_1130 = *(uint64_u *)(v27 + 32);
                v28 = (void *)local_1140;
                v29 = *(uint128_t *)v27;
                *(uint128_t *)local_1138 = v29;
                v30 = (void *)a5;
                v31 = v_fsub32x4(*(uint128_t *)v28, v29);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                *(float_u *)v30 = f32_min_x86(*(float_u *)v30, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))));
                goto L_b24;
            }
        continue_b22:
            v23 = v23 + 1;
            v22 = v22 + 64;
        } while (v23 < *(uint16_u *)&local_10f8[28]);
        v21 = NULL;
    }
L_b24:
    sub_144e510e0(((struct class_1463708a0 *)(local_10f8)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v34 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v34 && v34 != 0), 0)) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return (void *)v21;
}

void sub_1424fefd0(struct s_1424fefd0_0 *a1)
{
    uint64_t v1, v2, v4, v10, v11, v12, v15;
    uint32_t v3, v7, v8, v18, v19;
    struct s_140dd72d0_1 *v5;
    struct s_1424fefd0_37 *v6;
    struct s_1424fefd0_38 *v9;
    struct s_1424fefd0_39 *v13;
    struct s_1424fefd0_41 *v14, *v17;
    uint16_t v16;
    uint8_t local_1898[12];
    uint8_t local_1888[64];
    uint8_t local_1848[5632];
    uint8_t local_248[548];

    __chkstk();
    sub_14053f620(((struct s_1404b6850_0 *)(local_1848)));
    *(uint64_u *)local_248 = 1000;
    *(uint64_u *)&local_248[8] = 123;
    *(uint32_u *)&local_248[508] = 0x1ffff;
    *(uint64_u *)&local_248[512] = 0;
    *(uint64_u *)&local_248[520] = 0x100000000;
    *(uint32_u *)&local_248[528] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&local_248[532] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_248[536] = 0;
    }
    *(uint8_t *)&local_248[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_248[544] = 0;
    }
    *(uint8_t *)&local_248[532] = *(uint8_t *)&local_248[532] | 1;
    sub_140dd72b0(((struct s_14053f610_0 *)(local_248)), 100.0f);
    sub_14053f610(((struct s_14053f610_0 *)(local_248)), 9);
    sub_141ac7550(((struct s_140340810_0 *)(local_248)), 0x10deaa0b);
    v3 = a1->f0x10_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_140dd72d0_1 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    sub_140dd72d0(((struct s_14053f610_0 *)(local_248)), v5);
    v9 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    *(v256_u *)&local_1888[16] = v256(0, 0, 0, 0);
    v10 = a1->f0x0_64;
    *(uint64_u *)&local_1888[48] = v10;
    v11 = v9->f0x28_64 + ((uint32_t)(uint16_t)v10 << 4);
    if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
        v12 = 0;
    } else {
        v13 = ((struct s_1424fefd0_39 *)(*(ptr_u *)v11));
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v14 = ((struct s_14010e990_37 *)(*(ptr_u *)(v13->f0x8_64 + 32)));
            if (v14 == NULL) {
                v12 = 0;
            } else {
                v15 = v10 >> 32;
                if (__builtin_expect(!!((((uint16_t)(v10 >> 32) == 0xfffe) | (v14->f0x10_8 != 6)) == 0), 1)) {
                    v16 = (uint16_t)sub_1403dc2f0(v13, v15);
                    if (v16 == 0xffff) {
                        v12 = 0;
                    } else if (v16 >= v14->f0x9a_16) {
                        v12 = 0;
                    } else {
                        v17 = ((struct s_14010e990_37 *)(*(ptr_u *)(v14->f0x70_64 + ((uint64_t)v16 << 3))));
                        if (v17 == NULL) {
                            v12 = 0;
                        } else {
                            v18 = a1->f0x6_16;
                            v12 = VCALL(v17, 9)(v17, (uint16_t)((uint16_t)v18 == 0xffff ? 0 : v18));
                        }
                    }
                } else {
                    v19 = v10 >> 48;
                    v12 = VCALL(v14, 9)(v14, (uint16_t)((uint16_t)v19 == 0xffff ? 0 : v19));
                }
            }
        }
    }
    *(uint64_u *)&local_1888[56] = v12;
    sub_14053f7f0(((struct s_1404b6850_0 *)(local_1848)), local_1888);
    *(uint32_u *)&local_1898[8] = 0xffffffff;
    sub_140dd7330(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1404b6850_0 *)(local_1848)), ((struct s_140014c20_0 *)(local_1898)), 0, 0);
    *(uint64_u *)&local_248[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1848)));
    return;
}

float sub_1424ff2d0(uint32_t a1)
{
    struct s_1424ff2d0_32 *v1;
    struct s_1424ff2d0_33 *v2;
    uint32_t v3, v4;
    void *v5;
    uint64_t v6, v8;
    float v7, v9;

    v1 = (struct s_1424ff2d0_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = (struct s_1424ff2d0_33 *)v1->f0xd8_64;
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = v2->f0x1c4_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)v2->f0x1c8_64;
        v6 = (uint64_t)v3 * 656;
        v7 = 0.0f;
        v8 = 0;
        for (;;) {
            v9 = v7 + *(float_u *)(((char *)(v5)) + v8 + 308);
            v8 = v8 + 656;
            if (v6 != v8) {
                v7 = v9;
            } else {
                break;
            }
        }
        v4 = as_u32(v9 / (float)(int64_t)(uint64_t)v3);
    }
    return as_f32(v4);
}

float sub_1424ff330(uint32_t a1)
{
    struct s_1424ff330_32 *v1;
    struct s_1424ff330_33 *v2;
    uint32_t v3, v7, v12, v13, v15, v16, v26, v27, v28;
    void *v4, *v9, *v10, *v11, *v17, *v29;
    struct s_1424ff330_34 *v5;
    uint64_t v6, v14, v24, v25;
    float v8, v20, v21, v22, v23, v32, v33, v34, v35;
    struct s_1424ff330_35 *v18;
    struct s_1424ff330_36 *v19;
    struct s_1424ff330_37 *v30;
    struct s_1424ff330_38 *v31;

    v1 = (struct s_1424ff330_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = (struct s_1424ff330_33 *)v1->f0xd8_64;
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = v2->f0x1c4_32;
    if (v3 == 0) {
        return 0.0f;
    }
    v4 = (void *)v2->f0x1c8_64;
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = 0;
    v7 = 0;
    v8 = 0.0f;
    v9 = ((char *)(v4)) + 76;
    do {
        v10 = ((char *)(v4)) + v6 * 656;
        v11 = ((char *)(v10)) + 68;
        if (*(uint32_u *)v11 == 0) goto continue_b24;
        v12 = *(uint32_u *)v11;
        v13 = *(uint32_u *)(((char *)(v10)) + 72);
        v14 = v12 + (v12 == 0);
        if (v13 != 0x1ffff) {
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v5->f0x30_32) == 0) {
                if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                    v17 = (void *)v5->f0x0_64;
                    if (v17 != NULL) {
                        v18 = (struct s_1424ff330_35 *)sub_1453c0100(*(uint32_u *)(((char *)(v17)) + v15 * v5->f0x8_32 + 156));
                        if (v18 != NULL) {
                            v19 = (struct s_1424ff330_36 *)v18->f0x18_64;
                            v20 = v19->f0xa4_f32;
                            v21 = v19->f0xa8_f32;
                            if (v20 != v21) {
                                v22 = (v19->f0xa0_f32 - v20) / (v21 - v20);
                                v23 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32)));
                                v7 = v7 + 1;
                                v8 = v23 + v8;
                            }
                        }
                    }
                }
            }
        }
        if (v12 < 2) goto continue_b24;
        v24 = v14 - 1;
        v25 = 0;
        do {
            v26 = *(uint32_u *)(((char *)(v9)) + (v25 << 2));
            if (v26 == 0x1ffff) goto continue_b23;
            v27 = v26 & 0x1ffff;
            v28 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v27 << 2));
            if ((~v28 & v5->f0x30_32) != 0) goto continue_b23;
            if ((v28 & 0x7fe0000) != (v26 & 0xfffe0000)) goto continue_b23;
            v29 = (void *)v5->f0x0_64;
            if (v29 == NULL) goto continue_b23;
            v30 = (struct s_1424ff330_37 *)sub_1453c0100(*(uint32_u *)(((char *)(v29)) + v27 * v5->f0x8_32 + 156));
            if (v30 == NULL) goto continue_b23;
            v31 = (struct s_1424ff330_38 *)v30->f0x18_64;
            v32 = v31->f0xa4_f32;
            v33 = v31->f0xa8_f32;
            if (v32 != v33) {
                v34 = (v31->f0xa0_f32 - v32) / (v33 - v32);
                v35 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v34 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v34)), 0, 32)));
                v7 = v7 + 1;
                v8 = v35 + v8;
            }
        continue_b23:
            v25 = v25 + 1;
        } while (v24 != v25);
    continue_b24:
        v6 = v6 + 1;
        v9 = ((char *)(v9)) + 656;
    } while (v6 != v3);
    if (v7 != 0) {
        return v8 / (float)(int64_t)(uint64_t)v7;
    }
    return 0.0f;
}

void sub_1424ff560(void *a1)
{
    sub_14031ebd0(((struct class_1462e6510 *)(*(uint64_u *)a1)), 0); return;
}

void sub_1424ff570(struct class_1461f7c90 *a1, struct s_140872830_3 *a2)
{
    uint32_t v1;
    struct s_1424ff570_32 *v2;
    struct s_1424ff570_33 *v3;
    struct s_1424ff570_34 *v4;
    struct s_1450cb0e0_0 *v5;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    v1 = a1->f0xb8_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) < 500) {
            return;
        }
    }
    v2 = (struct s_1424ff570_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1424ff570_33 *)sub_1450572a0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x10_8 & 4) == 0) {
        return;
    }
    v4 = (struct s_1424ff570_34 *)sub_145234970(v2, 0, 0);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52850(v4->f0x9c_32) == 0) {
        return;
    }
    a1->f0xb8_32 = *(uint32_u *)&g_14abbef40;
    ((struct class_1462a41e0 *)((struct class_1462a41e0 *)&local_148))->ctor_2(v4, a2);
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

int8_t sub_1424ff670(uint64_t a1)
{
    uint32_t v1;
    uint32_t local_c;

    sub_140302820(&local_c, a1);
    v1 = local_c;
    return ((*(uint8_t *)&g_1476413ec == 0 ? (uint32_t)0 : 0x8f02707c) == v1) | (((*(uint8_t *)&g_1476413e8 == 0 ? (uint32_t)0 : 0xfba08030) == v1) | ((*(uint8_t *)&g_1476413e4 == 0 ? (uint32_t)0 : 0x3144f047) == v1));
}

void sub_1424ff6e0(struct class_1461f7c90 *a1)
{
    struct s_1424ff6e0_32 *v1;
    uint32_t v2, v3;
    struct s_144e25a70_0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v16;
    float v14, v15, v17;
    struct s_1424ff6e0_34 *v18;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[48];
    uint8_t local_78[48];

    v1 = (struct s_1424ff6e0_32 *)a1->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
        return;
    }
    if (sub_144e258f0(v1) == 0) {
        return;
    }
    local_bc = 0xffffffff;
    sub_1400746e0(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), 0x7f9275ab, &local_bc);
    local_c0 = 0xffffffff;
    sub_1400746e0(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), 0x4927197d, &local_c0);
    v2 = local_bc;
    if (v2 != -1) {
        v3 = local_c0;
        if (v3 != -1) {
            VCALL(v1, 27)(v1, v2, local_78);
            VCALL(v1, 27)(v1, v3, local_b8);
            v4 = (struct s_144e25a70_0 *)sub_144e258f0(v1);
            if (v4 != NULL) {
                v6 = *(uint128_t *)&local_b8[32];
                v5 = *(uint128_t *)&local_78[32];
                v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7)), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)local_b8), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == 0.0f), 0, 32) & 0x3f800000);
                v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                v15 = as_f32(rsqrtss(as_u32(v14)));
                v16 = asinf(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32));
                v17 = as_f32((uint32_t)v16) * as_f32((uint32_t)v13);
                sub_144e25a70(v4, *(uint32_u *)(a1->f0x20_64 + 220));
                v18 = (struct s_1424ff6e0_34 *)sub_140682120(((void *)(a1->f0x20_64)), 3);
                v18->f0x8_f32 = as_f32((uint32_t)(insert128(v16, as_u32(v17 - v18->f0x34_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 25.0f;
                v18->f0x38_f32 = v17;
            }
        }
    }
    return;
}

uint64_t sub_1424ff8e0(struct class_1461f7c90 *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3, *v7;
    struct s_1424ff8e0_32 *v4;
    bool v5;
    int32_t v6;
    uint128_t v8, v9;
    uint8_t v10;
    uint32_t v11;
    float v12, v13, v14, v15;

    v1 = 0;
    v2 = 16;
    do {
        v3 = (void *)a1->f0x20_64;
        v4 = (struct s_1424ff8e0_32 *)sub_140682120(v3, (uint16_t)v1);
        v5 = v1 != 3;
        if (!v5 && a1->f0x44_32 == 3) break;
        v6 = v4->f0x4_32;
        if (v6 < 0) goto continue_b20;
        v7 = ((char *)(v3)) + (v2 << 2);
        v8 = v4->f0xc_32;
        v9 = *(uint32_u *)(*(uint64_u *)a2 + (v1 << 2));
        v10 = v4->f0x28_8;
        if (!(6.2731853f > *(float_u *)(((char *)(v7)) - 4) - *(float_u *)v7)) {
            if ((v10 & 1) != 0) {
                v11 = 0;
                goto L_b19;
            }
        } else {
            if ((v10 & 1) != 0) {
                v12 = v4->f0x30_f32;
                if ((!(0.05f + v4->f0x3c_f32 >= v12) || !(0.0f > v4->f0x8_f32)) && (!(v12 >= -0.05f + v4->f0x38_f32) || !(v4->f0x8_f32 > 0.0f))) {
                    v11 = 0;
                    goto L_b19;
                }
                v11 = 0;
                v8 = 0;
                v9 = 0;
                goto L_b19;
            }
            v13 = v4->f0x34_f32;
            if ((0.05f + v4->f0x40_f32 >= v13 && 0.0f > v4->f0x8_f32) || (v13 >= -0.05f + v4->f0x3c_f32 && v4->f0x8_f32 > 0.0f)) {
                v8 = 0;
                v9 = 0;
            }
        }
        v14 = v4->f0x40_f32;
        v15 = (v4->f0x34_f32 - v14) / (v4->f0x3c_f32 - v14);
        v11 = (uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15));
    L_b19:
        v4 = (struct s_1424ff8e0_32 *)sub_1445514b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), (uint16_t)v1, v8, v9, v11, v6);
    continue_b20:
        v1 = v1 + 1;
        v2 = v2 + 18;
    } while (v5);
    return (uint64_t)v4;
}
