#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e35410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a650.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/peds/peds_1401a5af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cad0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/scene/scene_14054f050.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140610560.h"
#include "americas/src/sub_story/game/network/network_1406b54d0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70a80.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/animation/animation_140b9a6d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113af80.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/network/network_14121da70.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2580.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/network/network_1417e1280.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/network/network_1419087c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419310f0.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/task/ai_141cc8570.h"
#include "americas/src/sub_story/game/system/system_14208db30.h"
#include "americas/src/sub_story/game/peds/peds_14270bf60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/task/ai_1449e13f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0c40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/physics/physics_144f58d30.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/vfx/vfx_144f85530.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/physics/physics_1450a7260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451c1630.h"
#include "americas/src/sub_story/game/peds/peds_1451ea970.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/task/ai_1453d7ff0.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/peds/peds_1454038b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/stats/stats_145897d70.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"
#include "americas/src/sub_story/game/scene/scene_145e87af0.h"

int32_t sub_142e35410(uint8_t a1, uint32_t a2)
{
    struct s_144dc20d0_0 *v1;
    int32_t v2, v3;
    void *v4, *v6, *v10;
    uint64_t v5;
    uint16_t v7;
    struct s_142e35410_32 *v8;
    uint32_t v9;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_144dc20d0_0 *)sub_144f85530(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    local_24 = 0;
    local_28 = 0;
    sub_144dc20d0(v1, &local_24, &local_28, 0);
    v2 = local_24;
    v3 = local_28;
    if (v2 >= v3) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14a9e88c0;
    v5 = v2;
    do {
        v6 = ((char *)((void *)v1)) + (v5 << 3);
        v7 = *(uint16_u *)v6;
        if (v7 > 4799) break;
        v8 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v7 << 3) + 3120)));
        if (v8 == NULL) break;
        v9 = *(int16_u *)(((char *)(v6)) + 4);
        if (v8->f0x18_16 <= v9) break;
        v10 = (void *)v8->f0x10_64;
        if (v10 == NULL) break;
        if (3.0f > *(float_u *)(((char *)(v10)) + ((uint64_t)v9 << 5) + 8)) {
            return 1;
        }
        v5 = v5 + 1;
    } while ((uint64_t)v3 != v5);
    return 0;
}

int8_t sub_142e354d0(uint8_t a1, uint32_t a2)
{
    struct s_142e354d0_32 *v1;
    struct s_1451eb8a0_0 *v2;
    struct s_142e354d0_33 *v3;
    uint64_t v4;

    v1 = (struct s_142e354d0_32 *)sub_144eb35a0(a1, a2);
    if (v1 != NULL) {
        v2 = (struct s_1451eb8a0_0 *)sub_144f4a7f0(v1->f0xec_32);
        if (v2 != NULL) {
            v3 = (struct s_142e354d0_33 *)sub_144f4a7b0(((struct s_1402f5410_3 *)(((char *)((void *)v1)) + 208)));
            v4 = sub_1451eb740(v2, v3->f0x44_16, v3->f0x4b_8);
            if ((uint32_t)v4 - 3 > 0xfffffffd) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_142e35530(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    struct s_142e35530_32 *v1;
    void *v2, *v8;
    bool v3;
    uint32_t v4, v6, v10, v12, v14, v19;
    uint64_t v5, v7, v9, v11, v21;
    struct s_142e35530_33 *v13;
    struct s_144f3ea40_0 *v15;
    struct s_1449e13f0_0 *v16;
    struct s_142e35530_34 *v17;
    struct s_142e35530_35 *v18;
    struct s_142e35530_36 *v20;

    v1 = (struct s_142e35530_32 *)sub_144eb3550(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((char *)((void *)v1)) + 128;
    v3 = a2 != 0;
    v4 = v3 ? a2 : 2500;
    v5 = sub_144eb3520(v2, 3);
    v6 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v5 > v4) {
        return v6;
    }
    v7 = ((uint64_t)(sub_144db7a10(a1)));
    if (v7 != 0) {
        v8 = (void *)(v7 + 784);
        if ((uint8_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(v8)), 3, (uint16_t)v4, 0) != 0) {
            return v6;
        }
    }
    v9 = sub_1402fb1a0(v1->f0x1c8_8, v1->f0x1cc_32);
    if ((uint32_t)v5 != 0) {
        if (a3 != 0) {
            if ((uint32_t)v9 >= 101) {
                v10 = (uint32_t)v9 < (uint32_t)v5 ? 0 : (uint32_t)v9 - (uint32_t)v5;
                if ((uint32_t)v5 > a3 && v10 < 5000) {
                    return v6;
                }
            }
        }
    }
    v11 = sub_144eb3520(v2, 4);
    v12 = v3 ? a2 : 5000;
    v13 = (struct s_142e35530_33 *)sub_144fe39f0(a1);
    if (v13 == NULL) {
        v14 = v12;
    } else {
        v15 = (struct s_144f3ea40_0 *)v13->f0x78_64;
        v16 = (struct s_1449e13f0_0 *)sub_144eb7510(v15, 475);
        if (v16 != NULL) {
            if ((uint8_t)sub_1449e13f0(v16) != 0) {
                return v6;
            }
        }
        v17 = (struct s_142e35530_34 *)sub_144eb7510(v15, 516);
        if (v17 == NULL) {
            v14 = v12;
        } else if ((v17->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            v14 = v12 < 0x30d5 ? 0x30d4 : v12;
        } else if (!(3.0f > v17->f0xd4_f32)) {
            v14 = v12;
        } else {
            v14 = v12 < 0x30d5 ? 0x30d4 : v12;
        }
    }
    if ((uint32_t)v11 < v14) {
        return 0;
    }
    v18 = (struct s_142e35530_35 *)sub_144eb3640(a1);
    if (v18 != NULL) {
        v19 = v18->f0x3e04_32;
        if (sub_144dc3fb0(v19) == 0) {
            if (sub_140383930(v18->f0x3df4_32) == 0) goto L_b24;
        }
        if (0.1f > v18->f0x3e0c_f32) {
            v20 = (struct s_142e35530_36 *)sub_144dc3fb0(v19);
            if (v20 == NULL || v20->f0x30_8 != 3) {
                return v6;
            }
            return sub_1453d7ff0(v20);
        }
    }
L_b24:
    v21 = ((uint64_t)(sub_144e24640(a1)));
    if (v21 != 0) {
        if ((*(uint8_t *)(v21 + 1606) & 4) != 0 && (*(uint8_t *)(v21 + 237) & 4) != 0) {
            return v6;
        }
    }
    return 0;
}

int8_t sub_142e35730(struct s_142e35730_0 *a1, uint128_t a2)
{
    void *v1;
    uint128_t v2, v4, v5, v6;
    uint64_t v3, v10;
    struct s_142e35730_32 *v7;
    struct s_142e35730_33 *v8;
    uint8_t v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)), a2, u128(0x4120000041200000, 0x4120000041200000));
        local_58 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        VCALL(a1, 138)(a1, &local_48, 0,   &v3);
        v4 = v_fsub32x4(local_38, local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (as_f32((uint32_t)v2) * as_f32((uint32_t)v2) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    v7 = (struct s_142e35730_32 *)sub_144eb3640(a1->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    if (!(v7->f0x3bf0_f32 > v7->f0x3e0c_f32)) {
        return 0;
    }
    v8 = (struct s_142e35730_33 *)sub_144dc3fb0(v7->f0x3e04_32);
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0x30_8;
    if (v9 != 3) {
        if (v9 != 2) {
            return 0;
        }
        v8 = (struct s_142e35730_33 *)sub_144eb3750(v8->f0x9c_32);
        if (v8 == NULL) {
            return 0;
        }
    }
    v10 = sub_144e52850(v8->f0x9c_32);
    return v10;
}

void sub_142e35830(struct s_142e35830_0 *a1, struct s_142e35830_1 *a2, struct s_142e35830_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v6, v10, v20, v41;
    struct s_142e35830_32 *v2;
    struct s_142e35830_33 *v3;
    uint64_t v4, v5, v7, v18, v19, v23, v24, v44;
    struct s_142e35830_34 *v8;
    uint16_t v9;
    bool v11;
    uint8_t v12, v15;
    void *v13, *v14, *v16, *v17, *v21, *v22, *v31, *v42;
    uint128_t v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43;
    uint128_t local_d8;
    uint8_t local_c8[12];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!((uint8_t)sub_142e35e90(a1, a2, a3, a4, a5, a6) != 0), 0)) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142e35830_32 *)sub_144e24670(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142e35830_33 *)sub_144f85630(v1);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        if ((uint8_t)sub_144eb5740(v3->f0x0_16, v3->f0x8_16) != 0) {
            v4 = sub_145229d80(v3);
            v5 = sub_1451ba5a0(v3);
            if (((v4 != 0) & (v5 != 0)) != 0) goto L_b6;
        }
    }
    v5 = ((uint64_t)(sub_140a71560(v2->f0x1d04_32)));
    v4 = ((uint64_t)(sub_140a71560(v2->f0x1d08_32)));
L_b6:
    if (v5 == 0 || v4 == 0) {
        v6 = v2->f0x125c_32;
        v7 = (uint64_t)v6 & 0xffff;
        if (__builtin_expect(!!(v7 == 0xffff || (uint32_t)v7 > 4799), 0)) {
            *(uint32_u *)a6 = 0;
            return;
        }
        v8 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v7 << 3) + 3120)));
        if (v8 == NULL) {
            *(uint32_u *)a6 = 0;
            return;
        }
        v9 = v8->f0x8_16;
        v10 = v6 >> 16;
        v11 = v9 != 0;
        v12 = v8->f0x48_16 != 0;
        if (v10 >= v9 || (v11 | v12) == 0) {
            *(uint32_u *)a6 = 0;
            return;
        }
        v13 = (void *)v8->f0x0_64;
        if (v13 == NULL) {
            *(uint32_u *)a6 = 0;
            return;
        }
        v14 = ((char *)(v13)) + (uint64_t)v10 * 52;
        sub_140378370(a1, local_c8);
        VCALL(a1, 142)(a1, &local_d8, 0);
        v15 = *(uint8_t *)(((char *)(v14)) + 44);
        if (__builtin_expect(!!(v15 != 0), 1)) {
            v16 = *(ptr_u *)&g_14a9e88c0;
            v17 = *(ptr_u *)(*(uint64_u *)(((char *)(v16)) + ((uint64_t)*(uint16_u *)(((char *)(v14)) + 20) << 3) + 3120) + 16);
            v18 = *(int16_u *)(((char *)(v14)) + 38);
            v19 = v15;
            do {
                v20 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v18 << 5) + 4);
                v21 = *(ptr_u *)(((char *)(v16)) + ((uint64_t)(uint16_t)v20 << 3) + 3120);
                if (v21 == NULL) goto continue_142e35b25;
                v22 = *(ptr_u *)v21;
                if (v22 != NULL) {
                    v23 = v20 >> 16;
                    v24 = v23 * 52;
                    VCALL(a1, 142)(a1, &local_78, 0, v23);
                    v25 = v_fsub32x4(*(uint128_u *)(((char *)(v22)) + v24), *(uint128_u *)v14);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = rsqrtps(v28);
                    local_d8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), local_78);
                    goto L_b29;
                }
            continue_142e35b25:
                v18 = v18 + 1;
                v19 = v19 - 1;
            } while (v19 != 0);
        }
    L_b29:
        v30 = *(uint32_u *)&local_c8[8];
        local_b8 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), u128(0x3f800000, 0x0), *(uint128_u *)v14);
        if ((uint8_t)sub_142e364a0((a3->f0x4_8 & 2) >> 1, *(uint32_u *)&local_c8[4], a1, &local_b8, ((uint64_t)(&local_d8))) != 0) {
            v31 = (void *)a5;
            *(uint128_t *)a4 = local_b8;
            *(uint128_t *)v31 = local_d8;
            return;
        }
        *(uint32_u *)a6 = 0;
    } else {
        *(uint32_u *)a6 = 0;
        sub_140378370(a1, local_c8);
        VCALL(a1, 142)(a1, &local_88, 0);
        v32 = *(uint128_u *)v4;
        v33 = *(uint128_u *)v5;
        v34 = v_fsub32x4(v32, v33);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        local_d8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v37), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34), local_88);
        v39 = *(uint32_u *)&local_c8[8];
        v40 = v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), u128(0x3f800000, 0x0));
        local_a8 = v_fadd32x4(v32, v40);
        local_b8 = v_fadd32x4(v40, v33);
        local_98 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v32, v33), v40);
        if (a2 == NULL) {
            v41 = 0x40a00000;
            v42 = (void *)a5;
        } else {
            v42 = (void *)a5;
            if ((int32_t)a2->f0x15f0_32 < 1) {
                v41 = 0x40a00000;
            } else {
                v41 = *(uint32_u *)(((char *)((void *)a2)) + (int64_t)(int32_t)a2->f0x15f4_32 * 160 + 108);
            }
        }
        *(uint32_u *)a6 = v41;
        v43 = *(uint32_u *)&local_c8[4];
        if ((uint8_t)sub_142e364a0((a3->f0x4_8 & 2) >> 1, v43, a1, &local_98, ((uint64_t)(&local_d8))) != 0) {
            v44 = (uint64_t)&local_98;
        } else if ((uint8_t)sub_142e364a0((a3->f0x4_8 & 2) >> 1, v43, a1, &local_b8, ((uint64_t)(&local_d8))) != 0) {
            v44 = (uint64_t)&local_b8;
        } else {
            if ((uint8_t)sub_142e364a0((a3->f0x4_8 & 2) >> 1, v43, a1, &local_a8, ((uint64_t)(&local_d8))) == 0) {
                return;
            }
            v44 = (uint64_t)&local_a8;
        }
        *(uint128_t *)a4 = *(uint128_t *)v44;
        *(uint128_t *)v42 = local_d8;
    }
    return;
}

void sub_142e35d00(struct s_140378240_0 *a1, struct s_142e35d00_1 *a2, struct s_142e35d00_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v8;
    uint128_t v2, v4, v5, v6;
    float v3, v9;
    int32_t v7;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_ac[4];
    uint128_t local_a8;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a6;
    *(uint32_u *)v1 = 0;
    sub_144fe3300(a1, local_ac, &local_cc);
    v2 = sub_140378240(a1);
    v3 = a3->f0x18_f32;
    if (!(150.0f >= v3)) {
        return;
    }
    v4 = local_cc;
    v5 = (uint128_t)as_u32(v3);
    do {
        ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a2, v5, __noarg, __noarg,   &v6);
        sub_1451c1630(a2, local_c8, v6);
        v7 = f32_to_i32_trunc(as_f32((uint32_t)v6));
        *(float_u *)&local_c8[8] = as_f32((uint32_t)v2) + *(float_u *)&local_c8[8];
        if ((int32_t)(a2->f0x15f0_32 - 1) <= v7) {
            return;
        }
        sub_1451b0180(a2, &local_a8, v6);
        if (__builtin_expect(!!((uint8_t)sub_142e364a0((a3->f0x4_8 & 2) >> 1, v4, a1, local_c8, ((uint64_t)(&local_a8))) != 0), 1)) {
            v8 = (void *)a5;
            *(uint128_t *)a4 = *(uint128_t *)local_c8;
            *(uint128_t *)v8 = local_a8;
            *(uint32_u *)v1 = *(uint32_u *)(((char *)((void *)a2)) + (int64_t)v7 * 160 + 108);
            return;
        }
        v9 = as_f32((uint32_t)v5) + a3->f0x18_f32;
        v5 = insert128(v5, as_u32(v9), 0, 32);
    } while (150.0f >= v9);
    return;
}

int8_t sub_142e35e90(struct s_140378240_0 *a1, struct s_142e35e90_1 *a2, struct s_142e35e90_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v12;
    uint128_t v2, v5, v8, v9, v10;
    float v3, v7, v14, v15;
    int32_t v4, v6, v11;
    uint64_t v13;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_9c[4];
    uint128_t local_98;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (void *)a6;
    *(uint32_u *)v1 = 0;
    sub_144fe3300(a1, local_9c, &local_bc);
    v2 = sub_140378240(a1);
    v3 = a3->f0x1c_f32;
    v4 = a3->f0x20_32;
    if (!(v4 > 34)) {
        v6 = a2->f0x15f0_32 - 1;
        ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a2, insert128(__clobbered_xmm1, as_u32((float)(v4 < v6 ? v4 : v6)), 0, 32), 0,   &v5);
    } else {
        v5 = a2->f0x1604_32;
    }
    v7 = as_f32((uint32_t)v5) - v3;
    v8 = insert128(v5, as_u32(v7), 0, 32);
    if (!(v7 >= a3->f0x18_f32)) {
        return 0;
    }
    v9 = local_bc;
    do {
        ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a2, v8, __noarg, __noarg,   &v10);
        sub_1451c1630(a2, local_b8, v10);
        v11 = f32_to_i32_trunc(as_f32((uint32_t)v10));
        *(float_u *)&local_b8[8] = as_f32((uint32_t)v2) + *(float_u *)&local_b8[8];
        if (v11 < 1) break;
        sub_1451b0180(a2, &local_98, v10);
        if ((uint8_t)sub_142e364a0((a3->f0x4_8 & 2) >> 1, v9, a1, local_b8, ((uint64_t)(&local_98))) != 0) {
            v12 = (void *)a5;
            *(uint128_t *)a4 = *(uint128_t *)local_b8;
            *(uint128_t *)v12 = local_98;
            v13 = (uint64_t)(uint32_t)v11 * 160;
            *(uint32_u *)v1 = *(uint32_u *)(((char *)((void *)a2)) + v13 + 108);
            return 1;
        }
        v14 = a3->f0x18_f32;
        v15 = as_f32((uint32_t)v8) - v14;
        v8 = insert128(v8, as_u32(v15), 0, 32);
    } while (v15 >= v14);
    return 0;
}

int32_t sub_142e36040(uint32_t a1, uint8_t a2)
{
    uint64_t rbp;
    struct s_142e36040_32 *v1;
    uint8_t v2;
    void *v3;
    uint32_t v4, v5, v6;
    struct s_142e36040_33 *v7;

    v1 = (struct s_142e36040_32 *)sub_144eb3780(a1);
    if (v1 != NULL) {
        v2 = a2 ^ 1;
        v3 = ((char *)((void *)v1)) + 64;
        v4 = (uint32_t)sub_144db6280(v1->f0x8_64);
        v5 = v4 <= v2 ? (uint32_t)v2 : v4;
        v6 = v2;
        for (;;) {
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v5 != v6);
            if (v5 == v6) {
                return rbp;
            }
            v7 = (struct s_142e36040_33 *)sub_144db6390(v3, v6);
            if (v7 != NULL) {
                if ((uint8_t)sub_144da28f0(v7->f0x9c_32) != 0) {
                    return rbp;
                }
            }
            v6 = v6 + 1;
        }
    }
    rbp = 0;
    return rbp;
}

void sub_142e360b0(struct s_142e360e0_0 *a1)
{
    sub_142e360e0(a1); return;
}

void sub_142e360c0(void *a1, void *a2)
{
    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        *(uint128_t *)(((char *)(a1)) + 16) = *(uint128_t *)(((char *)(a2)) + 16);
        *(uint128_u *)(((char *)(a1)) + 25) = *(uint128_u *)(((char *)(a2)) + 25);
    }
    return;
}

void sub_142e360e0(struct s_142e360e0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v3, v4, v23, v27, v32, v33, v35;
    struct s_142e360e0_32 *v2;
    void *v5, *v6, *v7, *v8, *v22, *v30;
    uint64_t v9, v15, v16, v17, v18, v19, v20, v21, v24, v25, v28, v31;
    struct s_142e360e0_33 *v10;
    struct s_142e360e0_34 *v11;
    int16_t v12, v13, v14;
    struct s_142e360e0_35 *v26;
    struct s_1414b2d80_0 *v29;
    struct s_142e360e0_36 *v34;
    struct s_142e360e0_37 *v36;
    float v37;
    struct s_1401e38c0_0 *v38;
    struct s_1403797b0_0 *v39;
    uint128_t local_88;
    uint8_t local_78[32];
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm6;
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if (a1->f0x28_8 == 1) {
        sub_140b2cb00(0xb3bb5c45, 17, 500, 1.0f, 0);
    }
    v7 = ((char *)(v6)) + 156;
    *(uint8_t *)sub_14121dc30(*(uint32_u *)v7) = 0;
    v8 = ((char *)(v6)) + 250;
    if ((uint8_t)(*(uint8_t *)v8 - 9) >= 3) {
        if ((uint8_t)sub_144dd09f0(*(uint32_u *)v7) == 0) {
            v9 = (uint64_t)&local_88;
            goto L_b23;
        }
    }
    v10 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v6)) + 56)));
    if (v10 == NULL) {
        v9 = (uint64_t)&local_88;
    } else if (v10->f0x10_32 == 0) {
        v9 = (uint64_t)&local_88;
    } else {
        v11 = ((struct s_1401a5af0_34 *)(*(ptr_u *)&g_14abbf348));
        v12 = v11->f0x10_16;
        v13 = v11->f0x14_16;
        v14 = v12 + 1;
        if (v12 != 0xffff) {
            v15 = (uint32_t)(((uint64_t)v14 << 1) + 15) & 0xfffffff0;
            __chkstk();
            v16 = (uint64_t)&local_88 - v15;
            v17 = v16;
        } else {
            v16 = 0;
            v17 = (uint64_t)&local_88;
        }
        if (v13 == 0) {
            *(uint16_u *)(v17 - 16) = 0;
            v18 = (uint64_t)local_78;
            v19 = 0;
            v20 = v17 - 48;
        } else {
            v21 = (uint32_t)(((uint64_t)v13 << 2) + 15) & 0xfffffff0;
            __chkstk();
            v19 = v17 - v21;
            *(uint16_u *)(v19 - 16) = v13;
            v18 = (uint64_t)local_78;
            v20 = v19 - 48;
        }
        sub_14527dee0(((struct s_14527dee0_0 *)(v18)), v16, v14, ((void *)(v19)), __unset(stack_28));
        *(uint8_t *)(v20 + 32) = 0;
        sub_1450a7260(((struct s_140076200_36 *)(local_78)), v10, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
        v9 = v20 + 48;
        v22 = *(ptr_u *)&local_78[24];
        v23 = *(uint32_u *)&local_78[20];
        if (v23 == 0) {
            sub_14527df60(((struct s_140123d80_1 *)(local_78)));
        } else {
            v24 = (uint64_t)v23 << 2;
            v25 = 0;
            v26 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            do {
                v27 = *(uint32_u *)(((char *)(v22)) + v25);
                v28 = v26->f0x28_64 + ((uint32_t)(uint16_t)v27 << 4);
                if (*(uint16_u *)(v28 + 8) != (uint16_t)(v27 >> 16)) goto continue_b21;
                v29 = ((struct s_14002cd70_0 *)(*(ptr_u *)v28));
                if (v29 != NULL) {
                    sub_1414b2d80(v29, &g_149fedda8, 0);
                    v26 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                }
            continue_b21:
                v25 = v25 + 4;
            } while (v24 != v25);
            sub_14527df60(((struct s_140123d80_1 *)(local_78)));
        }
    }
L_b23:
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v30 = *(ptr_u *)v6;
    v31 = v9 - 16;
    *(uint8_t *)v31 = 1;
    *(uint8_t *)(v9 - 24) = 1;
    *(uint8_t *)(v9 - 32) = 1;
    *(uint8_t *)(v9 - 48) = 1;
    *(uint8_t *)(v9 - 64) = 1;
    *(uint8_t *)(v9 - 40) = 0;
    *(uint8_t *)(v9 - 56) = 0;
    VTCALL(v30, 76)(v6, &local_88, 0, 0);
    sub_141cc8570(((struct s_1400016d0_33 *)(v6)));
    v32 = *(uint32_u *)v7;
    if ((uint8_t)(*(uint8_t *)v8 - 9) >= 3) {
        if ((uint8_t)sub_144dd09f0(v32) == 0) {
            v33 = v32;
            goto L_b33;
        }
    }
    v34 = (struct s_142e360e0_36 *)sub_1450572a0(v32);
    if (v34 != NULL) {
        if ((v34->f0x10_8 & 4) == 0) {
            if ((uint8_t)sub_140e8c730(((struct s_1400016d0_33 *)(v6))) != 0) {
                sub_140407ee0(v34, 1, 0, -1.0f);
                v34->f0x58_8 = v34->f0x58_8 | 4;
            }
        }
    }
    v35 = *(uint32_u *)v7;
    v36 = (struct s_142e360e0_37 *)sub_144f80af0(v35);
    if (v36 == NULL) {
        v33 = v35;
    } else if ((v36->f0x7e8_8 & 1) == 0) {
        v33 = v35;
    } else {
        sub_14193a2e0(((struct s_14053e8f0_0 *)(((char *)((void *)v36)) + 1952)), 0, 0);
        v33 = *(uint32_u *)v7;
    }
L_b33:
    v37 = a1->f0x24_f32;
    if (v37 > 0.0f) {
        v38 = (struct s_1401e38c0_0 *)sub_144db7a10(v33);
        if (v38 != NULL) {
            *(uint8_t *)v31 = 0;
            sub_1401e38c0(v38, local_78, v37, 0, __unset(stack_28));
            v33 = *(uint32_u *)v7;
        }
    }
    v39 = (struct s_1403797b0_0 *)sub_144fe39f0(v33);
    if (v39 != NULL) {
        sub_1403797b0(v39);
    }
    return;
}

int8_t sub_142e364a0(uint8_t a1, uint128_t a2, struct s_142e364a0_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10;
    void *v2;
    uint64_t v11;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = *(uint128_t *)a4;
    local_88 = *(uint128_t *)a4;
    if ((uint8_t)sub_14208db30(((struct s_1402150f0_33 *)(&local_88)), a2) != 0) {
        local_98 = v_shuffle32x4(v1, a2, 0, 1, 2, 4);
        if ((((uint8_t)sub_1453e1030(&local_98) ^ 1) | a1) != 1) {
            return 0;
        }
    }
    v2 = (void *)a5;
    v3 = *(uint128_t *)v2;
    v4 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), 0x3f800000));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    *(uint128_t *)local_78 = v9;
    *(uint128_t *)&local_78[16] = *(uint128_t *)v2;
    v10 = *(uint128_t *)&local_78[16];
    *(uint128_t *)&local_78[32] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
    *(uint128_t *)&local_78[48] = *(uint128_t *)a4;
    v11 = sub_142e365e0(((struct class_1463e5de0 *)(a3->f0x20_64)), local_78, a3);
    return (uint8_t)v11 ^ 1;
}

int32_t sub_142e365e0(struct s_142e365e0_0 *a1, void *a2, struct s_1400d0320_1 *a3)
{
    struct s_142e365e0_32 *v1;
    uint32_t v2, v6;
    void *v3, *v14, *v19;
    uint128_t v4, v5;
    uint64_t v7, v17, v21;
    v256_t v8, v9, v10, v11, v12, v13;
    struct s_142e365e0_35 *v15;
    uint16_t v16;
    struct s_142e365e0_36 *v18, *v20;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[16];
    uint8_t local_de8[40];
    uint8_t local_dc0[1272];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = (struct s_142e365e0_32 *)sub_144e4c850(a1->f0x58_32, a1->f0x84_8);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(v1->f0x10_64 + 32);
        v4 = *(uint128_t *)(((char *)(v3)) + 48);
        if (a1->f0x1dc_32 - 9 > 2) {
            v5 = v_fmul32x4(u128(0x400000003f800000, 0x4000000040000000), *(uint128_u *)(((char *)(v3)) + 32));
            v4 = v_fmul32x4(v4, u128(0x400000003f800000, 0x4000000040000000));
        } else {
            v5 = *(uint128_t *)(((char *)(v3)) + 32);
        }
        *(uint32_u *)&local_428[368] = 0;
        *(uint128_u *)&local_428[376] = 0;
        *(ptr_u *)&local_428[392] = local_298;
        *(uint32_u *)&local_428[384] = 6;
        *(uint64_u *)&local_298[48] = 128;
        *(uint32_u *)&local_298[568] = 0;
        sub_14010a590(((struct s_14010a590_0 *)(local_de8)));
        if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
            memcpy(local_8c8, local_de8, 1312);
        } else {
            v6 = *(uint32_u *)&local_de8[36];
            *(v256_u *)local_8c8 = *(v256_u *)local_de8;
            *(uint64_u *)&local_8c8[32] = 256;
            if (v6 != 0) {
                v7 = (uint64_t)v6 << 2;
                if (v6 >= 257) {
                    *(uint32_u *)&local_8c8[32] = v6;
                }
                memcpy(local_8a0, local_dc0, v7);
                *(uint32_u *)&local_8c8[36] = v6;
            }
            v8 = *(v256_u *)&local_dc0[1056];
            v9 = *(v256_u *)&local_dc0[1088];
            v10 = *(v256_u *)&local_dc0[1024];
            *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_dc0[1101];
            *(v256_u *)&local_8a0[1088] = v9;
            *(v256_u *)&local_8a0[1056] = v8;
            v11 = *(v256_u *)&local_dc0[1144];
            v12 = *(v256_u *)&local_dc0[1176];
            *(v256_u *)&local_8a0[1024] = v10;
            *(v256_u *)local_428 = v11;
            *(v256_u *)&local_428[32] = v12;
            v13 = *(v256_u *)&local_dc0[1240];
            *(v256_u *)&local_428[64] = *(v256_u *)&local_dc0[1208];
            *(v256_u *)&local_428[96] = v13;
        }
        *(ptr_u *)local_8c8 = local_428;
        v14 = (void *)sub_144febb80(local_8c8);
        local_e18 = v5;
        local_e08 = v4;
        sub_14010a690(v14, a2, &local_e08, &local_e18);
        v15 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8c8));
        v15->f0x1f_8 = v15->f0x1f_8 & 0xe7;
        *(uint64_u *)&local_8a0[1096] = 0x1002017ff3fe0;
        if (a1->f0x1dc_32 - 9 <= 2) {
            *(uint64_u *)&local_8a0[1112] = 0x80000;
        }
        *(uint32_u *)&local_298[568] = 128;
        v15->f0x1f_8 = (v15->f0x1f_8 & 0xf8) | 4;
        v15->f0x8_64 = sub_1452b3730(128);
        *(uint64_u *)&local_de8[16] = 0;
        *(ptr_u *)&local_428[376] = local_de8;
        *(uint128_t *)local_de8 = 0;
        *(uint64_u *)&local_de8[24] = 0x20ffffffff;
        *(uint32_u *)&local_de8[32] = 0;
        *(uint8_t *)&local_de8[36] = 0;
        sub_144ec6720();
        v16 = *(uint16_u *)&local_de8[28];
        v17 = (uint32_t)v16 << 6;
        v18 = (struct s_142e365e0_36 *)sub_144f97130(v17);
        if (__builtin_expect(!!(v16 != 0 && v18 != NULL), 1)) {
            v19 = ((char *)((void *)v18)) + v17;
            v20 = v18;
            do {
                *(v256_u *)(((char *)((void *)v20)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v20 = v256(0, 0, 0, 0);
                v20->f0x20_64 = 0xffffffff00000000;
                v20->f0x28_16 = 0xffff;
                v20 = ((struct s_1400dd220_37 *)(((char *)((void *)v20)) + 64));
            } while (v20 != v19);
        }
        *(ptr_u *)local_de8 = v18;
        sub_144ec6670();
        *(uint8_t *)&local_de8[36] = 1;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(*(uint64_u *)local_de8)), *(uint16_u *)&local_de8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_de8;
        ((void (*)(FD_ANYARGS))sub_144f64030)(local_8c8, a3, 0, 0);
        *(uint64_u *)local_df8 = 0;
        *(ptr_u *)&local_df8[8] = (void *)sub_1417e13b0;
        sub_1451ae490(((struct s_140095710_0 *)(local_8c8)), local_df8);
        v2 = (uint32_t)sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
        sub_144e510e0(((struct class_1463708a0 *)(local_de8)));
        *(uint64_u *)&local_298[48] = 128;
        *(uint32_u *)&local_428[388] = 0;
        v21 = *(uint64_u *)&local_428[392];
        if (__builtin_expect(!!((uint64_t)local_298 != v21 && v21 != 0), 1)) {
            sub_144d9c130(v21);
        }
        *(uint32_u *)&local_428[384] = 6;
        *(uint64_u *)&local_428[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    }
    return v2;
}

void *sub_142e369d0(uint32_t a1, uint64_t a2)
{
    return (void *)((a1 >> 28) & 1 ? a2 : 0);
}

struct class_146384180 *class_146384180::ctor()
{
    uint64_t v1;

    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->ctor();
    this->vt = ((struct class_146384180_vtbl *)((void *)&g_146384180));
    this->f0x4b0_32 = 0xffffffff;
    this->f0x4b8_64 = 0;
    this->f0x4c0_32 = 4;
    this->f0x4d0_64 = 2;
    *(uint64_u *)(((char *)((void *)this)) + 1248) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1256) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2800) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2808) = 0x8080808080808080;
    this->f0x1100_64 = 0;
    this->f0x11b0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 4368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4400) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4496) = v256(0, 0, 0, 0);
    v1 = sub_144f97130(4);
    if (v1 != 0) {
        *(uint32_u *)v1 = 0xffffffff;
    }
    this->f0x1108_64 = v1;
    return this;
}

struct class_146384180 *class_146384180::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

struct class_146386fb0 *class_146384180__vf1(void)
{
    struct class_146386fb0 *v1;

    v1 = (struct class_146386fb0 *)sub_144f97130(736);
    if (v1 != NULL) {
        v1->f0x20_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->f0x15_64 = 0;
        v1->f0x24_8 = 1;
        v1->vt = ((struct class_146386fb0_vtbl *)((void *)&g_146386fb0));
        v1->f0x28_32 = 0xffffffff;
        v1->f0x2c_16 = 255;
        v1->f0x2e_8 = 0;
        v1->f0x34_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 64) = 0;
        v1->f0x30_8 = 0;
        v1->f0x54_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 96) = 0;
        v1->f0x50_8 = 0;
        v1->f0x74_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 128) = 0;
        v1->f0x70_8 = 0;
        v1->f0x94_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 160) = 0;
        v1->f0x90_8 = 0;
        v1->f0xb4_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 192) = 0;
        v1->f0xb0_8 = 0;
        v1->f0xd4_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 224) = 0;
        v1->f0xd0_8 = 0;
        v1->f0xf4_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 256) = 0;
        v1->f0xf0_8 = 0;
        v1->f0x114_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 288) = 0;
        v1->f0x110_8 = 0;
        v1->f0x134_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 320) = 0;
        v1->f0x130_8 = 0;
        v1->f0x154_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 352) = 0;
        v1->f0x150_8 = 0;
        v1->f0x174_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 384) = 0;
        v1->f0x170_8 = 0;
        v1->f0x194_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 416) = 0;
        v1->f0x190_8 = 0;
        v1->f0x1b4_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 448) = 0;
        v1->f0x1b0_8 = 0;
        v1->f0x1d4_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 480) = 0;
        v1->f0x1d0_8 = 0;
        v1->f0x1f4_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 512) = 0;
        v1->f0x1f0_8 = 0;
        v1->f0x214_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 544) = 0;
        v1->f0x210_8 = 0;
        v1->f0x234_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 576) = 0;
        v1->f0x230_8 = 0;
        v1->f0x254_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 608) = 0;
        v1->f0x250_8 = 0;
        v1->f0x274_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 640) = 0;
        v1->f0x270_8 = 0;
        v1->f0x294_32 = 0xffffffff;
        *(uint128_t *)(((char *)((void *)v1)) + 672) = 0;
        v1->f0x290_8 = 0;
    }
    return v1;
}

int8_t class_146384180::vf2(void *a2)
{
    struct s_142e36cc0_32 *v1;

    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->vf2(a2);
    v1 = (struct s_142e36cc0_32 *)this->f0x478_64;
    this->f0x1100_64 = (uint64_t)v1;
    v1->f0x2e_8 = 1;
    sub_141ae8850(((struct class_1465ad8c0 *)(((char *)(a2)) + 32)), 9999.0f);
    sub_142e3c4c0(((struct s_142e37470_0 *)(((char *)((void *)this)) + 1200)), a2);
    return 1;
}

struct s_142e36d10_1 *class_1465abdf0__vf5(uint64_t a1, struct s_142e36d10_1 *a2)
{
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0x500000000;
    sub_1409c7a60(a2, 0.0);
    a2->f0x4_32 = 0x3f000000;
    return a2;
}

uint64_t class_146384180::vf17(uint8_t a2)
{
    uint64_t v1;

    ((void (*)(FD_ANYARGS))sub_14127ff90)(this, 7.0f, 5.0f, 10.0f, a2, 0,   &v1);
    return v1;
}

int8_t class_146384180::vf29()
{
    struct s_142e36d90_32 *v1;

    v1 = (struct s_142e36d90_32 *)this->f0x1100_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x2d_8;
}

void class_146384180::vf30()
{
    void *v1, *v2, *v6, *v16;
    uint64_t v3, v4, v5, v7, v8, v9, v11, v27, v32, v34, v35, v39, v40, v41, v44, v45, v46;
    uint32_t v10, v12, v14, v15, v28, v31, v36, v37;
    struct s_142e36db0_32 *v13;
    struct s_142e36db0_33 *v17;
    struct s_142e36db0_34 *v18;
    struct s_142e36db0_35 *v19;
    struct s_14000bbd0_0 *v20;
    uint128_t v21, v22, v30;
    float v23, v24, v25, v42;
    bool v26;
    struct s_142e3aa70_0 *v29;
    struct s_140b9a6d0_0 *v33;
    int32_t v38, v43;
    int8_t v47, v48;
    uint8_t local_2a8[39];
    uint8_t local_281[25];
    uint8_t local_268[236];
    uint8_t local_17c[20];
    uint8_t local_168[208];

    v1 = (void *)this->f0x3d0_64;
    v2 = ((char *)(v1)) + 32;
    *(ptr_u *)&local_281[1] = v2;
    sub_14414e7f0(((struct s_1406b56f0_42 *)(v2)));
    *(ptr_u *)&local_281[9] = v1;
    *(uint64_u *)&local_268[228] = 19;
    *(uint64_u *)&local_281[17] = 19;
    v3 = 64;
    v4 = 0;
    v5 = 0;
    v6 = ((char *)(v1)) + 64;
    v7 = 0;
    do {
        v8 = this->f0x1100_64 + v3;
        if (*(int32_u *)(v8 - 12) >= 0 && *(uint8_t *)(v8 - 16) == 0) {
            v10 = v4 + 1;
            v9 = *(uint64_u *)v8;
            *(uint32_u *)&local_268[232] = v10;
            v11 = (uint64_t)local_17c + (uint64_t)(uint32_t)v4 * 12;
            *(uint8_t *)v11 = v5;
            *(uint64_u *)(v11 + 4) = v9;
            v4 = v10;
        }
        v12 = *(uint32_u *)v6;
        if (v12 == 0x1ffff) goto continue_b14;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) goto continue_b14;
        if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b14;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_b14;
        v17 = (struct s_142e36db0_33 *)sub_144dd7540(*(uint32_u *)(((char *)(v16)) + v14 * v13->f0x8_32 + 156));
        if (v17 == NULL) goto continue_b14;
        v18 = (struct s_142e36db0_34 *)v17->f0x898_64;
        if (((v18 == NULL) | ((v17->f0x10_8 & 0x20) == 0)) != 0) goto continue_b14;
        v19 = (struct s_142e36db0_35 *)sub_144e24670(v18->f0x9c_32);
        if (v19 == NULL) goto continue_b14;
        v20 = (struct s_14000bbd0_0 *)v19->f0x700_64;
        v21 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v20)) + 5712), *(uint128_u *)(((char *)((void *)v20)) + 5792));
        v22 = v_fmul32x4(v21, v21);
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        v24 = as_f32(rsqrtss(as_u32(v23)));
        v25 = f32_fma(f32_fma(-0.5f, v24 * v24 * v23, 0.5f), v24, v24) * v23;
        v26 = 1.1754944e-38f <= v23;
        v27 = sub_14051cc90(v20);
        v28 = (uint32_t)-(int32_t)v26 & as_u32(v25);
        if (__builtin_expect(!!((uint8_t)v27 == 0), 0)) {
            v28 = v28 ^ 0x80000000;
        }
        v29 = (struct s_142e3aa70_0 *)sub_144f3a220(*(uint32_u *)(*(uint64_u *)&local_281[9] + 3712));
        ((uint128_t (*)(FD_ANYARGS))sub_142e3aa70)(v29, v18, local_281, 0,   &v30);
        v31 = v7 + 1;
        *(uint32_u *)&local_281[21] = v31;
        v32 = (uint64_t)local_268 + (uint64_t)(uint32_t)v7 * 12;
        *(uint8_t *)v32 = v5;
        *(uint32_u *)(v32 + 4) = v28;
        *(uint32_u *)(v32 + 8) = v30;
        v7 = v31;
    continue_b14:
        v3 = v3 + 32;
        v5 = v5 + 1;
        v6 = ((char *)(v6)) + 192;
    } while (v5 != 19);
    v33 = ((struct class_1465ad8c0 *)(*(ptr_u *)&local_281[1]));
    if ((uint32_t)v7 > (uint32_t)v4) {
        return;
    }
    v34 = (uint32_t)v4;
    sub_142e3ac30(((struct s_142e3ac30_0 *)(local_17c)), ((uint64_t)(local_17c + v34 * 12)), v34);
    v35 = (uint32_t)v7;
    sub_142e3baf0(((struct s_142e3baf0_0 *)(local_268)), ((struct s_142e3baf0_1 *)(local_268 + v35 * 12)), v35);
    v36 = *(uint32_u *)&local_281[21];
    if (v36 < 2) {
        v37 = v36;
        v38 = 0;
    } else {
        v39 = *(uint64_u *)qsort;
        v40 = (uint64_t)local_168;
        v41 = 1;
        v37 = v36;
        v38 = 0;
        do {
            v42 = *(float_u *)v40 - *(float_u *)(v40 - 12);
            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v42) ^ u128(0x8000000080000000, 0x8000000080000000))), v42) >= 1.0f) {
                v43 = (uint32_t)v41 - v38;
                ((fn_t)v39)(local_268 + (int64_t)v38 * 12, v43 > -1 ? (uint32_t)v43 : v37 - v38, 12, sub_142e3c490);
                v37 = *(uint32_u *)&local_281[21];
                v38 = v41;
            }
            v41 = v41 + 1;
            v40 = v40 + 12;
        } while (v41 < v37);
    }
    qsort(local_268 + (int64_t)v38 * 12, v37 - v38, 12, sub_142e3c490);
    if (*(uint32_u *)&local_281[21] != 0) {
        v44 = 8;
        v45 = 0;
        do {
            v46 = (uint64_t)local_2a8 + v44;
            v47 = *(uint8_t *)(v46 + 56);
            v48 = *(uint8_t *)(v46 + 292);
            sub_140b9a6d0(v33, (uint32_t)v47, (uint32_t)v48);
            v45 = v45 + 1;
            *(uint8_t *)(this->f0x1100_64 + v48 + 688) = v47;
            v44 = v44 + 12;
        } while (v45 < *(uint32_u *)&local_281[21]);
    }
    return;
}

void class_146384180::vf45()
{
    struct s_142e37150_33 *v1;
    uint32_t v2, v4;
    struct s_142e37150_34 *v3;
    struct s_142e37150_32 *v5;
    uint64_t v6;

    v1 = ((struct s_1406b56f0_42 *)(*(ptr_u *)(this->f0x1100_64 + 8)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xe60_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000) || v3->f0x0_64 == 0) {
        return;
    }
    sub_142e37470(((struct s_142e37470_0 *)(((char *)((void *)this)) + 1200)));
    this->vt->vf46(this);
    v5 = (struct s_142e37150_32 *)this->f0x1100_64;
    if (v5->f0x2d_8 != 1) {
        return;
    }
    if (v5->f0x2e_8 != 1) {
        sub_142e378e0(((void *)(this->f0x3d0_64)), v5); return;
    }
    sub_142e37490(this);
    if (this->f0x11b0_8 != 1) {
        this->vt->vf47(this, __noarg, __noarg);
    } else {
        sub_142e373b0(this, __noarg, __noarg);
    }
    *(uint8_t *)(this->f0x1100_64 + 46) = 0;
    v6 = this->f0x478_64 + 36;
    *(uint8_t *)v6 = *(uint8_t *)v6 | 1;
    v5 = (struct s_142e37150_32 *)this->f0x1100_64;
    sub_142e378e0(((void *)(this->f0x3d0_64)), v5); return;
}

uint64_t class_146384180::vf46()
{
    struct s_142e37240_32 *v1;
    int32_t v2, v7, v8, v17;
    struct s_142e37240_35 *v3;
    struct s_142e37240_36 *v4;
    uint64_t v5, v9, v11, v12, v15;
    int16_t v6;
    uint8_t v10, v13, v14;
    int8_t v16;
    void *v18;

    v1 = (struct s_142e37240_32 *)this->f0x1100_64;
    v2 = *(uint32_u *)(((char *)(sub_144f3a220(*(uint32_u *)(v1->f0x8_64 + 3680)))) + 156);
    v3 = (struct s_142e37240_35 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_142e37240_36 *)v3->f0x898_64;
    if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) != 0) {
        return (uint64_t)v4;
    }
    v3 = (struct s_142e37240_35 *)sub_144e24670(v4->f0x9c_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v5 = sub_144eb5740(*(uint16_u *)(((char *)((void *)v3)) + 1488), *(uint16_u *)(((char *)((void *)v3)) + 1496));
    if ((uint8_t)v5 == 0) {
        v1->f0x2d_8 = 0;
        v3 = (struct s_142e37240_35 *)v5;
    } else {
        v1->f0x2d_8 = 1;
        v6 = *(uint16_u *)(((char *)((void *)v3)) + 1768);
        v7 = v1->f0x28_32;
        v8 = (v6 > 1 ? (int32_t)v6 : 1) - 1;
        v9 = sub_1454038b0(((char *)((void *)v3)) + 1488, v8);
        v10 = (v7 != (uint32_t)v9) | v1->f0x2e_8;
        v1->f0x2e_8 = v10;
        v11 = sub_1454038b0(((char *)((void *)v3)) + 1488, v8);
        v1->f0x28_32 = v11;
        v12 = (int64_t)v6 << 3;
        v13 = v1->f0x2c_8;
        if (*(uint16_u *)(((char *)((void *)v3)) + v12 + 1488) == 0xffff) {
            v14 = 0;
        } else {
            v14 = *(uint8_t *)(((char *)((void *)v3)) + 1488 + v12 + 6);
        }
        v1->f0x2e_8 = v10 | (v13 != v14);
        v15 = (uint64_t)v3 + 1488 + v12;
        if (*(uint16_u *)v15 == 0xffff) {
            v16 = 0;
        } else {
            v16 = *(uint8_t *)(v15 + 6);
        }
        v1->f0x2c_8 = v16;
        v17 = v16;
        v18 = (void *)this->f0x1108_64;
        if (*(uint32_u *)v18 == v17) {
            return sub_142e37450(((struct s_142e37240_32 *)(this->f0x1100_64)), v18, 0xffffffff);
        }
        v3 = (struct s_142e37240_35 *)(uint64_t)v17;
    }
    return (uint64_t)v3;
}

uint64_t class_146384180::vf47(uint8_t a2, uint128_t a3)
{
    return sub_142e373b0(this, a2, a3);
}

uint64_t sub_142e373b0(struct class_146384180 *a1, uint64_t a2, uint128_t a3)
{
    struct s_142e373b0_32 *v1, *v5;
    uint64_t v2, v4;
    int32_t v3;
    uint128_t v6, v7;
    void *v8;

    v1 = (struct s_142e373b0_32 *)a1->f0x1100_64;
    v1->f0x294_32 = (int8_t)v1->f0x2c_8;
    *(uint128_t *)(((char *)((void *)v1)) + 672) = 0;
    v1->f0x290_8 = 0;
    v2 = sub_145264d00(((struct class_1465ad8c0 *)(a1->f0x3d0_64 + 32)));
    if ((int32_t)v2 >= 1) {
        v2 = (uint64_t)(uint32_t)v2 << 5;
        v3 = 1;
        v4 = 0;
        do {
            v5 = (struct s_142e373b0_32 *)a1->f0x1100_64;
            v6 = insert128(a3, as_u32((float)v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) * a1->f0x488_f32), 0, 32);
            v8 = ((char *)((void *)v5)) + v4;
            *(uint32_u *)(((char *)(v8)) + 52) = (int8_t)v5->f0x2c_8;
            *(uint128_t *)(((char *)(v8)) + 64) = v_shuffle32x4(u128(0x8000000080000000, 0x8000000080000000), v7, -1, 4, -1, -1);
            *(uint8_t *)(((char *)(v8)) + 48) = 0;
            v4 = v4 + 32;
            v3 = v3 + 1;
        } while (v2 != v4);
    }
    return v2;
}

int8_t sub_142e37450(struct s_142e37450_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    bool v2;

    v1 = *(uint32_u *)a2;
    v2 = v1 == a3;
    if (__builtin_expect(!!(((v1 != -1) & v2) == 0), 0)) {
        *(uint32_u *)a2 = a3;
        a1->f0x2e_8 = 1;
    }
    return v2;
}

void sub_142e37470(struct s_142e37470_0 *a1)
{
    struct s_142e37470_32 *v1;

    v1 = (struct s_142e37470_32 *)a1->f0x8_64;
    if (v1 == NULL || v1->f0x12df_8 != 1) {
        return;
    }
    sub_142e37b30(a1); return;
}

void sub_142e37490(struct class_146384180 *a1)
{
    struct s_142e37490_32 *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15,
        *v16, *v17, *v18, *v19;

    *(uint8_t *)(a1->f0x1100_64 + 688) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 707) = 255;
    v1 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v1->f0x34_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v1)) + 64) = 0;
    v1->f0x30_8 = 0;
    *(uint8_t *)(a1->f0x1100_64 + 689) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 708) = 255;
    v2 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v2->f0x54_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v2)) + 96) = 0;
    v2->f0x50_8 = 0;
    *(uint8_t *)(a1->f0x1100_64 + 690) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 709) = 255;
    v3 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v3->f0x74_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v3)) + 128) = 0;
    v3->f0x70_8 = 0;
    *(uint8_t *)(a1->f0x1100_64 + 691) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 710) = 255;
    v4 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v4->f0x94_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v4)) + 160) = 0;
    v4->f0x90_8 = 0;
    *(uint8_t *)(a1->f0x1100_64 + 692) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 711) = 255;
    v5 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v5->f0xb4_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v5)) + 192) = 0;
    v5->f0xb0_8 = 0;
    *(uint8_t *)(a1->f0x1100_64 + 693) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 712) = 255;
    v6 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v6->f0xd4_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v6)) + 224) = 0;
    v6->f0xd0_8 = 0;
    *(uint8_t *)(a1->f0x1100_64 + 694) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 713) = 255;
    v7 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v7->f0xf4_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v7)) + 256) = 0;
    v7->f0xf0_8 = 0;
    *(uint8_t *)(a1->f0x1100_64 + 695) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 714) = 255;
    v8 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v8->f0x114_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v8)) + 288) = 0;
    v8->f0x110_8 = 0;
    *(uint8_t *)(a1->f0x1100_64 + 696) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 715) = 255;
    v9 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v9->f0x134_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v9)) + 320) = 0;
    v9->f0x130_8 = 0;
    *(uint8_t *)(a1->f0x1100_64 + 697) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 716) = 255;
    v10 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v10->f0x154_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v10)) + 352) = 0;
    v10->f0x150_8 = 0;
    *(uint8_t *)(a1->f0x1100_64 + 698) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 717) = 255;
    v11 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v11->f0x174_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v11)) + 384) = 0;
    v11->f0x170_8 = 0;
    *(uint8_t *)(a1->f0x1100_64 + 699) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 718) = 255;
    v12 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v12->f0x194_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v12)) + 416) = 0;
    v12->f0x190_8 = 0;
    *(uint8_t *)(a1->f0x1100_64 + 700) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 719) = 255;
    v13 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v13->f0x1b4_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v13)) + 448) = 0;
    v13->f0x1b0_8 = 0;
    *(uint8_t *)(a1->f0x1100_64 + 701) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 720) = 255;
    v14 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v14->f0x1d4_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v14)) + 480) = 0;
    v14->f0x1d0_8 = 0;
    *(uint8_t *)(a1->f0x1100_64 + 702) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 721) = 255;
    v15 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v15->f0x1f4_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v15)) + 512) = 0;
    v15->f0x1f0_8 = 0;
    *(uint8_t *)(a1->f0x1100_64 + 703) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 722) = 255;
    v16 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v16->f0x214_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v16)) + 544) = 0;
    v16->f0x210_8 = 0;
    *(uint8_t *)(a1->f0x1100_64 + 704) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 723) = 255;
    v17 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v17->f0x234_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v17)) + 576) = 0;
    v17->f0x230_8 = 0;
    *(uint8_t *)(a1->f0x1100_64 + 705) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 724) = 255;
    v18 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v18->f0x254_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v18)) + 608) = 0;
    v18->f0x250_8 = 0;
    *(uint8_t *)(a1->f0x1100_64 + 706) = 255;
    *(uint8_t *)(a1->f0x1100_64 + 725) = 255;
    v19 = (struct s_142e37490_32 *)a1->f0x1100_64;
    v19->f0x274_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v19)) + 640) = 0;
    v19->f0x270_8 = 0;
    return;
}

void sub_142e378e0(void *a1, struct s_142e378e0_1 *a2)
{
    uint32_t v1, v5, v10, v12, v13;
    struct s_142e378e0_34 *v2;
    struct s_142e378e0_35 *v3;
    struct s_142e378e0_36 *v4;
    void *v6, *v8, *v14;
    uint64_t v7, v21;
    int8_t v9, v22;
    struct s_142e378e0_37 *v11;
    struct s_142e378e0_38 *v15;
    struct s_142e378e0_39 *v16;
    struct s_142e378e0_40 *v17;
    int32_t v18, v19, v20;
    struct s_142e378e0_41 *v23;
    uint32_t local_5c;
    uint8_t local_58[24];

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)(((char *)(sub_144f3a220(*(uint32_u *)(a2->f0x8_64 + 3680)))) + 156);
    v2 = (struct s_142e378e0_34 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142e378e0_35 *)v2->f0x898_64;
    if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) == 1) {
        return;
    }
    v4 = (struct s_142e378e0_36 *)sub_144f85630(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(((char *)((void *)v4)) + ((int64_t)(int16_t)v4->f0x118_16 << 3));
    local_5c = v5;
    if ((uint16_t)v5 == 0xffff) {
        return;
    }
    v6 = ((char *)(a1)) + 48;
    v7 = 0xffffffffffffffed;
    v8 = ((char *)((void *)a2)) + 52;
    do {
        v9 = *(uint8_t *)(((char *)((void *)a2)) + v7 + 707);
        if (v9 == -1) goto continue_b24;
        v10 = *(uint32_u *)(((char *)(v6)) + (int64_t)v9 * 192 + 16);
        if (v10 == 0x1ffff) goto continue_b24;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) goto continue_b24;
        if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b24;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_b24;
        v15 = (struct s_142e378e0_38 *)sub_144dd7540(*(uint32_u *)(((char *)(v14)) + v12 * v11->f0x8_32 + 156));
        if (v15 == NULL) goto continue_b24;
        v16 = (struct s_142e378e0_39 *)v15->f0x898_64;
        if (((v16 == NULL) | ((v15->f0x10_8 & 0x20) == 0)) != 0) goto continue_b24;
        v17 = (struct s_142e378e0_40 *)sub_144e24670(v16->f0x9c_32);
        if (v17 == NULL) goto continue_b24;
        v18 = *(uint32_u *)v8;
        if ((uint8_t)sub_144eb5740(v17->f0x5d0_16, v17->f0x5d8_16) == 0) {
            v19 = 0xffffffff;
        } else {
            v20 = (uint32_t)sub_144f4aa40(((struct s_14000e2a0_36 *)(((char *)((void *)v17)) + 1488)), &local_5c);
            if (v20 < 0) {
                v19 = 0xffffffff;
            } else {
                v21 = (uint64_t)&v17->f0x5d0_16 + ((uint64_t)(uint32_t)v20 << 3);
                if (*(uint16_u *)v21 == 0xffff) {
                    v22 = 0;
                } else {
                    v22 = *(uint8_t *)(v21 + 6);
                }
                v19 = v22;
            }
        }
        if (((v18 == v19) | ((v19 | v18) < 0)) != 0) goto continue_b24;
        v23 = (struct s_142e378e0_41 *)sub_1451af120((uint16_t)v17->f0x130_32, v17->f0x180_64);
        if (v23 != NULL && v23->f0x30_32 - 2 >= 3) {
            *(uint64_u *)&local_58[4] = 0xffffffffffffffff;
            *(uint8_t *)&local_58[16] = *(uint8_t *)&local_58[16] & 0xfc;
            *(uint8_t *)&local_58[17] = 255;
            *(uint32_u *)&local_58[20] = 0;
            *(uint32_u *)&local_58[12] = 2000;
            *(uint32_u *)local_58 = v19 > v18 ? (uint32_t)8 : 32;
            sub_140885680(v23, ((struct s_140885680_1 *)(local_58)));
        }
    continue_b24:
        v7 = v7 + 1;
        v8 = ((char *)(v8)) + 32;
    } while (v7 != 0);
    return;
}

void sub_142e37b30(struct s_142e37b70_0 *a1)
{
    sub_142e37b70(a1);
    sub_142e37ea0(a1);
    sub_142e380a0(a1);
    sub_142e38310(a1, ((struct s_140001440_32 *)(sub_142e38210(a1))));
    sub_142e38400(a1); return;
}

void sub_142e37b70(struct s_142e37b70_0 *a1)
{
    uint32_t v1, v3, v10, v19, v20, v25, v31, v32;
    struct s_142e37b70_32 *v2;
    struct s_142e37b70_33 *v4;
    struct s_142e37b70_34 *v5;
    struct s_142e37b70_35 *v6;
    struct s_142e37b70_36 *v7;
    struct s_142e37b70_37 *v8;
    int32_t v9, v13, v16;
    uint64_t v11, v21, v33;
    uint128_t v12;
    uint8_t v14, v15, v22, v26, v27, v29, v30, v34, v35, v36, v37;
    void *v17, *v18, *v28;
    struct s_142e37b70_38 *v23;
    uint16_t v24;

    v1 = 0;
    do {
        v2 = (struct s_142e37b70_32 *)sub_142e38640(((void *)(a1->f0x8_64)), v1);
        if (v2 == NULL) goto continue_b49;
        v3 = v2->f0x9c_32;
        v4 = (struct s_142e37b70_33 *)sub_144e24670(v3);
        if (v4 == NULL) goto continue_b49;
        v5 = (struct s_142e37b70_34 *)sub_144edc640(v3);
        if (v5 == NULL) goto continue_b49;
        if ((uint8_t)sub_144edc6e0(v5->f0x1c_32, 1) == 0) goto continue_b49;
        v6 = (struct s_142e37b70_35 *)v4->f0x700_64;
        if ((int32_t)v6->f0x15f0_32 < 1) goto continue_b49;
        v7 = (struct s_142e37b70_36 *)sub_142e3a4e0(a1, v1);
        v7->f0x40_8 = v7->f0x40_8 & 0xfe;
        if (v1 != 19) {
            if ((uint8_t)sub_142e3a880(a1, v1) != 0) {
                v7->f0x4_32 = 4;
                v7->f0x40_8 = v7->f0x40_8 & 0xfe;
                goto continue_b49;
            }
        }
        v8 = (struct s_142e37b70_37 *)sub_144eb35a0(v2->f0x30_8, v2->f0x9c_32);
        if ((uint8_t)sub_142e3a1e0(v2) == 0) {
            v9 = v6->f0x15f4_32;
            v10 = v6->f0x160c_32;
            v11 = sub_142e3a9f0(a1, (uint32_t)v9, v10, v1);
            if (__builtin_expect(!!((uint8_t)v11 != 0 || v7->f0x4_32 == 3), 1)) {
                ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v6, 50.0f, __noarg, __noarg,   &v12);
                v13 = f32_to_i32_trunc(as_f32((uint32_t)v12));
                v7->f0x20_32 = v13;
                v7->f0x1c_32 = v10;
                v7->f0x4_32 = 4;
                v14 = v7->f0x40_8 & 0xf7;
                v7->f0x40_8 = v14;
                v15 = v14;
            } else {
                v15 = v7->f0x40_8;
            }
            if ((v15 & 8) != 0) goto continue_b49;
            v16 = v7->f0x20_32;
            if (v9 > v16) {
                v7->f0x40_8 = (v15 & 0xf6) | 8;
            } else {
                v17 = *(ptr_u *)&g_14a9e88c0;
                v18 = ((char *)((void *)v6)) + (int64_t)v9 * 160 + 174;
                v19 = v16 - v9 + 1;
                do {
                    if (*(int8_t *)(((char *)(v18)) - 2) >= 0) {
                        if (__builtin_expect(!!((*(uint8_t *)v18 & 0x20) == 0), 1)) {
                            v20 = *(uint32_u *)(((char *)(v18)) - 70);
                            v21 = (uint64_t)v20 & 0xffff;
                            if (v21 == 0xffff) {
                                v22 = 0;
                            } else if ((uint32_t)v21 > 4799) {
                                v22 = 0;
                            } else {
                                v23 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v17)) + (v21 << 3) + 3120)));
                                if (v23 == NULL) {
                                    v22 = 0;
                                } else {
                                    v24 = v23->f0x8_16;
                                    v25 = v20 >> 16;
                                    v26 = v24 != 0;
                                    v27 = v23->f0x48_16 != 0;
                                    if (__builtin_expect(!!(v25 >= v24 || (v26 | v27) == 0), 0)) {
                                        v22 = 0;
                                    } else {
                                        v28 = (void *)v23->f0x0_64;
                                        if (v28 == NULL) {
                                            v22 = 0;
                                        } else {
                                            v22 = (*(uint8_t *)(((char *)(v28)) + (uint64_t)v25 * 52 + 15) & 0x30) != 0;
                                        }
                                    }
                                }
                            }
                            if (v8->f0xec_16 == 0xffff || !(3.4028235e38f > v8->f0x17c_f32)) {
                                v29 = 0;
                            } else {
                                if (v8->f0x198_8 == 2) {
                                    v30 = 1;
                                } else {
                                    v30 = v8->f0x164_32 == 0;
                                }
                                v22 = v22 | v30;
                                v29 = v8->f0x160_32 != 1;
                            }
                            if (v22 != 0 || v29 != 0) {
                                *(uint128_t *)(((char *)((void *)v7)) + 48) = *(uint128_t *)(((char *)(v18)) - 126);
                                v31 = 2;
                                v7->f0x4_32 = v31;
                                v7->f0x40_8 = (v15 & 0xf6) | 8;
                                goto continue_b49;
                            }
                        }
                    }
                    if (!(650.0f > *(float_u *)(((char *)(v18)) - 26))) goto continue_142e37e25;
                    v32 = 1;
                    v7->f0x4_32 = v32;
                    v7->f0x40_8 = (v15 & 0xf6) | 8;
                    goto continue_b49;
                continue_142e37e25:
                    v7->f0x4_32 = 0;
                    v18 = ((char *)(v18)) + 160;
                    v19 = v19 - 1;
                } while (v19 != 0);
                v7->f0x40_8 = (v15 & 0xf6) | 8;
            }
        } else {
            v33 = sub_144dc06c0(v7->f0x18_32);
            if (!((uint32_t)v33 < 1500)) {
                v7->f0x4_32 = 3;
                v34 = v7->f0x40_8;
                v35 = v34 & 0xfe;
                v7->f0x40_8 = v35;
                if (v8->f0xec_16 == 0xffff) {
                    v36 = v34 & 0xfc;
                    v7->f0x40_8 = v36;
                    v7->f0x18_32 = *(uint32_u *)&g_14abbef40;
                } else {
                    if (!(3.4028235e38f > v8->f0x17c_f32)) {
                        v37 = v34 & 0xfc;
                    } else if (v8->f0x198_8 != 2) {
                        v37 = v34 & 0xfc;
                    } else {
                        v37 = v35 | 2;
                    }
                    v7->f0x40_8 = v37;
                    v7->f0x18_32 = *(uint32_u *)&g_14abbef40;
                }
            } else {
                v7->f0x18_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    continue_b49:
        v1 = v1 + 1;
    } while (v1 != 20);
    return;
}

void sub_142e37ea0(struct s_142e37ea0_0 *a1)
{
    struct s_142e37ea0_32 *v1, *v12;
    void *v2, *v4, *v10;
    uint32_t v3, v5, v6, v7, v11, v14, v16, v17;
    uint64_t v8, v9, v19;
    struct s_142e39f60_1 *v13;
    struct s_142e37ea0_33 *v15;
    bool v18;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = (struct s_142e37ea0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x1250_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 28))(v2)   == 0) {
        return;
    }
    v3 = a1->f0x20_32;
    v4 = ((char *)((void *)a1)) + 48;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 1552 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v6 >> 4) * 1552 + (v6 & 0xf) * 96;
    if (v8 == (uint64_t)(v3 & 0xfffffff) * 1552) {
        return;
    }
    v9 = v8 + 16;
    do {
        v10 = ((char *)((void *)a1)) + v9;
        v11 = *(uint32_u *)(((char *)(v10)) + 48);
        v12 = (struct s_142e37ea0_32 *)a1->f0x8_64;
        v13 = (struct s_142e39f60_1 *)sub_142e38640(v12, v11);
        if (v13 != NULL) {
            if ((*(uint8_t *)(((char *)(v4)) + v9 + 80) & 1) == 0) {
                if ((uint8_t)sub_142e39f60(a1, v13, *(uint32_u *)(((char *)(v10)) + 64)) == 0) goto L_b18;
                v12 = (struct s_142e37ea0_32 *)a1->f0x8_64;
            }
            if (v12 == NULL) {
                v14 = 0x1ffff;
            } else {
                v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499fcb70));
                v16 = (uint32_t)(((uint64_t)v12 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
            }
            *(uint32_u *)local_70 = v11;
            *(uint32_u *)&local_70[4] = v14;
            *(ptr_u *)&local_70[8] = a1;
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_142e3a0b0;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
        }
    L_b18:
        if (v6 == v5) {
            v17 = v5;
            goto continue_b26;
        }
        v17 = v6 + 1;
        for (;;) {
            v18 = v17 == v5;
            if (v17 >= v5) {
                if (v18) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v17 >> 4) * 1552 + (v17 & 0xf)))) goto continue_b26;
            v17 = v17 + 1;
        }
        v17 = v5;
    continue_b26:
        v19 = (uint64_t)(v17 >> 4) * 1552 + (v17 & 0xf) * 96;
        v9 = v19 + 16;
        v6 = v17;
    } while (v19 != (uint64_t)(a1->f0x20_32 & 0xfffffff) * 1552);
    return;
}

void sub_142e380a0(struct s_142e380a0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v13, v14, v15;
    void *v2, *v12;
    uint64_t v6, v7, v8, v9, v11;
    struct s_142e380a0_32 *v10;
    bool v16;

    v1 = a1->f0x20_32;
    v2 = ((char *)((void *)a1)) + 48;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1552 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1552;
    v7 = (uint64_t)(v4 >> 4) * 1552 + (v4 & 0xf) * 96;
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = (struct s_142e380a0_32 *)sub_142e38640(((void *)(a1->f0x8_64)), *(uint32_u *)(((char *)((void *)a1)) + v9 + 48));
        if (v10 == NULL) {
            v11 = 0;
        } else if (v10->f0xfa_8 == 8) {
            v11 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        } else {
            v11 = sub_1451bb770(*(uint32_u *)(v10->f0x20_64 + 92));
        }
        v12 = ((char *)(v2)) + v9;
        v13 = *(uint32_u *)(((char *)(v12)) + 20);
        if (v13 <= 3) {
            switch ((uint64_t)v13) {
            case 0:
                v14 = 0;
                break;
            case 1:
                v14 = -(uint32_t)(uint8_t)v11 | 4;
                break;
            case 2:
                v14 = 1;
                break;
            case 3:
                v14 = -(uint32_t)(uint8_t)v11 | 3;
                break;
            default:
                __unreachable();
            }
            *(uint32_u *)(((char *)(v12)) + 16) = v14;
        }
        if (v4 == v3) {
            v15 = v3;
            goto continue_b27;
        }
        v15 = v4 + 1;
        for (;;) {
            v16 = v15 == v3;
            if (v15 >= v3) {
                if (v16) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v15 >> 4) * 1552 + (v15 & 0xf)))) goto continue_b27;
            v15 = v15 + 1;
        }
        v15 = v3;
    continue_b27:
        v9 = (uint64_t)(v15 >> 4) * 1552 + (v15 & 0xf) * 96 + 16;
        v4 = v15;
    } while (v9 != v8);
    return;
}

void *sub_142e38210(struct s_142e38210_0 *a1)
{
    uint32_t v1;
    struct s_142e38210_32 *v2;
    uint64_t v3, v5, v6;
    uint128_t v4;
    float v7;

    v1 = 0;
    for (;;) {
        v2 = (struct s_142e38210_32 *)sub_142e38640(((void *)(a1->f0x8_64)), v1);
        if (v2 == NULL) goto continue_b9;
        if ((uint8_t)sub_142e39ed0(a1, v1) != 0) goto continue_b9;
        v3 = ((uint64_t)(sub_142e388d0(a1, v1)));
        if (v3 == 0) goto continue_b9;
        ((void (*)(FD_ANYARGS))sub_142e39ef0)(*(uint32_u *)v3, v2->f0x9c_32,   &v4);
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        v7 = f32_fma(3.6622212e-5f, (float)(int32_t)((uint32_t)v6 & 0x7fff), -0.1f);
        if ((!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !f32_unordered(as_f32((uint32_t)v4), 0.0f)) || v7 > as_f32((uint32_t)v4)) goto continue_b9;
        if (*(uint32_u *)v3 - 3 > 1) break;
        if ((uint8_t)sub_142e39f30(a1, v1) != 0) break;
    continue_b9:
        if (v1 == 19) {
            v2 = NULL;
            break;
        }
        v1 = v1 + 1;
    }
    return (void *)v2;
}

void sub_142e38310(struct s_142e38310_0 *a1, struct s_142e38310_1 *a2)
{
    uint32_t v1, v4, v7, v9;
    uint64_t v2, v6;
    struct s_142e38310_32 *v3;
    void *v5;
    struct s_142e38310_33 *v8;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    if (sub_144e24670(v1) == 0) {
        return;
    }
    v2 = sub_144eb3750(v1);
    v3 = (struct s_142e38310_32 *)a1->f0x8_64;
    v4 = (uint32_t)sub_145264da0(((char *)((void *)v3)) + 32, ((void *)(v2)));
    if (((v3 == NULL) | (v4 == -1)) != 0) {
        return;
    }
    v5 = (void *)v3->f0x1250_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 28))(v5, v2)   == 0) {
        return;
    }
    v6 = a1->f0x8_64;
    if (v6 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499fcb70));
        v9 = (uint32_t)((v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    *(uint32_u *)local_48 = v4;
    *(uint32_u *)&local_48[4] = v7;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_48[8] = a1;
    *(ptr_u *)&local_38[8] = (void *)sub_142e38750;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    return;
}

void sub_142e38400(struct s_142e38400_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v14, v20;
    void *v2, *v12, *v13, *v17;
    uint64_t v6, v7, v16, v22;
    struct s_142e38400_32 *v9;
    struct s_142e38400_33 *v11;
    struct s_144ebf7f0_0 *v15;
    struct s_144ef3fe0_0 *v18;
    struct class_1462b03e0 *v19;
    bool v21;
    uint8_t local_f8[184];

    v1 = a1->f0x20_32;
    v2 = ((char *)((void *)a1)) + 48;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1552 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 1552 + (v4 & 0xf) * 96;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 1552) {
        return;
    }
    v7 = v6 + 16;
    do {
        v8 = *(uint32_u *)(((char *)((void *)a1)) + v7 + 48);
        v9 = (struct s_142e38400_32 *)sub_142e38640(((void *)(a1->f0x8_64)), v8);
        if (v9 == NULL) {
            *(uint8_t *)(((char *)(v2)) + v7 + 24) = 0;
        } else {
            v10 = v9->f0x9c_32;
            v11 = (struct s_142e38400_33 *)sub_144fe39f0(v10);
            if (v11 == NULL) {
                *(uint8_t *)(((char *)(v2)) + v7 + 24) = 0;
            } else {
                v12 = ((char *)(v2)) + v7;
                v13 = ((char *)(v12)) + 16;
                v14 = *(uint32_u *)v13;
                if (v14 <= 4) {
                    switch ((uint64_t)v14) {
                    case 0:
                        v15 = (struct s_144ebf7f0_0 *)v11->f0x90_64;
                        v16 = 569;
                        break;
                    case 1:
                        v15 = (struct s_144ebf7f0_0 *)v11->f0x90_64;
                        v16 = 570;
                        break;
                    case 2:
                        v15 = (struct s_144ebf7f0_0 *)v11->f0x90_64;
                        v16 = 563;
                        break;
                    case 3:
                        if ((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v11->f0x90_64)), 568) != 0) goto L_b15;
                        sub_142e38680(v10, 0);
                        goto L_b31;
                    case 4:
                        v15 = (struct s_144ebf7f0_0 *)v11->f0x90_64;
                        v16 = 572;
                        break;
                    default:
                        __unreachable();
                    }
                    if ((uint8_t)sub_1450c9980(v15, v16) != 0) goto L_b15;
                L_b31:
                    v17 = ((char *)(v12)) + 24;
                    if (*(uint8_t *)v17 == 1) {
                        v18 = (struct s_144ef3fe0_0 *)sub_142e386e0(((void *)(a1->f0x8_64)), v8);
                        if (v18 != NULL) {
                            ((struct class_14625bb90 *)((struct class_14625bb90 *)local_f8))->ctor(*(uint32_u *)v13, v18, 0, 0);
                            v19 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                            v19->vt->vf1(v19, local_f8, 0);
                            ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
                        }
                        *(uint8_t *)v17 = 0;
                        *(uint32_u *)(((char *)(v12)) + 32) = *(uint32_u *)&g_14abbef40;
                        *(uint32_u *)v13 = 0xffffffff;
                    }
                }
            }
        }
    L_b15:
        if (v4 == v3) {
            v20 = v3;
            goto continue_b23;
        }
        v20 = v4 + 1;
        for (;;) {
            v21 = v20 == v3;
            if (v20 >= v3) {
                if (v21) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 1552 + (v20 & 0xf)))) goto continue_b23;
            v20 = v20 + 1;
        }
        v20 = v3;
    continue_b23:
        v22 = (uint64_t)(v20 >> 4) * 1552 + (v20 & 0xf) * 96;
        v7 = v22 + 16;
        v4 = v20;
    } while (v22 != (uint64_t)(a1->f0x20_32 & 0xfffffff) * 1552);
    return;
}

void *sub_142e38640(void *a1, int32_t a2)
{
    struct s_142e38640_32 *v1;
    struct s_142e38640_33 *v2;

    if (a2 == -1) {
        return NULL;
    }
    v1 = (struct s_142e38640_32 *)sub_142e386e0(a1, (uint32_t)a2);
    if (v1 != NULL) {
        v2 = (struct s_142e38640_33 *)sub_144dd7540(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL && (v2->f0x10_8 & 0x20) != 0), 1)) {
            return (void *)v2->f0x898_64;
        }
    }
    return NULL;
}

void sub_142e38680(uint32_t a1, uint8_t a2)
{
    struct s_142e38680_32 *v1;
    uint32_t v2;

    v1 = (struct s_142e38680_32 *)sub_14515d910(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if ((uint8_t)((v2 & 0x20) >> 5) != a2) {
            v1->f0x10_32 = (v2 & 0xffffffdf) | ((uint32_t)a2 << 5);
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 5); return;
            }
        }
    }
    return;
}

void *sub_142e386e0(void *a1, int32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_142e386e0_32 *v2;

    if (((a1 == NULL) | (a2 == -1)) != 0) {
        return NULL;
    }
    v1 = *(uint32_u *)(((char *)(a1)) + (int64_t)a2 * 192 + 64);
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    return NULL;
}

void sub_142e38750(struct s_142e38750_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v14;
    struct s_142e38750_32 *v2;
    void *v6, *v8, *v10;
    struct s_142e38750_33 *v7;
    struct s_144ef3fe0_0 *v11;
    struct s_1408a52a0_0 *v12;
    struct s_142e38750_34 *v13;
    uint64_t v15;
    struct class_1462b03e0 *v16;
    uint8_t local_d8[184];

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((v1 ^ v4) > 0x1ffff), 1)) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142e38750_33 *)a1->f0x8_64;
    v8 = *(ptr_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 4688);
    if (__builtin_expect(!!((((uint64_t)v8 + 1200 != (uint64_t)v7) | (v8 == NULL)) != 0), 0)) {
        return;
    }
    v9 = a1->f0x0_32;
    v10 = (void *)v7->f0x8_64;
    v11 = (struct s_144ef3fe0_0 *)sub_142e386e0(v10, v9);
    v12 = (struct s_1408a52a0_0 *)sub_142e38640(v10, v9);
    v13 = (struct s_142e38750_34 *)sub_142e388d0(v7, v9);
    if (((v13 == NULL) | ((v11 == NULL) | (v12 == NULL))) != 0) {
        return;
    }
    v14 = v13->f0x0_32;
    if (v14 > 4) {
        return;
    }
    switch ((uint64_t)v14) {
    case 0:
        v15 = sub_142e396a0(v12);
        break;
    case 1:
        v15 = sub_142e389d0(v12, ((char *)((void *)v13)) + 48);
        break;
    case 2:
        return;
    case 3:
        v15 = sub_142e39020(v12, (v13->f0x40_8 & 2) >> 1);
        break;
    case 4:
        sub_142e39580(v12);
        goto L_142e38875;
    default:
        __unreachable();
    }
    if (__builtin_expect(!!((uint8_t)v15 == 0), 1)) {
        return;
    }
L_142e38875:
    v13->f0x8_16 = 1;
    v13->f0xc_32 = *(uint32_u *)&g_14abbef40;
    v13->f0x14_32 = (uint32_t)sub_142e398f0(v14);
    ((struct class_14625bb90 *)((struct class_14625bb90 *)local_d8))->ctor(v14, v11, 1, 0);
    v16 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v16->vt->vf1(v16, local_d8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    return;
}

void *sub_142e388d0(struct s_142e388d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18;
    bool v3;
    void *v8, *v12, *v15;
    uint128_t v9, v13;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = v2 == -1;
        return (void *)(v3 ? 0 : (v3 ? 0 : (v2 & 0xf) * 96 + ((uint64_t)a1 + (uint64_t)(v2 >> 4) * 1552) + 64) + 16);
    }
    v4 = v1 - 1;
    v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = ((char *)((void *)a1)) + 48;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v4;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 1552;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v15)) + v17 * 96) == a2) {
                    v2 = v17 | (v11 << 4);
                    v3 = v2 == -1;
                    return (void *)(v3 ? 0 : (v3 ? 0 : (v2 & 0xf) * 96 + ((uint64_t)a1 + (uint64_t)(v2 >> 4) * 1552) + 64) + 16);
                }
                v18 = (v16 - 1) & v16;
                v16 = v18;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v2 = 0xffffffff;
            break;
        }
        v10 = v11 + 1;
    }
    v3 = v2 == -1;
    return (void *)(v3 ? 0 : (v3 ? 0 : (v2 & 0xf) * 96 + ((uint64_t)a1 + (uint64_t)(v2 >> 4) * 1552) + 64) + 16);
}

int32_t sub_142e389d0(struct s_142e389d0_0 *a1, void *a2)
{
    uint32_t v1, v16, v28, v29, v30, v32, v34, v37, v38, v39, v41, v43, v46, v47, v48, v50, v52, v55,
        v56, v57, v59, v61, v64, v65, v66, v68, v70;
    struct s_142e389d0_32 *v2;
    uint128_t v3, v4, v5;
    float v6, v7, v8, v10;
    struct s_142e389d0_33 *v9;
    uint64_t v11, v12, v13, v14, v17, v21, v22, v24, v31, v33, v35, v40, v42, v44, v49, v51, v53, v58,
        v60, v62, v67, v69, v71;
    bool v15, v36, v45, v54, v63, v72;
    void *v18, *v19, *v20, *v23;
    struct s_141154e20_0 *v25;
    uint8_t v26;
    struct s_142e389d0_34 *v27;
    uint8_t local_58[16];
    uint64_t local_40;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_142e39960(v1) == 0), 1)) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0) {
        return 0;
    }
    v2 = (struct s_142e389d0_32 *)sub_14522be80(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((int32_t)v2->f0x15f0_32 < 1) {
        return 0;
    }
    local_38 = *(uint128_t *)a2;
    ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(v2, &local_38, 0,   &v3);
    if (as_f32((uint32_t)v3) >= 15.0f) {
        return 0;
    }
    sub_144fe3470(local_58, a1, 0);
    v4 = *(uint128_t *)local_58;
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)));
    if (v8 > 18.0f) {
        return 0;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)local_58 = 570;
    v10 = f32_fma(v8, 0.16666667f, -2.0f);
    *(uint32_u *)&local_58[4] = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3e2aaaab, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x4489800044898000, 0x4489800044898000), insert128(0xc4160000, as_u32(f32_fma(f32_min_x86(1.0f, v10), -600.0f, 1100.0f)), 0, 32))));
    *(uint8_t *)&local_58[8] = 3;
    v11 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v9->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v9->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v17 = v9->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v9->f0x30_32;
            v18 = (void *)v9->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v9->f0x8_32 * (uint32_t)v11;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v19);
            }
            ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v19))->ctor(((struct s_1419087c0_1 *)(local_58)));
            *(ptr_u *)v19 = (void *)&g_1466c6240;
            sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)(v19)) + 640)));
            sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)(v19)) + 680)));
            *(uint32_u *)(((char *)(v19)) + 468) = 0;
            *(uint32_u *)(((char *)(v19)) + 740) = 0;
            *(uint128_t *)(((char *)(v19)) + 720) = 0;
            *(uint16_u *)(((char *)(v19)) + 736) = 0;
            v20 = ((char *)(v19)) + 208;
            *(uint32_u *)v20 = (*(uint32_u *)v20 & 0xfffff800) | 0x23a;
            if ((*(uint8_t *)&g_14a955057 & 4) == 0) {
                v21 = atomic_or64((uint64_t)&g_14a955050, 0x400000000000000);
            }
            if ((*(uint64_u *)&g_14a9550d0 & 0x400000000000000) == 0) {
                v22 = atomic_or64((uint64_t)&g_14a9550d0, 0x400000000000000);
            }
            v23 = ((char *)(v19)) + 197;
            *(uint8_t *)v23 = *(uint8_t *)v23 | 1;
            local_40 = 0;
            v24 = sub_1408a52a0(a1, &local_40);
            v25 = (struct s_141154e20_0 *)local_40;
            if (((uint8_t)v24 & (v25 != NULL)) != 0) {
                v26 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)v20 << 21) >> 21));
                if (v26 <= 3) {
                    switch ((uint64_t)v26) {
                    case 0:
                        if ((uint8_t)sub_141154e20(v25, ((struct class_1466a9750 *)(v19))) != 0) {
                            *(uint128_t *)a2 = 0;
                            return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
                        }
                        ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v19))->dtor();
                        v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v28 = ((uint64_t)v19 - v27->f0x0_64) / v27->f0x8_32;
                        v29 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                        v30 = v29 < 0xfffe0000 ? v29 + 0x20000 : (v28 & 0x1ffff) | 0x20000;
                        v31 = v27->f0x20_64;
                        v32 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
                        v33 = v30 & 0x1ffff;
                        v34 = v30 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v27->f0x28_64 + (v33 << 2)) = ((uint32_t)v31 & 0x1ffff) | v34;
                            v35 = atomic_cas64((uint64_t)&v27->f0x20_64, v31, ((v31 & 0xffffffff00000000) + 0x100000000) | v33);
                            v36 = v31 == v35;
                            v31 = v36 ? v31 : v35;
                            if (v36) goto L_b27;
                        }
                        break;
                    case 1:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v25, v19) != 0) {
                            *(uint128_t *)a2 = 0;
                            return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
                        }
                        ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v19))->dtor();
                        v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v37 = ((uint64_t)v19 - v27->f0x0_64) / v27->f0x8_32;
                        v38 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
                        v39 = v38 < 0xfffe0000 ? v38 + 0x20000 : (v37 & 0x1ffff) | 0x20000;
                        v40 = v27->f0x20_64;
                        v41 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
                        v42 = v39 & 0x1ffff;
                        v43 = v39 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v27->f0x28_64 + (v42 << 2)) = ((uint32_t)v40 & 0x1ffff) | v43;
                            v44 = atomic_cas64((uint64_t)&v27->f0x20_64, v40, ((v40 & 0xffffffff00000000) + 0x100000000) | v42);
                            v45 = v40 == v44;
                            v40 = v45 ? v40 : v44;
                            if (v45) goto L_b27;
                        }
                        break;
                    case 2:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v25, v19) != 0) {
                            *(uint128_t *)a2 = 0;
                            return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
                        }
                        ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v19))->dtor();
                        v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v46 = ((uint64_t)v19 - v27->f0x0_64) / v27->f0x8_32;
                        v47 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
                        v48 = v47 < 0xfffe0000 ? v47 + 0x20000 : (v46 & 0x1ffff) | 0x20000;
                        v49 = v27->f0x20_64;
                        v50 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
                        v51 = v48 & 0x1ffff;
                        v52 = v48 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v27->f0x28_64 + (v51 << 2)) = ((uint32_t)v49 & 0x1ffff) | v52;
                            v53 = atomic_cas64((uint64_t)&v27->f0x20_64, v49, ((v49 & 0xffffffff00000000) + 0x100000000) | v51);
                            v54 = v49 == v53;
                            v49 = v54 ? v49 : v53;
                            if (v54) goto L_b27;
                        }
                        break;
                    case 3:
                        if ((uint8_t)sub_141157e30(v25, ((struct class_1466a9750 *)(v19))) != 0) {
                            *(uint128_t *)a2 = 0;
                            return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
                        }
                        ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v19))->dtor();
                        v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v55 = ((uint64_t)v19 - v27->f0x0_64) / v27->f0x8_32;
                        v56 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v55 << 2)) & 0xfffe0000) | v55;
                        v57 = v56 < 0xfffe0000 ? v56 + 0x20000 : (v55 & 0x1ffff) | 0x20000;
                        v58 = v27->f0x20_64;
                        v59 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
                        v60 = v57 & 0x1ffff;
                        v61 = v57 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v27->f0x28_64 + (v60 << 2)) = ((uint32_t)v58 & 0x1ffff) | v61;
                            v62 = atomic_cas64((uint64_t)&v27->f0x20_64, v58, ((v58 & 0xffffffff00000000) + 0x100000000) | v60);
                            v63 = v58 == v62;
                            v58 = v63 ? v58 : v62;
                            if (v63) goto L_b27;
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v19))->dtor();
            v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v64 = ((uint64_t)v19 - v27->f0x0_64) / v27->f0x8_32;
            v65 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v64 << 2)) & 0xfffe0000) | v64;
            v66 = v65 < 0xfffe0000 ? v65 + 0x20000 : (v64 & 0x1ffff) | 0x20000;
            v67 = v27->f0x20_64;
            v68 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
            v69 = v66 & 0x1ffff;
            v70 = v66 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v27->f0x28_64 + (v69 << 2)) = ((uint32_t)v67 & 0x1ffff) | v70;
                v71 = atomic_cas64((uint64_t)&v27->f0x20_64, v67, ((v67 & 0xffffffff00000000) + 0x100000000) | v69);
                v72 = v67 == v71;
                if (v67 != v71) {
                    v67 = v72 ? v67 : v71;
                } else {
                    break;
                }
            }
        L_b27:
            if (v27->f0x18_64 == 0) {
                *(uint128_t *)a2 = 0;
                return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
            }
            sub_140189080(v27, v19);
            *(uint128_t *)a2 = 0;
            return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}

int8_t sub_142e39020(struct s_142e39020_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v5, v12, v25, v26, v27, v28, v30, v33, v34, v35, v36, v38, v41, v42, v43, v44,
        v46, v49, v50, v51, v52, v54, v57, v58, v59, v61, v63;
    struct s_142e39020_32 *v4;
    struct s_142e39020_33 *v6;
    uint64_t v7, v8, v9, v10, v13, v17, v18, v20, v23, v29, v31, v37, v39, v45, v47, v53, v55, v60, v62,
        v64;
    bool v11, v32, v40, v48, v56, v65;
    void *v14, *v15, *v16, *v19;
    struct s_141154e20_0 *v21;
    uint8_t v22;
    struct s_142e39020_34 *v24;
    uint8_t local_34[9];
    uint64_t local_28;

    if (a2 == 0) {
        v1 = a1->f0x9c_32;
        v2 = 5000;
    } else {
        v3 = a1->f0x9c_32;
        v4 = (struct s_142e39020_32 *)sub_144eb35a0(a1->f0x30_8, v3);
        if (__builtin_expect(!!(v4->f0xec_16 == 0xffff), 0)) {
            return 0;
        }
        if (!(3.4028235e38f > v4->f0x17c_f32)) {
            return 0;
        }
        v5 = (uint32_t)sub_1413a28a0(v4->f0x194_32);
        v1 = v3;
        v2 = v5 < 5000 ? v5 : 5000;
    }
    sub_142e38680(v1, 1);
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)local_34 = 568;
    *(uint32_u *)&local_34[4] = v2;
    *(uint8_t *)&local_34[8] = 3;
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (__builtin_expect(!!(v7 == v10), 0)) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v15))->ctor(((struct s_1419087c0_1 *)(local_34)));
            *(ptr_u *)v15 = (void *)&g_1466c5940;
            *(uint32_u *)(((char *)(v15)) + 468) = 0;
            *(uint8_t *)(((char *)(v15)) + 640) = 0;
            v16 = ((char *)(v15)) + 208;
            *(uint32_u *)v16 = (*(uint32_u *)v16 & 0xfffff800) | 0x238;
            if ((*(uint8_t *)&g_14a955057 & 1) == 0) {
                v17 = atomic_or64((uint64_t)&g_14a955050, 0x100000000000000);
            }
            if ((*(uint64_u *)&g_14a9550d0 & 0x100000000000000) == 0) {
                v18 = atomic_or64((uint64_t)&g_14a9550d0, 0x100000000000000);
            }
            v19 = ((char *)(v15)) + 197;
            *(uint8_t *)v19 = *(uint8_t *)v19 | 1;
            local_28 = 0;
            v20 = sub_1408a52a0(a1, &local_28);
            v21 = (struct s_141154e20_0 *)local_28;
            if (((uint8_t)v20 & (v21 != NULL)) != 0) {
                v22 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)v16 << 21) >> 21));
                if (v22 <= 3) {
                    switch ((uint64_t)v22) {
                    case 0:
                        v23 = sub_141154e20(v21, ((struct class_1466a9750 *)(v15)));
                        if ((uint8_t)v23 != 0) {
                            return 1;
                        }
                        ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v15))->dtor();
                        v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v25 = ((uint64_t)v15 - v24->f0x0_64) / v24->f0x8_32;
                        v26 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
                        v27 = v26 < 0xfffe0000 ? v26 + 0x20000 : (v25 & 0x1ffff) | 0x20000;
                        v23 = v24->f0x20_64;
                        v28 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
                        v29 = v27 & 0x1ffff;
                        v30 = v27 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v24->f0x28_64 + (v29 << 2)) = ((uint32_t)v23 & 0x1ffff) | v30;
                            v31 = atomic_cas64((uint64_t)&v24->f0x20_64, v23, ((v23 & 0xffffffff00000000) + 0x100000000) | v29);
                            v32 = v23 == v31;
                            v23 = v32 ? v23 : v31;
                            if (v32) goto L_b24;
                        }
                        break;
                    case 1:
                        v23 = ((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v21, v15);
                        if ((uint8_t)v23 != 0) {
                            return 1;
                        }
                        ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v15))->dtor();
                        v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v33 = ((uint64_t)v15 - v24->f0x0_64) / v24->f0x8_32;
                        v34 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                        v35 = v34 < 0xfffe0000 ? v34 + 0x20000 : (v33 & 0x1ffff) | 0x20000;
                        v23 = v24->f0x20_64;
                        v36 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
                        v37 = v35 & 0x1ffff;
                        v38 = v35 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v24->f0x28_64 + (v37 << 2)) = ((uint32_t)v23 & 0x1ffff) | v38;
                            v39 = atomic_cas64((uint64_t)&v24->f0x20_64, v23, ((v23 & 0xffffffff00000000) + 0x100000000) | v37);
                            v40 = v23 == v39;
                            v23 = v40 ? v23 : v39;
                            if (v40) goto L_b24;
                        }
                        break;
                    case 2:
                        v23 = ((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v21, v15);
                        if ((uint8_t)v23 != 0) {
                            return 1;
                        }
                        ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v15))->dtor();
                        v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v41 = ((uint64_t)v15 - v24->f0x0_64) / v24->f0x8_32;
                        v42 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v41 << 2)) & 0xfffe0000) | v41;
                        v43 = v42 < 0xfffe0000 ? v42 + 0x20000 : (v41 & 0x1ffff) | 0x20000;
                        v23 = v24->f0x20_64;
                        v44 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
                        v45 = v43 & 0x1ffff;
                        v46 = v43 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v24->f0x28_64 + (v45 << 2)) = ((uint32_t)v23 & 0x1ffff) | v46;
                            v47 = atomic_cas64((uint64_t)&v24->f0x20_64, v23, ((v23 & 0xffffffff00000000) + 0x100000000) | v45);
                            v48 = v23 == v47;
                            v23 = v48 ? v23 : v47;
                            if (v48) goto L_b24;
                        }
                        break;
                    case 3:
                        v23 = sub_141157e30(v21, ((struct class_1466a9750 *)(v15)));
                        if ((uint8_t)v23 != 0) {
                            return 1;
                        }
                        ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v15))->dtor();
                        v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v49 = ((uint64_t)v15 - v24->f0x0_64) / v24->f0x8_32;
                        v50 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v49 << 2)) & 0xfffe0000) | v49;
                        v51 = v50 < 0xfffe0000 ? v50 + 0x20000 : (v49 & 0x1ffff) | 0x20000;
                        v23 = v24->f0x20_64;
                        v52 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
                        v53 = v51 & 0x1ffff;
                        v54 = v51 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v24->f0x28_64 + (v53 << 2)) = ((uint32_t)v23 & 0x1ffff) | v54;
                            v55 = atomic_cas64((uint64_t)&v24->f0x20_64, v23, ((v23 & 0xffffffff00000000) + 0x100000000) | v53);
                            v56 = v23 == v55;
                            v23 = v56 ? v23 : v55;
                            if (v56) goto L_b24;
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v15))->dtor();
            v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v57 = ((uint64_t)v15 - v24->f0x0_64) / v24->f0x8_32;
            v58 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v57 << 2)) & 0xfffe0000) | v57;
            v59 = v58 < 0xfffe0000 ? v58 + 0x20000 : (v57 & 0x1ffff) | 0x20000;
            v60 = v24->f0x20_64;
            v61 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
            v62 = v59 & 0x1ffff;
            v63 = v59 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v24->f0x28_64 + (v62 << 2)) = ((uint32_t)v60 & 0x1ffff) | v63;
                v64 = atomic_cas64((uint64_t)&v24->f0x20_64, v60, ((v60 & 0xffffffff00000000) + 0x100000000) | v62);
                v65 = v60 == v64;
                v23 = v65 ? v60 : v64;
                if (v60 != v64) {
                    v60 = v23;
                } else {
                    break;
                }
            }
        L_b24:
            if (v24->f0x18_64 == 0) {
                return 1;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v24, v15,   &v23);
            return 1;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_142e39580(struct s_1408a52a0_0 *a1)
{
    struct s_142e39580_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v12, v14;
    bool v6;
    uint32_t v7, v13;
    void *v9, *v10;
    uint8_t local_24[9];
    uint64_t local_18;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint64_u *)local_24 = 0x7d00000023c;
    *(uint8_t *)&local_24[8] = 3;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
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
            }
            ((struct class_1466c2bf0 *)((struct class_1466c2bf0 *)v10))->ctor(((struct s_1419087c0_1 *)(local_24)));
            v11 = *(uint64_u *)&g_146df5b88;
            local_18 = (uint64_t)v10;
            v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            v13 = (uint32_t)(((uint32_t)v12 & 0x7fff) > 0x3ffe) << 1;
            *(uint32_u *)(((char *)(v10)) + 640) = v13;
            v14 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
            *(uint64_u *)&g_146df5b88 = v14;
            *(uint32_u *)(((char *)(v10)) + 644) = ((uint32_t)v14 & 0x7fff) < 0x3fff;
            ((void (*)(FD_ANYARGS))sub_1419310f0)(a1, &local_18, (uint8_t)v12, (uint8_t)v13);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_142e396a0(struct s_142e396a0_0 *a1)
{
    uint128_t v1, v2;
    float v3, v4, v5, v7;
    struct s_142e396a0_32 *v6;
    uint64_t v8, v9, v10, v11, v14, v18, v19;
    bool v12;
    uint32_t v13;
    void *v15, *v16, *v17, *v20;
    uint8_t local_48[16];
    uint64_t local_30;

    if (__builtin_expect(!!((uint8_t)sub_142e39960(a1->f0x9c_32) == 0), 1)) {
        return 0;
    }
    sub_144fe3470(local_48, a1, 0);
    v1 = *(uint128_t *)local_48;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v3) & as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3));
    if (10.0f >= v5) {
        return 0;
    }
    if ((uint8_t)sub_142e35410(a1->f0x30_8, a1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1402f49e0(a1->f0x30_8, a1->f0x9c_32, 6.0f) != 0) {
        return 0;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)local_48 = 569;
    v7 = f32_fma(v5, 0.05f, -0.5f);
    *(uint32_u *)&local_48[4] = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32), u128(0x455ac000455ac000, 0x455ac000455ac000), insert128(0xc4bb8000, as_u32(f32_fma(f32_min_x86(1.0f, v7), -1500.0f, 3500.0f)), 0, 32))));
    *(uint8_t *)&local_48[8] = 3;
    v8 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v6->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v6->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v14 = v6->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v6->f0x30_32;
            v15 = (void *)v6->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v6->f0x8_32 * (uint32_t)v8;
            if (__builtin_expect(!!(v6->f0x18_64 != 0), 1)) {
                sub_14004c030(v6, v16);
            }
            ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v16))->ctor(((struct s_1419087c0_1 *)(local_48)));
            *(ptr_u *)v16 = (void *)&g_1466ce080;
            sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)(v16)) + 640)));
            sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)(v16)) + 680)));
            *(uint32_u *)(((char *)(v16)) + 468) = 0;
            *(uint32_u *)(((char *)(v16)) + 736) = 0;
            *(uint128_t *)(((char *)(v16)) + 720) = 0;
            v17 = ((char *)(v16)) + 208;
            *(uint32_u *)v17 = (*(uint32_u *)v17 & 0xfffff800) | 0x239;
            if ((*(uint8_t *)&g_14a955057 & 2) == 0) {
                v18 = atomic_or64((uint64_t)&g_14a955050, 0x200000000000000);
            }
            if ((*(uint64_u *)&g_14a9550d0 & 0x200000000000000) == 0) {
                v19 = atomic_or64((uint64_t)&g_14a9550d0, 0x200000000000000);
            }
            v20 = ((char *)(v16)) + 197;
            *(uint8_t *)v20 = *(uint8_t *)v20 | 1;
            local_30 = (uint64_t)v16;
            *(uint8_t *)(((char *)(v16)) + 733) = 0;
            sub_140379840(a1, &local_30);
            return ((uint64_t)v16 & 0xffffffffffffff00) | 1;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

uint64_t sub_142e398f0(uint32_t a1)
{
    uint64_t v1, v2, v4, v6;
    float v3, v5;

    if (a1 > 5) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = *(float_u *)*(uint64_u *)(g_146387010 + v2);
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = *(float_u *)*(uint64_u *)(g_146386fe0 + v2);
        v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        v1 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), (v5 - v3) * 3.051851e-5f, v3) * 1000.0f);
    }
    return v1;
}

int8_t sub_142e39960(uint32_t a1)
{
    struct s_142e39960_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v20;
    void *v8, *v12, *v18;
    uint128_t v9, v13;
    struct s_142e39960_34 *v19;

    v1 = (struct s_142e39960_32 *)sub_144fe37f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_142e399fc;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return 0;
                }
                v18 = (void *)v1->f0x28_64;
                v19 = ((struct s_14187fd60_33 *)(*(ptr_u *)(((char *)(v18)) + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                if (v19 == NULL) {
                    return 0;
                }
                if ((v19->f0x20a_8 & 2) != 0) {
                    return 1;
                }
                return 0;
            continue_142e399fc:
                v20 = (v15 - 1) & v15;
                v15 = v20;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}

struct class_1466c1a00 *sub_142e39a60(struct class_1466c1a00 *a1, uint32_t a2)
{
    struct s_142e39a60_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1466c1a00 *)(a1))->dtor();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1);
    }
    return a1;
}

struct class_1466c1e70 *class_1466ce080::vf4()
{
    struct s_142e39b30_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13;
    bool v6;
    uint32_t v7;
    void *v9, *v11, *v14;
    struct class_1466c1e70 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            v9 = (void *)v1->f0x0_64;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            if (v9 == NULL) break;
            v10 = ((struct class_1466c1e70 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c1e70 *)(v10))->ctor(((struct s_1419087c0_1 *)(((char *)((void *)this)) + 616)));
            v10->vt = ((struct class_1466c1e70_vtbl *)((void *)&g_1466ce080));
            sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)v10)) + 640)));
            sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)v10)) + 680)));
            *(uint32_u *)(((char *)((void *)v10)) + 468) = 0;
            *(uint32_u *)(((char *)((void *)v10)) + 736) = 0;
            *(uint128_t *)(((char *)((void *)v10)) + 720) = 0;
            v11 = ((char *)((void *)v10)) + 208;
            *(uint32_u *)v11 = (*(uint32_u *)v11 & 0xfffff800) | 0x239;
            if ((*(uint8_t *)&g_14a955057 & 2) == 0) {
                v12 = atomic_or64((uint64_t)&g_14a955050, 0x200000000000000);
            }
            if ((*(uint64_u *)&g_14a9550d0 & 0x200000000000000) == 0) {
                v13 = atomic_or64((uint64_t)&g_14a9550d0, 0x200000000000000);
            }
            v14 = ((char *)((void *)v10)) + 197;
            *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142e39c60(struct s_142e39c60_0 *a1)
{
    a1->f0x241_8 = 1;
    sub_1451ba480(a1, 2); return;
}

struct class_1466c1e70 *class_1466c5940::vf4()
{
    struct s_142e39c80_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13;
    bool v6;
    uint32_t v7;
    void *v9, *v11, *v14;
    struct class_1466c1e70 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466c1e70 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c1e70 *)(v10))->ctor(((struct s_1419087c0_1 *)(((char *)((void *)this)) + 616)));
            v10->vt = ((struct class_1466c1e70_vtbl *)((void *)&g_1466c5940));
            *(uint32_u *)(((char *)((void *)v10)) + 468) = 0;
            *(uint8_t *)(((char *)((void *)v10)) + 640) = 0;
            v11 = ((char *)((void *)v10)) + 208;
            *(uint32_u *)v11 = (*(uint32_u *)v11 & 0xfffff800) | 0x238;
            if ((*(uint8_t *)&g_14a955057 & 1) == 0) {
                v12 = atomic_or64((uint64_t)&g_14a955050, 0x100000000000000);
            }
            if ((*(uint64_u *)&g_14a9550d0 & 0x100000000000000) == 0) {
                v13 = atomic_or64((uint64_t)&g_14a9550d0, 0x100000000000000);
            }
            v14 = ((char *)((void *)v10)) + 197;
            *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1466c1e70 *class_1466c6240::vf4()
{
    struct s_142e39d90_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13;
    bool v6;
    uint32_t v7;
    void *v9, *v11, *v14;
    struct class_1466c1e70 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466c1e70 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c1e70 *)(v10))->ctor(((struct s_1419087c0_1 *)(((char *)((void *)this)) + 616)));
            v10->vt = ((struct class_1466c1e70_vtbl *)((void *)&g_1466c6240));
            sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)v10)) + 640)));
            sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)v10)) + 680)));
            *(uint32_u *)(((char *)((void *)v10)) + 468) = 0;
            *(uint32_u *)(((char *)((void *)v10)) + 740) = 0;
            *(uint128_t *)(((char *)((void *)v10)) + 720) = 0;
            *(uint16_u *)(((char *)((void *)v10)) + 736) = 0;
            v11 = ((char *)((void *)v10)) + 208;
            *(uint32_u *)v11 = (*(uint32_u *)v11 & 0xfffff800) | 0x23a;
            if ((*(uint8_t *)&g_14a955057 & 4) == 0) {
                v12 = atomic_or64((uint64_t)&g_14a955050, 0x400000000000000);
            }
            if ((*(uint64_u *)&g_14a9550d0 & 0x400000000000000) == 0) {
                v13 = atomic_or64((uint64_t)&g_14a9550d0, 0x400000000000000);
            }
            v14 = ((char *)((void *)v10)) + 197;
            *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t sub_142e39ed0(struct s_142e388d0_0 *a1, uint32_t a2)
{
    struct s_142e39ed0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142e39ed0_32 *)sub_142e388d0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_8;
    }
    return v2;
}

void sub_142e39ef0(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 > 5), 0)) {
        return;
    }
    switch ((uint64_t)a1) {
    case 0:
        sub_142e1a890(a2); return;
    case 1:
        sub_142e1a8c0(a2); return;
    case 2:
        break;
    case 3:
        sub_142e1a8f0(a2); return;
    case 4:
        sub_142e1a920(a2); return;
    case 5:
        sub_142e1a950(a2); return;
    default:
        __unreachable();
    }
    return;
}

int8_t sub_142e39f30(struct s_142e388d0_0 *a1, uint32_t a2)
{
    struct s_142e39f30_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_142e39f30_32 *)sub_142e388d0(a1, a2);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = sub_144dc06c0(v1->f0x10_32);
        v2 = (uint32_t)v3 >= v1->f0x14_32;
    }
    return v2;
}

int32_t sub_142e39f60(struct s_142e39f60_0 *a1, struct s_142e39f60_1 *a2, uint32_t a3)
{
    uint64_t rsi;
    uint32_t v1, v3, v5;
    struct s_142e39f60_32 *v2;
    struct s_142e39f60_33 *v4;
    struct s_142e39f60_34 *v6;
    struct s_142e39f60_35 *v7;
    struct s_142e39f60_36 *v8;
    struct s_144fe3470_1 *v9;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142e39f60_32 *)sub_144e24670(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = (struct s_142e39f60_33 *)sub_144eb3640(v1);
    if (v4 != NULL) {
        if (sub_144dc3fb0(v4->f0x3e04_32) != 0) {
            return v3;
        }
        if (sub_140383930(v4->f0x3df4_32) != 0) {
            return v3;
        }
    }
    v5 = v2->f0x130_32;
    if ((v5 >> 18) & 1) {
        v6 = (struct s_142e39f60_34 *)sub_144f58d30(v5, v2->f0x1d0_64);
        if (v6 != NULL) {
            if ((uint8_t)sub_14000a650(v6->f0x74_32) != 0) {
                return v3;
            }
        }
    }
    if ((v5 >> 8) & 1) {
        v7 = (struct s_142e39f60_35 *)sub_144f589a0(v5, v2->f0x180_64);
        if (v7 != NULL && v7->f0x30_32 == 4) {
            return v3;
        }
    }
    if (((uint8_t)v5 & 1) != 0) {
        v8 = (struct s_142e39f60_36 *)sub_144f58260((uint8_t)v5, v2->f0x140_64);
        if (v8 != NULL) {
            if ((!(10.0f >= v8->f0x58_f32) & ((v5 & 0x1000080) == 0)) != 0) goto L_b15;
            return v3;
        }
    }
    if ((v5 & 0x1000080) != 0) {
        return v3;
    }
L_b15:
    if (a3 == 0) {
        if ((uint8_t)sub_142e3a220(a1, a2) != 0) {
            return v3;
        }
    } else if (a3 == 3) {
        v9 = (struct s_144fe3470_1 *)sub_142e38640(((void *)(a1->f0x8_64)), 19);
        if (v9 != NULL) {
            if ((uint8_t)sub_142e3a1e0(v9) == 0) {
                return v3;
            }
        }
    }
    return 0;
}

void sub_142e3a0b0(struct s_142e3a0b0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9;
    struct s_142e3a0b0_32 *v2;
    void *v6, *v8, *v10;
    struct s_142e3a0b0_33 *v7;
    struct s_142e3a0b0_34 *v11;
    uint64_t v12;
    struct s_144ef3fe0_0 *v13;
    struct s_1403797b0_0 *v14;
    struct class_1462b03e0 *v15;
    uint8_t local_e0[184];

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142e3a0b0_33 *)a1->f0x8_64;
    v8 = *(ptr_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 4688);
    if (__builtin_expect(!!((((uint64_t)v8 + 1200 != (uint64_t)v7) | (v8 == NULL)) != 0), 0)) {
        return;
    }
    v9 = a1->f0x0_32;
    v10 = (void *)v7->f0x8_64;
    v11 = (struct s_142e3a0b0_34 *)sub_142e38640(v10, v9);
    v12 = ((uint64_t)(sub_142e388d0(v7, v9)));
    v13 = (struct s_144ef3fe0_0 *)sub_142e386e0(v10, v9);
    if (v11 == NULL) {
        return;
    }
    v14 = (struct s_1403797b0_0 *)sub_144fe39f0(v11->f0x9c_32);
    if (v13 != NULL && v12 != 0 && v14 != NULL) {
        sub_1403797b0(v14);
        ((struct class_14625bb90 *)((struct class_14625bb90 *)local_e0))->ctor(*(uint32_u *)v12, v13, 0, 1);
        v15 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v15->vt->vf1(v15, local_e0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
    }
    return;
}

int8_t sub_142e3a1e0(struct s_144fe3470_1 *a1)
{
    uint128_t v1, v2;
    uint128_t local_18;

    sub_144fe3470(&local_18, a1, 0);
    v1 = local_18;
    v2 = v_fmul32x4(v1, v1);
    return 0.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
}

int32_t sub_142e3a220(struct s_142e3a220_0 *a1, struct s_142e3a220_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v3, v7, v9;
    uint64_t v2, v4, v10, v19;
    struct s_142e3a220_32 *v5;
    struct s_142e3a220_33 *v6;
    struct s_142e3a220_34 *v8;
    float v11, v14, v15, v24;
    uint128_t v12, v13, v18, v21, v22, v23;
    struct s_142e3a220_35 *v16;
    struct s_142e3a220_36 *v17;
    struct s_142e3a220_37 *v20;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = a2->f0x9c_32;
    v2 = sub_144eb3750(v1);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = sub_145264da0(((void *)(a1->f0x8_64 + 32)), ((void *)(v2)));
    if ((uint32_t)v4 == -1) {
        return v3;
    }
    v5 = (struct s_142e3a220_32 *)sub_144e24670(v1);
    if (v5 == NULL) {
        return v3;
    }
    v6 = (struct s_142e3a220_33 *)sub_144f584d0(v5->f0x130_32, v5->f0x1c8_64);
    if (v6 != NULL) {
        if (v6->f0x30_8 == 1) {
            v7 = v6->f0x50_32;
            if (v7 != 0x1ffff) {
                v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
                v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
                if ((~v9 & v8->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8->f0x0_64 != 0) {
                        v10 = ((uint64_t)(sub_144f8cb60(v7)));
                        if (v10 != 0) {
                            v11 = v6->f0x4c_f32;
                            local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            sub_144dc3790(&local_d8, local_98);
                            local_e8 = *(uint128_t *)(v10 + 112);
                            sub_144dc3790(&local_e8, &local_a8);
                            v12 = v_fsub32x4(*(uint128_t *)local_98, local_a8);
                            v13 = v_fmul32x4(v12, v12);
                            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                            v15 = as_f32(rsqrtss(as_u32(v14)));
                            if (3.5f >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32))) - v11) {
                                return v3;
                            }
                        }
                    }
                }
            }
        }
    }
    v16 = (struct s_142e3a220_35 *)v5->f0x700_64;
    if ((int32_t)v16->f0x15f0_32 < 1) {
        return v3;
    }
    v17 = (struct s_142e3a220_36 *)sub_142e388d0(a1, (uint32_t)v4);
    if (v17 == NULL || (int32_t)v16->f0x15f4_32 >= (int32_t)v17->f0x20_32) {
        return v3;
    }
    if ((uint8_t)sub_144eb5740(v5->f0x5d0_16, v5->f0x5d8_16) != 0) {
        VCALL(a2, 138)(a2, &local_b8, 0);
        sub_14038bda0(((struct s_14038bda0_0 *)(local_98)));
        v18 = local_b8;
        *(ptr_u *)local_98 = a2;
        local_c8 = v18;
        v19 = sub_14038cad0(((struct s_14038cad0_0 *)(local_98)), &local_c8);
        v3 = ((uint64_t)&local_b8 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v19 == 0) {
            v20 = (struct s_142e3a220_37 *)sub_1451ba7f0(((struct s_14000e2a0_36 *)(((char *)((void *)v5)) + 1488)));
            if (v20 != NULL) {
                v21 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v16)) + 5712), *(uint128_u *)(((char *)((void *)v16)) + 5792));
                v22 = v_fmul32x4(v21, v21);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = as_f32(rsqrtss((uint32_t)v23));
                v3 = ((uint64_t)&local_b8 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)), 0, 32) & insert128(v23, as_u32(f32_fma(f32_fma(v24 * v24 * as_f32((uint32_t)v23), -0.5f, 0.5f), v24, v24) * as_f32((uint32_t)v23)), 0, 32))) >= 0.5f * v20->f0x8_f32);
            }
        }
    }
    return v3;
}

void *sub_142e3a4e0(struct s_142e3a4e0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    void *v1, *v11, *v14;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v10, v13, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32;
    uint8_t v6;
    uint128_t v12;
    uint64_t v20, v33, v34;
    uint8_t local_48[8];

    *(uint64_u *)local_48 = rax;
    v1 = ((char *)((void *)a1)) + 48;
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    *(uint32_u *)&local_48[4] = ((uint64_t)v4 & 0xffffffffffffff00) | v6;
    v7 = a1->f0x20_32;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        __trap("bp");
    }
    v8 = v7 - 1;
    v9 = v5;
    for (;;) {
        v10 = v9 & v8;
        v11 = ((char *)(v1)) + (uint64_t)v10 * 1552;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + v16 * 96) != a2) goto continue_142e3a586;
                v17 = v7 << 4;
                v18 = v16 | (v10 << 4);
                if (__builtin_expect(!!(v18 == v17), 1)) {
                    v19 = v17;
                    v20 = v19 >> 4;
                    return ((char *)(v1)) + v20 * 1552 + ((uint32_t)((uint64_t)(v19 & 0xf) * 3) << 5) + 32;
                }
                v21 = v18;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v21 >> 4) * 1552 + (v21 & 0xf)))) {
                        v19 = v21;
                        v20 = v19 >> 4;
                        return ((char *)(v1)) + v20 * 1552 + ((uint32_t)((uint64_t)(v19 & 0xf) * 3) << 5) + 32;
                    }
                    v22 = v21 + 1;
                    v21 = v22;
                } while (v17 != v21);
                v19 = v17;
                v20 = v19 >> 4;
                return ((char *)(v1)) + v20 * 1552 + ((uint32_t)((uint64_t)(v19 & 0xf) * 3) << 5) + 32;
            continue_142e3a586:
                v23 = (v15 - 1) & v15;
                v15 = v23;
            } while (v15 != 0);
        }
        v24 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v24 == 0) goto continue_142e3a59b;
        v25 = a1->f0x24_32;
        if (v25 == v7 * 1392 / 100) {
            __trap("bp");
        }
        v26 = ctz32(v24);
        v27 = v7 << 4;
        v28 = (v10 << 4) | v26;
        *(uint8_t *)(((char *)(v11)) + v26) = *(uint32_u *)&local_48[4];
        a1->f0x24_32 = v25 + 1;
        if (v28 == v27) {
            v29 = v27;
        } else {
            v30 = v28;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v30 >> 4) * 1552 + (v30 & 0xf)))) {
                    v29 = v30;
                    goto L_b24;
                }
                v31 = v30 + 1;
                v30 = v31;
            } while (v27 != v30);
            v29 = v27;
        }
    L_b24:
        v32 = v29 & 0xf;
        v20 = v29 >> 4;
        v33 = v32 * 96 + (v20 * 1552 + (uint64_t)v1);
        *(uint32_u *)(v33 + 16) = a2;
        *(uint64_u *)(v33 + 32) = 0x4ffffffff;
        *(uint16_u *)(v33 + 40) = 0;
        *(uint64_u *)(v33 + 44) = 0;
        *(uint64_u *)(((char *)((void *)(v33 + 44))) + 8) = 0xffffffff00000000;
        *(uint64_u *)(v33 + 60) = 0x7fffffff00000000;
        *(uint8_t *)(v33 + 96) = 0;
        *(uint128_t *)(v33 + 80) = 0;
        v34 = v32;
        break;
    continue_142e3a59b:
        v9 = v10 + 1;
    }
    return ((char *)(v1)) + v20 * 1552 + ((uint32_t)(v34 * 3) << 5) + 32;
}

int32_t sub_142e3a880(struct s_142e3a880_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    struct s_142e3a880_33 *v1, *v7;
    uint64_t v2, v5, v6, v8;
    uint32_t v3;
    struct s_142e3a880_32 *v4;
    uint128_t v9, v10, v11, v12, v13;
    float v14, v15, v16;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct s_142e3a880_33 *)(*(ptr_u *)(a1->f0x8_64 + 4688)));
    v2 = VCALL(v1, 28)(v1);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    v4 = (struct s_142e3a880_32 *)a1->f0x8_64;
    v5 = ((uint64_t)(sub_142e38640(v4, a2)));
    v6 = ((uint64_t)(sub_142e38640(v4, 19)));
    if (__builtin_expect(!!(((v6 == 0) | (v5 == 0)) == 0), 1)) {
        v7 = (struct s_142e3a880_33 *)v4->f0x1250_64;
        if (v7 != NULL) {
            v8 = ((uint64_t)(sub_142e3aa30(((void *)(v7->f0x3d0_64)), ((void *)(v7->f0x1100_64)), a2)));
            if (*(uint8_t *)v8 == 0) {
                v9 = *(uint128_t *)(v8 + 16);
                v10 = v_fmul32x4(v9, v9);
                local_68 = *(uint128_t *)(v6 + 112);
                sub_144dc3790(&local_68, &local_48);
                local_78 = *(uint128_t *)(v5 + 112);
                sub_144dc3790(&local_78, &local_58);
                v11 = v_fsub32x4(local_48, local_58);
                v12 = v_fmul32x4(v11, v11);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
                v15 = as_f32(rsqrtss(as_u32(v14)));
                v16 = as_f32(rsqrtss((uint32_t)v13));
                v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * as_f32((uint32_t)v13), 0.5f), v16, v16) * as_f32((uint32_t)v13)), 0, 32))) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14)) >= 5.0f);
            }
        }
    }
    return v3;
}

int8_t sub_142e3a9f0(struct s_142e388d0_0 *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_142e3a9f0_32 *v1;
    uint8_t v2;
    int32_t v3;

    v1 = (struct s_142e3a9f0_32 *)sub_142e388d0(a1, a4);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x20_32;
        if (v3 == 2147483647) {
            v2 = 1;
        } else {
            v2 = (v3 < a2) | (v1->f0x1c_32 != a3);
        }
    }
    return v2;
}

void *sub_142e3aa30(void *a1, void *a2, int32_t a3)
{
    int32_t v1, v2;

    if (a1 == NULL) {
        v1 = a3;
    } else {
        v2 = (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(((char *)(a1)) + 32)), (uint32_t)a3);
        v1 = v2 > -1 ? v2 : a3;
    }
    return ((char *)(a2)) + ((int64_t)v1 << 5) + 48;
}

uint128_t sub_142e3aa70(struct s_142e3aa70_0 *a1, struct s_142e3aa70_1 *a2, void *a3, uint32_t a4)
{
    struct s_142e3aa70_32 *v1;
    struct s_142e3aa70_33 *v2;
    uint128_t v3, v4, v5, v6, v8, v9, v12, v13;
    struct s_144e40a00_0 *v7;
    float v10, v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint8_t *)a3 = 0;
    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_a8);
    if (a1->f0x30_8 == 2) {
        VCALL(a1, 138)(a1, &local_a8, 0);
    }
    VCALL(a2, 138)(a2, &local_98, a4);
    v1 = (struct s_142e3aa70_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_142e3aa70_33 *)v1->f0x700_64;
        if (__builtin_expect(!!((int32_t)v2->f0x15f0_32 > 0), 0)) {
            local_58 = local_a8;
            local_68 = local_98;
            ((void (*)(FD_ANYARGS))sub_145898200)(v2, &local_68, &local_58, 1,   &v3);
            return v3;
        }
    }
    *(uint8_t *)a3 = 1;
    v4 = v_fsub32x4(local_a8, local_98);
    v5 = v_fmul32x4(v4, v4);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v3 = insert128(v6, rcpss(rsqrtss((uint32_t)v6)), 0, 32);
    v7 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v7 != NULL) {
        sub_144e40a00(v7, &local_78);
        v8 = local_78;
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)) > 0.0f && (v12 = v_shuffle32x4(v_fmul32x4(v8, v4), 0, 0, 1, 2, 7), v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.0f)) {
            v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    return v3;
}

void sub_142e3ac30(struct s_142e3ac30_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v9, v11, v15, v16, v26, v33, v35, v36, v38, v43, v54, v57, v64, v65, v66, v67,
        v68, v69, v74, v75, v78, v80, v84, v85, v86, v89, v91, v94, v97, v100, v102, v103, v104, v105,
        v107, v109, v112, v113, v115, v118, v120, v121, v122, v123, v126, v128, v131, v132, v133, v136,
        v138, v139, v144, v149, v174, v181, v182, v188, v193, v198, v199, v200, v201, v202, v208, v213,
        v216, v218, v220, v221, v223, v224, v225, v227, v228, v229, v230, v232, v234, v235, v236, v241,
        v242, v243, v246, v252, v261;
    uint16_t v3;
    int64_t v4, v7, v13, v14, v24, v37, v39, v40, v41, v42, v44, v55;
    void *v6, *v8, *v10, *v17, *v19, *v22, *v23, *v25, *v31, *v32, *v45, *v46, *v50, *v51, *v52, *v53,
        *v56, *v62, *v63, *v87, *v88, *v95, *v96, *v106, *v114, *v124, *v125, *v238, *v260, *v262;
    uint8_t v12, v30, v34, v61, v73, v79, v93, v99, v111, v117, v130, v135, v143, v148, v153, v161, v165,
        v175, v179, v190, v195, v196, v197, v210, v215, v217, v219, v222, v226, v231, v233, v239, v240,
        v250, v259;
    float v18, v20, v21, v27, v47, v48, v49, v58, v71, v76, v77, v81, v82, v90, v92, v98, v101, v108,
        v110, v116, v119, v127, v129, v134, v137, v141, v145, v146, v150, v151, v154, v155, v156, v157,
        v158, v162, v167, v168, v169, v170, v171, v176, v183, v184, v186, v191, v203, v204, v205, v206,
        v211, v247, v248, v249, v251, v253, v256;
    bool v28, v29, v59, v60, v152, v159, v160, v163, v164, v172, v173, v177, v178, v187, v189, v192, v194,
        v207, v209, v212, v214, v257, v258;
    uint128_t v70, v72, v140, v142, v185;
    uint32_t v83, v147;
    struct s_142e3ac30_0 *v166, *v180, *v237, *v244, *v245, *v254, *v255;

    v1 = a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 396), 1)) {
        v2 = a2;
        do {
            v3 = mulhi_u64(v1, 0xaaaaaaaaaaaaaaab);
            v4 = v1 / 24;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v5 = v1 / 12 - 1;
                v6 = ((char *)((void *)a1)) + v5 * 12;
                v7 = v5 >> 1;
                v8 = ((char *)((void *)a1)) + ((v7 + (v5 & 0xfffffffffffffffe)) << 2);
                for (;;) {
                    v9 = v4 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 12;
                    v11 = *(uint64_u *)(((char *)(v10)) + 4);
                    v12 = *(uint8_t *)v10;
                    if (v4 > v7) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            v16 = v15 + 2;
                            v17 = ((char *)((void *)a1)) + v13 * 12;
                            v18 = *(float_u *)(((char *)(v17)) + 8);
                            v19 = ((char *)((void *)a1)) + v16 * 12;
                            v20 = *(float_u *)(((char *)(v19)) + 8);
                            v21 = v20 - v18;
                            if (__builtin_expect(!!((uint8_t)(!(1.0f > f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21)) ? (uint32_t)(v20 > v18) : (uint32_t)(*(float_u *)(((char *)(v17)) + 4) > *(float_u *)(((char *)(v19)) + 4))) == 0), 0)) {
                                v13 = v16;
                            }
                            v22 = ((char *)((void *)a1)) + v13 * 12;
                            v23 = ((char *)((void *)a1)) + v14 * 12;
                            *(uint8_t *)v23 = *(uint8_t *)v22;
                            *(uint64_u *)(((char *)(v23)) + 4) = *(uint64_u *)(((char *)(v22)) + 4);
                            v14 = v13;
                        } while (v14 < v7);
                    }
                    if (((uint8_t)(v3 >> 3) & 1) == 0 && v13 == v7) {
                        *(uint8_t *)v8 = *(uint8_t *)v6;
                        *(uint64_u *)(((char *)(v8)) + 4) = *(uint64_u *)(((char *)(v6)) + 4);
                        v13 = v5;
                    }
                    if (v13 >= v4) {
                        for (;;) {
                            v24 = (v13 - 1) >> 1;
                            v25 = ((char *)((void *)a1)) + v24 * 12;
                            v26 = *(uint64_u *)(((char *)(v25)) + 4);
                            v27 = as_f32((uint32_t)(v26 >> 32)) - as_f32((uint32_t)(v11 >> 32));
                            v28 = as_f32((uint32_t)v11) > as_f32((uint32_t)v26);
                            v29 = as_f32((uint32_t)(v26 >> 32)) > as_f32((uint32_t)(v11 >> 32));
                            if (1.0f > f32_max_x86(as_f32(as_u32(v27) ^ 0x80000000), v27)) {
                                v30 = v28;
                            } else {
                                v30 = v29;
                            }
                            if (v30 != 1) break;
                            v31 = ((char *)((void *)a1)) + v13 * 12;
                            *(uint8_t *)v31 = *(uint8_t *)v25;
                            *(uint64_u *)(((char *)(v31)) + 4) = v26;
                            if (v24 < v4) {
                                v13 = v24;
                                break;
                            }
                            v13 = v24;
                        }
                    }
                    v32 = ((char *)((void *)a1)) + v13 * 12;
                    *(uint8_t *)v32 = v12;
                    *(uint64_u *)(((char *)(v32)) + 4) = v11;
                    if (v4 > 1) {
                        v4 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)(a2 - (uint64_t)a1) < 13) {
                    return;
                }
                for (;;) {
                    v33 = a2 - 12;
                    v34 = *(uint8_t *)v33;
                    v35 = a2 - 8;
                    v36 = *(uint64_u *)v35;
                    *(uint8_t *)v33 = a1->f0x0_8;
                    *(uint64_u *)v35 = a1->f0x4_64;
                    v37 = v33 - (uint64_t)a1;
                    v38 = (v37 >> 2) * -6148914691236517205;
                    v39 = v38 - 1;
                    v40 = v39 >> 1;
                    if (v40 < 1) {
                        v41 = 0;
                    } else {
                        v42 = 0;
                        do {
                            v43 = v42 << 1;
                            v41 = v43 + 1;
                            v44 = v43 + 2;
                            v45 = ((char *)((void *)a1)) + v41 * 12;
                            v46 = ((char *)((void *)a1)) + v44 * 12;
                            v47 = *(float_u *)(((char *)(v46)) + 8);
                            v48 = *(float_u *)(((char *)(v45)) + 8);
                            v49 = v47 - v48;
                            if (__builtin_expect(!!((uint8_t)(!(1.0f > f32_max_x86(as_f32(as_u32(v49) ^ 0x80000000), v49)) ? (uint32_t)(v47 > v48) : (uint32_t)(*(float_u *)(((char *)(v45)) + 4) > *(float_u *)(((char *)(v46)) + 4))) == 0), 0)) {
                                v41 = v44;
                            }
                            v50 = ((char *)((void *)a1)) + v41 * 12;
                            v51 = ((char *)((void *)a1)) + v42 * 12;
                            *(uint8_t *)v51 = *(uint8_t *)v50;
                            *(uint64_u *)(((char *)(v51)) + 4) = *(uint64_u *)(((char *)(v50)) + 4);
                            v42 = v41;
                        } while (v42 < v40);
                    }
                    if (((uint8_t)v38 & 1) == 0 && v41 == v40) {
                        v52 = ((char *)((void *)a1)) + v39 * 12;
                        v53 = ((char *)((void *)a1)) + v40 * 12;
                        *(uint8_t *)v53 = *(uint8_t *)v52;
                        *(uint64_u *)(((char *)(v53)) + 4) = *(uint64_u *)(((char *)(v52)) + 4);
                        v41 = v39;
                    }
                    if (v41 < 1) goto continue_b145;
                    for (;;) {
                        v54 = v41 - 1;
                        v55 = v54 >> 1;
                        v56 = ((char *)((void *)a1)) + ((v55 + (v54 & 0xfffffffffffffffe)) << 2);
                        v57 = *(uint64_u *)(((char *)(v56)) + 4);
                        v58 = as_f32((uint32_t)(v57 >> 32)) - as_f32((uint32_t)(v36 >> 32));
                        v59 = as_f32((uint32_t)v36) > as_f32((uint32_t)v57);
                        v60 = as_f32((uint32_t)(v57 >> 32)) > as_f32((uint32_t)(v36 >> 32));
                        if (__builtin_expect(!!(1.0f > f32_max_x86(as_f32(as_u32(v58) ^ 0x80000000), v58)), 0)) {
                            v61 = v59;
                        } else {
                            v61 = v60;
                        }
                        if (v61 != 1) break;
                        v62 = ((char *)((void *)a1)) + v41 * 12;
                        *(uint8_t *)v62 = *(uint8_t *)v56;
                        *(uint64_u *)(((char *)(v62)) + 4) = v57;
                        if (v54 <= 1) {
                            v41 = 0;
                            break;
                        }
                        v41 = v55;
                    }
                continue_b145:
                    v63 = ((char *)((void *)a1)) + v41 * 12;
                    *(uint8_t *)v63 = v34;
                    *(uint64_u *)(((char *)(v63)) + 4) = v36;
                    if (v37 <= 12) {
                        return;
                    }
                    a2 = v33;
                }
            }
            v64 = a2 - 12;
            v65 = (uint64_t)a1 + v4 * 12;
            v66 = v64 - (uint64_t)a1;
            if ((int64_t)v66 < 481) {
                v67 = v65 + 4;
                v68 = *(uint64_u *)v67;
                v69 = a1->f0x4_64;
                v70 = v_shuffle32x4((uint128_t)v68, (uint128_t)v68, 1, 1, 3, 3);
                v71 = as_f32((uint32_t)v70) - as_f32((uint32_t)(v69 >> 32));
                if (__builtin_expect(!!((uint8_t)(1.0f > f32_max_x86(as_f32(as_u32(v71) ^ 0x80000000), v71) ? (uint32_t)(as_f32((uint32_t)v69) > as_f32((uint32_t)v68)) : (uint32_t)(as_f32((uint32_t)v70) > as_f32((uint32_t)(v69 >> 32)))) != 1), 1)) {
                    v72 = v68;
                } else {
                    *(uint8_t *)v65 = a1->f0x0_8;
                    v73 = *(uint8_t *)v65;
                    *(uint64_u *)v67 = v69;
                    a1->f0x0_8 = v73;
                    a1->f0x4_64 = v68;
                    v72 = *(uint64_u *)v67;
                    v70 = v_shuffle32x4(v72, v72, 1, 1, 3, 3);
                }
                v74 = a2 - 8;
                v75 = *(uint64_u *)v74;
                v76 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v75, (uint128_t)v75, 1, 1, 3, 3));
                v77 = v76 - as_f32((uint32_t)v70);
                if ((uint8_t)(1.0f > f32_max_x86(as_f32(as_u32(v77) ^ 0x80000000), v77) ? (uint32_t)(as_f32((uint32_t)v72) > as_f32((uint32_t)v75)) : (uint32_t)(v76 > as_f32((uint32_t)v70))) != 1) {
                    v78 = v65;
                } else {
                    *(uint8_t *)v64 = *(uint8_t *)v65;
                    v79 = *(uint8_t *)v64;
                    *(uint64_u *)v74 = v72;
                    *(uint8_t *)v65 = v79;
                    *(uint64_u *)v67 = v75;
                    v80 = a1->f0x4_64;
                    v81 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v80, (uint128_t)v80, 1, 1, 3, 3));
                    v82 = v76 - v81;
                    v83 = 1.0f > f32_max_x86(as_f32(as_u32(v82) ^ 0x80000000), v82) ? (uint32_t)(as_f32((uint32_t)v80) > as_f32((uint32_t)v75)) : (uint32_t)(v76 > v81);
                    if ((uint8_t)v83 != 1) {
                        v78 = v65;
                        v66 = v83;
                    } else {
                        *(uint8_t *)v65 = a1->f0x0_8;
                        *(uint64_u *)v67 = v80;
                        a1->f0x0_8 = v79;
                        a1->f0x4_64 = v75;
                        v78 = v65;
                        v66 = v83;
                    }
                }
            } else {
                v84 = a1->f0x4_64;
                v85 = ((v66 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v86 = v85 * 12;
                v87 = ((char *)((void *)a1)) + v86;
                v88 = ((char *)(v87)) + 4;
                v89 = *(uint64_u *)v88;
                v90 = as_f32((uint32_t)(v89 >> 32)) - as_f32((uint32_t)(v84 >> 32));
                if ((uint8_t)(1.0f > f32_max_x86(as_f32(as_u32(v90) ^ 0x80000000), v90) ? (uint32_t)(as_f32((uint32_t)v84) > as_f32((uint32_t)v89)) : (uint32_t)(as_f32((uint32_t)(v89 >> 32)) > as_f32((uint32_t)(v84 >> 32)))) != 1) {
                    v91 = v89;
                    v92 = as_f32((uint32_t)(v89 >> 32));
                } else {
                    *(uint8_t *)v87 = a1->f0x0_8;
                    v93 = *(uint8_t *)v87;
                    *(uint64_u *)v88 = v84;
                    a1->f0x0_8 = v93;
                    a1->f0x4_64 = v89;
                    v94 = *(uint64_u *)v88;
                    v91 = v94;
                    v92 = as_f32((uint32_t)(v94 >> 32));
                }
                v95 = ((char *)((void *)a1)) + v85 * 24;
                v96 = ((char *)(v95)) + 4;
                v97 = *(uint64_u *)v96;
                v98 = as_f32((uint32_t)(v97 >> 32)) - v92;
                if ((uint8_t)(1.0f > f32_max_x86(as_f32(as_u32(v98) ^ 0x80000000), v98) ? (uint32_t)(as_f32((uint32_t)v91) > as_f32((uint32_t)v97)) : (uint32_t)(as_f32((uint32_t)(v97 >> 32)) > v92)) == 1) {
                    *(uint8_t *)v95 = *(uint8_t *)v87;
                    v99 = *(uint8_t *)v95;
                    *(uint64_u *)v96 = v91;
                    *(uint8_t *)v87 = v99;
                    *(uint64_u *)v88 = v97;
                    v100 = a1->f0x4_64;
                    v101 = as_f32((uint32_t)(v97 >> 32)) - as_f32((uint32_t)(v100 >> 32));
                    if ((uint8_t)(1.0f > f32_max_x86(as_f32(as_u32(v101) ^ 0x80000000), v101) ? (uint32_t)(as_f32((uint32_t)v100) > as_f32((uint32_t)v97)) : (uint32_t)(as_f32((uint32_t)(v97 >> 32)) > as_f32((uint32_t)(v100 >> 32)))) == 1) {
                        *(uint8_t *)v87 = a1->f0x0_8;
                        *(uint64_u *)v88 = v100;
                        a1->f0x0_8 = v99;
                        a1->f0x4_64 = v97;
                    }
                }
                v102 = v65 + 4;
                v103 = *(uint64_u *)v102;
                v104 = ((-v85 << 1) - v85) << 2;
                v105 = v65 + v104;
                v106 = (void *)(v105 + 4);
                v107 = *(uint64_u *)v106;
                v108 = as_f32((uint32_t)(v103 >> 32)) - as_f32((uint32_t)(v107 >> 32));
                if ((uint8_t)(1.0f > f32_max_x86(as_f32(as_u32(v108) ^ 0x80000000), v108) ? (uint32_t)(as_f32((uint32_t)v107) > as_f32((uint32_t)v103)) : (uint32_t)(as_f32((uint32_t)(v103 >> 32)) > as_f32((uint32_t)(v107 >> 32)))) != 1) {
                    v109 = v103;
                    v110 = as_f32((uint32_t)(v103 >> 32));
                } else {
                    *(uint8_t *)v65 = *(uint8_t *)v105;
                    v111 = *(uint8_t *)v65;
                    *(uint64_u *)v102 = v107;
                    *(uint8_t *)v105 = v111;
                    *(uint64_u *)v106 = v103;
                    v112 = *(uint64_u *)v102;
                    v109 = v112;
                    v110 = as_f32((uint32_t)(v112 >> 32));
                }
                v113 = v65 + v86;
                v114 = (void *)(v113 + 4);
                v115 = *(uint64_u *)v114;
                v116 = as_f32((uint32_t)(v115 >> 32)) - v110;
                if ((uint8_t)(1.0f > f32_max_x86(as_f32(as_u32(v116) ^ 0x80000000), v116) ? (uint32_t)(as_f32((uint32_t)v109) > as_f32((uint32_t)v115)) : (uint32_t)(as_f32((uint32_t)(v115 >> 32)) > v110)) == 1) {
                    *(uint8_t *)v113 = *(uint8_t *)v65;
                    v117 = *(uint8_t *)v113;
                    *(uint64_u *)v114 = v109;
                    *(uint8_t *)v65 = v117;
                    *(uint64_u *)v102 = v115;
                    v118 = *(uint64_u *)v106;
                    v119 = as_f32((uint32_t)(v115 >> 32)) - as_f32((uint32_t)(v118 >> 32));
                    if ((uint8_t)(1.0f > f32_max_x86(as_f32(as_u32(v119) ^ 0x80000000), v119) ? (uint32_t)(as_f32((uint32_t)v118) > as_f32((uint32_t)v115)) : (uint32_t)(as_f32((uint32_t)(v115 >> 32)) > as_f32((uint32_t)(v118 >> 32)))) == 1) {
                        *(uint8_t *)v65 = *(uint8_t *)v105;
                        *(uint64_u *)v102 = v118;
                        *(uint8_t *)v105 = v117;
                        *(uint64_u *)v106 = v115;
                    }
                }
                v120 = v85 << 1;
                v121 = v64 + v104;
                v122 = v121 + 4;
                v123 = *(uint64_u *)v122;
                v124 = (void *)(v64 + (((-v120 << 1) - v120) << 2));
                v125 = ((char *)(v124)) + 4;
                v126 = *(uint64_u *)v125;
                v127 = as_f32((uint32_t)(v123 >> 32)) - as_f32((uint32_t)(v126 >> 32));
                if ((uint8_t)(1.0f > f32_max_x86(as_f32(as_u32(v127) ^ 0x80000000), v127) ? (uint32_t)(as_f32((uint32_t)v126) > as_f32((uint32_t)v123)) : (uint32_t)(as_f32((uint32_t)(v123 >> 32)) > as_f32((uint32_t)(v126 >> 32)))) != 1) {
                    v128 = v123;
                    v129 = as_f32((uint32_t)(v123 >> 32));
                } else {
                    *(uint8_t *)v121 = *(uint8_t *)v124;
                    v130 = *(uint8_t *)v121;
                    *(uint64_u *)v122 = v126;
                    *(uint8_t *)v124 = v130;
                    *(uint64_u *)v125 = v123;
                    v131 = *(uint64_u *)v122;
                    v128 = v131;
                    v129 = as_f32((uint32_t)(v131 >> 32));
                }
                v132 = a2 - 8;
                v133 = *(uint64_u *)v132;
                v134 = as_f32((uint32_t)(v133 >> 32)) - v129;
                if ((uint8_t)(1.0f > f32_max_x86(as_f32(as_u32(v134) ^ 0x80000000), v134) ? (uint32_t)(as_f32((uint32_t)v128) > as_f32((uint32_t)v133)) : (uint32_t)(as_f32((uint32_t)(v133 >> 32)) > v129)) == 1) {
                    *(uint8_t *)v64 = *(uint8_t *)v121;
                    v135 = *(uint8_t *)v64;
                    *(uint64_u *)v132 = v128;
                    *(uint8_t *)v121 = v135;
                    *(uint64_u *)v122 = v133;
                    v136 = *(uint64_u *)v125;
                    v137 = as_f32((uint32_t)(v133 >> 32)) - as_f32((uint32_t)(v136 >> 32));
                    if ((uint8_t)(1.0f > f32_max_x86(as_f32(as_u32(v137) ^ 0x80000000), v137) ? (uint32_t)(as_f32((uint32_t)v136) > as_f32((uint32_t)v133)) : (uint32_t)(as_f32((uint32_t)(v133 >> 32)) > as_f32((uint32_t)(v136 >> 32)))) == 1) {
                        *(uint8_t *)v121 = *(uint8_t *)v124;
                        *(uint64_u *)v122 = v136;
                        *(uint8_t *)v124 = v135;
                        *(uint64_u *)v125 = v133;
                    }
                }
                v138 = *(uint64_u *)v102;
                v139 = *(uint64_u *)v88;
                v140 = v_shuffle32x4((uint128_t)v138, (uint128_t)v138, 1, 1, 3, 3);
                v141 = as_f32((uint32_t)v140) - as_f32((uint32_t)(v139 >> 32));
                if ((uint8_t)(1.0f > f32_max_x86(as_f32(as_u32(v141) ^ 0x80000000), v141) ? (uint32_t)(as_f32((uint32_t)v139) > as_f32((uint32_t)v138)) : (uint32_t)(as_f32((uint32_t)v140) > as_f32((uint32_t)(v139 >> 32)))) != 1) {
                    v142 = v138;
                } else {
                    *(uint8_t *)v65 = *(uint8_t *)v87;
                    v143 = *(uint8_t *)v65;
                    *(uint64_u *)v102 = v139;
                    *(uint8_t *)v87 = v143;
                    *(uint64_u *)v88 = v138;
                    v142 = *(uint64_u *)v102;
                    v140 = v_shuffle32x4(v142, v142, 1, 1, 3, 3);
                }
                v144 = *(uint64_u *)v122;
                v145 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v144, (uint128_t)v144, 1, 1, 3, 3));
                v146 = v145 - as_f32((uint32_t)v140);
                v147 = 1.0f > f32_max_x86(as_f32(as_u32(v146) ^ 0x80000000), v146) ? (uint32_t)(as_f32((uint32_t)v142) > as_f32((uint32_t)v144)) : (uint32_t)(v145 > as_f32((uint32_t)v140));
                if ((uint8_t)v147 != 1) {
                    v78 = v65;
                    v66 = v147;
                } else {
                    *(uint8_t *)v121 = *(uint8_t *)v65;
                    v148 = *(uint8_t *)v121;
                    *(uint64_u *)v122 = v142;
                    *(uint8_t *)v65 = v148;
                    *(uint64_u *)v102 = v144;
                    v149 = *(uint64_u *)v88;
                    v150 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v149, (uint128_t)v149, 1, 1, 3, 3));
                    v151 = v145 - v150;
                    v152 = as_f32((uint32_t)v149) > as_f32((uint32_t)v144);
                    if ((uint8_t)(1.0f > f32_max_x86(as_f32(as_u32(v151) ^ 0x80000000), v151) ? (uint32_t)v152 : (uint32_t)(v145 > v150)) != 1) {
                        v78 = v65;
                        v66 = v152;
                    } else {
                        v153 = *(uint8_t *)v87;
                        *(uint8_t *)v65 = v153;
                        *(uint64_u *)v102 = v149;
                        *(uint8_t *)v87 = v148;
                        *(uint64_u *)v88 = v144;
                        v78 = v65;
                        v66 = v153;
                    }
                }
            }
            while (v78 > (uint64_t)a1) {
                v154 = *(float_u *)(v78 - 8);
                v155 = *(float_u *)(v78 + 4);
                v156 = *(float_u *)(v78 - 4);
                v157 = *(float_u *)(v78 + 8);
                v158 = v156 - v157;
                v159 = v155 > v154;
                v160 = v156 > v157;
                if (1.0f > f32_max_x86(as_f32(as_u32(v158) ^ 0x80000000), v158)) {
                    v161 = v159;
                    v66 = 0;
                } else {
                    v161 = v160;
                    v66 = v160;
                }
                if (v161 != 0) break;
                v162 = v157 - v156;
                v163 = v154 > v155;
                v164 = v157 > v156;
                if (1.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v162) ^ u128(0x8000000080000000, 0x8000000080000000))), v162)) {
                    v165 = v163;
                    v66 = 0;
                } else {
                    v165 = v164;
                    v66 = v164;
                }
                if (v165 == 1) break;
                v78 = v78 - 12;
            }
            v166 = (struct s_142e3ac30_0 *)(v65 + 12);
            while ((uint64_t)v166 < a2) {
                v167 = v166->f0x4_f32;
                v168 = *(float_u *)(v78 + 4);
                v169 = v166->f0x8_f32;
                v170 = *(float_u *)(v78 + 8);
                v171 = v169 - v170;
                v172 = v168 > v167;
                v173 = v169 > v170;
                v174 = (v66 & 0xffffffffffffff00) | (uint8_t)v173;
                if (1.0f > f32_max_x86(as_f32(as_u32(v171) ^ 0x80000000), v171)) {
                    v175 = v172;
                } else {
                    v175 = v173;
                }
                if (v175 != 0) {
                    v66 = v174;
                    break;
                }
                v176 = v170 - v169;
                v177 = v167 > v168;
                v178 = v170 > v169;
                v66 = (v66 & 0xffffffffffffff00) | (uint8_t)v178;
                if (1.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v176) ^ u128(0x8000000080000000, 0x8000000080000000))), v176)) {
                    v179 = v177;
                } else {
                    v179 = v178;
                }
                if (v179 == 1) break;
                v166 = ((struct s_142e3ac30_0 *)(((char *)((void *)v166)) + 12));
            }
            v180 = v166;
            v181 = v78;
            for (;;) {
                if ((uint64_t)v166 < a2) {
                    v182 = v166->f0x4_64;
                    v183 = *(float_u *)(v78 + 4);
                    v184 = *(float_u *)(v78 + 8);
                    v185 = v_shuffle32x4((uint128_t)v182, (uint128_t)v182, 1, 1, 3, 3);
                    v186 = v184 - as_f32((uint32_t)v185);
                    v187 = as_f32((uint32_t)v182) > v183;
                    v188 = (v66 & 0xffffffffffffff00) | (uint8_t)v187;
                    v189 = v184 > as_f32((uint32_t)v185);
                    if (1.0f > f32_max_x86(as_f32(as_u32(v186) ^ 0x80000000), v186)) {
                        v190 = v187;
                    } else {
                        v190 = v189;
                    }
                    if (v190 != 0) {
                        v66 = v188;
                    } else {
                        v191 = as_f32((uint32_t)v185) - v184;
                        v192 = v183 > as_f32((uint32_t)v182);
                        v193 = (v66 & 0xffffffffffffff00) | (uint8_t)v192;
                        v194 = as_f32((uint32_t)v185) > v184;
                        if (1.0f > f32_max_x86(as_f32((uint32_t)(insert128(v185, as_u32(v191), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v191)) {
                            v195 = v192;
                        } else {
                            v195 = v194;
                        }
                        if (v195 != 0) {
                            v66 = v193;
                            goto L_b62;
                        }
                        if (v166 != v180) {
                            v197 = v166->f0x0_8;
                            v196 = v180->f0x0_8;
                            v180->f0x0_8 = v197;
                            v166->f0x0_8 = v196;
                            v198 = v180->f0x4_64;
                            v180->f0x4_64 = v182;
                            v166->f0x4_64 = v198;
                            v193 = (v66 & 0xffffffffffffff00) | v197;
                        }
                        v66 = v193;
                        v180 = ((struct s_142e3ac30_0 *)(((char *)((void *)v180)) + 12));
                    }
                    v166 = ((struct s_142e3ac30_0 *)(((char *)((void *)v166)) + 12));
                    continue;
                }
            L_b62:
                if (v181 <= (uint64_t)a1) {
                    v199 = v181;
                    v200 = v78;
                } else {
                    do {
                        v201 = v181 - 8;
                        v202 = *(uint64_u *)v201;
                        v203 = *(float_u *)(v78 + 4);
                        v204 = *(float_u *)(v78 + 8);
                        v205 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v202, (uint128_t)v202, 1, 1, 3, 3));
                        v206 = v205 - v204;
                        v207 = v203 > as_f32((uint32_t)v202);
                        v208 = (v66 & 0xffffffffffffff00) | (uint8_t)v207;
                        v209 = v205 > v204;
                        if (1.0f > f32_max_x86(as_f32(as_u32(v206) ^ 0x80000000), v206)) {
                            v210 = v207;
                        } else {
                            v210 = v209;
                        }
                        if (v210 == 0) {
                            v211 = v204 - v205;
                            v212 = as_f32((uint32_t)v202) > v203;
                            v213 = (v66 & 0xffffffffffffff00) | (uint8_t)v212;
                            v214 = v204 > v205;
                            if (1.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v211) ^ u128(0x8000000080000000, 0x8000000080000000))), v211)) {
                                v215 = v212;
                            } else {
                                v215 = v214;
                            }
                            if (v215 != 0) {
                                v199 = v181;
                                v66 = v213;
                                v200 = v78;
                                goto L_b77;
                            }
                            v216 = v78 - 12;
                            if (v181 == v78) {
                                v78 = v216;
                                v66 = v213;
                            } else {
                                v217 = *(uint8_t *)v216;
                                v218 = v181 - 12;
                                v219 = *(uint8_t *)v218;
                                *(uint8_t *)v216 = v219;
                                *(uint8_t *)v218 = v217;
                                v220 = v78 - 8;
                                v221 = *(uint64_u *)v220;
                                *(uint64_u *)v220 = v202;
                                *(uint64_u *)v201 = v221;
                                v78 = v216;
                                v66 = (v66 & 0xffffffffffffff00) | v219;
                            }
                        } else {
                            v66 = v208;
                        }
                        v181 = v181 - 12;
                    } while (v181 > (uint64_t)a1);
                    v199 = v181;
                    v200 = v78;
                }
            L_b77:
                if ((uint64_t)v166 == a2 && v199 == (uint64_t)a1) break;
                if (__builtin_expect(!!(v199 == (uint64_t)a1), 0)) {
                    if (v180 != v166) {
                        v222 = *(uint8_t *)v78;
                        *(uint8_t *)v78 = v180->f0x0_8;
                        v223 = v180->f0x4_64;
                        v180->f0x0_8 = v222;
                        v224 = v78 + 4;
                        v225 = *(uint64_u *)v224;
                        *(uint64_u *)v224 = v223;
                        v180->f0x4_64 = v225;
                    }
                    v226 = *(uint8_t *)v78;
                    *(uint8_t *)v78 = v166->f0x0_8;
                    v227 = v166->f0x4_64;
                    v166->f0x0_8 = v226;
                    v228 = v78 + 4;
                    v229 = *(uint64_u *)v228;
                    *(uint64_u *)v228 = v227;
                    v166->f0x4_64 = v229;
                    v166 = ((struct s_142e3ac30_0 *)(((char *)((void *)v166)) + 12));
                    v78 = v78 + 12;
                    v180 = ((struct s_142e3ac30_0 *)(((char *)((void *)v180)) + 12));
                    v181 = v199;
                } else {
                    v181 = v199 - 12;
                    if (__builtin_expect(!!((uint64_t)v166 == a2), 0)) {
                        v230 = v78 - 12;
                        v231 = *(uint8_t *)v230;
                        v66 = (v66 & 0xffffffffffffff00) | v231;
                        if (__builtin_expect(!!(v199 == v78), 1)) {
                            v232 = *(uint64_u *)(v78 - 8);
                        } else {
                            v233 = *(uint8_t *)v181;
                            v234 = v199 - 8;
                            v235 = *(uint64_u *)v234;
                            *(uint8_t *)v181 = v231;
                            v236 = v78 - 8;
                            *(uint64_u *)v234 = *(uint64_u *)v236;
                            *(uint8_t *)v230 = v233;
                            *(uint64_u *)v236 = v235;
                            v66 = (uint32_t)((v200 & 0xffffffffffffff00) | v233);
                            v232 = v235;
                        }
                        v237 = ((struct s_142e3ac30_0 *)(((char *)((void *)v180)) - 12));
                        *(uint8_t *)v230 = v237->f0x0_8;
                        v238 = ((char *)((void *)v180)) - 8;
                        *(uint64_u *)(v78 - 8) = *(uint64_u *)v238;
                        v237->f0x0_8 = v66;
                        *(uint64_u *)v238 = v232;
                        v78 = v230;
                        v180 = v237;
                    } else {
                        v239 = *(uint8_t *)v181;
                        v240 = v166->f0x0_8;
                        v166->f0x0_8 = v239;
                        v241 = v199 - 8;
                        v242 = *(uint64_u *)v241;
                        v243 = v166->f0x4_64;
                        *(uint8_t *)v181 = v240;
                        v166->f0x4_64 = v242;
                        *(uint64_u *)v241 = v243;
                        v166 = ((struct s_142e3ac30_0 *)(((char *)((void *)v166)) + 12));
                        v66 = (v66 & 0xffffffffffffff00) | v239;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)(v78 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v180)) {
                sub_142e3ac30(v180, a2, a3);
                v2 = v78;
                a2 = v78;
                v180 = a1;
            } else {
                sub_142e3ac30(a1, v78, a3);
                v2 = a2;
                a1 = v180;
            }
            v1 = v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 395);
        a1 = v180;
    }
    if ((uint64_t)a1 == a2) {
        return;
    }
    if ((uint64_t)&a1->f0xc_8 == a2) {
        return;
    }
    v244 = a1;
    v245 = ((struct s_142e3ac30_0 *)(((char *)((void *)a1)) + 12));
    v246 = 12;
    for (;;) {
        v247 = v244->f0x10_f32;
        v248 = v244->f0x14_f32;
        v249 = a1->f0x8_f32;
        v250 = v244->f0xc_8;
        v251 = v248 - v249;
        if ((uint8_t)(1.0f > f32_max_x86(as_f32(as_u32(v251) ^ 0x80000000), v251) ? (uint32_t)(a1->f0x4_f32 > v247) : (uint32_t)(v248 > v249)) == 0) {
            v252 = *(uint64_u *)(((char *)((void *)v245)) - 8);
            v253 = v248 - as_f32((uint32_t)(v252 >> 32));
            if ((uint8_t)(1.0f > f32_max_x86(as_f32(as_u32(v253) ^ 0x80000000), v253) ? (uint32_t)(as_f32((uint32_t)v252) > v247) : (uint32_t)(v248 > as_f32((uint32_t)(v252 >> 32)))) != 1) {
                v254 = v245;
            } else {
                v255 = v245;
                do {
                    v254 = ((struct s_142e3ac30_0 *)(((char *)((void *)v255)) - 12));
                    v255->f0x0_8 = v254->f0x0_8;
                    v255->f0x4_64 = v252;
                    v252 = *(uint64_u *)(((char *)((void *)v255)) - 20);
                    v256 = v248 - as_f32((uint32_t)(v252 >> 32));
                    v257 = as_f32((uint32_t)v252) > v247;
                    v258 = v248 > as_f32((uint32_t)(v252 >> 32));
                    if (1.0f > f32_max_x86(as_f32(as_u32(v256) ^ 0x80000000), v256)) {
                        v259 = v257;
                    } else {
                        v259 = v258;
                    }
                    v255 = v254;
                } while (v259 != 0);
            }
            v254->f0x0_8 = v250;
            v254->f0x4_f32 = v247;
            v260 = ((char *)((void *)v254)) + 8;
        } else {
            v261 = v246;
            do {
                v262 = ((char *)((void *)a1)) + v261;
                *(uint8_t *)v262 = *(uint8_t *)(((char *)(v262)) - 12);
                *(uint64_u *)(((char *)(v262)) + 4) = *(uint64_u *)(((char *)(v262)) - 8);
                v261 = v261 - 12;
            } while (v261 != 0);
            a1->f0x0_8 = v250;
            a1->f0x4_f32 = v247;
            v260 = ((char *)((void *)a1)) + 8;
        }
        *(float_u *)v260 = v248;
        if ((uint64_t)&v245->f0xc_8 != a2) {
            v244 = v245;
            v245 = ((struct s_142e3ac30_0 *)(((char *)((void *)v245)) + 12));
            v246 = v246 + 12;
        } else {
            break;
        }
    }
    return;
}

void sub_142e3baf0(struct s_142e3baf0_0 *a1, struct s_142e3baf0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v11, v15, v26, v28, v33, v38, v46, v60, v61, v77, v92, v131, v143, v145,
        v146, v148, v149, v152, v155, v162, v163, v166, v174;
    struct s_142e3baf0_1 *v2, *v23, *v44, *v45, *v54, *v96, *v125, *v132, *v133, *v136, *v150;
    int64_t v3, v6, v13, v14, v18, v27, v29, v30, v31, v32, v39;
    void *v7, *v8, *v10, *v16, *v17, *v19, *v21, *v22, *v25, *v34, *v35, *v36, *v37, *v40, *v42, *v43,
        *v52, *v56, *v62, *v63, *v66, *v68, *v69, *v72, *v74, *v78, *v79, *v83, *v84, *v85, *v88, *v91,
        *v93, *v94, *v99, *v101, *v104, *v106, *v114, *v118, *v122, *v137, *v140, *v142, *v154, *v156,
        *v158, *v161, *v173, *v175;
    uint8_t v12, v24, v50, v55, v65, v71, v81, v87, v98, v103, v111, v112, v116, v117, v121, v128, v129,
        v138, v139, v144, v147, v151, v153, v159, v160, v169;
    float v20, v41, v47, v48, v49, v53, v58, v59, v64, v70, v75, v76, v80, v86, v90, v95, v97, v102, v107,
        v108, v109, v110, v115, v120, v126, v127, v134, v135, v167, v170;
    uint32_t v51, v57, v67, v73, v82, v89, v100, v105, v113, v119, v130, v141, v168;
    struct s_142e3baf0_0 *v123, *v124, *v157, *v164, *v165, *v171, *v172;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 396), 1)) {
        v2 = a2;
        do {
            v3 = v1 / 24;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 12;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 12;
                v8 = ((char *)((void *)a1)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 2);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 12;
                    v11 = *(uint64_u *)(((char *)(v10)) + 4);
                    v12 = *(uint8_t *)v10;
                    if (v3 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (!(*(float_u *)(((char *)((void *)a1)) + v13 * 12 + 8) > *(float_u *)(((char *)((void *)a1)) + v14 * 24 + 32))) {
                                v13 = v15 + 2;
                            }
                            v16 = ((char *)((void *)a1)) + v13 * 12;
                            v17 = ((char *)((void *)a1)) + v14 * 12;
                            *(uint8_t *)v17 = *(uint8_t *)v16;
                            *(uint64_u *)(((char *)(v17)) + 4) = *(uint64_u *)(((char *)(v16)) + 4);
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v13 == v6) {
                        *(uint8_t *)v8 = *(uint8_t *)v7;
                        *(uint64_u *)(((char *)(v8)) + 4) = *(uint64_u *)(((char *)(v7)) + 4);
                        v13 = v5;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v18 = (v13 - 1) >> 1;
                            v19 = ((char *)((void *)a1)) + v18 * 12;
                            v20 = *(float_u *)(((char *)(v19)) + 8);
                            if (!(as_f32((uint32_t)(v11 >> 32)) > v20)) break;
                            v21 = ((char *)((void *)a1)) + v13 * 12;
                            *(uint8_t *)v21 = *(uint8_t *)v19;
                            *(uint32_u *)(((char *)(v21)) + 4) = *(uint32_u *)(((char *)(v19)) + 4);
                            *(float_u *)(((char *)(v21)) + 8) = v20;
                            if (v18 < v3) {
                                v13 = v18;
                                break;
                            }
                            v13 = v18;
                        }
                    }
                    v22 = ((char *)((void *)a1)) + v13 * 12;
                    *(uint8_t *)v22 = v12;
                    *(uint64_u *)(((char *)(v22)) + 4) = v11;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
                    return;
                }
                for (;;) {
                    v23 = ((struct s_142e3baf0_1 *)(((char *)((void *)a2)) - 12));
                    v24 = v23->f0x0_8;
                    v25 = ((char *)((void *)a2)) - 8;
                    v26 = *(uint64_u *)v25;
                    v23->f0x0_8 = a1->f0x0_8;
                    *(uint64_u *)v25 = a1->f0x4_64;
                    v27 = (uint64_t)v23 - (uint64_t)a1;
                    v28 = (v27 >> 2) * -6148914691236517205;
                    v29 = v28 - 1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = 0;
                        do {
                            v33 = v32 << 1;
                            v31 = v33 + 1;
                            if (!(*(float_u *)(((char *)((void *)a1)) + v31 * 12 + 8) > *(float_u *)(((char *)((void *)a1)) + v32 * 24 + 32))) {
                                v31 = v33 + 2;
                            }
                            v34 = ((char *)((void *)a1)) + v31 * 12;
                            v35 = ((char *)((void *)a1)) + v32 * 12;
                            *(uint8_t *)v35 = *(uint8_t *)v34;
                            *(uint64_u *)(((char *)(v35)) + 4) = *(uint64_u *)(((char *)(v34)) + 4);
                            v32 = v31;
                        } while (v32 < v30);
                    }
                    if (((uint8_t)v28 & 1) == 0 && v31 == v30) {
                        v36 = ((char *)((void *)a1)) + v29 * 12;
                        v37 = ((char *)((void *)a1)) + v30 * 12;
                        *(uint8_t *)v37 = *(uint8_t *)v36;
                        *(uint64_u *)(((char *)(v37)) + 4) = *(uint64_u *)(((char *)(v36)) + 4);
                        v31 = v29;
                    }
                    if (v31 < 1) goto continue_b110;
                    for (;;) {
                        v38 = v31 - 1;
                        v39 = v38 >> 1;
                        v40 = ((char *)((void *)a1)) + ((v39 + (v38 & 0xfffffffffffffffe)) << 2);
                        v41 = *(float_u *)(((char *)(v40)) + 8);
                        if (!(as_f32((uint32_t)(v26 >> 32)) > v41)) break;
                        v42 = ((char *)((void *)a1)) + v31 * 12;
                        *(uint8_t *)v42 = *(uint8_t *)v40;
                        *(uint32_u *)(((char *)(v42)) + 4) = *(uint32_u *)(((char *)(v40)) + 4);
                        *(float_u *)(((char *)(v42)) + 8) = v41;
                        if (v38 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v39;
                    }
                continue_b110:
                    v43 = ((char *)((void *)a1)) + v31 * 12;
                    *(uint8_t *)v43 = v24;
                    *(uint64_u *)(((char *)(v43)) + 4) = v26;
                    if (v27 <= 12) {
                        return;
                    }
                    a2 = v23;
                }
            }
            v44 = ((struct s_142e3baf0_1 *)(((char *)((void *)a2)) - 12));
            v45 = ((struct s_142e3baf0_1 *)(((char *)((void *)a1)) + v3 * 12));
            v46 = (uint64_t)v44 - (uint64_t)a1;
            if ((int64_t)v46 < 481) {
                v47 = v45->f0x8_f32;
                v48 = a1->f0x8_f32;
                if (!(v48 > v47)) {
                    v49 = v47;
                } else {
                    v50 = v45->f0x0_8;
                    v51 = *(uint32_u *)&v45->f0x4_64;
                    v45->f0x0_8 = a1->f0x0_8;
                    *(uint32_u *)&v45->f0x4_64 = a1->f0x4_32;
                    v45->f0x8_f32 = v48;
                    a1->f0x0_8 = v50;
                    a1->f0x4_32 = v51;
                    v49 = v45->f0x8_f32;
                    a1->f0x8_f32 = v47;
                }
                v52 = ((char *)((void *)a2)) - 4;
                v53 = *(float_u *)v52;
                if (!(v49 > v53)) {
                    v54 = v45;
                } else {
                    v55 = v44->f0x0_8;
                    v56 = ((char *)((void *)a2)) - 8;
                    v57 = *(uint32_u *)v56;
                    v44->f0x0_8 = v45->f0x0_8;
                    *(uint32_u *)v56 = *(uint32_u *)&v45->f0x4_64;
                    *(float_u *)v52 = v49;
                    v45->f0x0_8 = v55;
                    *(uint32_u *)&v45->f0x4_64 = v57;
                    v45->f0x8_f32 = v53;
                    v58 = a1->f0x8_f32;
                    if (!(v58 > v53)) {
                        v54 = v45;
                    } else {
                        v45->f0x0_8 = a1->f0x0_8;
                        *(uint32_u *)&v45->f0x4_64 = a1->f0x4_32;
                        a1->f0x0_8 = v55;
                        v45->f0x8_f32 = v58;
                        a1->f0x4_32 = v57;
                        a1->f0x8_f32 = v53;
                        v54 = v45;
                    }
                }
            } else {
                v59 = a1->f0x8_f32;
                v60 = ((v46 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v61 = v60 * 12;
                v62 = ((char *)((void *)a1)) + v61;
                v63 = ((char *)(v62)) + 8;
                v64 = *(float_u *)v63;
                if (v59 > v64) {
                    v65 = *(uint8_t *)v62;
                    v66 = ((char *)(v62)) + 4;
                    v67 = *(uint32_u *)v66;
                    *(uint8_t *)v62 = a1->f0x0_8;
                    *(uint32_u *)v66 = a1->f0x4_32;
                    *(float_u *)v63 = v59;
                    a1->f0x0_8 = v65;
                    a1->f0x4_32 = v67;
                    a1->f0x8_f32 = v64;
                    v64 = *(float_u *)v63;
                }
                v68 = ((char *)((void *)a1)) + v60 * 24;
                v69 = ((char *)(v68)) + 8;
                v70 = *(float_u *)v69;
                if (v64 > v70) {
                    v71 = *(uint8_t *)v68;
                    v72 = ((char *)(v68)) + 4;
                    v73 = *(uint32_u *)v72;
                    *(uint8_t *)v68 = *(uint8_t *)v62;
                    v74 = ((char *)(v62)) + 4;
                    *(uint32_u *)v72 = *(uint32_u *)v74;
                    *(float_u *)v69 = v64;
                    *(uint8_t *)v62 = v71;
                    *(uint32_u *)v74 = v73;
                    *(float_u *)v63 = v70;
                    v75 = a1->f0x8_f32;
                    if (v75 > v70) {
                        *(uint8_t *)v62 = a1->f0x0_8;
                        *(uint32_u *)v74 = a1->f0x4_32;
                        *(float_u *)v63 = v75;
                        a1->f0x0_8 = v71;
                        a1->f0x4_32 = v73;
                        a1->f0x8_f32 = v70;
                    }
                }
                v76 = v45->f0x8_f32;
                v77 = ((-v60 << 1) - v60) << 2;
                v78 = ((char *)((void *)v45)) + v77;
                v79 = ((char *)(v78)) + 8;
                v80 = *(float_u *)v79;
                if (v80 > v76) {
                    v81 = v45->f0x0_8;
                    v82 = *(uint32_u *)&v45->f0x4_64;
                    v45->f0x0_8 = *(uint8_t *)v78;
                    v83 = ((char *)(v78)) + 4;
                    *(uint32_u *)&v45->f0x4_64 = *(uint32_u *)v83;
                    v45->f0x8_f32 = v80;
                    *(uint8_t *)v78 = v81;
                    *(uint32_u *)v83 = v82;
                    *(float_u *)v79 = v76;
                    v76 = v45->f0x8_f32;
                }
                v84 = ((char *)((void *)v45)) + v61;
                v85 = ((char *)(v84)) + 8;
                v86 = *(float_u *)v85;
                if (v76 > v86) {
                    v87 = *(uint8_t *)v84;
                    v88 = ((char *)(v84)) + 4;
                    v89 = *(uint32_u *)v88;
                    *(uint8_t *)v84 = v45->f0x0_8;
                    *(uint32_u *)v88 = *(uint32_u *)&v45->f0x4_64;
                    *(float_u *)v85 = v76;
                    v45->f0x0_8 = v87;
                    *(uint32_u *)&v45->f0x4_64 = v89;
                    v45->f0x8_f32 = v86;
                    v90 = *(float_u *)v79;
                    if (v90 > v86) {
                        v45->f0x0_8 = *(uint8_t *)v78;
                        v91 = ((char *)(v78)) + 4;
                        *(uint32_u *)&v45->f0x4_64 = *(uint32_u *)v91;
                        v45->f0x8_f32 = v90;
                        *(uint8_t *)v78 = v87;
                        *(uint32_u *)v91 = v89;
                        *(float_u *)v79 = v86;
                    }
                }
                v92 = v60 << 1;
                v93 = ((char *)((void *)v44)) + v77;
                v94 = ((char *)(v93)) + 8;
                v95 = *(float_u *)v94;
                v46 = (-v92 << 1) - v92;
                v96 = ((struct s_142e3baf0_1 *)(((char *)((void *)v44)) + (v46 << 2)));
                v97 = v96->f0x8_f32;
                if (v97 > v95) {
                    v98 = *(uint8_t *)v93;
                    v99 = ((char *)(v93)) + 4;
                    v100 = *(uint32_u *)v99;
                    *(uint8_t *)v93 = v96->f0x0_8;
                    *(uint32_u *)v99 = *(uint32_u *)&v96->f0x4_64;
                    *(float_u *)v94 = v97;
                    v96->f0x0_8 = v98;
                    *(uint32_u *)&v96->f0x4_64 = v100;
                    v96->f0x8_f32 = v95;
                    v95 = *(float_u *)v94;
                    v46 = (v46 & 0xffffffffffffff00) | v98;
                }
                v101 = ((char *)((void *)a2)) - 4;
                v102 = *(float_u *)v101;
                if (v95 > v102) {
                    v103 = v44->f0x0_8;
                    v46 = (v46 & 0xffffffffffffff00) | v103;
                    v104 = ((char *)((void *)a2)) - 8;
                    v44->f0x0_8 = *(uint8_t *)v93;
                    v105 = *(uint32_u *)v104;
                    v106 = ((char *)(v93)) + 4;
                    *(uint32_u *)v104 = *(uint32_u *)v106;
                    *(float_u *)v101 = v95;
                    *(uint8_t *)v93 = v103;
                    *(uint32_u *)v106 = v105;
                    *(float_u *)v94 = v102;
                    v107 = v96->f0x8_f32;
                    if (v107 > v102) {
                        *(uint8_t *)v93 = v96->f0x0_8;
                        *(uint32_u *)v106 = *(uint32_u *)&v96->f0x4_64;
                        *(float_u *)v94 = v107;
                        v96->f0x0_8 = v103;
                        *(uint32_u *)&v96->f0x4_64 = v105;
                        v96->f0x8_f32 = v102;
                    }
                }
                v108 = v45->f0x8_f32;
                v109 = *(float_u *)v63;
                if (!(v109 > v108)) {
                    v110 = v108;
                } else {
                    v111 = *(uint8_t *)v62;
                    v112 = v45->f0x0_8;
                    v113 = *(uint32_u *)&v45->f0x4_64;
                    v45->f0x0_8 = v111;
                    v114 = ((char *)(v62)) + 4;
                    *(uint32_u *)&v45->f0x4_64 = *(uint32_u *)v114;
                    v45->f0x8_f32 = v109;
                    *(uint8_t *)v62 = v112;
                    *(uint32_u *)v114 = v113;
                    *(float_u *)v63 = v108;
                    v110 = v45->f0x8_f32;
                    v46 = (v46 & 0xffffffffffffff00) | v111;
                }
                v115 = *(float_u *)v94;
                if (!(v110 > v115)) {
                    v54 = v45;
                } else {
                    v116 = v45->f0x0_8;
                    v117 = *(uint8_t *)v93;
                    v118 = ((char *)(v93)) + 4;
                    v119 = *(uint32_u *)v118;
                    *(uint8_t *)v93 = v116;
                    *(uint32_u *)v118 = *(uint32_u *)&v45->f0x4_64;
                    *(float_u *)v94 = v110;
                    v45->f0x0_8 = v117;
                    *(uint32_u *)&v45->f0x4_64 = v119;
                    v45->f0x8_f32 = v115;
                    v120 = *(float_u *)v63;
                    if (!(v120 > v115)) {
                        v54 = v45;
                        v46 = (v46 & 0xffffffffffffff00) | v116;
                    } else {
                        v121 = *(uint8_t *)v62;
                        v45->f0x0_8 = v121;
                        v122 = ((char *)(v62)) + 4;
                        *(uint32_u *)&v45->f0x4_64 = *(uint32_u *)v122;
                        v45->f0x8_f32 = v120;
                        *(uint8_t *)v62 = v117;
                        *(uint32_u *)v122 = v119;
                        *(float_u *)v63 = v115;
                        v54 = v45;
                        v46 = (v46 & 0xffffffffffffff00) | v121;
                    }
                }
            }
            while ((uint64_t)v54 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v54)) - 4), v54->f0x8_f32)) break;
                v54 = ((struct s_142e3baf0_1 *)(((char *)((void *)v54)) - 12));
            }
            v123 = ((struct s_142e3baf0_0 *)(((char *)((void *)v45)) + 12));
            while ((uint64_t)v123 < (uint64_t)a2) {
                if (f32_lessgreater(v123->f0x8_f32, v54->f0x8_f32)) break;
                v123 = ((struct s_142e3baf0_0 *)(((char *)((void *)v123)) + 12));
            }
            v124 = v123;
            v125 = v54;
            for (;;) {
                if ((uint64_t)v123 < (uint64_t)a2) {
                    v126 = v54->f0x8_f32;
                    v127 = v123->f0x8_f32;
                    if (!(v127 > v126)) {
                        if (v126 > v127) goto L_b42;
                        if (v123 != v124) {
                            v128 = v123->f0x0_8;
                            v129 = v124->f0x0_8;
                            v124->f0x0_8 = v128;
                            v130 = v123->f0x4_32;
                            v123->f0x0_8 = v129;
                            v131 = v124->f0x4_64;
                            v124->f0x4_32 = v130;
                            v124->f0x8_f32 = v127;
                            v123->f0x4_64 = v131;
                            v46 = (v46 & 0xffffffffffffff00) | v128;
                        }
                        v124 = ((struct s_142e3baf0_0 *)(((char *)((void *)v124)) + 12));
                    }
                    v123 = ((struct s_142e3baf0_0 *)(((char *)((void *)v123)) + 12));
                    continue;
                }
            L_b42:
                if ((uint64_t)v125 <= (uint64_t)a1) {
                    v132 = v125;
                    v133 = v54;
                } else {
                    do {
                        v134 = *(float_u *)(((char *)((void *)v125)) - 4);
                        v135 = v54->f0x8_f32;
                        if (!(v135 > v134)) {
                            if (v134 > v135) {
                                v132 = v125;
                                v133 = v54;
                                goto L_b51;
                            }
                            v136 = ((struct s_142e3baf0_1 *)(((char *)((void *)v54)) - 12));
                            if (v125 == v54) {
                                v54 = v136;
                            } else {
                                v137 = ((char *)((void *)v125)) - 12;
                                v139 = v136->f0x0_8;
                                v138 = *(uint8_t *)v137;
                                v136->f0x0_8 = v138;
                                v140 = ((char *)((void *)v125)) - 8;
                                v141 = *(uint32_u *)v140;
                                *(uint8_t *)v137 = v139;
                                v142 = ((char *)((void *)v54)) - 8;
                                v143 = *(uint64_u *)v142;
                                *(uint32_u *)v142 = v141;
                                *(float_u *)(((char *)((void *)v54)) - 4) = v134;
                                *(uint64_u *)v140 = v143;
                                v54 = v136;
                                v46 = (v46 & 0xffffffffffffff00) | v138;
                            }
                        }
                        v125 = ((struct s_142e3baf0_1 *)(((char *)((void *)v125)) - 12));
                    } while ((uint64_t)v125 > (uint64_t)a1);
                    v132 = v125;
                    v133 = v54;
                }
            L_b51:
                if ((void *)v123 == a2 && (void *)v132 == a1) break;
                if ((void *)v132 == a1) {
                    if (v124 != v123) {
                        v144 = v54->f0x0_8;
                        v145 = v124->f0x4_64;
                        v54->f0x0_8 = v124->f0x0_8;
                        v124->f0x0_8 = v144;
                        v146 = v54->f0x4_64;
                        v54->f0x4_64 = v145;
                        v124->f0x4_64 = v146;
                    }
                    v147 = v54->f0x0_8;
                    v148 = v123->f0x4_64;
                    v54->f0x0_8 = v123->f0x0_8;
                    v123->f0x0_8 = v147;
                    v149 = v54->f0x4_64;
                    v54->f0x4_64 = v148;
                    v123->f0x4_64 = v149;
                    v123 = ((struct s_142e3baf0_0 *)(((char *)((void *)v123)) + 12));
                    v54 = ((struct s_142e3baf0_1 *)(((char *)((void *)v54)) + 12));
                    v124 = ((struct s_142e3baf0_0 *)(((char *)((void *)v124)) + 12));
                    v125 = v132;
                } else {
                    v125 = ((struct s_142e3baf0_1 *)(((char *)((void *)v132)) - 12));
                    if ((void *)v123 == a2) {
                        v150 = ((struct s_142e3baf0_1 *)(((char *)((void *)v54)) - 12));
                        v151 = v150->f0x0_8;
                        v46 = (v46 & 0xffffffffffffff00) | v151;
                        if (v132 == v54) {
                            v152 = *(uint64_u *)(((char *)((void *)v54)) - 8);
                        } else {
                            v153 = v125->f0x0_8;
                            v154 = ((char *)((void *)v132)) - 8;
                            v155 = *(uint64_u *)v154;
                            v125->f0x0_8 = v151;
                            v156 = ((char *)((void *)v54)) - 8;
                            *(uint64_u *)v154 = *(uint64_u *)v156;
                            v150->f0x0_8 = v153;
                            *(uint64_u *)v156 = v155;
                            v46 = (uint32_t)(((uint64_t)v133 & 0xffffffffffffff00) | v153);
                            v152 = v155;
                        }
                        v157 = ((struct s_142e3baf0_0 *)(((char *)((void *)v124)) - 12));
                        v150->f0x0_8 = v157->f0x0_8;
                        v158 = ((char *)((void *)v124)) - 8;
                        *(uint64_u *)(((char *)((void *)v54)) - 8) = *(uint64_u *)v158;
                        v157->f0x0_8 = v46;
                        *(uint64_u *)v158 = v152;
                        v54 = v150;
                        v124 = v157;
                    } else {
                        v159 = v125->f0x0_8;
                        v160 = v123->f0x0_8;
                        v123->f0x0_8 = v159;
                        v161 = ((char *)((void *)v132)) - 8;
                        v162 = *(uint64_u *)v161;
                        v125->f0x0_8 = v160;
                        v163 = v123->f0x4_64;
                        v123->f0x4_64 = v162;
                        *(uint64_u *)v161 = v163;
                        v123 = ((struct s_142e3baf0_0 *)(((char *)((void *)v123)) + 12));
                        v46 = (v46 & 0xffffffffffffff00) | v159;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v54 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v124))) {
                sub_142e3baf0(a1, v54, a3);
                v2 = a2;
                a1 = v124;
            } else {
                sub_142e3baf0(v124, a2, a3);
                v2 = v54;
                a2 = v54;
                v124 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 395);
        a1 = v124;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_8 == a2) {
        return;
    }
    v164 = a1;
    v165 = ((struct s_142e3baf0_0 *)(((char *)((void *)a1)) + 12));
    v166 = 12;
    for (;;) {
        v167 = v164->f0x14_f32;
        v168 = v164->f0x10_32;
        v169 = v164->f0xc_8;
        if (!(!(a1->f0x8_f32 > v167))) {
            v174 = v166;
            do {
                v175 = ((char *)((void *)a1)) + v174;
                *(uint8_t *)v175 = *(uint8_t *)(((char *)(v175)) - 12);
                *(uint64_u *)(((char *)(v175)) + 4) = *(uint64_u *)(((char *)(v175)) - 8);
                v174 = v174 - 12;
            } while (v174 != 0);
            a1->f0x0_8 = v169;
            a1->f0x4_32 = v168;
            v173 = ((char *)((void *)a1)) + 8;
        } else {
            v170 = *(float_u *)(((char *)((void *)v165)) - 4);
            if (!(v170 > v167)) {
                v171 = v165;
            } else {
                v172 = v165;
                do {
                    v171 = ((struct s_142e3baf0_0 *)(((char *)((void *)v172)) - 12));
                    v172->f0x0_8 = v171->f0x0_8;
                    v172->f0x4_32 = *(uint32_u *)(((char *)((void *)v172)) - 8);
                    v172->f0x8_f32 = v170;
                    v170 = *(float_u *)(((char *)((void *)v172)) - 16);
                    v172 = v171;
                } while (v170 > v167);
            }
            v171->f0x0_8 = v169;
            v171->f0x4_32 = v168;
            v173 = ((char *)((void *)v171)) + 8;
        }
        *(float_u *)v173 = v167;
        if ((void *)&v165->f0xc_8 != a2) {
            v164 = v165;
            v165 = ((struct s_142e3baf0_0 *)(((char *)((void *)v165)) + 12));
            v166 = v166 + 12;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_142e3c490(struct s_142e3c490_0 *a1, struct s_142e3c490_1 *a2)
{
    float v1, v2;
    uint32_t v3;

    v1 = a1->f0x4_f32;
    v2 = a2->f0x4_f32;
    v3 = ((uint64_t)!(v2 > v1) << 1) - 1;
    return f32_unordered(v1, v2) ? v3 : (f32_lessgreater(v1, v2) ? v3 : 0);
}

void sub_142e3c4c0(struct s_142e3c4c0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;

    v1 = a1->f0x20_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 1552;
        v3 = 0;
        do {
            v4 = ((char *)((void *)a1)) + v3;
            v5 = ((char *)(v4)) + 48;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 49;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 50;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 51;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 52;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 53;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 54;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 55;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 56;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 57;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 58;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 59;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 60;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 61;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 62;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v4)) + 63;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v3 = v3 + 1552;
        } while (v2 != v3);
    }
    a1->f0x24_32 = 0;
    if (a2 != NULL) {
        a1->f0x8_64 = (uint64_t)a2;
    }
    return;
}

void class_146384180::dtor()
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    void *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;

    this->vt = ((struct class_146384180_vtbl *)((void *)&g_146384180));
    v1 = this->f0x1108_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 4);
    }
    v2 = this->f0x4d0_32;
    if (v2 == 0) {
        this->f0x4d0_64 = 2;
        ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->dtor(); return;
    }
    v3 = (uint64_t)v2 * 1552;
    v4 = 0;
    do {
        v5 = ((char *)((void *)this)) + v4;
        v6 = ((char *)(v5)) + 1248;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = ((char *)(v5)) + 1249;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = ((char *)(v5)) + 1250;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v5)) + 1251;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v5)) + 1252;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v5)) + 1253;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v5)) + 1254;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v5)) + 1255;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v5)) + 1256;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v5)) + 1257;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v5)) + 1258;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v5)) + 1259;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v5)) + 1260;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v5)) + 1261;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v5)) + 1262;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v5)) + 1263;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v4 = v4 + 1552;
    } while (v3 != v4);
    this->f0x4d0_64 = 2;
    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->dtor(); return;
}

struct class_146384180 *class_146384180::ctor_2()
{
    this->ctor();
    this->vt = ((struct class_146384180_vtbl *)((void *)&g_146384180));
    this->f0x480_32 = 15;
    this->vf17(1);
    return this;
}

struct class_146384300 *class_146384300::ctor()
{
    ((struct class_146384180 *)((struct class_146384180 *)this))->ctor();
    this->vt = ((struct class_146384300_vtbl *)((void *)&g_146384300));
    this->f0x480_32 = 16;
    this->f0x4a0_8 = this->f0x4a0_8 & 0xfe;
    ((struct class_146384180 *)((struct class_146384180 *)this))->vf17(1);
    return this;
}

uint64_t class_146384300::vf47(uint64_t a2, uint128_t a3)
{
    struct s_142e3c7f0_32 *v1, *v23;
    uint32_t v2, v3, v5, v6, v8, v9, v10, v11, v12, v13, v17, v24;
    uint8_t v4;
    uint64_t v7, v16, v22, v26, v27;
    uint128_t v14, v15, v20, v21;
    bool v18, v19;
    uint32_t v25, v29;
    void *v28;

    v1 = (struct s_142e3c7f0_32 *)this->f0x1100_64;
    v2 = *(uint32_u *)this->f0x1108_64;
    v3 = v1->f0x28_32;
    v4 = (v2 < v3) & (v2 > -1);
    v5 = v4 != 0 ? v2 : (int32_t)(int8_t)v1->f0x2c_8;
    if (v5 >= v3) {
        return (uint32_t)v2;
    }
    v6 = v3 - 1;
    v7 = sub_145264d00(((struct class_1465ad8c0 *)(this->f0x3d0_64 + 32)));
    v1->f0x294_32 = v5;
    v8 = v4 + (uint32_t)v7;
    *(uint128_t *)(((char *)((void *)v1)) + 672) = 0;
    v1->f0x290_8 = 0;
    v9 = v8 <= v6 ? v6 : v8;
    if (__builtin_expect(!!(v9 >= 1), 1)) {
        v10 = 0xffffffff;
        v11 = 0;
        v12 = 0;
        v13 = v9;
        do {
            if (v10 == 0) {
                v14 = insert128(a3, as_u32((float)v11), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v15 = insert128(v14, as_u32(as_f32((uint32_t)v14) * this->f0x488_f32), 0, 32);
                v16 = this->f0x1100_64 + ((int64_t)v12 << 5);
                *(uint32_u *)(v16 + 52) = v5;
                *(uint128_t *)(v16 + 64) = v_shuffle32x4(u128(0x8000000080000000, 0x8000000080000000), v15, -1, 4, -1, -1);
                *(uint8_t *)(v16 + 48) = 0;
                v13 = v13 - 1;
                v10 = 0xffffffff;
                v12 = v12 + 1;
            } else {
                v17 = v10 + v5;
                if (((v17 >= v3) | (v17 < 0)) != 0) {
                    if ((v17 & v10) < 0) {
                        v18 = v5 - v10 >= v3;
                        v10 = v18 ? 0 : -v10;
                        v11 = v11 + (uint32_t)v18;
                    } else if (v17 >= v3) {
                        v19 = v10 - v5 > -1;
                        v10 = v19 ? 0 : ~v10;
                        v11 = v11 + (uint32_t)v19;
                    }
                } else {
                    v20 = insert128(a3, as_u32((float)v11), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v21 = insert128(v20, as_u32(as_f32((uint32_t)v20) * this->f0x488_f32), 0, 32);
                    v22 = this->f0x1100_64 + ((int64_t)v12 << 5);
                    *(uint32_u *)(v22 + 52) = v17;
                    *(uint128_t *)(v22 + 64) = v_shuffle32x4(u128(0x8000000080000000, 0x8000000080000000), v21, -1, 4, -1, -1);
                    *(uint8_t *)(v22 + 48) = 0;
                    v13 = v13 - 1;
                    v10 = v10 < 1 ? -v10 : ~v10;
                    v12 = v12 + 1;
                }
            }
        } while (v13 > 0);
    }
    v23 = (struct s_142e3c7f0_32 *)this->f0x1100_64;
    v24 = *(uint32_u *)this->f0x1108_64;
    v25 = (int8_t)v23->f0x2c_8;
    if (((v3 < 2) | (v24 >= v3) | ((v24 < 0) | ((uint32_t)v24 == v25))) != 0) {
        return (uint64_t)v23;
    }
    v26 = (uint64_t)(uint32_t)v6 << 5;
    v27 = 0;
    do {
        v28 = ((char *)((void *)v23)) + v27;
        v29 = *(uint32_u *)(((char *)(v28)) + 52);
        if ((((uint32_t)v24 != v29) & (v29 != v25)) == 0) {
            *(uint8_t *)(((char *)(v28)) + 48) = 1;
        }
        v27 = v27 + 32;
    } while (v26 != v27);
    return (uint64_t)v23;
}

struct class_146384480 *class_146384480::ctor()
{
    ((struct class_146384180 *)((struct class_146384180 *)this))->ctor();
    this->vt = ((struct class_146384480_vtbl *)((void *)&g_146384480));
    this->f0x480_32 = 17;
    sub_142e3ca40(((struct class_146384180 *)(this)), 1);
    return this;
}

uint64_t sub_142e3ca40(struct class_146384180 *a1, uint8_t a2)
{
    uint64_t v1;

    ((void (*)(FD_ANYARGS))sub_14127ff90)(a1, 5.0f, 2.5f, 5.0f, a2, 0,   &v1);
    return v1;
}

int32_t class_146384480::vf47()
{
    struct s_142e3ca70_32 *v1, *v11;
    uint64_t v2, v4, v6;
    uint128_t v3, v5, v8;
    float v7;
    uint8_t v9;
    bool v10;
    void *v12;

    v1 = (struct s_142e3ca70_32 *)this->f0x1100_64;
    v1->f0x294_32 = (int8_t)v1->f0x2c_8;
    *(uint128_t *)(((char *)((void *)v1)) + 672) = 0;
    v1->f0x290_8 = 0;
    v2 = sub_145264d00(((struct class_1465ad8c0 *)(this->f0x3d0_64 + 32)));
    if ((int32_t)v2 < 1) {
        return v2;
    }
    v2 = (uint32_t)v2;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 64;
    do {
        v7 = this->f0x488_f32;
        v8 = insert128(v3, as_u32(f32_fma(v7, 0.25f, as_f32((uint32_t)v3))), 0, 32);
        v9 = (uint8_t)v4 & 1;
        v10 = v9 == 0;
        if (v9 == 0) {
            v3 = v8;
            v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) - v7), 0, 32);
        }
        if (!v10) {
            v8 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v11 = (struct s_142e3ca70_32 *)this->f0x1100_64;
        v4 = v4 + 1;
        v12 = ((char *)((void *)v11)) + v6;
        *(uint32_u *)(((char *)(v12)) - 12) = (int8_t)v11->f0x2c_8;
        *(uint128_t *)v12 = v_shuffle32x4(v_shuffle32x4(v8, v5, 0, 4, 2, 3), v8, 0, 1, 4, 4);
        *(uint8_t *)(((char *)(v12)) - 16) = 0;
        v6 = v6 + 32;
    } while (v2 != v4);
    return v2;
}

struct class_146384600 *class_146384600::ctor()
{
    ((struct class_146384180 *)((struct class_146384180 *)this))->ctor();
    this->vt = ((struct class_146384600_vtbl *)((void *)&g_146384600));
    this->f0x480_32 = 18;
    sub_142e3ca40(((struct class_146384180 *)(this)), 1);
    return this;
}

int32_t class_146384600::vf47()
{
    struct s_142e3cb70_32 *v1, *v10;
    uint64_t v2, v3, v4, v7;
    uint128_t v5, v6, v9;
    uint8_t v8;
    void *v11;

    v1 = (struct s_142e3cb70_32 *)this->f0x1100_64;
    v1->f0x294_32 = (int8_t)v1->f0x2c_8;
    *(uint128_t *)(((char *)((void *)v1)) + 672) = 0;
    v1->f0x290_8 = 0;
    v2 = sub_145264d00(((struct class_1465ad8c0 *)(this->f0x3d0_64 + 32)));
    if ((int32_t)v2 < 1) {
        return v2;
    }
    v3 = (uint32_t)(v2 - 1);
    v2 = (uint32_t)v2;
    v4 = 0;
    v5 = (uint128_t)as_u32(this->f0x488_f32 * 0.25f);
    v6 = 0;
    v7 = 64;
    do {
        v8 = (uint8_t)v4 & 1;
        if (__builtin_expect(!!(v8 == 0), 1)) {
            if (v3 == v4) {
                v5 = 0;
            }
            v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) - this->f0x488_f32), 0, 32);
        }
        if (v8 == 0) {
            v9 = v5;
        } else {
            v9 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v10 = (struct s_142e3cb70_32 *)this->f0x1100_64;
        v4 = v4 + 1;
        v11 = ((char *)((void *)v10)) + v7;
        *(uint32_u *)(((char *)(v11)) - 12) = (int8_t)v10->f0x2c_8;
        *(uint128_t *)v11 = v_shuffle32x4(v_shuffle32x4(v9, v6, 0, 4, 2, 3), v9, 0, 1, 4, 4);
        *(uint8_t *)(((char *)(v11)) - 16) = 0;
        v7 = v7 + 32;
    } while (v2 != v4);
    return v2;
}

struct class_146384780 *class_146384780::ctor()
{
    ((struct class_146384180 *)((struct class_146384180 *)this))->ctor();
    this->vt = ((struct class_146384780_vtbl *)((void *)&g_146384780));
    this->f0x480_32 = 19;
    sub_142e3ca40(((struct class_146384180 *)(this)), 1);
    return this;
}

float class_146384780::vf47()
{
    struct s_142e3cc90_32 *v1, *v9;
    int32_t v2;
    uint128_t v3, v4, v5, v8;
    uint64_t v6, v7;
    void *v10;

    v1 = (struct s_142e3cc90_32 *)this->f0x1100_64;
    v1->f0x294_32 = (int8_t)v1->f0x2c_8;
    *(uint128_t *)(((char *)((void *)v1)) + 672) = 0;
    v1->f0x290_8 = 0;
    v2 = (uint32_t)sub_145264d00(((struct class_1465ad8c0 *)(this->f0x3d0_64 + 32)));
    if (v2 < 1) {
        return as_f32((uint32_t)0);
    }
    v3 = (uint128_t)as_u32(this->f0x488_f32 * 0.25f);
    v4 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = 0;
    v6 = 0;
    v7 = 64;
    do {
        v5 = insert128(v5, as_u32(f32_fma(-0.5f, this->f0x488_f32, as_f32((uint32_t)v5))), 0, 32);
        if (((uint8_t)v6 & 1) == 0) {
            v8 = v4;
        } else {
            v8 = v3;
        }
        v9 = (struct s_142e3cc90_32 *)this->f0x1100_64;
        v6 = v6 + 1;
        v10 = ((char *)((void *)v9)) + v7;
        *(uint32_u *)(((char *)(v10)) - 12) = (int8_t)v9->f0x2c_8;
        *(uint128_t *)v10 = v_shuffle32x4(v_shuffle32x4(v8, v5, 0, 4, 2, 3), v8, 0, 1, 4, 4);
        *(uint8_t *)(((char *)(v10)) - 16) = 0;
        v7 = v7 + 32;
    } while ((uint32_t)v2 != v6);
    return as_f32((uint32_t)v3);
}

struct class_146384900 *class_146384900::ctor()
{
    ((struct class_146384180 *)((struct class_146384180 *)this))->ctor();
    this->vt = ((struct class_146384900_vtbl *)((void *)&g_146384900));
    this->f0x480_32 = 20;
    this->f0x4a0_8 = this->f0x4a0_8 & 0xfe;
    ((struct class_146384180 *)((struct class_146384180 *)this))->vf17(1);
    return this;
}

uint64_t class_146384900::vf47(uint64_t a2, uint128_t a3)
{
    struct s_142e3cda0_32 *v1, *v7;
    uint64_t v2, v10;
    uint32_t v3, v8;
    void *v4, *v9;
    float v5;
    uint32_t v6;

    if (__builtin_expect(!!((uint8_t)sub_142e3ce70(this) == 0), 0)) {
        return ((struct class_146384180 *)((struct class_146384180 *)this))->vf47(__noarg, a3);
    }
    v1 = (struct s_142e3cda0_32 *)this->f0x1100_64;
    v1->f0x294_32 = (int8_t)v1->f0x2c_8;
    *(uint128_t *)(((char *)((void *)v1)) + 672) = 0;
    v1->f0x290_8 = 0;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = ((char *)((void *)this)) + v2;
        v5 = *(float_u *)(((char *)(v4)) + 4372);
        v6 = *(uint32_u *)(((char *)(v4)) + 4368);
        if (v6 == 0 && v5 == 0.0f) goto continue_b8;
        v7 = (struct s_142e3cda0_32 *)this->f0x1100_64;
        v8 = v6 + (int8_t)v7->f0x2c_8;
        if (v8 >= 0 && v8 < (int32_t)v7->f0x28_32) {
            v9 = ((char *)((void *)v7)) + ((int64_t)v3 << 5);
            *(uint32_u *)(((char *)(v9)) + 52) = v8;
            *(uint128_t *)(((char *)(v9)) + 64) = v_shuffle32x4(u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000), -1, 4, -1, -1);
            *(uint8_t *)(((char *)(v9)) + 48) = 0;
            v3 = v3 + 1;
        }
    continue_b8:
        v10 = v2 + 8;
        if (v2 != 152) {
            v2 = v10;
        } else {
            break;
        }
    }
    return v10;
}

int8_t sub_142e3ce70(struct class_146384900 *a1)
{
    void *v1, *v5;
    struct s_142e3ce70_32 *v2;
    uint64_t v3;
    int32_t v4, v8;
    uint32_t v6;
    float v7;
    bool v9;

    v1 = (void *)a1->f0x3d0_64;
    v2 = (struct s_142e3ce70_32 *)a1->f0x1100_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = ((char *)((void *)a1)) + v3;
        v6 = *(uint32_u *)(((char *)(v5)) + 4368);
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v7 = *(float_u *)(((char *)(v5)) + 4372);
            if (v7 == 0.0f) goto continue_b6;
        }
        v8 = v6 + (int8_t)v2->f0x2c_8;
        if (v8 >= 0) {
            v4 = v4 + (uint32_t)(v8 < (int32_t)v2->f0x28_32);
        }
    continue_b6:
        v3 = v3 + 8;
    } while (v3 != 160);
    v9 = (int32_t)sub_145264d00(((struct class_1465ad8c0 *)(((char *)(v1)) + 32))) <= v4;
    return v9;
}

__regs_t sub_142e3cef0(struct s_142e3cef0_0 *a1)
{
    struct s_144fe3470_1 *v1;
    uint128_t v2, v9, v10, v14, v17, v18, v19, v21;
    uint32_t v3, v5, v6, v7, v15, v22;
    void *v4;
    uint64_t v8, v13, v24;
    float v11, v12, v20;
    struct s_144fe3470_1 *v16;
    bool v23;
    uint32_t v25;
    uint32_t local_9c;
    uint128_t local_98;

    v1 = (struct s_144fe3470_1 *)sub_142e38640(((void *)(a1->f0x8_64)), 19);
    if (v1 == NULL) {
        v2 = 0xbf800000;
    } else {
        v3 = a1->f0x20_32;
        v4 = ((char *)((void *)a1)) + 48;
        v5 = v3 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 1552 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v6 >> 4) * 1552 + (v6 & 0xf) * 96;
        if (v8 == (uint64_t)(v3 & 0xfffffff) * 1552) {
            ((void (*)(FD_ANYARGS))sub_144fe3470)(&local_98, v1, 0,   &v1);
            v9 = local_98;
            v10 = v_fmul32x4(v9, v9);
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            return __regs(  (uint64_t)v1,   insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32));
        }
        local_9c = 0;
        v13 = v8 + 16;
        v14 = 0;
        do {
            v15 = *(uint32_u *)(((char *)((void *)a1)) + v13 + 48);
            v16 = (struct s_144fe3470_1 *)sub_142e38640(((void *)(a1->f0x8_64)), v15);
            if ((((void *)v16 == v1) | (v16 == NULL)) == 0) {
                if ((uint8_t)sub_142e39ed0(a1, v15) != 0) {
                    sub_144fe3470(&local_98, v16, 0);
                    v17 = local_98;
                    local_9c = local_9c + 1;
                    v18 = v_fmul32x4(v17, v17);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = as_f32(rsqrtss((uint32_t)v19));
                    v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)), 0, 32) & insert128(v19, as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * as_f32((uint32_t)v19), 0.5f), v20, v20) * as_f32((uint32_t)v19)), 0, 32);
                    v14 = insert128(v21, as_u32(as_f32((uint32_t)v21) + as_f32((uint32_t)v14)), 0, 32);
                }
            }
            if (v6 == v5) {
                v22 = v5;
                goto continue_b21;
            }
            v22 = v6 + 1;
            for (;;) {
                v23 = v22 == v5;
                if (v22 >= v5) {
                    if (v23) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v22 >> 4) * 1552 + (v22 & 0xf)))) goto continue_b21;
                v22 = v22 + 1;
            }
            v22 = v5;
        continue_b21:
            v24 = (uint64_t)(v22 >> 4) * 1552 + (v22 & 0xf) * 96;
            v13 = v24 + 16;
            v6 = v22;
        } while (v24 != (uint64_t)(a1->f0x20_32 & 0xfffffff) * 1552);
        v25 = local_9c;
        if (v25 != 0) {
            v1 = (struct s_144fe3470_1 *)(uint64_t)(uint32_t)v25;
            return __regs(  (uint64_t)v1,   insert128(v14, as_u32(as_f32((uint32_t)v14) / (float)v25), 0, 32));
        }
        ((void (*)(FD_ANYARGS))sub_144fe3470)(&local_98, v1, 0,   &v1);
        v9 = local_98;
        v10 = v_fmul32x4(v9, v9);
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
    }
    return __regs(  (uint64_t)v1,   v2);
}
