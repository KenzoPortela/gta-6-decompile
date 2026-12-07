#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/physics/physics_140169920.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_140196530.h"
#include "americas/src/sub_story/game/vfx/vfx_140196a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/animation/animation_1403d3c40.h"
#include "americas/src/sub_story/game/text/text_14042a790.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/network/network_1404c91c0.h"
#include "americas/src/sub_story/game/camera/camera_1404c9470.h"
#include "americas/src/sub_story/game/system/system_140513990.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_14065fa70.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/camera/camera_140747520.h"
#include "americas/src/sub_story/game/camera/camera_1407478c0.h"
#include "americas/src/sub_story/game/system/system_14081c8b0.h"
#include "americas/src/sub_story/game/audio/audio_140869e30.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/network/network_140c22eb0.h"
#include "americas/src/sub_story/game/peds/peds_140c7d3d0.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/task/ai_140f18490.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fcf00.h"
#include "americas/src/sub_story/game/control/control_141398e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/network/network_141a4f2b0.h"
#include "americas/src/sub_story/game/scene/scene_142135ef0.h"
#include "americas/src/sub_story/game/animation/animation_142bed770.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/audio/audio_14321da90.h"
#include "americas/src/sub_story/game/camera/camera_143c850b0.h"
#include "americas/src/sub_story/game/stats/stats_143d82ad0.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/control/control_144a3fe60.h"
#include "americas/src/sub_story/game/control/control_144a3fed0.h"
#include "americas/src/sub_story/game/control/control_144a40220.h"
#include "americas/src/sub_story/game/camera/camera_144a4fa10.h"
#include "americas/src/sub_story/game/camera/camera_144d96780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450712c0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9ce0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf660.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/system/system_145228fb0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"
#include "americas/src/sub_story/game/network/network_1452cb850.h"
#include "americas/src/sub_story/game/network/network_1452cb890.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/scene/scene_145428ae0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456cfc70.h"

void sub_1413956b0(struct class_1466cb1e0 *a1, struct class_1466cc990 *a2, struct s_1413956b0_2 *a3)
{
    struct class_14633ab50 *v1;
    uint32_t v2, v3, v10, v11, v13, v14, v15, v16, v17, v18, v20, v21, v26, v30, v31, v33;
    uint8_t v4, v12, v19;
    void *v5, *v28, *v32;
    struct s_144ffb1c0_3 *v6;
    struct class_14633aab0 *v7;
    uint64_t v8, v9, v22;
    uint128_t v23, v24;
    struct s_1413956b0_32 *v25;
    struct class_1466cc990 *v27;
    struct s_1431b0890_0 *v29;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(a3->f0x30_8 == 4), 0)) {
        if ((uint8_t)sub_1450712c0(a3->f0x9c_32) == 0) {
            return;
        }
    }
    v1 = (struct class_14633ab50 *)sub_145228df0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_140747520(((struct s_140747520_0 *)(((char *)((void *)a1)) + 1216)), a2); return;
    }
    if (__builtin_expect(!!(v1->f0x50_64 == 0), 0)) {
        sub_140747520(((struct s_140747520_0 *)(((char *)((void *)a1)) + 1216)), a2); return;
    }
    v2 = a2->f0x1c4_32;
    a1->f0xaa8_64 = 0;
    a1->f0xb2e_8 = a1->f0xb2e_8 | 8;
    local_c0 = (uint64_t)a3;
    v3 = a2->f0x19c_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(local_c0 + 48) != 3), 1)) {
            v4 = 0;
        } else if (sub_141396220(a2->f0x198_32, v3, a1->f0x118_8) == 0) {
            v4 = 0;
        } else {
            v4 = 1;
            if (a1->f0xa38_64 == 0) {
                v5 = *(ptr_u *)(((char *)(sub_144f12500(*(uint32_u *)(local_c0 + 156)))) + 48);
                v6 = (struct s_144ffb1c0_3 *)sub_144f97130(64);
                if (v6 == NULL) {
                    a1->f0xa38_64 = 0;
                    v7 = ((struct class_14633aab0 *)(*(ptr_u *)(sub_145228df0(a1) + 80)));
                    v8 = 0x1ec5c899;
                    v6 = NULL;
                } else {
                    sub_14521d3d0(v6, ((struct s_140075a70_38 *)(*(uint64_u *)(sub_144db7870(v5) + 136))), 0, 0, 1);
                    a1->f0xa38_64 = (uint64_t)v6;
                    v7 = ((struct class_14633aab0 *)(*(ptr_u *)(sub_145228df0(a1) + 80)));
                    v8 = 0x1ec5c899;
                }
                sub_1402f0770(v7, v8, v6);
            }
        }
    } else {
        v4 = 0;
    }
    sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0(a1) + 80))), 0x401d06b5, v4);
    v9 = a2->f0xa8_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = a2->f0x19c_32;
        v11 = a2->f0x198_32;
        v12 = a2->f0x180_8;
        v13 = a2->f0x1c8_32;
        v14 = a2->f0x1c4_32;
        local_80 = a2->f0x1bc_64;
        local_88 = a2->f0x1b4_64;
        local_90 = a2->f0x1ac_64;
        local_98 = a2->f0x1a4_64;
        sub_141396e20(a1, v9, a2->f0xdc_32, a2->f0xfc_32, a2->f0x1a0_32, ((uint64_t)(&local_98)), ((uint64_t)(&local_90)), ((uint64_t)(&local_88)), ((uint64_t)(&local_80)), v14, v13, v12, v11, v10);
    } else {
        v15 = a2->f0x70_32;
        if (v15 != 0) {
            v16 = a2->f0x74_32;
            if (v16 != 0) {
                v17 = a2->f0x19c_32;
                v18 = a2->f0x198_32;
                v19 = a2->f0x180_8;
                v20 = a2->f0x1c8_32;
                v21 = a2->f0x1c4_32;
                local_a0 = a2->f0x1bc_64;
                local_a8 = a2->f0x1b4_64;
                local_b0 = a2->f0x1ac_64;
                local_b8 = a2->f0x1a4_64;
                sub_141396820(a1, v15, v16, a2->f0xdc_32, a2->f0xfc_32, a2->f0x1a0_32, ((uint64_t)(&local_b8)), ((uint64_t)(&local_b0)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_a0)), v21, v20, v19, v18, v17);
            }
        }
    }
    v22 = ((uint64_t)(sub_141396220(a2->f0x70_32, a2->f0x74_32, a1->f0x118_8)));
    if (v2 == 0) {
        v23 = a2->f0x7c_32;
    } else {
        v23 = 0;
    }
    v24 = a2->f0x78_32;
    v25 = (struct s_1413956b0_32 *)local_c0;
    sub_1413eff20(a1, v23);
    if (v22 != 0 && v25->f0x30_8 == 3) {
        v24 = sub_141395c50(a1, v24, 0.0);
    }
    sub_141395d00(a1, v24);
    v26 = a2->f0x94_32;
    if (__builtin_expect(!!(*(uint64_u *)(sub_145228df0(a1) + 80) == 0), 0)) {
        v27 = (struct class_1466cc990 *)a1->f0x588_64;
        if (v27 != NULL) {
            v27->f0x94_32 = v26;
        }
    } else if ((a1->f0x510_8 & 1) != 0) {
        sub_144a3fe60(v26, v25);
    }
    sub_1413965e0(a1, a2->f0xa0_32, 1);
    v28 = ((char *)((void *)a2)) + 480;
    if (__builtin_expect(!!((v_fcmp_une32x4(0, *(uint128_u *)v28) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 464);
        local_78 = *(uint128_t *)v28;
        sub_144a3fed0(a1, &local_78, &local_68);
    }
    if (__builtin_expect(!!(v25->f0x30_8 == 3), 0)) {
        if ((uint8_t)sub_140bb6f70(a1->f0xac0_32, a1->f0xac4_32) != 0) {
            v29 = (struct s_1431b0890_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v25->f0x9c_32))) + 48))), 0);
            sub_1431b0890(v29, a1->f0xa94_32);
        }
    }
    v30 = a2->f0xc0_32;
    if (__builtin_expect(!!(v30 != 0 && ((uint32_t)a2->f0x1bd_16 & 0x180) == 0), 0)) {
        if (a1->f0xac4_32 != 0) {
            v31 = a2->f0x188_32;
            sub_141396bc0(a1, v25, v31 != 0 ? v31 : v30, 1);
            v32 = ((char *)((void *)a2)) + 192;
        } else {
            v32 = ((char *)((void *)a2)) + 192;
        }
    } else if ((a2->f0x1a5_8 & 4) != 0) {
        v32 = (void *)&g_146706f60;
    } else {
        v33 = a2->f0x1bc_32;
        if (__builtin_expect(!!((v33 >> 16) & 1), 0)) {
            v32 = (void *)&g_1466e2744;
        } else {
            if ((int16_t)v33 >= 0) {
                a1->f0x52c_32 = a2->f0x18c_32;
                return;
            }
            v32 = (void *)&g_1466cb620;
        }
    }
    sub_141396bc0(a1, v25, *(uint32_u *)v32, 0);
    a1->f0x52c_32 = a2->f0x18c_32;
    return;
}

uint128_t sub_141395c50(struct s_141395c50_0 *a1, uint128_t a2, float a3)
{
    struct s_141395c50_32 *v1;
    uint128_t v2, v3;
    float v4;

    v1 = (struct s_141395c50_32 *)sub_1452cb850(a1);
    if (v1 == NULL) {
        return a2;
    }
    if (__builtin_expect(!!(a1->f0x70c_8 == 0), 0)) {
        sub_141396aa0(a1, v1);
    }
    ((void (*)(FD_ANYARGS))sub_1452cb890)(((char *)((void *)a1)) + 1792, __noarg,   &v2);
    if (__builtin_expect(!!(a1->f0x700_64 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1450a9ce0)(((char *)((void *)a1)) + 1792, __noarg, a1->f0x500_8 & 1,   &v3);
    } else {
        v3 = insert128(a2, as_u32(f32_fma(as_f32((uint32_t)v2), as_f32((uint32_t)a2), a3)), 0, 32);
    }
    v4 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1));
    a2 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v4) & insert128(v3, as_u32(as_f32((uint32_t)v3) / v4), 0, 32);
    return a2;
}

void sub_141395d00(struct class_1466cb1e0 *a1, uint128_t a2)
{
    uint32_t v1;
    struct class_14633ab50 *v2;
    struct class_1466cc990 *v3;
    struct s_141395d00_33 *v4;
    struct s_141395d00_34 *v5;
    struct s_141395d00_35 *v6;
    struct s_141395d00_32 *v7, *v10;
    uint128_t v8, v9, v11, v12;
    uint64_t v13;
    uint8_t v14;

    v1 = (uint32_t)sub_141395e80(a1, a2);
    a1->f0x75c_32 = v1;
    v2 = (struct class_14633ab50 *)sub_145228df0(a1);
    if (__builtin_expect(!!(v2 == NULL || v2->f0x50_64 == 0), 0)) {
        v3 = (struct class_1466cc990 *)a1->f0x588_64;
        if (v3 != NULL) {
            v3->f0x78_32 = v1;
        }
    } else {
        if (a1->f0x9d8_8 == 1) {
            sub_141395e60(((struct class_14633ab50 *)(a1->f0x9c0_64)), a2);
        }
        if (__builtin_expect(!!((a1->f0xb2a_8 & 0x10) != 0), 0)) {
            v4 = (struct s_141395d00_33 *)a1->f0x10_64;
            if (v4 != NULL) {
                if (v4->f0x30_8 == 3) {
                    v5 = (struct s_141395d00_34 *)sub_144f12500(v4->f0x9c_32);
                    if (v5 != NULL) {
                        v6 = (struct s_141395d00_35 *)sub_144f124c0(((void *)(v5->f0x30_64)), 0);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24)), 0xb4aacb4b, a2);
                    }
                }
            }
        }
        v7 = (struct s_141395d00_32 *)a1->f0x4c0_64;
        if (v7 != NULL) {
            v8 = sub_1452cb6a0(a1);
            v9 = VCALL(v7, 4)(v7);
            v10 = (struct s_141395d00_32 *)a1->f0x4c0_64;
            if (v10 != NULL) {
                v11 = insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v8)), 0, 32);
                v12 = VCALL(v10, 4)(v10);
                v13 = sub_141395f20(v10, v11, insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)a2)), 0, 32));
                v14 = a1->f0xb2a_8;
                a1->f0xb2a_8 = (v14 & 0x7f) | (uint8_t)((uint8_t)v13 == 0 ? (uint32_t)(v14 & 0x80) : 128);
            }
        }
    }
    return;
}

void sub_141395e60(struct s_141395e60_0 *a1, uint128_t a2)
{
    struct s_14042fa70_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14042fa70_0 *)a1->f0x50_64;
        if (v1 != NULL) {
            sub_14042fa70(v1, 0xcb932131, a2); return;
        }
    }
    return;
}

uint128_t sub_141395e80(struct class_1466cb1e0 *a1, uint128_t a2)
{
    struct s_141395e80_32 *v1;
    void *v2;
    uint128_t v3, v4;

    v1 = (struct s_141395e80_32 *)sub_1452cb850(a1);
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 1792;
        if (a1->f0x70c_8 == 0) {
            sub_141396aa0(a1, v1);
        }
        VCALL(v1, 4)(v1);
        ((void (*)(FD_ANYARGS))sub_1451cf660)(v2, __noarg, 1,   &v3);
        ((void (*)(FD_ANYARGS))sub_1452cb890)(v2, __noarg,   &v4);
        a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v4)), insert128(v3, as_u32(as_f32((uint32_t)v3) / as_f32((uint32_t)v4)), 0, 32), a2);
    }
    return a2;
}

int8_t sub_141395f20(struct s_141395f20_0 *a1, float a2, float a3)
{
    struct s_141395f20_32 *v1;
    uint32_t v2, v9, v17, v18;
    uint64_t v3, v4, v5, v6, v7, v23;
    uint128_t v8, v13, v20, v25, v29, v30, v31;
    float v10, v11, v12, v19, v26, v27, v28, v32;
    struct s_141395f20_33 *v14;
    int32_t v15, v16, v21, v22, v33, v34;
    void *v24;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[44];

    v1 = (struct s_141395f20_32 *)a1->f0x40_64;
    v2 = *(uint32_u *)&g_1498fb044;
    if (__builtin_expect(!!(v2 != 0xe433d77d), 1)) {
        v3 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
        if (v3 == 0) {
            return 0;
        }
        v4 = v1->f0x20_64;
        v5 = v4 == 1 ? 0 : v4 + (uint64_t)v1 + 32;
        v6 = (v3 << 4) + (v3 << 6);
        v7 = 0;
        while (*(uint32_u *)(v5 + v7 + 64) != v2) {
            v7 = v7 + 80;
            if (v6 == v7) {
                return 0;
            }
        }
    } else if (v1->f0x28_8 != 1) {
        return 0;
    }
    v8 = VCALL(a1, 4)(a1, v2);
    *(uint64_u *)local_d8 = a1->f0x40_64;
    v9 = *(uint32_u *)&g_1498fb044;
    v10 = 1.0f / as_f32((uint32_t)v8);
    *(uint64_u *)&local_d8[8] = 0xffffffff;
    *(uint64_u *)&local_d8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_d8[24] = 0;
    v11 = a2 * v10;
    v12 = v10 * a3;
    v13 = insert128(0x3f800000, as_u32(v12), 0, 32);
    *(float_u *)&local_d8[32] = v11;
    *(float_u *)&local_d8[36] = v12;
    *(uint32_u *)&local_d8[40] = v9;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_d8)));
    v14 = ((struct s_140014650_34 *)(*(ptr_u *)local_d8));
    v15 = *(uint32_u *)&local_d8[8];
    v16 = v14->f0x1c_32 & 0x7fffffff;
    if (((v15 >= v16) | (v15 < *(int32_u *)&local_d8[16])) != 0) {
        return 0;
    }
    v17 = *(uint32_u *)&g_1498fb048;
    v18 = *(uint32_u *)&g_1498fb04c;
    v19 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v12 < v11), 0, 32), insert128(0x3f800000, as_u32(v12 + 1.0f), 0, 32), v13));
    v20 = insert128(0x3f800000, (uint32_t)-(int32_t)(v12 == v19), 0, 32);
    v21 = v15;
    v22 = v16;
    do {
        v23 = v14->f0x20_64;
        if (v23 == 1 || v23 == 0xffffffffffffffe0 - (uint64_t)v14) {
            return 0;
        }
        v24 = ((char *)((void *)v14)) + 32 + v23 + (uint64_t)(uint32_t)((int32_t)(v21 + *(uint32_u *)&local_d8[12]) % v22) * 80;
        sub_144debac0(&local_e0, ((void *)(sub_144d9e2f0(((struct s_1400525e0_35 *)(v24)), v17))));
        if ((uint8_t)sub_144f21480(((struct s_140003a10_33 *)(local_e0)), 0) == 0) {
            sub_144debac0(&local_e8, ((void *)(sub_144d9e2f0(((struct s_1400525e0_35 *)(v24)), v18))));
            ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_e8,   &v25);
            v26 = *(float_u *)(((char *)(v24)) + 72);
            v27 = *(float_u *)(((char *)(v24)) + 76);
            v28 = f32_fma(as_f32((uint32_t)v25), v27 - v26, v26);
            v29 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < v26), (uint128_t)as_u32(v28 + as_f32((uint32_t)v25)), (uint128_t)as_u32(v28));
            v30 = insert128(v29, as_u32(as_f32((uint32_t)v29) - f32_round_floor(as_f32((uint32_t)v29))), 0, 32);
            v31 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.0f), 0, 32), v30, v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v29)), 0, 32), v30, v29));
            v32 = as_f32((uint32_t)v_select32x4(v20, v31, v_select32x4(insert128(v31, (uint32_t)-(int32_t)!(as_f32((uint32_t)v31) <= v12), 0, 32), v31, insert128(v31, as_u32(as_f32((uint32_t)v31) + 1.0f), 0, 32))));
            if (!((v11 >= v32) ^ !(v19 >= v32))) {
                return 1;
            }
        }
        sub_14549f490(((struct s_14549f490_0 *)(local_d8)));
        v33 = *(uint32_u *)&local_d8[8];
        if (v33 < *(int32_u *)&local_d8[16]) {
            return 0;
        }
        v14 = ((struct s_140014650_34 *)(*(ptr_u *)local_d8));
        v34 = v14->f0x1c_32 & 0x7fffffff;
        v21 = v33;
        v22 = v34;
    } while (v21 < v22);
    return 0;
}

void *sub_141396220(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v6, v8, v9, v10, v12, v14, v16, v18, v19, v22, v24, v25, v26, v27, v28, v30,
        v32, v33, v34, v35, v40, v43, v45, v47, v48, v51, v53, v54, v55, v57;
    void *v2, *v5, *v7, *v15, *v20, *v23, *v29, *v31, *v44, *v49, *v52, *v56;
    uint64_t v11, v38, v39;
    struct s_141396220_33 *v13;
    uint128_t v17, v21, v46, v50;
    struct s_141396220_34 *v36;
    uint8_t v37;
    struct s_141396220_35 *v41;
    struct s_141396220_32 *v42;
    uint8_t local_3c[8];
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_34 = a2;
    if (a3 != 0) {
        sub_140311360(&local_30, a1);
        v1 = local_30;
        v2 = *(ptr_u *)&g_14ab3ce88;
        v3 = *(uint32_u *)&g_14ab3ce90;
        v4 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)(v1 % v3) << 2));
        v5 = *(ptr_u *)&g_14ab3ce78;
        v6 = v4;
        while (v6 != -1) {
            v7 = ((char *)(v5)) + (uint64_t)v6 * 12;
            if (*(uint32_u *)v7 != v1) goto continue_141396280;
            v8 = *(uint32_u *)(((char *)(v7)) + 4);
            if (v8 == -1) break;
            v9 = v8 & 0x3fffff;
            if (v9 == 0x3fffff) break;
            v10 = ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v9;
            v11 = a1;
            goto L_b37;
        continue_141396280:
            v12 = *(uint32_u *)(((char *)(v7)) + 8);
            v6 = v12;
        }
        if (a1 == 0) {
            return NULL;
        }
        v13 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v14 = v13->f0x20_32;
        if (v14 == 0) {
            return NULL;
        }
        v15 = (void *)v13->f0x28_64;
        v16 = v14 - 1;
        v17 = (uint8_t)a1 & 0x7f;
        v18 = a1 >> 7;
        for (;;) {
            v19 = v18 & v16;
            v20 = ((char *)(v15)) + (uint64_t)v19 * 272;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v22 != 0) {
                v23 = ((char *)(v20)) + 16;
                v24 = (uint16_t)v22;
                do {
                    v25 = ctz32(v24);
                    if (*(uint32_u *)(((char *)(v23)) + (v25 << 4)) != a1) goto continue_1413963af;
                    v26 = (v19 << 4) | v25;
                    if (v26 == -1) {
                        return NULL;
                    }
                    *(uint64_u *)local_3c = 0;
                    sub_144d96780(((struct s_140005030_32 *)(((char *)(v15)) + (uint64_t)(v26 >> 4) * 272 + ((v25 & 0xf) << 4) + 20)), ((struct s_140005030_32 *)(local_3c)));
                    v27 = *(uint32_u *)&local_3c[4];
                    v28 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)(v27 % v3) << 2));
                    if (v28 == -1) {
                        v10 = 0x3fffff;
                    } else {
                        v29 = *(ptr_u *)&g_14ab3ce78;
                        v30 = v28;
                        for (;;) {
                            v31 = ((char *)(v29)) + (uint64_t)v30 * 12;
                            if (*(uint32_u *)v31 == v27) break;
                            v32 = *(uint32_u *)(((char *)(v31)) + 8);
                            if (v32 == -1) {
                                v10 = 0x3fffff;
                                goto L_b36;
                            }
                            v30 = v32;
                        }
                        v33 = *(uint32_u *)(((char *)(v31)) + 4);
                        if (v33 == -1) {
                            v10 = 0x3fffff;
                        } else {
                            v10 = ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | (v33 & 0x3fffff);
                        }
                    }
                L_b36:
                    v11 = *(uint32_u *)local_3c;
                    goto L_b37;
                continue_1413963af:
                    v34 = (v24 - 1) & v24;
                    v24 = v34;
                } while (v24 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0), 1)) {
                return NULL;
            }
            v18 = v19 + 1;
        }
    L_b37:
        if ((~v10 & 0x3fffff) == 0) {
            return NULL;
        }
        if ((uint8_t)sub_14321da90(v10) == 0) {
            return NULL;
        }
        sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, local_3c, v10);
        if ((uint8_t)sub_1400497f0(*(uint32_u *)&g_14abcc594, *(uint32_u *)local_3c) == 0) {
            return NULL;
        }
        sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_2c, v10);
        v35 = local_2c & 0xfffffff;
        sub_144da2320(((uint64_t)(v35 != 0xfffffff ? v35 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_3c);
        if ((uint8_t)sub_144da2360(local_3c) == 0) {
            return NULL;
        }
        v36 = ((struct s_14024c4a0_34 *)(*(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14ab3cdf8)), v10)));
        if (v36 == NULL) {
            return NULL;
        }
        v37 = v36->f0x6c_8;
        v38 = a2;
        v39 = (v11 << 32) | v38;
        if ((uint32_t)v11 == 0) {
            if (((uint32_t)v37 & 3) != 2) {
                if ((v37 & 1) != 0) {
                    return NULL;
                }
            } else {
                v39 = ((uint64_t)v36->f0x68_32 << 32) | a2;
            }
        } else {
            v39 = (v37 & 2) == 0 ? v38 : v39;
        }
        v40 = v36->f0x50_32;
        if (v40 == 0) {
            return NULL;
        }
        v41 = ((struct s_141396220_35 *)(*(ptr_u *)(v36->f0x48_64 + ((v39 % v40) << 3))));
        if (v41 == NULL) {
            return NULL;
        }
        while (v39 != v41->f0x0_64) {
            v41 = (struct s_141396220_35 *)v41->f0x10_64;
            if (v41 == NULL) {
                return NULL;
            }
        }
        return (void *)v41->f0x8_64;
    }
    if (a1 == 0) {
        return NULL;
    }
    v42 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v43 = v42->f0x20_32;
    if (v43 == 0) {
        return NULL;
    }
    v44 = (void *)v42->f0x28_64;
    v45 = v43 - 1;
    v46 = (uint8_t)a1 & 0x7f;
    v47 = a1 >> 7;
    for (;;) {
        v48 = v47 & v45;
        v49 = ((char *)(v44)) + (uint64_t)v48 * 272;
        v50 = *(uint128_t *)v49;
        v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v51 != 0) {
            v52 = ((char *)(v49)) + 16;
            v53 = (uint16_t)v51;
            do {
                v54 = ctz32(v53);
                if (*(uint32_u *)(((char *)(v52)) + (v54 << 4)) != a1) goto continue_141396305;
                v55 = (v48 << 4) | v54;
                if (v55 == -1) {
                    return NULL;
                }
                v56 = (void *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v44)) + (uint64_t)(v55 >> 4) * 272 + ((v54 & 0xf) << 4) + 20)), &local_34);
                return v56;
            continue_141396305:
                v57 = (v53 - 1) & v53;
                v53 = v57;
            } while (v53 != 0);
        }
        if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) {
            return NULL;
        }
        v47 = v48 + 1;
    }
}

void sub_1413965e0(struct s_1413965e0_0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_1413965e0_32 *v1;
    struct s_1413965e0_36 *v2;
    struct s_1413965e0_37 *v3;
    struct s_1413965e0_39 *v4;
    uint128_t v5, v6, v9, v10, v13, v14, v21, v22, v24, v25;
    struct s_1413965e0_40 *v7;
    struct s_1413965e0_33 *v8, *v11;
    float v12, v15, v23, v26;
    uint64_t v16;
    void *v17;
    uint8_t v18;
    struct s_1413965e0_34 *v19;
    struct s_1413965e0_35 *v20;
    uint32_t local_5c;

    v1 = (struct s_1413965e0_32 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    if (v1 != NULL) {
        if (v1->f0x50_64 != 0) {
            if (__builtin_expect(!!((a1->f0xb2a_8 & 0x10) != 0), 0)) {
                v2 = (struct s_1413965e0_36 *)a1->f0x10_64;
                if (v2 != NULL) {
                    if (v2->f0x30_8 == 3) {
                        v3 = (struct s_1413965e0_37 *)sub_144f12500(v2->f0x9c_32);
                        if (v3 != NULL) {
                            local_5c = 0;
                            v4 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80)));
                            if (__builtin_expect(!!(v4 == NULL), 0)) {
                                v5 = 0;
                            } else {
                                sub_145146ab0(((struct s_14003bdc0_0 *)(((char *)((void *)v4)) + (uint64_t)v4->f0x10_32 * 48 + 24)), 0x744780e1, &local_5c);
                                v5 = local_5c;
                            }
                            v6 = insert128(v5, as_u32(as_f32((uint32_t)v5) + as_f32((uint32_t)a2)), 0, 32);
                            v7 = (struct s_1413965e0_40 *)sub_144f124c0(((void *)(v3->f0x30_64)), 0);
                            sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0x7095bc9f, v6);
                        }
                    }
                }
            }
            if (a1->f0x9d8_8 == 1) {
                sub_140384de0(((struct class_14633ab50 *)(a1->f0x9c0_64)), a2, a3);
            }
            a1->f0x540_32 = a2;
            v8 = (struct s_1413965e0_33 *)a1->f0x4c0_64;
            if (v8 == NULL) {
                return;
            }
            v9 = sub_1452cb6a0(a1);
            v10 = VCALL(v8, 4)(v8);
            v11 = (struct s_1413965e0_33 *)a1->f0x4c0_64;
            if (v11 == NULL) {
                return;
            }
            v12 = as_f32((uint32_t)v10) * as_f32((uint32_t)v9);
            v13 = insert128(v10, as_u32(v12), 0, 32);
            v14 = VCALL(v11, 4)(v11);
            v15 = v12 + as_f32((uint32_t)a2);
            v16 = sub_141395f20(v11, v13, ~insert128(v10, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32) & insert128(v14, as_u32(f32_min_x86(as_f32((uint32_t)v14), v15)), 0, 32));
            v17 = ((char *)((void *)a1)) + 2858;
            v18 = *(uint8_t *)v17;
            *(uint8_t *)v17 = (v18 & 0x7f) | (uint8_t)((uint8_t)v16 == 0 ? (uint32_t)(v18 & 0x80) : 128);
            return;
        }
    }
    v19 = (struct s_1413965e0_34 *)a1->f0x588_64;
    if (__builtin_expect(!!(v19 == NULL), 1)) {
        return;
    }
    v19->f0xa0_32 = a2;
    v20 = (struct s_1413965e0_35 *)sub_141396220(v19->f0x70_32, v19->f0x74_32, a1->f0x118_8);
    if (__builtin_expect(!!(v20 == NULL), 1)) {
        return;
    }
    v21 = sub_141395c50(a1, v19->f0x78_32, 0.0);
    v22 = VCALL(v20, 4)(v20);
    v23 = as_f32((uint32_t)v22) * as_f32((uint32_t)v21);
    v24 = insert128(v22, as_u32(v23), 0, 32);
    v25 = VCALL(v20, 4)(v20);
    v26 = v23 + as_f32((uint32_t)a2);
    v16 = sub_141395f20(v20, v24, ~insert128(v22, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32) & insert128(v25, as_u32(f32_min_x86(as_f32((uint32_t)v25), v26)), 0, 32));
    v17 = ((char *)((void *)a1)) + 2858;
    v18 = *(uint8_t *)v17;
    *(uint8_t *)v17 = (v18 & 0x7f) | (uint8_t)((uint8_t)v16 == 0 ? (uint32_t)(v18 & 0x80) : 128);
    return;
}

void sub_141396820(struct s_141396820_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint8_t a13, uint32_t a14, uint32_t a15)
{
    uint64_t v1;
    int32_t v2, v7, v11, v12, v13, v14, v16, v17, v18;
    void *v3, *v4, *v5, *v6;
    uint8_t v8, v15;
    struct s_141396820_33 *v9;
    struct s_141396820_34 *v10;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[460];

    a1->f0xab8_32 = a2;
    a1->f0xabc_32 = a3;
    v1 = ((uint64_t)(sub_141396220(a2, a3, a1->f0x118_8)));
    if (v1 == 0) {
        return;
    }
    v2 = a5;
    v3 = (void *)a10;
    v4 = (void *)a9;
    v5 = (void *)a8;
    v6 = (void *)a7;
    if (*(uint64_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80) == 0) {
        ((struct class_1466cc990 *)((struct class_1466cc990 *)local_268))->ctor();
        v7 = a6;
        *(uint32_u *)&local_268[220] = a4;
        *(uint32_u *)&local_268[252] = v2;
        *(uint32_u *)&local_268[116] = a3;
        *(uint32_u *)&local_268[112] = a2;
        *(uint32_u *)&local_268[416] = v7;
        *(uint64_u *)&local_268[420] = *(uint64_u *)v6;
        *(uint64_u *)&local_268[428] = *(uint64_u *)v5;
        *(uint64_u *)&local_268[436] = *(uint64_u *)v4;
        *(uint64_u *)&local_268[444] = *(uint64_u *)v3;
        *(uint32_u *)&local_268[452] = a11;
        *(uint32_u *)&local_268[456] = a12;
        *(uint32_u *)&local_268[408] = a14;
        *(uint32_u *)&local_268[412] = a15;
        v8 = a13;
        if (*(uint8_t *)&local_268[384] != v8) {
            *(uint8_t *)&local_268[384] = v8;
        }
        sub_140747520(((struct s_140747520_0 *)(((char *)((void *)a1)) + 1216)), ((struct class_1466cc990 *)(local_268)));
        *(ptr_u *)local_268 = (void *)&g_1466cc990;
        *(ptr_u *)&local_268[48] = (void *)&g_1466cc998;
        v9 = ((struct s_141396820_33 *)(*(ptr_u *)&local_268[168]));
        if (v9 == NULL) {
            return;
        }
        v10 = (struct s_141396820_34 *)v9->f0x18_64;
        v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
        if (v10 != NULL) {
            v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
        }
    } else {
        v13 = a15;
        v14 = a14;
        v15 = a13;
        local_270 = *(uint64_u *)v3;
        local_278 = *(uint64_u *)v4;
        local_280 = *(uint64_u *)v5;
        v16 = a6;
        v17 = a12;
        v18 = a11;
        local_288 = *(uint64_u *)v6;
        sub_141396e20(a1, v1, a4, v2, v16, ((uint64_t)(&local_288)), ((uint64_t)(&local_280)), ((uint64_t)(&local_278)), ((uint64_t)(&local_270)), v18, v17, v15, v14, v13);
    }
    return;
}

void sub_141396aa0(struct s_141396aa0_0 *a1, struct s_141396aa0_1 *a2)
{
    struct s_141396aa0_32 *v1;
    void *v2;
    uint128_t v3, v5;
    uint64_t v4;
    uint8_t local_a8[12];
    uint8_t local_98[32];
    uint8_t local_68[64];

    v1 = (struct s_141396aa0_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 1792;
    sub_144dd6d80(((struct s_140014c60_0 *)(v2)));
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 3), 0)) {
        ((struct class_1465a3000 *)((struct class_1465a3000 *)local_98))->ctor_2();
        *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        sub_140014c60(((struct s_140014c60_0 *)(v2)), ((uint64_t)(local_98)), VCALL(a2, 4)(a2), ((uint64_t)(local_68)));
        ((struct class_1465a3000 *)((struct class_1465a3000 *)local_98))->dtor();
    } else {
        *(uint64_u *)&local_68[32] = 0;
        *(ptr_u *)local_a8 = (void *)sub_144a3bd70;
        *(uint64_u *)&local_68[48] = 0;
        *(uint32_u *)&local_a8[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), a1, 0, local_a8, 16);
        *(ptr_u *)&local_98[24] = (void *)sub_142bed800;
        v3 = *(uint128_u *)local_98;
        v4 = *(uint64_u *)&local_98[16];
        *(uint64_u *)&local_68[24] = *(uint64_u *)&local_98[24];
        *(uint64_u *)&local_68[16] = v4;
        *(uint128_u *)local_68 = v3;
        v5 = VCALL(a2, 4)(a2);
        sub_140014c60(((struct s_140014c60_0 *)(v2)), a2->f0x40_64, v5, ((uint64_t)(local_68)));
    }
    return;
}

void sub_141396bc0(struct class_1466cb1e0 *a1, struct s_141396bc0_1 *a2, uint32_t a3, uint8_t a4)
{
    struct class_14633ab50 *v1;
    struct s_141396bc0_32 *v2;
    struct s_140392f60_0 *v3;
    v256_t v4;
    struct s_141396bc0_33 *v5;
    struct s_141396bc0_36 *v6;
    uint64_t v7, v10, v11;
    struct s_141396bc0_34 *v8;
    struct s_141396bc0_35 *v9;
    struct s_141396bc0_38 *v12;
    struct class_1466cc990 *v13;
    uint32_t local_6c;
    uint8_t local_68[52];

    v1 = (struct class_14633ab50 *)sub_145228df0(a1);
    if (v1 != NULL) {
        if (v1->f0x50_64 != 0) {
            if ((a1->f0x501_8 & 4) != 0) {
                v2 = (struct s_141396bc0_32 *)a1->f0x10_64;
                if (v2 == NULL || v2->f0x30_8 != 3) {
                    return;
                }
                v3 = (struct s_140392f60_0 *)sub_144f664d0(v2->f0x9c_32);
                if (v3 == NULL) {
                    return;
                }
                v4 = *(v256_u *)(((char *)((void *)v3)) + 36);
                *(v256_u *)&local_68[20] = *(v256_u *)(((char *)((void *)v3)) + 56);
                *(v256_u *)local_68 = v4;
                *(uint32_u *)&local_68[24] = a3;
                *(uint8_t *)&local_68[28] = 1;
                sub_14062fb00(v3, 0, 1, local_68);
                return;
            }
            if (a3 != 0x540bb62) {
                sub_140212220(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xacc_32, local_68);
                v5 = (struct s_141396bc0_33 *)sub_1402a23d0(a3, *(uint32_u *)local_68);
                if (v5 != NULL) {
                    local_6c = 0x3f800000;
                    if (a2 == NULL) {
                        v6 = (struct s_141396bc0_36 *)v5->f0x0_64;
                        v7 = (uint64_t)&g_14abbebc8;
                    } else if (VCALL(a2, 36)(a2)   == 0) {
                        v6 = (struct s_141396bc0_36 *)v5->f0x0_64;
                        v7 = (uint64_t)&g_14abbebc8;
                    } else {
                        v8 = (struct s_141396bc0_34 *)VCALL(a2, 36)(a2);
                        v9 = (struct s_141396bc0_35 *)v8->f0x80_64;
                        v10 = v8->f0xa8_64;
                        if (v9 == NULL) {
                            v11 = 0;
                        } else {
                            v11 = v9->f0x40_64;
                        }
                        *(uint64_u *)local_68 = v11;
                        *(uint64_u *)&local_68[8] = v10;
                        v6 = (struct s_141396bc0_36 *)v5->f0x0_64;
                        v7 = (uint64_t)local_68;
                    }
                    ((fn_t)v6->f0x28_64)(v5, 0x70977dd5, 0, v7, &local_6c);
                    if (a4 != 0) goto L_b25;
                    a1->f0x56c_8 = 0.001f > as_f32(local_6c);
                    goto L_b29;
                }
            }
            if (a4 == 0) {
                a1->f0x56c_8 = 0;
                v5 = NULL;
                goto L_b29;
            }
            v5 = NULL;
        L_b25:
            sub_140a0d870(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0(a1) + 80))), 0x31358762, ((struct s_1403c8e30_32 *)(v5)));
            a1->f0xac8_32 = a3;
            if (a2 == NULL) {
                return;
            }
            if (a2->f0x30_8 != 3) {
                return;
            }
            v12 = (struct s_141396bc0_38 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(a2->f0x9c_32))) + 48))), 0);
            sub_1453de320(((struct s_14003bdc0_0 *)(((char *)((void *)v12)) + (uint64_t)v12->f0x10_32 * 48 + 24)), 0x74f27f65, ((struct s_1403c8e30_32 *)(v5)));
            return;
        }
    }
    v13 = (struct class_1466cc990 *)a1->f0x588_64;
    if (v13 == NULL) {
        return;
    }
    if (a4 != 0) {
        v13->f0x188_32 = a3;
        return;
    }
    if (v13->f0xc0_32 == a3) {
        return;
    }
    v13->f0xc0_32 = a3;
    return;
L_b29:
    sub_140a0d870(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0(a1) + 80))), 0x93e670c1, ((struct s_1403c8e30_32 *)(v5)));
    return;
}

void sub_141396e20(struct s_141396e20_0 *a1, uint64_t a2, uint128_t a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint8_t a12, uint32_t a13, uint32_t a14)
{
    uint32_t v1, v2, v3, v10, v12, v14, v15, v20, v21, v27, v29, v31, v33, v34, v42;
    void *v4, *v5, *v6, *v16, *v26;
    struct s_141396e20_32 *v7;
    struct s_141396e20_34 *v8;
    struct s_141396e20_35 *v9;
    struct s_141396e20_36 *v11;
    struct s_141396e20_37 *v13;
    uint8_t v17, v36;
    struct s_141396e20_38 *v18;
    struct s_141396e20_39 *v19;
    struct s_141396e20_33 *v22, *v28;
    struct s_1402f0750_0 *v23;
    struct s_141396e20_44 *v24, *v41;
    struct s_14042fa70_0 *v25;
    struct s_141396e20_45 *v30, *v32;
    struct s_141396e20_46 *v35;
    struct s_144ffb1c0_3 *v37;
    struct s_1402f0770_0 *v38;
    uint64_t v39;
    struct s_143c86eb0_2 *v40;
    int32_t v43;
    uint8_t local_281;
    uint32_t local_280;
    uint32_t local_27c;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[460];

    local_278 = a2;
    v1 = a14;
    v2 = a13;
    local_281 = a12;
    v3 = a11;
    local_27c = a10;
    local_270 = a9;
    v4 = (void *)a8;
    v5 = (void *)a7;
    v6 = (void *)a6;
    local_280 = a5;
    v7 = (struct s_141396e20_32 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    if (v7 == NULL || v7->f0x50_64 == 0) {
        ((struct class_1466cc990 *)((struct class_1466cc990 *)local_268))->ctor();
        *(uint32_u *)&local_268[220] = a3;
        *(float_u *)&local_268[252] = a4;
        v8 = (struct s_141396e20_34 *)local_278;
        v9 = ((struct s_141396e20_35 *)(*(ptr_u *)&local_268[168]));
        if ((void *)v9 != v8) {
            v10 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v11 = (struct s_141396e20_36 *)v8->f0x18_64;
            if (v11 != NULL) {
                v12 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                v9 = ((struct s_141396e20_35 *)(*(ptr_u *)&local_268[168]));
            }
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                v13 = (struct s_141396e20_37 *)v9->f0x18_64;
                v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
                if (v14 == 1) {
                    VCALL(v9, 0)(v9, 1);
                    v8 = (struct s_141396e20_34 *)local_278;
                }
                if (v13 != NULL) {
                    v15 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                    if (v15 == 1) {
                        VCALL(v13, 0)(v13, 1);
                        v8 = (struct s_141396e20_34 *)local_278;
                    }
                }
            }
            *(ptr_u *)&local_268[168] = v8;
        }
        v16 = (void *)local_270;
        *(uint32_u *)&local_268[416] = local_280;
        *(uint64_u *)&local_268[420] = *(uint64_u *)v6;
        *(uint64_u *)&local_268[428] = *(uint64_u *)v5;
        *(uint64_u *)&local_268[436] = *(uint64_u *)v4;
        *(uint64_u *)&local_268[444] = *(uint64_u *)v16;
        *(uint32_u *)&local_268[452] = local_27c;
        v17 = local_281;
        *(uint32_u *)&local_268[456] = v3;
        *(uint32_u *)&local_268[408] = v2;
        *(uint32_u *)&local_268[412] = v1;
        if (*(uint8_t *)&local_268[384] != v17) {
            *(uint8_t *)&local_268[384] = v17;
        }
        sub_140747520(((struct s_140747520_0 *)(((char *)((void *)a1)) + 1216)), ((struct class_1466cc990 *)(local_268)));
        *(ptr_u *)local_268 = (void *)&g_1466cc990;
        *(ptr_u *)&local_268[48] = (void *)&g_1466cc998;
        v18 = ((struct s_141396e20_38 *)(*(ptr_u *)&local_268[168]));
        if (v18 == NULL) {
            return;
        }
        v19 = (struct s_141396e20_39 *)v18->f0x18_64;
        v20 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
        if (v20 == 1) {
            VCALL(v18, 0)(v18, 1);
        }
        if (v19 != NULL) {
            v21 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
            if (v21 == 1) {
                VCALL(v19, 0)(v19, 1);
            }
        }
        return;
    }
    if (v1 == 0) {
        v22 = NULL;
    } else {
        v22 = (struct s_141396e20_33 *)sub_141396220(v2, v1, a1->f0x118_8);
        a1->f0xac4_32 = v1;
        a1->f0xac0_32 = v2;
    }
    a1->f0xb2f_8 = a1->f0xb2f_8 & 0xef;
    v23 = ((struct class_14633aab0 *)(*(ptr_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80)));
    if (v23 != NULL) {
        sub_1402f0750(v23, 0x319fdc4d);
        sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80))), 0x6599bb2d, 1.0f);
    }
    if (*(uint64_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80) == 0) {
        v24 = (struct s_141396e20_44 *)a1->f0x588_64;
        if (v24 != NULL) {
            v24->f0xdc_32 = a3;
        }
    } else {
        a1->f0x534_32 = a3;
        v25 = ((struct class_14633aab0 *)(*(ptr_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80)));
        if (v25 != NULL) {
            sub_14042fa70(v25, 0xb552f6f0, a3);
        }
    }
    v26 = (void *)local_270;
    a1->f0x500_64 = *(uint64_u *)v6;
    a1->f0x510_64 = *(uint64_u *)v5;
    a1->f0x518_64 = *(uint64_u *)v4;
    a1->f0x508_64 = *(uint64_u *)v26;
    v27 = local_27c;
    a1->f0x538_32 = as_u32(a4);
    a1->f0x548_64 = ((uint64_t)v3 << 32) | v27;
    v28 = (struct s_141396e20_33 *)a1->f0x4f0_64;
    if (v28 != v22) {
        if (v22 != NULL) {
            v29 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
            v30 = (struct s_141396e20_45 *)v22->f0x18_64;
            if (v30 != NULL) {
                v31 = atomic_add32((uint64_t)&v30->f0x10_32, 1);
            }
            v28 = (struct s_141396e20_33 *)a1->f0x4f0_64;
        }
        if (__builtin_expect(!!(v28 != NULL), 0)) {
            v32 = (struct s_141396e20_45 *)v28->f0x18_64;
            v33 = atomic_add32((uint64_t)&v28->f0x10_32, 0xffffffff);
            if (v33 == 1) {
                VCALL(v28, 0)(v28, 1);
            }
            if (v32 != NULL) {
                v34 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
                if (v34 == 1) {
                    VCALL(v32, 0)(v32, 1);
                }
            }
        }
        a1->f0x4f0_64 = (uint64_t)v22;
    }
    a1->f0x56e_8 = local_281;
    if (v22 != NULL) {
        if (a1->f0xa38_64 == 0) {
            v35 = (struct s_141396e20_46 *)a1->f0x10_64;
            v36 = 1;
            if (v35 == NULL) goto L_b48;
            v37 = (struct s_144ffb1c0_3 *)sub_144f97130(64);
            if (v37 == NULL) {
                a1->f0xa38_64 = 0;
                v38 = ((struct class_14633aab0 *)(*(ptr_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80)));
                v39 = 0x1ec5c899;
                v37 = NULL;
            } else {
                sub_14521d3d0(v37, ((struct s_140075a70_38 *)(*(uint64_u *)(sub_144db7870(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v35->f0x9c_32))) + 48)))) + 136))), 0, 0, 1);
                a1->f0xa38_64 = (uint64_t)v37;
                v38 = ((struct class_14633aab0 *)(*(ptr_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80)));
                v39 = 0x1ec5c899;
            }
            sub_1402f0770(v38, v39, v37);
            goto L_b48;
        }
    }
    if ((uint8_t)sub_140bb6f70(a1->f0xac0_32, a1->f0xac4_32) == 0) {
        v36 = 0;
    L_b48:
        sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80))), 0x401d06b5, v36);
    }
    v40 = (struct s_143c86eb0_2 *)local_278;
    sub_140f18490(a1, v40);
    sub_144a40220(a1, v40);
    if (*(uint64_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80) == 0) {
        v41 = (struct s_141396e20_44 *)a1->f0x588_64;
        v42 = local_280;
        if (v41 != NULL) {
            v41->f0x1a0_32 = v42;
        }
    } else {
        v43 = local_280;
        if (v43 < 0) {
            a1->f0x528_8 = 0;
        } else {
            a1->f0x520_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x524_32 = v43;
            a1->f0x528_8 = 1;
        }
    }
    sub_142135ef0(a1, a1->f0x500_8 & 1); return;
}

void sub_141397360(uint32_t a1)
{
    struct s_141397360_32 *v1;

    v1 = (struct s_141397360_32 *)sub_141397390(a1);
    if (v1 == NULL || v1->f0x2b58_32 != 1) {
        return;
    }
    sub_140c22eb0(((struct class_146399310 *)(v1))); return;
}

void *sub_141397390(uint32_t a1)
{
    struct s_141397390_32 *v1;
    int32_t v2;
    void *v3, *v4, *v8;
    uint32_t v5, v6, v7, v9;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a02ceb8));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return NULL;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 == NULL) {
        return NULL;
    }
    v5 = v1->f0x30_32;
    v4 = (void *)v1->f0x28_64;
    v6 = 0;
    do {
        v7 = v6 & 0x1ffff;
        if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v7 << 2)) & v5) != 0) goto continue_1413973e2;
        v8 = ((char *)(v3)) + v7 * v1->f0x8_32;
        if (*(uint32_u *)(((char *)(v8)) + 0x2c2c) == a1) {
            return v8;
        }
    continue_1413973e2:
        v9 = v6 + 1;
        v6 = v9;
    } while ((uint32_t)v2 != v6);
    return NULL;
}

uint64_t class_14651e230::vf1(struct s_140001440_32 *a2)
{
    return sub_141397420(a2->f0x9c_32, this->f0x8_32, this->f0xc_32, f32_to_i64_trunc(this->f0x10_f32 * 1000.0f));
}

uint64_t sub_141397420(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_141397420_32 *v1;
    uint32_t v2, v3, v5, v6, v9, v11, v12, v13, v15, v16, v18, v19, v22, v23, v24, v25, v26, v27;
    uint128_t v4, v8, v17, v21;
    void *v7, *v10, *v20;
    uint64_t v14;

    v1 = (struct s_141397420_32 *)sub_14065fa70(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141397420_32 *)v1->f0x28_64;
    v3 = v2 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)((void *)v1)) + (uint64_t)v6 * 1936;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 120) != a2) goto continue_14139749a;
                v13 = (v6 << 4) | v12;
                v1 = ((struct s_140019090_34 *)(((char *)((void *)v1)) + (uint64_t)(v13 >> 4) * 1936 + (uint64_t)(v12 & 0xf) * 120 + 16));
                v14 = v13 != -1 ? (uint64_t)v1 : 0;
                if (v13 == -1) {
                    return (uint64_t)v1;
                }
                v15 = *(uint32_u *)(v14 + 8);
                if (v15 == 0) {
                    return (uint64_t)v1;
                }
                v1 = ((struct s_140019090_34 *)(*(ptr_u *)(v14 + 16)));
                v16 = v15 - 1;
                v17 = (uint8_t)a3 & 0x7f;
                v18 = a3 >> 7;
                for (;;) {
                    v19 = v18 & v16;
                    v20 = ((char *)((void *)v1)) + (uint64_t)v19 * 144;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 3) + 16) != a3) goto continue_141397541;
                            v25 = (v19 << 4) | v24;
                            if (v25 == -1) {
                                return (uint64_t)v1;
                            }
                            v1 = ((struct s_140019090_34 *)(((char *)((void *)v1)) + (uint64_t)(v25 >> 4) * 144));
                            *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(v24 & 0xf) << 3) + 20) = a4 + *(uint32_u *)&g_14abbef40;
                            return (uint64_t)v1;
                        continue_141397541:
                            v26 = (v23 - 1) & v23;
                            v23 = v26;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                        return (uint64_t)v1;
                    }
                    v18 = v19 + 1;
                }
            continue_14139749a:
                v27 = (v11 - 1) & v11;
                v11 = v27;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return (uint64_t)v1;
}

void sub_141397590(uint32_t a1)
{
    struct s_141397680_0 *v1;

    v1 = (struct s_141397680_0 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1413975b0(v1); return;
}

void sub_1413975b0(struct s_141397680_0 *a1)
{
    sub_145428ae0(((struct class_1463245e0 *)(a1)));
    sub_141397680(a1); return;
}

void *sub_1413975d0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v11;
    uint64_t v5, v6, v10;
    uint8_t v8, v12;
    void *v9;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14ab5d228;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = *(uint64_u *)&g_14ab5d230;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = *(uint32_u *)(v5 + (v6 << 4));
    if (__builtin_expect(!!(((v7 == a1) | (v7 == 0)) != 0), 0)) {
        v8 = v7 != 0;
    } else {
        v9 = (void *)(v5 + 16);
        do {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v2;
            v10 = v6 << 4;
            v11 = *(uint32_u *)(v5 + v10);
            v12 = v11 != 0;
        } while ((v12 & (v11 != a1)) != 0);
        v8 = v12;
    }
    if (v8 != 0) {
        return *(ptr_u *)(v5 + (v6 << 4) + 8);
    }
    return NULL;
}

void sub_141397680(struct s_141397680_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v10, v15, v17, v23, v25, v28, v29, v32, v33, v34, v37, v38, v39;
    uint64_t v4, v8, v14, v22, v24, v30, v31, v35, v36;
    void *v9, *v13, *v19, *v20, *v21, *v26, *v27;
    uint8_t v11, v12, v16;
    bool v18;

    v1 = a1->f0x40_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        a1->f0x40_32 = v1 | 0x10;
        sub_1451f2580(((struct class_1466c7160 *)(a1))); return;
    }
    if (((uint8_t)v1 & 2) == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14ab5d1c0;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x14_32;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint64_u *)&g_14ab5d1c8;
    v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = v2 - 1;
    v8 = ((v6 >> 16) ^ v6) & v7;
    v9 = (void *)(v4 + (v8 << 4));
    v10 = *(uint32_u *)v9;
    v11 = v10 != 0;
    v12 = (v10 == v3) | (v10 == 0);
    v13 = (void *)(((uint64_t)v10 & 0xffffffffffffff00) | v12);
    if (v12 == 0) {
        v13 = (void *)(v4 + 16);
        for (;;) {
            v8 = (uint32_t)(((v8 << 4) + (uint64_t)v13 - v4) >> 4) & v7;
            v14 = v8 << 4;
            v9 = (void *)(v4 + v14);
            v15 = *(uint32_u *)v9;
            v16 = v15 != 0;
            if (__builtin_expect(!!((v16 & (v15 != v3)) == 0), 1)) {
                v11 = v16;
                break;
            }
        }
    }
    if (v11 == 0) {
        return;
    }
    v17 = ((uint64_t)v9 - v4) >> 4;
    for (;;) {
        v18 = v2 == v17;
        if (v18) break;
        v19 = (void *)(v4 + ((uint64_t)v17 << 4));
        if (*(uint32_u *)v19 == 0) goto continue_1413978c3;
        if (v18) break;
        v20 = *(ptr_u *)(((char *)(v19)) + 8);
        if (v20 != a1) break;
        v21 = *(ptr_u *)v20;
        VTCALL(v21, 0)(v20, 1, v21, v13);
        for (;;) {
            v22 = v17;
            if (*(uint32_u *)(v4 + (v22 << 4)) != 0) break;
            v23 = v17 + 1;
            if (__builtin_expect(!!(v2 == v23), 1)) {
                v22 = v2;
                break;
            }
            v17 = v23;
        }
        v24 = *(uint64_u *)&g_14ab5d1c8;
        v25 = *(uint32_u *)&g_14ab5d1c0;
        v26 = (void *)(v4 + (v22 << 4));
        v27 = (void *)(v24 + ((uint64_t)((uint32_t)(((uint64_t)v26 - v24 + 16) >> 4) & (v25 - 1)) << 4));
        v28 = *(uint32_u *)v27;
        v29 = v28;
        v30 = v25;
        while (v29 != 0) {
            v31 = (uint32_t)v30;
            v32 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
            v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
            v34 = v30 - 1;
            v35 = ((uint64_t)(((v33 >> 16) ^ v33) & v34) << 4) + v24;
            if ((uint64_t)v26 < v35) {
                v36 = v31;
            } else {
                v36 = 0;
            }
            if ((uint64_t)v27 >= v35) {
                v31 = 0;
            }
            if (__builtin_expect(!!((uint32_t)(((v36 << 4) + (uint64_t)v26 - v35) >> 4) < (uint32_t)(((v31 << 4) + (uint64_t)v27 - v35) >> 4)), 0)) {
                *(uint128_u *)v26 = *(uint128_u *)v27;
                v24 = *(uint64_u *)&g_14ab5d1c8;
                v37 = *(uint32_u *)&g_14ab5d1c0;
                v38 = v37 - 1;
                v30 = v37;
                v26 = v27;
            } else {
                v38 = v34;
            }
            v27 = (void *)(v24 + ((uint64_t)((uint32_t)(((uint64_t)v27 - v24 + 16) >> 4) & v38) << 4));
            v39 = *(uint32_u *)v27;
            v29 = v39;
        }
        *(uint32_u *)v26 = 0;
        *(uint32_u *)&g_14ab5d1c4 = *(uint32_u *)&g_14ab5d1c4 - 1;
        break;
    continue_1413978c3:
        v17 = v17 + 1;
    }
    return;
}

void sub_1413978e0(struct class_1461f88c0 *a1)
{
    struct s_1413978e0_32 *v1;
    int32_t v2;
    struct s_1413978e0_33 *v3;
    struct s_1413978e0_34 *v4;
    struct s_1413978e0_35 *v5;
    struct s_1413978e0_36 *v6;
    struct s_1413978e0_38 *v7;
    float v8, v9, v42, v48, v49;
    struct s_1413978e0_39 *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v41, v43, v45, v46, v47;
    void *v21, *v23, *v44;
    uint64_t v39, v50, v51;
    int8_t v40;
    uint128_t local_11f8;
    uint8_t local_11e8[37];
    uint8_t local_11b8[48];
    uint128_t local_1188;
    uint128_t local_1178;
    uint128_t local_1168;
    uint128_t local_1158;
    uint128_t local_1148;
    uint8_t local_1138[1584];
    uint8_t local_b08[572];
    uint8_t local_8c8[48];
    uint8_t local_898[2032];

    __chkstk();
    if (__builtin_expect(!!(a1->f0x40_64 == 0), 1)) {
        return;
    }
    v1 = (struct s_1413978e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint64_u *)&g_14ab760c8 == (uint64_t)v1) {
        v2 = (uint32_t)sub_140196a10(v1, a1->f0x48_32);
        if (v2 >= 0) {
            VCALL(v1, 29)(v1, (uint32_t)v2, local_11b8);
            v3 = (struct s_1413978e0_33 *)a1->f0x40_64;
            v4 = (struct s_1413978e0_34 *)v3->f0x28_64;
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                v5 = (struct s_1413978e0_35 *)v4->f0x28_64;
                if (v5 != NULL) {
                    v6 = (struct s_1413978e0_36 *)v5->f0x10_64;
                    if ((v6->f0x34e_8 & 2) != 0) {
                        v7 = (struct s_1413978e0_38 *)sub_144e74830();
                        if (v7->f0x25e_8 == 0 && v7->f0x258_32 != 3) goto L_141397c77;
                        v8 = v6->f0x24c_f32;
                        v9 = v6->f0x250_f32;
                        v10 = (struct s_1413978e0_39 *)sub_144e3bfa0(((void *)(*(uint64_u *)&g_14a94d9f0)));
                        sub_1411fcf00(((struct s_140031a00_35 *)(v10)), v8 * f32_round_trunc(f32_fma(v10->f0x200_f32, 2.0f, 0.5f)), v9 * f32_round_trunc(f32_fma(-2.0f, v10->f0x214_f32, 0.5f)), local_11e8, ((uint64_t)(&local_11f8)));
                        v11 = *(uint128_t *)local_11e8;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ord32x4(v11, 0)) & 7) != 0) goto L_b18;
                        v12 = local_11f8;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ord32x4(v12, 0)) & 7) != 0) goto L_b18;
                        v13 = v_fsub32x4(v12, v11);
                        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                        v17 = rsqrtps(v16);
                        v18 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
                        v19 = (uint32_t)sub_1405fda70(v5, 0, v3->f0x14_32);
                        v20 = v_fmuladd32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v11);
                        v21 = ((char *)((void *)a1)) + 176;
                        *(uint128_t *)v21 = v20;
                        *(uint32_u *)&local_1138[1552] = 0;
                        *(uint128_u *)&local_1138[1560] = 0;
                        *(ptr_u *)&local_1138[1576] = local_b08;
                        *(uint32_u *)&local_1138[1568] = 6;
                        *(uint64_u *)&local_b08[48] = 128;
                        *(uint32_u *)&local_b08[568] = 0;
                        sub_1409893b0(((struct s_140095710_0 *)(local_1138)));
                        *(ptr_u *)local_8c8 = local_898;
                        *(uint128_u *)&local_8c8[8] = 0;
                        *(uint64_u *)&local_8c8[24] = 0x20ffffffff;
                        *(uint32_u *)&local_8c8[32] = 0;
                        *(uint8_t *)&local_8c8[36] = 0;
                        *(v256_u *)&local_898[16] = v256(0, 0, 0, 0);
                        *(v256_u *)local_898 = v256(0, 0, 0, 0);
                        *(uint16_u *)&local_898[40] = 0xffff;
                        *(uint64_u *)&local_898[32] = 0xffffffff00000000;
                        *(v256_u *)&local_898[80] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[64] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[96] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[104] = 0xffff;
                        *(v256_u *)&local_898[144] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[128] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[160] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[168] = 0xffff;
                        *(v256_u *)&local_898[208] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[192] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[224] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[232] = 0xffff;
                        *(v256_u *)&local_898[272] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[256] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[288] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[296] = 0xffff;
                        *(v256_u *)&local_898[336] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[320] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[352] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[360] = 0xffff;
                        *(v256_u *)&local_898[400] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[384] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[416] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[424] = 0xffff;
                        *(v256_u *)&local_898[464] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[448] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[480] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[488] = 0xffff;
                        *(v256_u *)&local_898[528] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[512] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[544] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[552] = 0xffff;
                        *(v256_u *)&local_898[592] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[576] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[608] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[616] = 0xffff;
                        *(v256_u *)&local_898[656] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[640] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[672] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[680] = 0xffff;
                        *(v256_u *)&local_898[720] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[704] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[736] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[744] = 0xffff;
                        *(v256_u *)&local_898[784] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[768] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[800] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[808] = 0xffff;
                        *(v256_u *)&local_898[848] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[832] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[864] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[872] = 0xffff;
                        *(v256_u *)&local_898[912] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[896] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[928] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[936] = 0xffff;
                        *(v256_u *)&local_898[976] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[960] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[992] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[1000] = 0xffff;
                        *(v256_u *)&local_898[1040] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[1024] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[1056] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[1064] = 0xffff;
                        *(v256_u *)&local_898[1104] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[1088] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[1120] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[1128] = 0xffff;
                        *(v256_u *)&local_898[1168] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[1152] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[1184] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[1192] = 0xffff;
                        *(v256_u *)&local_898[1232] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[1216] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[1248] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[1256] = 0xffff;
                        *(v256_u *)&local_898[1296] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[1280] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[1312] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[1320] = 0xffff;
                        *(v256_u *)&local_898[1360] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[1344] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[1376] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[1384] = 0xffff;
                        *(v256_u *)&local_898[1424] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[1408] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[1440] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[1448] = 0xffff;
                        *(v256_u *)&local_898[1488] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[1472] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[1504] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[1512] = 0xffff;
                        *(v256_u *)&local_898[1552] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[1536] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[1568] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[1576] = 0xffff;
                        *(v256_u *)&local_898[1616] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[1600] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[1632] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[1640] = 0xffff;
                        *(v256_u *)&local_898[1680] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[1664] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[1696] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[1704] = 0xffff;
                        *(v256_u *)&local_898[1744] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[1728] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[1760] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[1768] = 0xffff;
                        *(v256_u *)&local_898[1808] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[1792] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[1824] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[1832] = 0xffff;
                        *(v256_u *)&local_898[1872] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[1856] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[1888] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[1896] = 0xffff;
                        *(v256_u *)&local_898[1936] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[1920] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[1952] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[1960] = 0xffff;
                        *(v256_u *)&local_898[2000] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_898[1984] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_898[2016] = 0xffffffff00000000;
                        *(uint16_u *)&local_898[2024] = 0xffff;
                        sub_144f65410(((struct s_140095710_0 *)(local_1138)), ((struct s_1400cb5a0_34 *)(local_8c8)));
                        v22 = *(uint128_t *)local_11e8;
                        v23 = (void *)sub_144febb80(local_1138);
                        local_1158 = v20;
                        local_1148 = v22;
                        sub_1451ae4b0(v23, &local_1148, &local_1158);
                        sub_144f64030(((struct s_140095710_0 *)(local_1138)), v1, 0);
                        *(uint64_u *)&local_1138[1136] = 0x2007fa35c4;
                        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1138)), 0) != 0) {
                            v24 = *(uint128_t *)*(uint64_u *)local_8c8;
                            *(uint128_t *)v21 = v24;
                            if ((*(uint8_t *)(v5->f0x10_64 + 848) & 1) != 0 && a1->f0xa1_8 == 0) {
                                v25 = *(uint128_t *)(a1->f0xa2_8 != 0 ? (uint64_t)a1 + 144 : (uint64_t)local_11b8);
                                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                                v29 = rsqrtps(v28);
                                v30 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
                                v31 = v_fsub32x4(local_1188, v24);
                                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                v35 = rsqrtps(v34);
                                v36 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31), v30), 0, 0, 1, 2, 7);
                                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > 0.7853982f) {
                                    v38 = (uint32_t)sub_1405fda70(v5, 0, *(uint32_u *)(a1->f0x40_64 + 20));
                                    *(uint128_t *)v21 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v30, v22);
                                }
                            }
                        }
                        sub_144e510e0(((struct class_1463708a0 *)(local_8c8)));
                        *(uint64_u *)&local_b08[48] = 128;
                        *(uint32_u *)&local_1138[1572] = 0;
                        v39 = *(uint64_u *)&local_1138[1576];
                        if (__builtin_expect(!!((uint64_t)local_b08 != v39 && v39 != 0), 0)) {
                            sub_144d9c130(v39);
                        }
                        *(uint32_u *)&local_1138[1568] = 6;
                        *(uint64_u *)&local_1138[1576] = 0;
                        sub_144f67c80(((struct s_140095710_0 *)(local_1138)));
                        goto L_b18;
                    }
                }
            }
            v40 = v1->f0xfa_8;
            if (__builtin_expect(!!(v40 > 6 || !(((uint32_t)98 >> ((uint32_t)v40 & 0x1f)) & 1)), 0)) {
                if ((uint8_t)sub_144dd09f0(v1->f0x9c_32) == 0) goto L_141397c77;
            }
            v41 = *(uint128_t *)(a1->f0xa2_8 != 0 ? (uint64_t)a1 + 144 : (uint64_t)local_11b8);
            v42 = as_f32(((uint32_t (*)(FD_ANYARGS))a1->vt->vf43)(a1));
            if (v42 > 0.0f) {
                *(uint32_u *)&local_1138[1552] = 0;
                *(uint128_u *)&local_1138[1560] = 0;
                *(ptr_u *)&local_1138[1576] = local_b08;
                *(uint32_u *)&local_1138[1568] = 6;
                *(uint64_u *)&local_b08[48] = 128;
                *(uint32_u *)&local_b08[568] = 0;
                sub_1409893b0(((struct s_140095710_0 *)(local_1138)));
                v43 = local_1188;
                v44 = (void *)sub_144febb80(local_1138);
                local_1178 = v_fmuladd32x4(v41, v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0), v43);
                local_1168 = v43;
                sub_1451ae4b0(v44, &local_1168, &local_1178);
                *(uint64_u *)&local_1138[1136] = 0x4200e1934c2;
                sub_144f64030(((struct s_140095710_0 *)(local_1138)), v1, 0);
                *(v256_u *)&local_8c8[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_8c8 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8c8[32] = 0xffffffff00000000;
                *(uint128_u *)&local_11e8[8] = 0;
                *(ptr_u *)local_11e8 = local_8c8;
                *(uint16_u *)&local_8c8[40] = 0xffff;
                *(uint64_u *)&local_11e8[24] = 0x1ffffffff;
                *(uint32_u *)&local_11e8[32] = 0;
                *(uint8_t *)&local_11e8[36] = 0;
                sub_144f65410(((struct s_140095710_0 *)(local_1138)), ((struct s_1400cb5a0_34 *)(local_11e8)));
                if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1138)), 0) != 0) {
                    v45 = v_fsub32x4(*(uint128_t *)*(uint64_u *)local_11e8, local_1188);
                    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
                    v49 = as_f32(rsqrtss(as_u32(v48)));
                    v42 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v48) & as_u32(f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48));
                }
                sub_144e510e0(((struct class_1463708a0 *)(local_11e8)));
                *(uint64_u *)&local_b08[48] = 128;
                *(uint32_u *)&local_1138[1572] = 0;
                v50 = *(uint64_u *)&local_1138[1576];
                if (__builtin_expect(!!((uint64_t)local_b08 != v50 && v50 != 0), 0)) {
                    sub_144d9c130(v50);
                }
                *(uint32_u *)&local_1138[1568] = 6;
                *(uint64_u *)&local_1138[1576] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_1138)));
            }
            *(uint128_t *)(((char *)((void *)a1)) + 176) = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0), v41, local_1188);
            goto L_b18;
        L_141397c77:
            sub_14103bc40(v3, v1, ((uint64_t)(local_11b8)), &local_1188, ((uint64_t)(((char *)((void *)a1)) + 176)), 1, 0, 0, 0, 1, 0);
        L_b18:;
        }
    }
    if (a1->f0xa0_8 == 1) {
        v51 = ((uint64_t)(sub_14518cf10(v1->f0x9c_32)));
        sub_143d82ad0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1493f35d8 + 1088) + 56))), v51);
    } else {
        a1->f0xa2_8 = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
    }
    return;
}

uint64_t sub_1413983f0(uint32_t a1)
{
    uint16_t v1;
    struct s_1413983f0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 59) << 1));
    if (v1 != 0xffff) {
        v2 = ((struct s_14042a790_32 *)(*(ptr_u *)&g_14abbeee8));
        v3 = v2->f0x3b0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 472);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x3b8_64);
        }
    }
    return v1;
}

uint64_t sub_141398450(struct s_141398450_0 *a1, uint32_t a2, struct s_1413985b0_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_141398450_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 59) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 158);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_1413985b0(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab1d8));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v9 = v5->f0x20_64;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_1413985b0(struct s_1413985b0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    a1->f0x38_64 = (uint64_t)&g_1463792f0;
    a1->f0x68_64 = 4;
    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)a1)) + 24;
        v3 = (uint64_t)v1 << 3;
        for (;;) {
            sub_1452a2430(v2);
            v2 = ((char *)(v2)) + 8;
            v4 = v3 - 8;
            if (v3 == 8) break;
            v3 = v4;
        }
    }
    a1->f0x10_64 = 4;
    return;
}

void class_146703e10::sub_141398610(struct s_14023cbc0_0 *a2)
{
    struct s_141398610_33 *v1;
    struct s_141398610_34 *v2;
    struct s_141398610_35 *v3;
    uint32_t v4, v6, v12, v13;
    struct s_141398610_36 *v5;
    float v7, v8;
    uint64_t v9;
    struct s_141398610_38 *v10, *v11, *v17;
    struct s_141398610_39 *v14;
    struct s_141398610_41 *v15;
    struct s_141398610_42 *v16;
    uint64_t local_60;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_60);
    if (local_60 == 0) {
        return;
    }
    v1 = (struct s_141398610_33 *)sub_14503fa20(this);
    v2 = (struct s_141398610_34 *)this->f0x160_64;
    if (v2 == NULL || (int32_t)(v2->f0xd0_32 << 7) < 33554432) {
        return;
    }
    if ((v2->f0xc0_8 & 4) != 0) {
        return;
    }
    v3 = (struct s_141398610_35 *)this->f0x8_64;
    v4 = *(uint32_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x2a4_32 << 3) + 664);
    if (this->f0x278_32 == 0) {
        v5 = NULL;
    } else {
        v6 = this->f0x274_32;
        v5 = ((struct s_141398610_36 *)(*(ptr_u *)(((char *)((void *)this)) + (int64_t)(int32_t)(v6 == 1 ? 0 : v6 + 1) * 24 + 584)));
    }
    v7 = this->f0x1e4_f32;
    v8 = v3->f0x5c_f32;
    v9 = sub_1413988f0(v5, v4);
    if (__builtin_expect(!!((uint8_t)v9 == 0), 0)) {
        v10 = (struct s_141398610_38 *)v5->f0x8_64;
        sub_144a4fab0(v2, ((struct s_1400016d0_33 *)(v1)), v10->f0x8_32, v4, v10->f0x1c_32, v10->f0x20_32, v10->f0x24_32, v10->f0x28_32, v7 / v8, v10->f0x2c_8 & 1, 0);
        this->f0x1d4_8 = this->f0x1d4_8 & 0xfe;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v11 = (struct s_141398610_38 *)v5->f0x8_64;
        sub_141398950(v2, v11->f0x8_32, v4, v11->f0x24_32, v11->f0x28_32, 2, 0, 1, 0, v11->f0x2c_8 & 1);
        v12 = this->f0x1d4_32;
        this->f0x1d4_32 = v12 | 1;
        if ((v12 >> 8) & 1) {
            this->sub_1404c91c0(a2, __noarg);
        }
    }
    v13 = this->f0x274_32;
    v14 = ((struct s_141398610_39 *)(*(ptr_u *)(((char *)((void *)this)) + (int64_t)(int32_t)(v13 != 1 ? v13 + 1 : 0) * 24 + 584)));
    if (v14 != NULL) {
        v15 = ((struct s_1400095e0_32 *)(*(ptr_u *)(v14->f0x8_64 + 48)));
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            sub_1456cfc70(v1->f0x9c_32, v15->f0x4_32, ((void *)(v15->f0x8_64)), 0);
        }
    }
    v16 = ((struct s_1400095e0_32 *)(*(ptr_u *)(this->f0x8_64 + 400)));
    if (v16 != NULL) {
        sub_1456cfc70(v1->f0x9c_32, v16->f0x4_32, ((void *)(v16->f0x8_64)), 1);
    }
    v17 = (struct s_141398610_38 *)v5->f0x8_64;
    this->sub_141398be0((uint32_t)v9, v17->f0x24_32, v17->f0x28_32, v17->f0x2c_8 & 1);
    this->f0x1f4_32 = (uint32_t)sub_145228e90(a2->f0x497_8);
    this->f0x1d0_16 = 6;
    return;
}

int32_t sub_1413988f0(struct s_1413988f0_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    struct s_144a4fa10_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_144a4fa10_0 *)sub_141398d70(*(uint32_u *)(a1->f0x8_64 + 8), a2);
    if (v1 != NULL) {
        if (sub_144a4fa10(v1) != 0) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
    v2 = *(uint32_u *)(a1->f0x8_64 + 28);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, 0,   &v3);
    if (v2 != (uint32_t)v3) {
        return 0;
    }
    return (uint32_t)(*(uint32_u *)(a1->f0x8_64 + 32) == 0);
}

void sub_141398950(struct s_141398950_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5, v6, v10;
    struct s_141398950_33 *v7;
    struct s_140c7d420_0 *v8;
    struct s_141398950_36 *v9;
    uint128_t v11;
    uint8_t local_74[12];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;

    v1 = a5;
    v2 = a1->f0x500_64;
    v3 = ~a8 & (a6 | (uint32_t)v2);
    v4 = ~a9 & ((uint32_t)(v2 >> 32) | a7);
    local_50 = a1->f0x508_64;
    local_58 = a1->f0x518_64;
    local_68 = ((uint64_t)v4 << 32) | v3;
    v5 = a1->f0x510_64;
    local_60 = v5;
    sub_141396820(a1, a2, a3, a4, v1, 0xffffffff, ((uint64_t)(&local_68)), ((uint64_t)(&local_60)), ((uint64_t)(&local_58)), ((uint64_t)(&local_50)), 0, 0, 0, 0, 0);
    if ((a1->f0x501_8 & 1) == 0) {
        return;
    }
    if ((a1->f0x510_32 & 0x100001) != 0) {
        return;
    }
    if (((a10 ^ 1) | ((a1->f0xb31_8 & 8) >> 3)) != 0) {
        return;
    }
    v6 = a1->f0x4c0_64;
    v7 = (struct s_141398950_33 *)sub_145228fb0(a1);
    if (v6 == sub_141a4f2b0(v7->f0x780_64, v7->f0x7c8_32)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)local_74 = 0;
        *(uint32_u *)&local_74[8] = 0;
    }
    sub_144a3cdf0(a1, ((struct s_144a3cdf0_1 *)(local_74)));
    sub_144a3d080(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(a1->f0x4c0_64)), ((struct s_14001b020_1 *)(local_74)), a1->f0x500_8 & 1);
    v8 = (struct s_140c7d420_0 *)sub_145228fb0(a1);
    if ((a1->f0xb2f_8 & 0x40) != 0) {
        v9 = (struct s_141398950_36 *)sub_144a3d550(((struct s_14008e810_0 *)(a1->f0xa10_64)));
        if (v9 != NULL && (int32_t)v9->f0x1d4_32 >= 0) {
            v10 = ((uint64_t)(sub_144edcb00(v9)));
            v11 = (uint32_t)a4;
            local_48 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            sub_140c7d420(v8, 0.0, ((struct s_140596da0_33 *)(&local_48)), a4, 0xbf800000, 0, v10);
            return;
        }
    }
    sub_140c7d3d0(v8, 0.0, a4, v1, 0xbf800000, 0);
    return;
}

void class_146703e10::sub_141398be0(uint32_t a2, float a3, uint128_t a4, uint8_t a5)
{
    uint32_t v1, v3, v5, v8, v10;
    struct s_141398be0_32 *v2;
    struct s_141398be0_34 *v4;
    uint64_t v6, v12;
    void *v7, *v9, *v11, *v13;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];

    if (__builtin_expect(!!(this->f0x38_64 == 0), 1)) {
        return;
    }
    if (this->f0x278_32 == 0) {
        return;
    }
    v1 = this->f0x274_32;
    v2 = ((struct s_141398be0_32 *)(*(ptr_u *)(((char *)((void *)this)) + (int64_t)(int32_t)(v1 != 1 ? v1 + 1 : 0) * 24 + 584)));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x8_64 + 8);
    v4 = (struct s_141398be0_34 *)sub_141398d70(v3, *(uint32_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x2a4_32 << 3) + 664));
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x18_64 + 104);
    *(uint128_t *)local_78 = 0;
    v6 = sub_1404c9470(((struct s_1404c9470_0 *)(v4)), ((struct s_140003fc0_0 *)(local_78)));
    v7 = *(ptr_u *)&local_78[8];
    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
        v8 = *(uint32_u *)&local_78[4];
        if (v8 != 0) {
            local_88 = (uint64_t)v7 + ((uint64_t)v8 << 3);
            v9 = v7;
            for (;;) {
                v10 = *(uint32_u *)(((char *)(v9)) + 4);
                sub_141398e90(this, &local_80, *(uint32_u *)v9);
                v11 = (void *)local_80;
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    v12 = ((uint64_t)(sub_140385050(v5, v10, __noarg, ((void *)(__noarg)))));
                    if (v12 != 0) {
                        v13 = ((char *)(v11)) + 472;
                        sub_140513990(((struct s_14003aff0_32 *)(v13)), *(uint32_u *)(this->f0x8_64 + 92));
                        sub_141398e50(((struct s_141398e50_0 *)(v13)), v12, v5, v10, (uint8_t)a2, a3, (uint32_t)a4, a5);
                    }
                }
                v9 = ((char *)(v9)) + 8;
                if ((uint64_t)v9 == local_88) break;
            }
        }
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    return;
}

void *sub_141398d70(uint32_t a1, uint32_t a2)
{
    struct s_141398d70_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11, *v15;
    uint128_t v5, v9;
    uint32_t local_14;

    local_14 = a2;
    if (a1 == 0) {
        return NULL;
    }
    v1 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a1) goto continue_141398df0;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return NULL;
                }
                v15 = (void *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 20)), &local_14);
                return v15;
            continue_141398df0:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return NULL;
        }
        v6 = v7 + 1;
    }
}

void sub_141398e50(struct s_141398e50_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1;
    uint8_t v2, v3;
    uint128_t v4;

    v1 = a7;
    v2 = a5;
    v3 = a8;
    v4 = a6;
    a1->f0x0_64 = a2;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = a4;
    a1->f0x18_8 = v2;
    a1->f0x10_64 = v_fmax_x86_32x4(v_shuffle32x4(v4, (uint128_t)v1, 0, 4, 2, 3), 0);
    a1->f0x19_8 = v3;
    return;
}
