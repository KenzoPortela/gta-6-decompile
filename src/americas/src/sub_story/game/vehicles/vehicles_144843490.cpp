#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000f250.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003b770.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140054280.h"
#include "americas/src/sub_story/game/scene/scene_140071c90.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140139620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140139670.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_14025c880.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403e3da0.h"
#include "americas/src/sub_story/game/task/ai_1403e3e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14049bb10.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/task/ai_14058f250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d09f0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/network/network_1407de650.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408d8fa0.h"
#include "americas/src/sub_story/game/peds/peds_1408de5d0.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/script/script_14093de60.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b444f0.h"
#include "americas/src/sub_story/game/audio/audio_140b44540.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/task/ai_140bc73b0.h"
#include "americas/src/sub_story/game/audio/audio_140c3bb80.h"
#include "americas/src/sub_story/game/audio/audio_140c3be70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c66ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/network/network_140d5aec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140d9b130.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/system/system_140ef85b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f6a430.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/renderer/renderer_1411194c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411196b0.h"
#include "americas/src/sub_story/game/audio/audio_1412a73d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412a95f0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc750.h"
#include "americas/src/sub_story/game/task/ai_1412f1d80.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_141568460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416f2b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae840.h"
#include "americas/src/sub_story/game/network/network_141b3dce0.h"
#include "americas/src/sub_story/game/network/network_141b83610.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24f30.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3030.h"
#include "americas/src/sub_story/game/physics/physics_14211d570.h"
#include "americas/src/sub_story/game/scene/scene_14211dbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/audio/audio_1425a95d0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144840130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144860dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7af80.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/audio/audio_144ea6020.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed3c70.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff46f0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450372f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/task/ai_1450bb240.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae700.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/audio/audio_1451d95f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452f7930.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/physics/physics_14537f610.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/script/script_1453c7730.h"
#include "americas/src/sub_story/game/script/script_1453c7770.h"
#include "americas/src/sub_story/game/physics/physics_1453f1c70.h"
#include "americas/src/sub_story/game/peds/peds_145404970.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455a1fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456a36b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d7150.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a9ea0.h"
#include "americas/src/sub_story/game/scene/scene_14591e9d0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/scene/scene_145bbc3a0.h"
#include "americas/src/sub_story/game/task/ai_145c18400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c1f2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e72760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e727d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e727e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e72800.h"
#include "americas/src/sub_story/game/audio/audio_145eb6540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f2b240.h"
#include "americas/src/sub_story/game/audio/audio_1417a95b0.h"

uint64_t class_146681da0__vf1(void)
{
    return (uint64_t)&g_146d81068;
}

int8_t class_146681da0::vf11()
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)this)) + 16);
    sub_140354ac0(&local_18);
    return this->f0x230_32 == 8;
}

int8_t class_146681da0::vf18()
{
    bool v1;

    v1 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 528))) != 0;
    return v1;
}

float class_146681da0__vf23(void)
{
    return *(float_u *)&g_146d81090;
}

int32_t class_146681da0::vf27(struct s_144843510_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v5, v9;
    float v4, v7;
    uint128_t v6;
    struct s_144843510_32 *v8;
    uint32_t local_3fc;
    uint128_t local_3f8;
    uint8_t local_3e8[336];
    uint8_t local_6e[38];

    v1 = ((char *)((void *)this)) + 528;
    v2 = sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v3 = (v2 & 0xffffffffffffff00) | 1;
    if (v2 != 0 || a2->f0x18_32 > this->f0x1ec_32) {
        return v3;
    }
    v4 = a2->f0x10_f32;
    if (this->f0x234_32 != 2) {
        v5 = as_u32(v4);
    } else {
        v5 = as_u32(v4 * *(float_u *)(g_149e56930 + ((uint64_t)*(uint8_t *)&g_149e5693c << 2)));
    }
    local_3fc = 0x3f800000;
    ((struct s_1452b3070_0 * (*)(FD_ANYARGS))sub_1452b3070)(local_3e8,   &v6);
    v7 = as_f32((v5 & 0x7fffff) | 0x3f800000);
    *(uint32_u *)&local_3e8[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32(v5) + -1e-5f), insert128(v6, as_u32(f32_fma(v7, f32_fma(v7, -0.34484765f, 2.024681f), (float)(int32_t)((v5 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    sub_144843af0(this, ((struct s_1401a1ca0_37 *)(&local_3f8)), &local_3fc);
    *(uint128_t *)local_3e8 = local_3f8;
    sub_1404a75b0(((struct class_1465fb480 *)(&g_14a9ecd60)), a2->f0x8_64, ((struct s_1409d8bb0_32 *)(v1)), ((uint64_t)(local_3e8)));
    v8 = (struct s_144843510_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v9 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v8 != NULL);
    if (v8 != NULL) {
        sub_1451730b0(((void *)(v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0))), local_3fc);
        this->f0x25c_32 = *(uint32_u *)&g_14aa31a7c;
    }
    sub_144de1380(local_6e);
    return v9;
}

int8_t class_146681da0::vf28(struct s_140004220_32 *a2)
{
    void *v1, *v14, *v16, *v29, *v33;
    uint64_t v2;
    float v3, v5, v6, v9, v10, v13, v19, v23, v31;
    uint128_t v4, v7, v15, v17, v20, v21, v22, v24, v25;
    uint32_t v8, v11, v12, v28;
    struct s_1448436b0_32 *v18;
    struct s_1448436b0_33 *v26;
    int64_t v27;
    struct s_1448436b0_34 *v30;
    struct s_1448436b0_35 *v32;
    struct s_1448436b0_36 *v34;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = ((char *)((void *)this)) + 528;
    v2 = sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 == 0) {
        return v2 != 0;
    }
    if (this->f0x260_8 != 1) {
        v3 = a2->f0x10_f32;
        if (this->f0x234_32 != 2) {
            v4 = (uint128_t)as_u32(v3);
        } else {
            v4 = (uint128_t)as_u32(v3 * *(float_u *)(g_149e56930 + ((uint64_t)*(uint8_t *)&g_149e5693c << 2)));
        }
        local_8c = 0x3f800000;
        sub_144843af0(this, ((struct s_1401a1ca0_37 *)(local_88)), &local_8c);
        v5 = *(float_u *)&local_88[4];
        v6 = *(float_u *)&g_149ed84a4;
        v7 = *(uint128_t *)local_88;
        if (!(v5 >= v6)) {
            v8 = 0xffffffff;
        } else {
            v9 = *(float_u *)&g_149ed84b4;
            if (!(f32_fma(v9, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149ed84ac, v6) > v5)) {
                v8 = 0xffffffff;
            } else {
                v8 = f32_to_i64_trunc(f32_fma(f32_round_floor(v5 * 100.0f), 0.01f, -v6) / v9);
            }
        }
        v10 = *(float_u *)&g_149ed84a0;
        v11 = *(uint32_u *)&g_149ed84a8;
        if (!(as_f32((uint32_t)v7) >= v10)) {
            v12 = 0xffffffff;
        } else {
            v13 = *(float_u *)&g_149ed84b0;
            if (!(f32_fma(v13, (float)(int64_t)(uint64_t)v11, v10) > as_f32((uint32_t)v7))) {
                v12 = 0xffffffff;
            } else {
                v12 = f32_to_i64_trunc(f32_fma(f32_round_floor(as_f32((uint32_t)v7) * 100.0f), 0.01f, -v10) / v13);
            }
        }
        sub_144e7af80(v11 <= v12 ? 0xffffffff : (*(uint32_u *)&g_149ed84ac <= v8 ? 0xffffffff : v11 * v8 + v12));
        v14 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        VCALL(v14, 3)(v14, 0x6a114eb8);
        ((void (*)(FD_ANYARGS))sub_140353910)(this->f0x1e4_32,   &v15);
        v16 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        VCALL(v16, 3)(v16, 0x405c5c4a);
        v17 = sub_144d9ff70(((struct s_140004c80_0 *)(this->f0x230_32 != 8 ? (uint64_t)&g_149e71140 : (*(uint64_u *)&g_149e56808 == 0 ? (uint64_t)&g_149e71140 : (uint64_t)&g_149e567e8))), v15);
        v18 = (struct s_1448436b0_32 *)sub_1451123f0(7);
        if (v18 == NULL) {
            v19 = 1.0f;
        } else {
            v19 = v18->f0x98_f32;
        }
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)this)) + 568, insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v17) * v19), 0, 32),   &v20);
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_88,   &v21);
        v22 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e56708)), v21);
        v23 = f32_min_x86(as_f32((uint32_t)v22), as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(this->f0x230_32 != 8 ? (uint64_t)&g_149e71178 : (*(uint64_u *)&g_149e56840 == 0 ? (uint64_t)&g_149e71178 : (uint64_t)&g_149e56820))), v15)));
        ((void (*)(FD_ANYARGS))sub_144860dd0)(this->f0x1e0_32,   &v24);
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)this)) + 584, insert128(v22, as_u32(v23 * as_f32((uint32_t)v24)), 0, 32),   &v25);
        v26 = (struct s_1448436b0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        if (!(as_f32((uint32_t)v25) > 0.0f)) {
            v27 = 0;
        } else {
            v27 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v25), 11.513367f, -11.513367f)))) * 20000.0f);
        }
        v28 = *(uint32_u *)&g_14ab73a8c;
        v29 = *(ptr_u *)&g_14ab73aa0;
        sub_145020b00(((void *)(v26->f0xd4_16 * v28 + *(uint64_u *)(((char *)(v29)) + (uint64_t)v26->f0x7e_8 * 0x8ad0 + 0x8ac0))), v27);
        v30 = (struct s_1448436b0_34 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        v31 = as_f32(((uint32_t)v20 & 0x7fffff) | 0x3f800000);
        sub_144e63040(((void *)(v30->f0xd4_16 * v28 + *(uint64_u *)(((char *)(v29)) + (uint64_t)v30->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v20) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v31, f32_fma(v31, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v20 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        v32 = (struct s_1448436b0_35 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        v33 = (void *)(v32->f0xd4_16 * v28 + *(uint64_u *)(((char *)(v29)) + (uint64_t)v32->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_78 = v7;
        sub_145020110(((struct s_14501fd90_1 *)(v33)), &local_78, 1);
        v34 = (struct s_1448436b0_36 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        sub_1451730b0(((void *)(v34->f0xd4_16 * v28 + *(uint64_u *)(((char *)(v29)) + (uint64_t)v34->f0x7e_8 * 0x8ad0 + 0x8ac0))), local_8c);
    } else {
        sub_140139670(this, 1);
        this->vt->vf27__purecall(this, a2);
    }
    return v2 != 0;
}

void sub_144843af0(struct s_144843af0_0 *a1, struct s_144843af0_1 *a2, void *a3)
{
    float v1;
    uint128_t v2;
    uint8_t local_48[12];

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    *(uint32_u *)a3 = 0x3f800000;
    if (a1->f0x234_32 != 3) {
        return;
    }
    sub_14520d2f0(local_48);
    v1 = *(float_u *)&local_48[8];
    ((void (*)(FD_ANYARGS))sub_144de4b40)(a2->f0x0_32, a2->f0x4_32, __noarg, __noarg,   &v2);
    a2->f0x8_32 = v2;
    if (v1 > as_f32((uint32_t)v2)) {
        a2->f0x8_f32 = f32_min_x86(v1, as_f32((uint32_t)v2) + a1->f0x258_f32);
    }
    if (*(uint64_u *)&g_149e56878 != 0) {
        *(uint32_u *)a3 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e56858)), a1->f0x258_32);
    }
    return;
}

void class_146681d20::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_146681d20_vtbl *)((void *)&g_146681d20));
    this->vf2();
    if (this->f0x5a_16 != 0) {
        v1 = this->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_1411194c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
    v2 = this->f0x48_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    ((struct class_1466818f0 *)((struct class_1466818f0 *)this))->ctor(); return;
}

void class_146681d20::vf2()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v11;
    struct s_144843bf0_32 *v8;
    bool v10;

    ((struct class_1466818f0 *)((struct class_1466818f0 *)this))->vf2();
    v1 = this->f0x40_32;
    v2 = (void *)this->f0x48_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (v4 & 0xf) * 5008;
    v7 = (uint64_t)(v4 >> 4) * 0x13910 + v6;
    if (v7 != (uint64_t)(v1 & 0xfffffff) * 0x13910) {
        v8 = ((struct s_144843bf0_32 *)(((char *)(v2)) + (v7 + 16)));
        do {
            VCALL(&v8->f0x10_64, 4)(((char *)((void *)v8)) + 16, v6, v7);
            VCALL(&v8->f0x280_64, 4)(((char *)((void *)v8)) + 640);
            VCALL(&v8->f0x4f0_64, 4)(((char *)((void *)v8)) + 1264);
            VCALL(&v8->f0x760_64, 4)(((char *)((void *)v8)) + 1888);
            VCALL(&v8->f0x9d0_64, 4)(((char *)((void *)v8)) + 2512);
            VCALL(&v8->f0xc40_64, 4)(((char *)((void *)v8)) + 3136);
            VCALL(&v8->f0xeb0_64, 4)(((char *)((void *)v8)) + 3760);
            VCALL(&v8->f0x1120_64, 4)(((char *)((void *)v8)) + 4384);
            if (v4 == v3) {
                v9 = v3;
                goto continue_b16;
            }
            v9 = v4 + 1;
            for (;;) {
                v10 = v9 == v3;
                if (v9 >= v3) {
                    if (v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 0x13910 + (v9 & 0xf)))) goto continue_b16;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b16:
            v7 = (uint64_t)(v9 & 0xf) * 5008;
            v6 = v7 + ((uint64_t)(v9 >> 4) * 0x13910 + (uint64_t)v2);
            v8 = (struct s_144843bf0_32 *)(v6 + 16);
            v4 = v9;
        } while (v6 != (uint64_t)(this->f0x40_32 & 0xfffffff) * 0x13910 + this->f0x48_64);
    }
    sub_1411194c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
    v11 = this->f0x48_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x48_64 = 0;
    this->f0x40_32 = 0;
    return;
}

void class_1466818f0::ctor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1466818f0_vtbl *)((void *)&g_1466818f0));
    this->vf2();
    sub_144843e70(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)));
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 24)));
    v2 = this->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 8)));
    v3 = this->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x10_64 = 0;
    return;
}

void class_1466818f0::vf2()
{
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 8)));
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 24)));
    sub_144843e70(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40))); return;
}

void sub_144843e70(struct s_144843e70_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 0x8210;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(((char *)(v5)) + 32) = 64;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(((char *)(v5)) + 2112) = 64;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(((char *)(v5)) + 4192) = 64;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(((char *)(v5)) + 6272) = 64;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(((char *)(v5)) + 8352) = 64;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(((char *)(v5)) + 0x28c0) = 64;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(((char *)(v5)) + 0x30e0) = 64;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(((char *)(v5)) + 0x3900) = 64;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(((char *)(v5)) + 0x4120) = 64;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(((char *)(v5)) + 0x4940) = 64;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(((char *)(v5)) + 0x5160) = 64;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(((char *)(v5)) + 0x5980) = 64;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(((char *)(v5)) + 0x61a0) = 64;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(((char *)(v5)) + 0x69c0) = 64;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(((char *)(v5)) + 0x71e0) = 64;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint64_u *)(((char *)(v5)) + 0x7a00) = 64;
            }
            v4 = v4 + 0x8210;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

int8_t class_1466818f0__vf7(uint64_t a1, struct s_144844060_1 *a2, struct s_144844060_2 *a3)
{
    uint128_t v1, v2, v3, v5, v7;
    float v4, v6;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v2 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v3 = v_fsub32x4(v1, v2);
            v4 = a3->f0x1dc_f32;
            v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v6 = a2->f0x1dc_f32;
            v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            return 2.0f >= f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) + f32_fma(-v6, v6, -(v4 * v4)), 0.0f);
        }
    }
    return 0;
}

struct class_146681d20 *class_146681d20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

int8_t class_146681d20::vf11(uint8_t a2, uint32_t a3, struct s_140f6a430_0 *a4)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v16;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;
    struct s_140f6a430_1 *v15;
    uint32_t local_3c;
    uint8_t local_38[16];

    local_3c = a3;
    if (a2 == 255) {
        return 0;
    }
    v1 = this->f0x40_32;
    if (v1 == 0) {
        return 0;
    }
    v3 = v1 - 1;
    v2 = (void *)this->f0x48_64;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 0x13910;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 5008) != a3) goto continue_1448441aa;
                if ((v12 | (v6 << 4)) == -1) {
                    return 0;
                }
                sub_1448446d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                v13 = *(uint32_u *)&local_38[12];
                v14 = (uint64_t)(v13 & 0xf) * 5008 + ((uint64_t)(v13 >> 4) * 0x13910 + *(uint64_u *)local_38);
                v15 = (struct s_140f6a430_1 *)(v14 + 32);
                if (*(uint8_t *)(v14 + 540) != a2) {
                    if (*(uint8_t *)(v14 + 1164) != a2) {
                        if (*(uint8_t *)(v14 + 1788) != a2) {
                            if (*(uint8_t *)(v14 + 2412) != a2) {
                                if (*(uint8_t *)(v14 + 3036) != a2) {
                                    if (*(uint8_t *)(v14 + 3660) != a2) {
                                        if (*(uint8_t *)(v14 + 4284) != a2) {
                                            if (*(uint8_t *)(v14 + 4908) != a2) {
                                                return 0;
                                            }
                                            v15 = (struct s_140f6a430_1 *)(v14 + 4400);
                                        } else {
                                            v15 = (struct s_140f6a430_1 *)(v14 + 3776);
                                        }
                                    } else {
                                        v15 = (struct s_140f6a430_1 *)(v14 + 3152);
                                    }
                                } else {
                                    v15 = (struct s_140f6a430_1 *)(v14 + 2528);
                                }
                            } else {
                                v15 = (struct s_140f6a430_1 *)(v14 + 1904);
                            }
                        } else {
                            v15 = (struct s_140f6a430_1 *)(v14 + 1280);
                        }
                    } else {
                        v15 = (struct s_140f6a430_1 *)(v14 + 656);
                    }
                }
                sub_140f6a430(a4, v15);
                return 1;
            continue_1448441aa:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

int8_t sub_1448442b0(struct s_1448442b0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5;
    void *v2, *v12;
    uint64_t v6, v7, v8, v9, v10;
    uint8_t v11;
    bool v13;

    v1 = a1->f0x40_32;
    v2 = (void *)a1->f0x48_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 0x13910;
    v7 = (uint64_t)(v4 >> 4) * 0x13910;
    v8 = v7 + (v4 & 0xf) * 5008;
    if (v8 == v6) {
        return 0;
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    do {
        v11 = 1;
        v12 = ((char *)(v2)) + v10;
        if (*(uint64_u *)(((char *)(v12)) + 368) == a2 || *(uint64_u *)(((char *)(v12)) + 992) == a2 || *(uint64_u *)(((char *)(v12)) + 1616) == a2 || *(uint64_u *)(((char *)(v12)) + 2240) == a2 || *(uint64_u *)(((char *)(v12)) + 2864) == a2 || *(uint64_u *)(((char *)(v12)) + 3488) == a2 || *(uint64_u *)(((char *)(v12)) + 4112) == a2 || *(uint64_u *)(((char *)(v12)) + 4736) == a2) {
            return v11;
        }
        if (v4 == v3) {
            v7 = v3;
            goto continue_b26;
        }
        v7 = v4 + 1;
        for (;;) {
            v13 = (uint32_t)v7 == v3;
            if ((uint32_t)v7 >= v3) {
                if (v13) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v7 >> 4) * 0x13910 + ((uint32_t)v7 & 0xf)))) goto continue_b26;
            v7 = (uint32_t)v7 + 1;
        }
        v7 = v3;
    continue_b26:
        v10 = (uint64_t)((uint32_t)v7 >> 4) * 0x13910 + ((uint32_t)v7 & 0xf) * 5008 + 16;
        v4 = v7;
    } while (v10 != v9);
    return 0;
}

int8_t sub_1448443f0(struct s_1448443f0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint64_t v7, v36;
    struct s_1448443f0_32 *v8;
    uint8_t v9;
    bool v35;

    v1 = (void *)a5;
    v2 = a1->f0x40_32;
    v4 = v2 << 4;
    v3 = (void *)a1->f0x48_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 0x13910 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 0x13910 + (v5 & 0xf) * 5008;
    if (v7 != (uint64_t)(v2 & 0xfffffff) * 0x13910) {
        v8 = ((struct s_1448443f0_32 *)(((char *)(v3)) + (v7 + 16)));
        v9 = 0;
        for (;;) {
            if (v8->f0x170_64 == a2) {
                v10 = *(uint32_u *)a3;
                if (v10 > 62) {
                    v11 = v10;
                } else {
                    *(uint8_t *)(((char *)(a4)) + v10) = v8->f0x20c_8;
                    *(uint32_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)a3 << 2)) = *(uint32_u *)(v8->f0x188_64 + 8);
                    v11 = *(uint32_u *)a3;
                }
                v12 = v11 + 1;
                *(uint32_u *)a3 = v12;
                v9 = 1;
            }
            if (v8->f0x3e0_64 == a2) {
                v13 = *(uint32_u *)a3;
                if (v13 > 62) {
                    v14 = v13;
                } else {
                    *(uint8_t *)(((char *)(a4)) + v13) = v8->f0x47c_8;
                    *(uint32_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)a3 << 2)) = *(uint32_u *)(v8->f0x3f8_64 + 8);
                    v14 = *(uint32_u *)a3;
                }
                v15 = v14 + 1;
                *(uint32_u *)a3 = v15;
                v9 = 1;
            }
            if (v8->f0x650_64 == a2) {
                v16 = *(uint32_u *)a3;
                if (v16 > 62) {
                    v17 = v16;
                } else {
                    *(uint8_t *)(((char *)(a4)) + v16) = v8->f0x6ec_8;
                    *(uint32_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)a3 << 2)) = *(uint32_u *)(v8->f0x668_64 + 8);
                    v17 = *(uint32_u *)a3;
                }
                v18 = v17 + 1;
                *(uint32_u *)a3 = v18;
                v9 = 1;
            }
            if (v8->f0x8c0_64 == a2) {
                v19 = *(uint32_u *)a3;
                if (v19 > 62) {
                    v20 = v19;
                } else {
                    *(uint8_t *)(((char *)(a4)) + v19) = v8->f0x95c_8;
                    *(uint32_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)a3 << 2)) = *(uint32_u *)(v8->f0x8d8_64 + 8);
                    v20 = *(uint32_u *)a3;
                }
                v21 = v20 + 1;
                *(uint32_u *)a3 = v21;
                v9 = 1;
            }
            if (v8->f0xb30_64 == a2) {
                v22 = *(uint32_u *)a3;
                if (v22 > 62) {
                    v23 = v22;
                } else {
                    *(uint8_t *)(((char *)(a4)) + v22) = v8->f0xbcc_8;
                    *(uint32_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)a3 << 2)) = *(uint32_u *)(v8->f0xb48_64 + 8);
                    v23 = *(uint32_u *)a3;
                }
                v24 = v23 + 1;
                *(uint32_u *)a3 = v24;
                v9 = 1;
            }
            if (v8->f0xda0_64 == a2) {
                v25 = *(uint32_u *)a3;
                if (v25 > 62) {
                    v26 = v25;
                } else {
                    *(uint8_t *)(((char *)(a4)) + v25) = v8->f0xe3c_8;
                    *(uint32_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)a3 << 2)) = *(uint32_u *)(v8->f0xdb8_64 + 8);
                    v26 = *(uint32_u *)a3;
                }
                v27 = v26 + 1;
                *(uint32_u *)a3 = v27;
                v9 = 1;
            }
            if (v8->f0x1010_64 == a2) {
                v28 = *(uint32_u *)a3;
                if (v28 > 62) {
                    v29 = v28;
                } else {
                    *(uint8_t *)(((char *)(a4)) + v28) = v8->f0x10ac_8;
                    *(uint32_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)a3 << 2)) = *(uint32_u *)(v8->f0x1028_64 + 8);
                    v29 = *(uint32_u *)a3;
                }
                v30 = v29 + 1;
                *(uint32_u *)a3 = v30;
                v9 = 1;
            }
            if (v8->f0x1280_64 == a2) {
                v31 = *(uint32_u *)a3;
                if (v31 > 62) {
                    v32 = v31;
                } else {
                    *(uint8_t *)(((char *)(a4)) + v31) = v8->f0x131c_8;
                    *(uint32_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)a3 << 2)) = *(uint32_u *)(v8->f0x1298_64 + 8);
                    v32 = *(uint32_u *)a3;
                }
                v33 = v32 + 1;
                *(uint32_u *)a3 = v33;
                v9 = 1;
            }
            if (v5 == v4) {
                v34 = v4;
                goto continue_b49;
            }
            v34 = v5 + 1;
            for (;;) {
                v35 = v34 == v4;
                if (v34 >= v4) {
                    if (v35) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v34 >> 4) * 0x13910 + (v34 & 0xf)))) goto continue_b49;
                v34 = v34 + 1;
            }
            v34 = v4;
        continue_b49:
            v36 = (uint64_t)(v34 & 0xf) * 5008 + ((uint64_t)(v34 >> 4) * 0x13910 + (uint64_t)v3);
            if (v36 == (uint64_t)(a1->f0x40_32 & 0xfffffff) * 0x13910 + a1->f0x48_64) {
                return v9 & 1;
            }
            v8 = (struct s_1448443f0_32 *)(v36 + 16);
            v5 = v34;
        }
    }
    return 0 & 1;
}

void sub_1448446d0(struct s_144844a50_0 *a1, struct s_1448446d0_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18;

    sub_144844a50(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (uint64_t)(v1 & 0xf) * 5008 + ((uint64_t)(v1 >> 4) * 0x13910 + a2->f0x0_64);
        v3 = (void *)(v2 + 32);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        ((struct class_146681970 *)((struct class_146681970 *)v3))->ctor_3();
        *(ptr_u *)v3 = (void *)&g_146681da0;
        v4 = (void *)(v2 + 566);
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v2 + 560)), 0);
        *(uint64_u *)(v2 + 568) = 0;
        *(uint64_u *)(v2 + 576) = 0xffffffff00000000;
        *(uint32_u *)(v2 + 584) = 0;
        *(uint64_u *)(v2 + 592) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v2 + 600)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v2 + 616)));
        *(uint64_u *)(v2 + 632) = 0;
        *(uint8_t *)(v2 + 640) = 0;
        *(uint32_u *)(v2 + 504) = 1;
        v5 = (void *)(v2 + 656);
        ((struct class_146681970 *)((struct class_146681970 *)v5))->ctor_3();
        *(ptr_u *)v5 = (void *)&g_146681da0;
        v6 = (void *)(v2 + 1190);
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v2 + 1184)), 0);
        *(uint64_u *)(v2 + 1192) = 0;
        *(uint64_u *)(v2 + 1200) = 0xffffffff00000000;
        *(uint32_u *)(v2 + 1208) = 0;
        *(uint64_u *)(v2 + 1216) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v2 + 1224)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v2 + 1240)));
        *(uint64_u *)(v2 + 1256) = 0;
        *(uint8_t *)(v2 + 1264) = 0;
        *(uint32_u *)(v2 + 1128) = 1;
        v7 = (void *)(v2 + 1280);
        ((struct class_146681970 *)((struct class_146681970 *)v7))->ctor_3();
        *(ptr_u *)v7 = (void *)&g_146681da0;
        v8 = (void *)(v2 + 1814);
        *(uint8_t *)v8 = *(uint8_t *)v8 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v2 + 1808)), 0);
        *(uint64_u *)(v2 + 1816) = 0;
        *(uint64_u *)(v2 + 1824) = 0xffffffff00000000;
        *(uint32_u *)(v2 + 1832) = 0;
        *(uint64_u *)(v2 + 1840) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v2 + 1848)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v2 + 1864)));
        *(uint64_u *)(v2 + 1880) = 0;
        *(uint8_t *)(v2 + 1888) = 0;
        *(uint32_u *)(v2 + 1752) = 1;
        v9 = (void *)(v2 + 1904);
        ((struct class_146681970 *)((struct class_146681970 *)v9))->ctor_3();
        *(ptr_u *)v9 = (void *)&g_146681da0;
        v10 = (void *)(v2 + 2438);
        *(uint8_t *)v10 = *(uint8_t *)v10 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v2 + 2432)), 0);
        *(uint64_u *)(v2 + 2440) = 0;
        *(uint64_u *)(v2 + 2448) = 0xffffffff00000000;
        *(uint32_u *)(v2 + 2456) = 0;
        *(uint64_u *)(v2 + 2464) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v2 + 2472)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v2 + 2488)));
        *(uint64_u *)(v2 + 2504) = 0;
        *(uint8_t *)(v2 + 2512) = 0;
        *(uint32_u *)(v2 + 2376) = 1;
        v11 = (void *)(v2 + 2528);
        ((struct class_146681970 *)((struct class_146681970 *)v11))->ctor_3();
        *(ptr_u *)v11 = (void *)&g_146681da0;
        v12 = (void *)(v2 + 3062);
        *(uint8_t *)v12 = *(uint8_t *)v12 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v2 + 3056)), 0);
        *(uint64_u *)(v2 + 3064) = 0;
        *(uint64_u *)(v2 + 3072) = 0xffffffff00000000;
        *(uint32_u *)(v2 + 3080) = 0;
        *(uint64_u *)(v2 + 3088) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v2 + 3096)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v2 + 3112)));
        *(uint64_u *)(v2 + 3128) = 0;
        *(uint8_t *)(v2 + 3136) = 0;
        *(uint32_u *)(v2 + 3000) = 1;
        v13 = (void *)(v2 + 3152);
        ((struct class_146681970 *)((struct class_146681970 *)v13))->ctor_3();
        *(ptr_u *)v13 = (void *)&g_146681da0;
        v14 = (void *)(v2 + 3686);
        *(uint8_t *)v14 = *(uint8_t *)v14 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v2 + 3680)), 0);
        *(uint64_u *)(v2 + 3688) = 0;
        *(uint64_u *)(v2 + 3696) = 0xffffffff00000000;
        *(uint32_u *)(v2 + 3704) = 0;
        *(uint64_u *)(v2 + 3712) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v2 + 3720)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v2 + 3736)));
        *(uint64_u *)(v2 + 3752) = 0;
        *(uint8_t *)(v2 + 3760) = 0;
        *(uint32_u *)(v2 + 3624) = 1;
        v15 = (void *)(v2 + 3776);
        ((struct class_146681970 *)((struct class_146681970 *)v15))->ctor_3();
        *(ptr_u *)v15 = (void *)&g_146681da0;
        v16 = (void *)(v2 + 4310);
        *(uint8_t *)v16 = *(uint8_t *)v16 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v2 + 4304)), 0);
        *(uint64_u *)(v2 + 4312) = 0;
        *(uint64_u *)(v2 + 4320) = 0xffffffff00000000;
        *(uint32_u *)(v2 + 4328) = 0;
        *(uint64_u *)(v2 + 4336) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v2 + 4344)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v2 + 4360)));
        *(uint64_u *)(v2 + 4376) = 0;
        *(uint8_t *)(v2 + 4384) = 0;
        *(uint32_u *)(v2 + 4248) = 1;
        v17 = (void *)(v2 + 4400);
        ((struct class_146681970 *)((struct class_146681970 *)v17))->ctor_3();
        *(ptr_u *)v17 = (void *)&g_146681da0;
        v18 = (void *)(v2 + 4934);
        *(uint8_t *)v18 = *(uint8_t *)v18 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v2 + 4928)), 0);
        *(uint64_u *)(v2 + 4936) = 0;
        *(uint64_u *)(v2 + 4944) = 0xffffffff00000000;
        *(uint32_u *)(v2 + 4952) = 0;
        *(uint64_u *)(v2 + 4960) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v2 + 4968)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v2 + 4984)));
        *(uint64_u *)(v2 + 5000) = 0;
        *(uint8_t *)(v2 + 5008) = 0;
        *(uint32_u *)(v2 + 4872) = 1;
    }
    return;
}

void sub_144844a50(struct s_144844a50_0 *a1, struct s_144844a50_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25;
    void *v3, *v7, *v10, *v22;
    uint8_t v5;
    uint128_t v8;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        __trap("bp");
    }
    v3 = (void *)a1->f0x8_64;
    v2 = *(uint32_u *)a3;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (v2 >> 7) & v4;
    for (;;) {
        v7 = ((char *)(v3)) + (uint64_t)v6 * 0x13910;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 5008) != v2) goto continue_144844acf;
                v13 = v1 << 4;
                v14 = v12 | (v6 << 4);
                if (v14 == v13) {
                    v15 = v13;
                } else {
                    v16 = v14;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 0x13910 + (v16 & 0xf)))) {
                            v15 = v16;
                            goto L_b16;
                        }
                        v17 = v16 + 1;
                        v16 = v17;
                    } while (v13 != v16);
                    v15 = v13;
                }
            L_b16:
                a2->f0x8_32 = v13;
                a2->f0xc_32 = v15;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v3;
                return;
            continue_144844acf:
                v18 = (v11 - 1) & v11;
                v11 = v18;
            } while (v11 != 0);
        }
        v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        if (v19 == 0) goto continue_144844ae3;
        if (a1->f0x4_32 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v20 = ctz32(v19);
        *(uint8_t *)(((char *)(v7)) + v20) = v5;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v21 = (v6 << 4) | v20;
        v22 = (void *)a1->f0x8_64;
        v23 = a1->f0x0_32 << 4;
        if (v21 == v23) {
            v24 = v21;
        } else {
            v24 = v21;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 0x13910 + (v24 & 0xf)))) break;
                v25 = v24 + 1;
                if (v23 == v25) {
                    v24 = v23;
                    break;
                }
                v24 = v25;
            }
        }
        a2->f0x0_64 = (uint64_t)v22;
        a2->f0x8_32 = v23;
        a2->f0xc_32 = v24;
        a2->f0x10_8 = 1;
        break;
    continue_144844ae3:
        v6 = (v6 + 1) & v4;
    }
    return;
}

struct class_146681da0 *class_146681da0::ctor(struct s_14211d570_1 *a2)
{
    ((struct class_146681970 *)((struct class_146681970 *)this))->ctor(((struct s_144844c70_1 *)(a2)));
    this->vt = ((struct class_146681da0_vtbl *)((void *)&g_146681da0));
    this->f0x216_8 = this->f0x216_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 528)), 0);
    this->f0x228_64 = a2->f0x228_64;
    *(uint128_u *)(((char *)((void *)this)) + 536) = *(uint128_u *)(((char *)((void *)a2)) + 536);
    this->f0x230_64 = a2->f0x230_64;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 568)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 584)));
    this->f0x25c_32 = 0;
    return this;
}

struct class_146681970 *class_146681970::ctor(struct s_144844c70_1 *a2)
{
    struct class_146681970 *self = this;
    void *v1, *v3, *v4;
    uint8_t v2;

    self->vt = ((struct class_146681970_vtbl *)((void *)&g_146681970));
    v1 = ((char *)((void *)self)) + 80;
    *(uint128_t *)(((char *)((void *)self)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    self->f0x30_32 = 0;
    self->f0x34_16 = self->f0x34_16 | 0x7ff;
    self->f0x36_8 = (self->f0x36_8 & 0xe0) | 0xf;
    v2 = (self->f0x3e_8 & 0xe0) | 0xf;
    self->f0x38_32 = 0;
    self->f0x3c_16 = self->f0x3c_16 | 0x7ff;
    self->f0x3e_8 = v2;
    self->f0x40_32 = 0;
    self->f0x44_16 = self->f0x44_16 | 0x7ff;
    self->f0x46_8 = (self->f0x46_8 & 0xe0) | 0xf;
    *(uint128_t *)v1 = 0;
    self->f0x60_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)self)) + 112) = 0;
    self->f0x80_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)self)) + 144) = 0;
    self->f0xa0_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)self)) + 176) = 0;
    self->f0xc0_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)self)) + 208) = 0;
    self->f0xe0_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)self)) + 240) = 0;
    self->f0x100_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)self)) + 272) = 0;
    self->f0x120_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)self)) + 304) = 0;
    self->f0x140_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)self)) + 352) = *(uint128_t *)(((char *)((void *)a2)) + 352);
    self->f0x176_8 = self->f0x176_8 & 0xef;
    ((int32_t (*)(FD_ANYARGS))sub_14513ccb0)(((char *)((void *)self)) + 368, 0, __noarg, __noarg);
    v3 = ((char *)((void *)self)) + 384;
    self->f0x178_64 = a2->f0x178_64;
    *(uint128_t *)v3 = 0;
    self->f0x196_8 = self->f0x196_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 400)), 0);
    v4 = ((char *)((void *)self)) + 436;
    self->f0x198_32 = *(uint32_u *)&g_14ab4344c;
    self->f0x19c_32 = 0xffffffff;
    self->f0x1a0_16 = 0;
    self->f0x1a8_64 = 0x3727c5ac;
    self->f0x1b0_32 = 0x3f800000;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(v4)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 452)));
    self->f0x1d4_32 = a2->f0x1d4_32;
    self->f0x1d8_32 = a2->f0x1d8_32;
    self->f0x1dc_32 = a2->f0x1dc_32;
    *(uint128_t *)(((char *)((void *)self)) + 480) = *(uint128_t *)(((char *)((void *)a2)) + 480);
    self->f0x1f0_32 = a2->f0x1f0_32;
    self->f0x1f4_64 = a2->f0x1f4_64;
    self->f0x1fc_8 = a2->f0x1fc_8;
    self->f0x1fe_32 = a2->f0x1fe_32;
    self->f0x40_64 = a2->f0x40_64;
    *(uint128_t *)&self->f0x30_32 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    memcpy(v1, ((char *)((void *)a2)) + 80, 256);
    self->f0x1fd_8 = 0;
    sub_144ff46f0(((struct s_140c3be70_0 *)(v3)));
    sub_140c3be70(((struct s_140c3be70_0 *)(v3)), ((struct s_14003d350_40 *)(self->f0x178_64)), ((struct s_14025a090_1 *)(((char *)((void *)self)) + 468)));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(v4)), 0.001f, 1);
    self->f0x1b0_32 = a2->f0x1b0_32;
    self->f0x1a8_64 = a2->f0x1a8_64;
    return self;
}

void sub_144844f20(struct s_144844f20_0 *a1, struct s_144844f20_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51, v52;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v5) goto continue_144844fc4;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_144844fc4:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 272;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 272;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (void *)a1->f0x8_64;
                    v45 = ((char *)(v41)) + (v42 << 4);
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v44)) + v48 * 272;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v46 & 0x7f;
                    *(uint128_u *)(((char *)(v49)) + (v52 << 4) + 16) = *(uint128_u *)v45;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 272;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_144845220(void *a1, struct s_144845220_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3, v6, v7, v8, v11;
    struct s_144845220_32 *v5;
    uint8_t v9;
    struct s_144845220_33 *v10;

    v1 = 0;
    for (;;) {
        v2 = ((char *)(a1)) + v1;
        v3 = *(uint32_u *)v2;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 != 0x1ffff), 1)) {
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7) && v5->f0x0_64 != 0) goto continue_144845286;
            }
        }
        if (a2 == NULL) {
            v8 = 0x1ffff;
        } else {
            v9 = a2->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)v2 = v8;
        *(uint32_u *)(((char *)(v2)) + 16) = a3;
        *(uint8_t *)(((char *)(v2)) + 20) = a4;
        break;
    continue_144845286:
        if (v1 == 744) break;
        v1 = v1 + 24;
    }
    return;
}

struct s_144845300_16 *sub_144845300(struct s_144845300_0 *a1)
{
    struct s_144845300_16 *v1;

    v1 = (struct s_144845300_16 *)sub_140fdb9a0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v1->f0x20_8 = a1->f0x8_8;
    }
    return v1;
}

void class_1466818f0::sub_144845330(struct s_1400262f0_0 *a2)
{
    uint32_t v1, v3, v4, v5, v44;
    void *v2, *v7, *v8, *v10, *v12, *v13, *v14, *v16, *v17, *v19, *v25, *v26, *v37;
    uint64_t v6, v9, v11, v15, v46;
    uint128_t v18, v20, v23, v24, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42,
        v43;
    float v21, v27;
    uint8_t v22;
    bool v45;

    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf) * 5008;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 0x13910) {
        this->f0x3c_32 = 3;
        return;
    }
    v7 = ((char *)(v2)) + (v6 + 16);
    do {
        v8 = ((char *)(v7)) + 16;
        v9 = 0;
        v10 = ((char *)(v7)) + 1132;
        v11 = 0xffffffffffffffff;
        do {
            v12 = ((char *)(v8)) + v9 * 624;
            v13 = ((char *)(v12)) + 492;
            if (((v9 > 6) | (*(uint32_u *)v13 == 0)) != 0) goto continue_b22;
            v14 = v10;
            v15 = v11;
            do {
                if (*(uint32_u *)v14 == 0) goto continue_b21;
                v16 = ((char *)(v14)) - 492;
                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf7)(this, v12, v16)   == 0) goto continue_b21;
                v17 = ((char *)(v12)) + 16;
                v18 = *(uint128_t *)v17;
                v19 = ((char *)(v14)) - 476;
                v20 = *(uint128_t *)v19;
                v21 = (float)(int64_t)(uint64_t)(*(uint32_u *)v14 + *(uint32_u *)v13);
                v22 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, v18)) & 7;
                v23 = (uint128_t)as_u32(1.0f / v21);
                v24 = v_fmul32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_shuffle64x2((uint128_t)*(uint32_u *)v13, (uint128_t)*(uint32_u *)v14, 0, 2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v_shuffle32x4(v23, v23, 0, 0, 0, 0));
                v25 = ((char *)(v12)) + 476;
                v26 = ((char *)(v14)) - 16;
                v27 = f32_max_x86(*(float_u *)v25, *(float_u *)v26);
                if (as_f32((uint32_t)v24) >= as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3))) {
                    if (v22 == 7) {
                        v28 = (uint128_t)as_u32(v27);
                    } else {
                        v29 = v_fsub32x4(v20, v18);
                        v30 = (uint32_t)v24;
                        v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        v34 = rsqrtps(v33);
                        v35 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34);
                        v24 = v_fmul32x4(v35, v_fmul32x4(v29, v_shuffle32x4(v30, v30, 0, 0, 0, 0)));
                        v36 = v_fmul32x4(v35, v33) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33);
                        v28 = insert128(v36, as_u32(as_f32((uint32_t)v36) + v27), 0, 32);
                        v18 = v_fmuladd32x4(v36, v24, v18);
                    }
                    *(uint32_u *)v25 = v28;
                    *(uint128_t *)v17 = v18;
                    v37 = v13;
                } else {
                    if (v22 == 7) {
                        v28 = (uint128_t)as_u32(v27);
                    } else {
                        v18 = v_fsub32x4(v18, v20);
                        v38 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        v41 = rsqrtps(v40);
                        v42 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41);
                        v24 = v_fmul32x4(v42, v_fmul32x4(v18, v_shuffle32x4(v24, v24, 1, 1, 5, 5)));
                        v43 = v_fmul32x4(v42, v40) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40);
                        v28 = insert128(v43, as_u32(as_f32((uint32_t)v43) + v27), 0, 32);
                        v20 = v_fmuladd32x4(v43, v24, v20);
                    }
                    *(uint32_u *)v26 = v28;
                    *(uint128_t *)v19 = v20;
                    v37 = v14;
                    v16 = v12;
                }
                *(uint32_u *)v37 = f32_to_i64_trunc(v21);
                VCALL(v16, 4)(v16, v28, v24, v18);
            continue_b21:
                v15 = v15 + 1;
                v14 = ((char *)(v14)) + 624;
            } while (v15 < 6);
        continue_b22:
            v9 = v9 + 1;
            v10 = ((char *)(v10)) + 624;
            v11 = v11 + 1;
        } while (v9 != 8);
        if (v4 == v3) {
            v44 = v3;
            goto continue_b31;
        }
        v44 = v4 + 1;
        for (;;) {
            v45 = v44 == v3;
            if (v44 >= v3) {
                if (v45) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v44 >> 4) * 0x13910 + (v44 & 0xf)))) goto continue_b31;
            v44 = v44 + 1;
        }
        v44 = v3;
    continue_b31:
        v46 = (uint64_t)(v44 & 0xf) * 5008 + ((uint64_t)(v44 >> 4) * 0x13910 + (uint64_t)v2);
        v7 = (void *)(v46 + 16);
        v4 = v44;
    } while (v46 != (uint64_t)(a2->f0x0_32 & 0xfffffff) * 0x13910 + a2->f0x8_64);
    this->f0x3c_32 = 3;
    return;
}

void *sub_144845710(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 1)(a1);
    if (((v1 == (uint64_t)&g_146d81068) | (v1 == 0)) == 0) {
        do {
            v1 = *(uint64_u *)v1;
        } while (v1 != 0 && v1 != (uint64_t)&g_146d81068);
    }
    return v1 == (uint64_t)&g_146d81068 ? a1 : NULL;
}

int32_t sub_144845760(struct s_144845760_0 *a1)
{
    uint64_t v1, v15, v16, v22, v23, v24;
    uint32_t v2, v13, v14, v20, v21, v25;
    uint128_t v3, v4, v5, v6, v7, v9, v12;
    float v8, v11;
    struct s_144d9ff70_0 *v10;
    int32_t v17;
    int64_t v18, v19;
    uint8_t local_424[7];
    uint32_t local_41c;
    uint8_t local_418[16];
    uint8_t local_408[72];
    uint8_t local_3c0[568];
    uint8_t local_8e[38];

    if (__builtin_expect(!!((uint8_t)sub_1450c5b80(0, 0) != 0), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&g_149e568c0)), ((struct s_140196350_32 *)(local_408)));
    if (*(uint32_u *)local_408 - 1 > 0xfffffffc) {
        return 0;
    }
    *(uint64_u *)local_408 = v1 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_408)), ((struct s_140196350_32 *)(local_418)));
    v2 = *(uint32_u *)local_418;
    sub_145213ee0(((struct s_140196350_32 *)(&g_149e568c0)), ((struct s_140196350_32 *)(local_424)));
    if (v2 == *(uint32_u *)local_424 || a1->f0x234_32 != 3) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_140353910)(a1->f0x1e4_32,   &v3);
    if (*(uint64_u *)&g_149e56760 == 0 || !(as_f32((uint32_t)v3) > *(float_u *)(g_149e568e0 + ((uint64_t)*(uint8_t *)&g_149e568ec << 2)))) {
        ((uint64_t (*)(FD_ANYARGS))sub_140bb58e0)(3,   &v4);
        ((uint64_t (*)(FD_ANYARGS))sub_140bb58e0)(0,   &v5);
        ((uint64_t (*)(FD_ANYARGS))sub_140bb58e0)(10,   &v6);
        ((uint64_t (*)(FD_ANYARGS))sub_140bb58e0)(1,   &v7);
        if (*(uint64_u *)&g_149e567d0 != 0) {
            v8 = f32_fma(as_f32((uint32_t)v7), -0.5f, f32_max_x86(f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v5)), as_f32((uint32_t)v6)));
            v9 = ~insert128(v4, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
            if (as_f32((uint32_t)v9) > 0.0f) {
                v10 = (struct s_144d9ff70_0 *)&g_149e567b0;
                goto L_b13;
            }
        }
        v11 = *(float_u *)&g_149e58210;
        if (!(v11 > 0.01f)) {
            return 0;
        }
        v10 = (struct s_144d9ff70_0 *)&g_149e56740;
        v9 = (uint128_t)as_u32(v11);
    } else {
        v10 = (struct s_144d9ff70_0 *)&g_149e56740;
        v9 = v3;
    }
L_b13:
    v12 = sub_144d9ff70(v10, v9);
    v13 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v12)) + *(uint32_u *)&g_149e56940;
    v14 = *(uint32_u *)&g_14aa31a7c;
    v15 = *(uint64_u *)&g_14ab7ef38;
    v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    v17 = (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149e568d0 + ((uint64_t)*(uint8_t *)&g_149e568dc << 2))) + 1;
    *(uint64_u *)&g_14ab7ef38 = v16;
    v18 = (uint32_t)v16 & 0x7fffffff;
    v19 = v18 / v17;
    if ((int32_t)v19 != v19) __trap("de");
    if ((uint32_t)(v18 % v17) + v13 >= v14) {
        return 0;
    }
    *(uint32_u *)local_424 = 0;
    *(uint16_u *)&local_424[4] = 0xffff;
    *(uint8_t *)&local_424[6] = 15;
    local_41c = 0x3f800000;
    sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
    sub_144843af0(a1, ((struct s_1401a1ca0_37 *)(local_418)), &local_41c);
    v20 = local_41c;
    *(uint128_t *)local_408 = *(uint128_t *)local_418;
    *(uint32_u *)&local_3c0[564] = v20;
    v21 = *(uint32_u *)&local_408[68];
    if (v21 != 0) {
        v22 = (uint64_t)local_3c0;
        v23 = (uint64_t)v21 << 3;
        do {
            if (*(uint32_u *)v22 == 0x719e5100) {
                *(uint32_u *)(v22 + 4) = v3;
                goto L_144845a20;
            }
            v22 = v22 + 8;
            v23 = v23 - 8;
        } while (v23 != 0);
    }
    sub_14544b920(((struct s_1402232b0_2 *)(local_408)), 0x719e5100, v3, 1);
L_144845a20:
    sub_1404a75b0(((struct class_1465fb480 *)(&g_14aa46bb0)), *(uint64_u *)&g_149e568c0, ((struct s_1409d8bb0_32 *)(local_424)), ((uint64_t)(local_408)));
    v24 = sub_144da31b0(((struct s_140837590_37 *)(local_424)));
    *(uint32_u *)&g_149e56940 = v14;
    v25 = ((uint64_t)&local_41c & 0xffffffffffffff00) | (uint8_t)(v24 != 0);
    sub_144de1380(local_8e);
    return v25;
}

void sub_144845a70(struct s_144845a70_0 *a1)
{
    uint64_t v1, v8, v9;
    int32_t v2, v4, v6, v7;
    uint128_t v3, v5;
    uint8_t local_3f4[7];
    uint32_t local_3ec;
    uint8_t local_3e8[16];
    uint8_t local_3d8[72];
    uint8_t local_390[568];
    uint8_t local_5e[38];

    if (__builtin_expect(!!((uint8_t)sub_1450c5b80(0, 0) != 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&g_149e568c8)), ((struct s_140196350_32 *)(local_3d8)));
    if (*(uint32_u *)local_3d8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3d8 = v1 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_3d8)), ((struct s_140196350_32 *)(local_3e8)));
    v2 = *(uint32_u *)local_3e8;
    sub_145213ee0(((struct s_140196350_32 *)(&g_149e568c8)), ((struct s_140196350_32 *)(local_3f4)));
    if (v2 == *(uint32_u *)local_3f4 || a1->f0x234_32 != 3) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140353910)(a1->f0x1e4_32,   &v3);
    if (!(as_f32((uint32_t)v3) > *(float_u *)(g_149e568f0 + ((uint64_t)*(uint8_t *)&g_149e568fc << 2)))) {
        return;
    }
    v4 = *(uint32_u *)&g_14aa31a7c;
    v5 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e56778)), v3);
    if (!((float)(int64_t)(uint64_t)v4 > as_f32((uint32_t)v5) + (float)(int64_t)(uint64_t)*(uint32_u *)&g_149e56944)) {
        return;
    }
    *(uint32_u *)local_3f4 = 0;
    *(uint16_u *)&local_3f4[4] = 0xffff;
    *(uint8_t *)&local_3f4[6] = 15;
    local_3ec = 0x3f800000;
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    sub_144843af0(a1, ((struct s_1401a1ca0_37 *)(local_3e8)), &local_3ec);
    v6 = local_3ec;
    *(uint128_t *)local_3d8 = *(uint128_t *)local_3e8;
    *(uint32_u *)&local_390[564] = v6;
    v7 = *(uint32_u *)&local_3d8[68];
    if (v7 != 0) {
        v8 = (uint64_t)local_390;
        v9 = (uint64_t)v7 << 3;
        do {
            if (*(uint32_u *)v8 == 0x719e5100) {
                *(uint32_u *)(v8 + 4) = v3;
                goto L_144845c0a;
            }
            v8 = v8 + 8;
            v9 = v9 - 8;
        } while (v9 != 0);
    }
    sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x719e5100, v3, 1);
L_144845c0a:
    sub_1404a75b0(((struct class_1465fb480 *)(&g_14aa46bb0)), *(uint64_u *)&g_149e568c8, ((struct s_1409d8bb0_32 *)(local_3f4)), ((uint64_t)(local_3d8)));
    if (sub_144da31b0(((struct s_140837590_37 *)(local_3f4))) != 0) {
        *(uint32_u *)&g_149e56944 = v4;
    }
    sub_144de1380(local_5e);
    return;
}

int8_t sub_144845c50(void *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v8;
    uint64_t v4, v5;
    float v6, v9, v11;
    uint128_t v7, v10, v12, v13;

    *(uint32_u *)a2 = 0;
    v1 = *(uint32_u *)&g_149e51f4c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_149e51f50;
        v4 = (uint64_t)v1 << 5;
        v5 = 0;
        v6 = 0.0f;
        v7 = *(uint128_t *)a1;
        v2 = 0;
        do {
            v8 = ((char *)(v3)) + v5;
            v9 = *(float_u *)(((char *)(v8)) + 16);
            if (v9 > v6 && (v10 = v_fsub32x4(v7, *(uint128_u *)v8), v11 = *(float_u *)(((char *)(v8)) + 20), v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7), v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v11 * v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) {
                *(float_u *)a2 = v9;
                v6 = v9;
                v7 = *(uint128_t *)a1;
                v2 = 1;
            }
            v5 = v5 + 32;
        } while (v4 != v5);
    }
    return v2 & 1;
}

void class_146681bb0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146681bb0_vtbl *)((void *)&g_146681bb0));
    this->vf2();
    this->f0x50_64 = 64;
    sub_1411196b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
    v1 = this->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    ((struct class_1466818f0 *)((struct class_1466818f0 *)this))->ctor(); return;
}

void class_146681bb0::vf2()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v11;
    struct s_144845d40_32 *v8;
    bool v10;

    ((struct class_1466818f0 *)((struct class_1466818f0 *)this))->vf2();
    v1 = this->f0x40_32;
    v2 = (void *)this->f0x48_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (v4 & 0xf) * 5008;
    v7 = (uint64_t)(v4 >> 4) * 0x13910 + v6;
    if (v7 != (uint64_t)(v1 & 0xfffffff) * 0x13910) {
        v8 = ((struct s_144843bf0_32 *)(((char *)(v2)) + (v7 + 16)));
        do {
            VCALL(&v8->f0x10_64, 4)(((char *)((void *)v8)) + 16, v6, v7);
            VCALL(&v8->f0x280_64, 4)(((char *)((void *)v8)) + 640);
            VCALL(&v8->f0x4f0_64, 4)(((char *)((void *)v8)) + 1264);
            VCALL(&v8->f0x760_64, 4)(((char *)((void *)v8)) + 1888);
            VCALL(&v8->f0x9d0_64, 4)(((char *)((void *)v8)) + 2512);
            VCALL(&v8->f0xc40_64, 4)(((char *)((void *)v8)) + 3136);
            VCALL(&v8->f0xeb0_64, 4)(((char *)((void *)v8)) + 3760);
            VCALL(&v8->f0x1120_64, 4)(((char *)((void *)v8)) + 4384);
            if (v4 == v3) {
                v9 = v3;
                goto continue_b16;
            }
            v9 = v4 + 1;
            for (;;) {
                v10 = v9 == v3;
                if (v9 >= v3) {
                    if (v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 0x13910 + (v9 & 0xf)))) goto continue_b16;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b16:
            v7 = (uint64_t)(v9 & 0xf) * 5008;
            v6 = v7 + ((uint64_t)(v9 >> 4) * 0x13910 + (uint64_t)v2);
            v8 = (struct s_144845d40_32 *)(v6 + 16);
            v4 = v9;
        } while (v6 != (uint64_t)(this->f0x40_32 & 0xfffffff) * 0x13910 + this->f0x48_64);
    }
    sub_1411196b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
    v11 = this->f0x48_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x48_64 = 0;
    this->f0x40_32 = 0;
    this->f0x50_64 = 64;
    return;
}

struct class_146681bb0 *class_146681bb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

int32_t class_146681bb0__vf7(uint64_t a1, struct s_144845f50_1 *a2, struct s_144845f50_2 *a3)
{
    uint64_t v1, v2, v3;

    v1 = VCALL(a2, 13)(a2);
    if ((uint8_t)v1 == ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 13))(a3)) {
        v2 = VCALL(a2, 12)(a2);
        if ((uint8_t)v2 == ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 12))(a3)) {
            v3 = VCALL(a2, 14)(a2);
            if (__builtin_expect(!!((uint8_t)v3 == ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 14))(a3)), 0)) {
                return class_1466818f0__vf7(((uint64_t)((struct class_1466818f0 *)__noarg)), ((struct s_140080650_32 *)(a2)), ((struct s_140080650_32 *)(a3)));
            }
        }
    }
    return 0;
}

int8_t class_146681bb0::vf11(uint8_t a2, uint32_t a3, struct s_140f6a430_0 *a4)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v16;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;
    struct s_140f6a430_1 *v15;
    uint32_t local_3c;
    uint8_t local_38[16];

    local_3c = a3;
    v1 = this->f0x40_32;
    if (v1 == 0) {
        return 0;
    }
    v3 = v1 - 1;
    v2 = (void *)this->f0x48_64;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 0x13910;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 5008) != a3) goto continue_144846041;
                if ((v12 | (v6 << 4)) == -1) {
                    return 0;
                }
                sub_144846150(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                v13 = *(uint32_u *)&local_38[12];
                v14 = (uint64_t)(v13 & 0xf) * 5008 + ((uint64_t)(v13 >> 4) * 0x13910 + *(uint64_u *)local_38);
                v15 = (struct s_140f6a430_1 *)(v14 + 32);
                if (*(uint8_t *)(v14 + 540) != a2) {
                    if (*(uint8_t *)(v14 + 1164) != a2) {
                        if (*(uint8_t *)(v14 + 1788) != a2) {
                            if (*(uint8_t *)(v14 + 2412) != a2) {
                                if (*(uint8_t *)(v14 + 3036) != a2) {
                                    if (*(uint8_t *)(v14 + 3660) != a2) {
                                        if (*(uint8_t *)(v14 + 4284) != a2) {
                                            if (*(uint8_t *)(v14 + 4908) != a2) {
                                                return 0;
                                            }
                                            v15 = (struct s_140f6a430_1 *)(v14 + 4400);
                                        } else {
                                            v15 = (struct s_140f6a430_1 *)(v14 + 3776);
                                        }
                                    } else {
                                        v15 = (struct s_140f6a430_1 *)(v14 + 3152);
                                    }
                                } else {
                                    v15 = (struct s_140f6a430_1 *)(v14 + 2528);
                                }
                            } else {
                                v15 = (struct s_140f6a430_1 *)(v14 + 1904);
                            }
                        } else {
                            v15 = (struct s_140f6a430_1 *)(v14 + 1280);
                        }
                    } else {
                        v15 = (struct s_140f6a430_1 *)(v14 + 656);
                    }
                }
                sub_140f6a430(a4, v15);
                return 1;
            continue_144846041:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_144846150(struct s_144846210_0 *a1, struct s_144846150_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_144846210(a1, a2, a3);
    if (a2->f0x10_8 != 1) {
        return;
    }
    v1 = a2->f0xc_32;
    v2 = (uint64_t)(v1 & 0xf) * 5008 + ((uint64_t)(v1 >> 4) * 0x13910 + a2->f0x0_64);
    *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
    ((struct class_146681c30 *)((struct class_146681c30 *)(v2 + 32)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v2 + 656)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v2 + 1280)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v2 + 1904)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v2 + 2528)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v2 + 3152)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v2 + 3776)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v2 + 4400)))->ctor(); return;
}

void sub_144846210(struct s_144846210_0 *a1, struct s_144846210_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25;
    void *v3, *v7, *v10, *v22;
    uint8_t v5;
    uint128_t v8;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        __trap("bp");
    }
    v3 = (void *)a1->f0x8_64;
    v2 = *(uint32_u *)a3;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (v2 >> 7) & v4;
    for (;;) {
        v7 = ((char *)(v3)) + (uint64_t)v6 * 0x13910;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 5008) != v2) goto continue_14484628f;
                v13 = v1 << 4;
                v14 = v12 | (v6 << 4);
                if (v14 == v13) {
                    v15 = v13;
                } else {
                    v16 = v14;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 0x13910 + (v16 & 0xf)))) {
                            v15 = v16;
                            goto L_b16;
                        }
                        v17 = v16 + 1;
                        v16 = v17;
                    } while (v13 != v16);
                    v15 = v13;
                }
            L_b16:
                a2->f0x8_32 = v13;
                a2->f0xc_32 = v15;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v3;
                return;
            continue_14484628f:
                v18 = (v11 - 1) & v11;
                v11 = v18;
            } while (v11 != 0);
        }
        v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        if (v19 == 0) goto continue_1448462a3;
        if (a1->f0x4_32 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v20 = ctz32(v19);
        *(uint8_t *)(((char *)(v7)) + v20) = v5;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v21 = (v6 << 4) | v20;
        v22 = (void *)a1->f0x8_64;
        v23 = a1->f0x0_32 << 4;
        if (v21 == v23) {
            v24 = v21;
        } else {
            v24 = v21;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 0x13910 + (v24 & 0xf)))) break;
                v25 = v24 + 1;
                if (v23 == v25) {
                    v24 = v23;
                    break;
                }
                v24 = v25;
            }
        }
        a2->f0x0_64 = (uint64_t)v22;
        a2->f0x8_32 = v23;
        a2->f0xc_32 = v24;
        a2->f0x10_8 = 1;
        break;
    continue_1448462a3:
        v6 = (v6 + 1) & v4;
    }
    return;
}

struct class_146681c30 *class_146681c30::ctor_2(struct s_140c3bb80_1 *a2)
{
    void *v1;
    uint128_t v2;

    ((struct class_146681970 *)((struct class_146681970 *)this))->ctor(((struct s_144844c70_1 *)(a2)));
    this->vt = ((struct class_146681c30_vtbl *)((void *)&g_146681c30));
    this->f0x216_8 = this->f0x216_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 528)), 0);
    v1 = ((char *)((void *)this)) + 560;
    this->f0x228_64 = a2->f0x228_64;
    v2 = *(uint128_u *)(((char *)((void *)a2)) + 536);
    *(uint128_u *)(((char *)((void *)this)) + 536) = v2;
    this->f0x236_8 = this->f0x236_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v1)), 0);
    *(uint128_u *)(((char *)((void *)this)) + 568) = v_eq32x4(v2, v2);
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    this->f0x258_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 10))(a2);
    this->f0x25c_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2);
    this->f0x260_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2);
    this->f0x264_32 = a2->f0x264_32;
    this->f0x268_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 13))(a2);
    this->f0x269_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 12))(a2);
    this->f0x26a_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 15))(a2);
    sub_140c3bc60(((struct s_140837590_37 *)(v1)), ((struct s_1401d85a0_41 *)(((char *)((void *)a2)) + 560)));
    return this;
}

uint64_t sub_1448464b0(uint64_t a1)
{
    v256_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t v2;
    uint32_t v16;

    v1 = v_shuffle64x4(zext256_64(a1), zext256_64(a1), 0, 0, 0, 0);
    v2 = *(uint64_u *)&g_149e50668;
    v3 = concat256_128(v_truncsats32to16x8(v_eq64x4(v1, concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)&g_149e507a0, (uint128_t)*(uint64_u *)&g_149e507b8, 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)&g_149e50770, (uint128_t)*(uint64_u *)&g_149e50788, 0, 2)))), v_truncsats32to16x8(v_eq64x4(v1, concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)&g_149e50740, (uint128_t)*(uint64_u *)&g_149e50758, 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)&g_149e50710, (uint128_t)*(uint64_u *)&g_149e50728, 0, 2)))));
    v4 = v_shuffle64x4(v3, v3, 0, 2, 1, 3);
    v5 = concat256_128(v_truncsats32to16x8(v_eq64x4(v1, concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)&g_149e50860, (uint128_t)*(uint64_u *)&g_149e50878, 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)&g_149e50830, (uint128_t)*(uint64_u *)&g_149e50848, 0, 2)))), v_truncsats32to16x8(v_eq64x4(v1, concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)&g_149e50800, (uint128_t)*(uint64_u *)&g_149e50818, 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)&g_149e507d0, (uint128_t)*(uint64_u *)&g_149e507e8, 0, 2)))));
    v6 = v_shuffle64x4(v5, v5, 0, 2, 1, 3);
    v7 = concat256_128(v_truncsats32to16x8(v_eq64x4(v1, concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)&g_149e50920, (uint128_t)*(uint64_u *)&g_149e50938, 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)&g_149e508f0, (uint128_t)*(uint64_u *)&g_149e50908, 0, 2)))), v_truncsats32to16x8(v_eq64x4(v1, concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)&g_149e508c0, (uint128_t)*(uint64_u *)&g_149e508d8, 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)&g_149e50890, (uint128_t)*(uint64_u *)&g_149e508a8, 0, 2)))));
    v8 = v_shuffle64x4(v7, v7, 0, 2, 1, 3);
    v9 = concat256_128(v_truncsats32to16x8(v_eq64x4(v1, concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)&g_149e506e0, (uint128_t)*(uint64_u *)&g_149e506f8, 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)&g_149e506b0, (uint128_t)*(uint64_u *)&g_149e506c8, 0, 2)))), v_truncsats32to16x8(v_eq64x4(v1, concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)&g_149e50680, (uint128_t)*(uint64_u *)&g_149e50698, 0, 2), v_shuffle8x16(v2, v2, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7)))));
    v10 = v_shuffle64x4(v9, v9, 0, 2, 1, 3);
    v11 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v8, v8, 0, 2, 1, 3)), v_truncsats32to16x8(v_shuffle64x4(v6, v6, 0, 2, 1, 3)));
    v12 = v_shuffle64x4(v11, v11, 0, 2, 1, 3);
    v13 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v4, v4, 0, 2, 1, 3)), v_truncsats32to16x8(v_shuffle64x4(v10, v10, 0, 2, 1, 3)));
    v14 = v_shuffle64x4(v13, v13, 0, 2, 1, 3);
    v15 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v12, v12, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v14, v14, 0, 2, 1, 3)));
    v16 = movemask8x32(v_shuffle64x4(v15, v15, 0, 2, 1, 3));
    return ((uint64_t)v16 & 0xffffffffffffff00) | ((v16 != 0) | (*(uint64_u *)&g_149e50950 == a1));
}

void sub_1448466f0(struct s_1448466f0_0 *a1, uint64_t a2)
{
    if (a1->f0x160_64 != a2) {
        a1->f0x160_64 = a2;
    }
    return;
}

void sub_144846710(struct s_144846710_0 *a1)
{
    float v1;
    uint32_t local_14;

    local_14 = 0;
    if (sub_144da31b0(a1) != 0) {
        if (a1->f0x1c_f32 > 0.0f) {
            sub_1404fea20(((struct s_1404a5170_0 *)(sub_144da31b0(a1))), 0x9c108821, &local_14);
            v1 = as_f32(local_14) * a1->f0x1c_f32;
            a1->f0x18_32 = ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.005f) & (uint128_t)as_u32(v1);
        }
    }
    return;
}

void sub_144846790(struct class_146712fd0 *a1)
{
    struct s_1453588a0_0 *v1;
    uint32_t v2;
    uint64_t local_28;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1453588a0_0 *)a1->f0x48_64;
    sub_1453588a0(v1, &local_28);
    if (local_28 == 0) {
        return;
    }
    if (*(uint64_u *)&g_149e504d0 != 0) {
        v2 = *(uint32_u *)&g_149e504d8;
        sub_1453588a0(v1, &local_28);
        if (v2 == *(uint32_u *)(local_28 + 92)) {
            sub_144846840(*(uint32_u *)(a1->f0x8_64 + 56), 1000); return;
        }
    }
    sub_1453588a0(v1, &local_28);
    sub_141b83610(((struct s_140b4ce50_0 *)(&g_149e504d0)), *(uint32_u *)(local_28 + 92));
    if (*(uint64_u *)&g_149e504d0 != 0) {
        sub_144846840(*(uint32_u *)(a1->f0x8_64 + 56), 1000); return;
    }
    return;
}

void sub_144846840(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_78[84];

    sub_140b444f0(((struct s_140b444f0_0 *)(local_78)));
    *(uint32_u *)&local_78[80] = a2;
    *(uint32_u *)&local_78[72] = 0xbf800000;
    if (a1 == 0) {
        v1 = 0;
    } else {
        v1 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), a1, 189)));
    }
    *(uint64_u *)&local_78[64] = v1;
    sub_140b44540(((struct s_140b44540_0 *)(local_78)));
    return;
}

void sub_1448468a0(void)
{
    sub_1452f7d10(&g_149e68a40);
    sub_1452f7d10(&g_149e6bce0);
    sub_1452f7d10(&g_149e6a390);
    sub_1452f7d10(&g_149e6d630); return;
}

void sub_1448468e0(void)
{
    uint64_t v1;
    void *v2;

    v1 = 0;
    do {
        v2 = ((char *)((void *)g_149e50660)) + v1;
        sub_144846930(((struct s_144846930_0 *)(v2)));
        *(uint32_u *)v2 = 0x1ffff;
        *(uint64_u *)(g_149e50668 + v1) = 0;
        *(uint32_u *)(g_149e50670 + v1) = 0;
        *(uint16_u *)(g_149e50674 + v1) = 255;
        *(uint8_t *)(g_149e50676 + v1) = 0;
        v1 = v1 + 24;
    } while (v1 != 768);
    return;
}

int32_t sub_144846930(struct s_144846930_0 *a1)
{
    struct s_1404a7ed0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1404a7ed0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1404a7ed0(v1);
        a1->f0x8_64 = 0;
    }
    if (a1->f0x15_8 != 1) {
        v2 = 0;
    } else {
        v2 = sub_144846970(a1->f0x10_32, 0, a1->f0x14_8);
        a1->f0x15_8 = 0;
    }
    return v2;
}

int8_t sub_144846970(uint32_t a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15;
    void *v2, *v9, *v12;
    bool v4;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_149e50e00;
    v2 = *(ptr_u *)&g_149e50e08;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return sub_144846a40(((struct s_1448466f0_0 *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 5008 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 0x13910) + 16) + 16)), a2, a3);
    }
    v5 = v1 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 0x13910;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 5008) == a1) {
                    v3 = v14 | (v8 << 4);
                    v4 = v3 == -1;
                    return sub_144846a40(((struct s_1448466f0_0 *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 5008 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 0x13910) + 16) + 16)), a2, a3);
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    v4 = v3 == -1;
    return sub_144846a40(((struct s_1448466f0_0 *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 5008 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 0x13910) + 16) + 16)), a2, a3);
}

int8_t sub_144846a40(struct s_144846a40_0 *a1, uint64_t a2, uint8_t a3)
{
    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x1fc_8 != a3) {
        if (a1->f0x46c_8 != a3) {
            if (a1->f0x6dc_8 != a3) {
                if (a1->f0x94c_8 != a3) {
                    if (a1->f0xbbc_8 != a3) {
                        if (a1->f0xe2c_8 != a3) {
                            if (a1->f0x109c_8 != a3) {
                                if (a1->f0x130c_8 != a3) {
                                    return 0;
                                }
                                a1 = ((struct s_1448466f0_0 *)(((char *)((void *)a1)) + 4368));
                            } else {
                                a1 = ((struct s_1448466f0_0 *)(((char *)((void *)a1)) + 3744));
                            }
                        } else {
                            a1 = ((struct s_1448466f0_0 *)(((char *)((void *)a1)) + 3120));
                        }
                    } else {
                        a1 = ((struct s_1448466f0_0 *)(((char *)((void *)a1)) + 2496));
                    }
                } else {
                    a1 = ((struct s_1448466f0_0 *)(((char *)((void *)a1)) + 1872));
                }
            } else {
                a1 = ((struct s_1448466f0_0 *)(((char *)((void *)a1)) + 1248));
            }
        } else {
            a1 = ((struct s_1448466f0_0 *)(((char *)((void *)a1)) + 624));
        }
    }
    if (a2 != 0) {
        if (a1->f0x1ec_32 == 0 || a1->f0x160_64 != 0) {
            return 0;
        }
    }
    sub_1448466f0(a1, a2);
    return 1;
}

void sub_144846b00(void *a1, struct s_144846b00_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;

    *(uint128_t *)a1 = 0;
    if (a2 != NULL) {
        v1 = (void *)a2->f0x20_64;
        v2 = *(uint128_t *)(((char *)(v1)) + 48);
        v3 = *(uint128_t *)(((char *)(v1)) + 64);
        v4 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v5 = v_fmuladd32x4(v_fsub32x4(v3, v2), u128(0x3e8000003e800000, 0x3e8000003e800000), v_fadd32x4(v4, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = (uint32_t)v4;
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64), v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6))));
    }
    return;
}

__regs_t sub_144846ba0(void *a1, struct s_144846b00_1 *a2)
{
    uint128_t xmm0;
    struct s_144846ba0_32 *rax;
    struct s_144846ba0_32 *v1, *v4;
    uint64_t v2, v3;
    uint8_t local_38[24];

    if (*(uint64_u *)a1 == 0) {
        rax = (struct s_144846ba0_32 *)((void * (*)(FD_ANYARGS))sub_140221da0)(  &xmm0);
        *(ptr_u *)a1 = rax;
        if (rax != NULL) {
            sub_140222100(rax, 0, 20.0f, 500, 500);
            v1 = ((struct s_140221bf0_33 *)(*(ptr_u *)a1));
            sub_144846b00(local_38, a2);
            sub_1451c5ee0(v1, local_38);
            sub_140319800(((struct s_140221bf0_33 *)(*(uint64_u *)a1)), ((struct s_1400016d0_33 *)(a2)));
            v2 = *(uint64_u *)a1 + 3031;
            *(uint8_t *)v2 = *(uint8_t *)v2 | 8;
            v3 = *(uint64_u *)a1 + 3031;
            *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
            v4 = ((struct s_140221bf0_33 *)(*(ptr_u *)a1));
            v4->f0xbd5_8 = 2;
            return __tailcall(sub_1404a7ee0(v4));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

int32_t sub_144846c50(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v6, v7, v10, v12, v13, v14;
    void *v2, *v8, *v11, *v16;
    uint128_t v5, v9;
    bool v15;

    v1 = *(uint32_u *)&g_149e50e00;
    v2 = *(ptr_u *)&g_149e50e08;
    if (v1 == 0) {
        v3 = 0xffffffff;
    } else {
        v4 = v1 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v2)) + (uint64_t)v7 * 0x13910;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 5008) == a1) {
                        v3 = v13 | (v7 << 4);
                        goto break_b9;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b9:
    v15 = v3 == -1;
    v16 = (void *)(v15 ? 0 : (v15 ? 0 : (uint64_t)(v3 & 0xf) * 5008 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 0x13910) + 16) + 16);
    if (v16 == NULL) {
        return v3;
    }
    if (*(uint8_t *)(((char *)(v16)) + 508) == a3) {
        *(uint8_t *)(((char *)(v16)) + 510) = a2;
        return v3;
    }
    if (*(uint8_t *)(((char *)(v16)) + 1132) != a3) {
        if (*(uint8_t *)(((char *)(v16)) + 1756) != a3) {
            if (*(uint8_t *)(((char *)(v16)) + 2380) != a3) {
                if (*(uint8_t *)(((char *)(v16)) + 3004) != a3) {
                    if (*(uint8_t *)(((char *)(v16)) + 3628) != a3) {
                        if (*(uint8_t *)(((char *)(v16)) + 4252) != a3) {
                            if (*(uint8_t *)(((char *)(v16)) + 4876) != a3) {
                                return v3;
                            }
                            v16 = ((char *)(v16)) + 4368;
                        } else {
                            v16 = ((char *)(v16)) + 3744;
                        }
                    } else {
                        v16 = ((char *)(v16)) + 3120;
                    }
                } else {
                    v16 = ((char *)(v16)) + 2496;
                }
            } else {
                v16 = ((char *)(v16)) + 1872;
            }
        } else {
            v16 = ((char *)(v16)) + 1248;
        }
    } else {
        v16 = ((char *)(v16)) + 624;
    }
    *(uint8_t *)(((char *)(v16)) + 510) = a2;
    return v3;
}

void class_146681a90::vf3(uint32_t a2)
{
    this->f0xbb8_32 = a2;
    return;
}

int8_t sub_144846dd0(void *a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v6, v7;
    struct s_144846dd0_32 *v5;
    bool v8;

    v1 = 0;
    do {
        v2 = *(uint32_u *)(g_149e50960 + v1);
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
                v7 = v5->f0x30_32;
                v4 = (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v7) ^ v7)) != 0 ? 0 : v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64;
            }
        }
        v8 = v4 == (uint64_t)a1;
        if (v8) break;
        v1 = v1 + 24;
    } while (v1 != 768);
    return v8;
}

void sub_144846e80(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(16, (uint64_t)a1 << 5);
    v2 = *(uint32_u *)&g_149e51f3c;
    v3 = *(ptr_u *)&g_149e51f40;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 5);
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_149e51f40 = v1;
    *(uint32_u *)&g_149e51f38 = a1;
    return;
}

void sub_144846ee0(uint32_t a1)
{
    uint64_t v1, v2;

    if (*(uint32_u *)&g_149e51f48 >= a1) {
        return;
    }
    v1 = *(uint64_u *)&g_149e51f50;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e51f50 = 0;
    *(uint32_u *)&g_149e51f48 = 0;
    v2 = sub_144d9c140(16, (uint64_t)a1 << 5);
    *(uint64_u *)&g_149e51f50 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_149e51f48 = a1;
    return;
}

void sub_144846f40(void)
{
    sub_1448468e0();
    ((struct class_146681bb0 *)((struct class_146681bb0 *)&g_149e50dc0))->vf2();
    ((struct class_146681d20 *)((struct class_146681d20 *)&g_149e51618))->vf2();
    sub_1456d7c20(((struct s_140005570_0 *)(&g_149e51f18)));
    sub_1456d7c20(((struct s_140005570_0 *)(&g_149e51f28))); return;
}

uint64_t class_146681a60::dtor()
{
    uint32_t v1, v3, v6, v10, v12, v15, v19, v21, v25, v28, v55;
    uint64_t v2, v8, v9, v11, v17, v18, v20, v26, v27, v30, v56, v57;
    struct s_144846f80_32 *v4, *v5;
    struct s_144ecf6c0_0 *v7;
    struct s_144846f80_33 *v13, *v14;
    struct s_144ecf6c0_0 *v16;
    struct s_144846f80_34 *v22, *v23;
    struct s_144ecf6c0_0 *v24;
    void *v29, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54;
    struct s_145115970_0 *v58;

    this->vt = ((struct class_146681a60_vtbl *)((void *)&g_146681a60));
    sub_144847520(((struct s_141568800_0 *)(this)));
    sub_1458aa080(((struct s_141b08270_0 *)(((char *)((void *)this)) + 0x41e8)));
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x41a0)));
    sub_145f2b240(((struct s_145f2b240_0 *)(((char *)((void *)this)) + 0x4188)));
    sub_145f2b240(((struct s_145f2b240_0 *)(((char *)((void *)this)) + 0x4178)));
    v1 = this->f0x4168_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_144846f80_32 *)(*(ptr_u *)(this->f0x4160_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b8;
            do {
                v5 = (struct s_144846f80_32 *)v4->f0x130_64;
                v6 = v4->f0xc_32;
                if (v6 == 0) goto continue_b6;
                v7 = ((struct s_140799f90_1 *)(((char *)((void *)v4)) + 16));
                v8 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5);
                do {
                    sub_144ecf6c0(v7);
                    v7 = ((struct s_140799f90_1 *)(((char *)((void *)v7)) + 48));
                    v8 = v8 - 48;
                } while (v8 != 0);
            continue_b6:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x4168_32;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v9 = this->f0x4160_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x4160_64 = 0;
    this->f0x4170_32 = 0;
    this->f0x4168_32 = 0;
    sub_145f2b240(((struct s_145f2b240_0 *)(((char *)((void *)this)) + 0x4150)));
    sub_145f2b240(((struct s_145f2b240_0 *)(((char *)((void *)this)) + 0x4140)));
    v10 = this->f0x4130_32;
    if (v10 != 0) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = ((struct s_144846f80_33 *)(*(ptr_u *)(this->f0x4128_64 + (v11 << 3))));
            if (v13 == NULL) goto continue_b19;
            do {
                v14 = (struct s_144846f80_33 *)v13->f0x130_64;
                v15 = v13->f0xc_32;
                if (v15 == 0) goto continue_b17;
                v16 = ((struct s_140799f90_1 *)(((char *)((void *)v13)) + 16));
                v17 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 5);
                do {
                    sub_144ecf6c0(v16);
                    v16 = ((struct s_140799f90_1 *)(((char *)((void *)v16)) + 48));
                    v17 = v17 - 48;
                } while (v17 != 0);
            continue_b17:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 56);
                v13 = v14;
            } while (v13 != NULL);
            v12 = this->f0x4130_32;
        continue_b19:
            v11 = v11 + 1;
        } while (v11 < v12);
    }
    v18 = this->f0x4128_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x4128_64 = 0;
    this->f0x4138_32 = 0;
    this->f0x4130_32 = 0;
    v19 = this->f0x40e8_32;
    if (v19 != 0) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = ((struct s_144846f80_34 *)(*(ptr_u *)(this->f0x40e0_64 + (v20 << 3))));
            if (v22 == NULL) goto continue_b33;
            do {
                v23 = (struct s_144846f80_34 *)v22->f0x18_64;
                v24 = (struct s_144ecf6c0_0 *)v22->f0x10_64;
                v25 = v22->f0xc_32;
                if (__builtin_expect(!!(v25 != 0), 0)) {
                    v26 = ((uint64_t)v25 << 4) + ((uint64_t)v25 << 5);
                    do {
                        sub_144ecf6c0(v24);
                        v24 = ((struct s_140799f90_1 *)(((char *)((void *)v24)) + 48));
                        v26 = v26 - 48;
                    } while (v26 != 0);
                    v24 = (struct s_144ecf6c0_0 *)v22->f0x10_64;
                }
                v22->f0xc_32 = 0;
                if (v24 != NULL) {
                    sub_144d9c130(((uint64_t)(v24)));
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 32);
                v22 = v23;
            } while (v22 != NULL);
            v21 = this->f0x40e8_32;
        continue_b33:
            v20 = v20 + 1;
        } while (v20 < v21);
    }
    v27 = this->f0x40e0_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    this->f0x40e0_64 = 0;
    this->f0x40f0_32 = 0;
    this->f0x40e8_32 = 0;
    v28 = this->f0x38d4_32;
    if (v28 != 0) {
        v29 = ((char *)((void *)this)) + 0x38e0;
        v30 = (uint64_t)v28 << 7;
        do {
            sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)(v29)) + 48)));
            sub_1451159a0(v29);
            v29 = ((char *)(v29)) + 128;
            v30 = v30 - 128;
        } while (v30 != 0);
    }
    this->f0x38d0_64 = 16;
    v31 = ((char *)((void *)this)) + 0x3850;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x3880)));
    sub_1451159a0(v31);
    v32 = ((char *)((void *)this)) + 0x37d0;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x3800)));
    sub_1451159a0(v32);
    v33 = ((char *)((void *)this)) + 0x3750;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x3780)));
    sub_1451159a0(v33);
    v34 = ((char *)((void *)this)) + 0x36d0;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x3700)));
    sub_1451159a0(v34);
    v35 = ((char *)((void *)this)) + 0x3650;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x3680)));
    sub_1451159a0(v35);
    v36 = ((char *)((void *)this)) + 0x35d0;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x3600)));
    sub_1451159a0(v36);
    v37 = ((char *)((void *)this)) + 0x3550;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x3580)));
    sub_1451159a0(v37);
    v38 = ((char *)((void *)this)) + 0x34d0;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x3500)));
    sub_1451159a0(v38);
    v39 = ((char *)((void *)this)) + 0x3450;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x3480)));
    sub_1451159a0(v39);
    v40 = ((char *)((void *)this)) + 0x33d0;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x3400)));
    sub_1451159a0(v40);
    v41 = ((char *)((void *)this)) + 0x3350;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x3380)));
    sub_1451159a0(v41);
    v42 = ((char *)((void *)this)) + 0x32d0;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x3300)));
    sub_1451159a0(v42);
    v43 = ((char *)((void *)this)) + 0x3250;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x3280)));
    sub_1451159a0(v43);
    v44 = ((char *)((void *)this)) + 0x31d0;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x3200)));
    sub_1451159a0(v44);
    v45 = ((char *)((void *)this)) + 0x3150;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x3180)));
    sub_1451159a0(v45);
    v46 = ((char *)((void *)this)) + 0x30d0;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x3100)));
    sub_1451159a0(v46);
    v47 = ((char *)((void *)this)) + 0x3050;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x3080)));
    sub_1451159a0(v47);
    v48 = ((char *)((void *)this)) + 0x2fd0;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x3000)));
    sub_1451159a0(v48);
    v49 = ((char *)((void *)this)) + 0x2f50;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x2f80)));
    sub_1451159a0(v49);
    v50 = ((char *)((void *)this)) + 0x2ed0;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x2f00)));
    sub_1451159a0(v50);
    v51 = ((char *)((void *)this)) + 0x2e50;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x2e80)));
    sub_1451159a0(v51);
    v52 = ((char *)((void *)this)) + 0x2dd0;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x2e00)));
    sub_1451159a0(v52);
    v53 = ((char *)((void *)this)) + 0x2d50;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x2d80)));
    sub_1451159a0(v53);
    v54 = ((char *)((void *)this)) + 0x2cd0;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)this)) + 0x2d00)));
    sub_1451159a0(v54);
    this->f0x28c0_64 = 128;
    sub_145115970(((struct s_14000b810_32 *)(((char *)((void *)this)) + 0x2870)));
    sub_1451159a0(((char *)((void *)this)) + 0x2880);
    sub_145115970(((struct s_14000b810_32 *)(((char *)((void *)this)) + 0x2820)));
    sub_1451159a0(((char *)((void *)this)) + 0x2830);
    v55 = this->f0x14_32;
    if (v55 == 0) {
        v56 = v55;
    } else {
        v56 = (uint64_t)v55 * 80;
        v57 = (uint64_t)this + v56 + 32;
        v58 = ((struct s_14000b810_32 *)(((char *)((void *)this)) + 32));
        do {
            sub_145115970(v58);
            sub_1451159a0(((char *)((void *)v58)) + 16);
            v58 = ((struct s_14000b810_32 *)(((char *)((void *)v58)) + 80));
        } while ((uint64_t)v58 != v57);
    }
    this->f0x10_64 = 128;
    return v56;
}

void sub_144847520(struct s_144847520_0 *a1)
{
    uint32_t v1, v4, v5, v7, v12, v13, v15, v20, v21, v23, v29, v31, v32, v34, v37, v40, v43, v46, v47,
        v48, v52, v54, v56;
    uint64_t v2, v6, v9, v14, v17, v22, v25, v30, v36, v44, v50, v51;
    struct s_145115970_0 *v3;
    void *v8, *v16, *v24, *v38, *v39, *v49;
    struct s_144847520_34 *v10, *v11;
    struct s_144847520_35 *v18, *v19;
    struct s_144847520_32 *v26, *v27;
    struct s_144ecf6c0_0 *v28;
    bool v33, v53, v58, v62;
    struct s_144847520_33 *v35;
    int32_t v41;
    int64_t v42, v55, v57, v59, v60, v61;
    struct s_1416f2b60_0 *v45;
    uint64_t local_48;

    a1->f0x41e0_8 = 0;
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (uint64_t)a1 + (uint64_t)v1 * 80 + 32;
        v3 = ((struct s_14000b810_32 *)(((char *)((void *)a1)) + 32));
        do {
            sub_145115970(v3);
            sub_1451159a0(((char *)((void *)v3)) + 16);
            v3 = ((struct s_14000b810_32 *)(((char *)((void *)v3)) + 80));
        } while ((uint64_t)v3 != v2);
    }
    a1->f0x10_64 = 128;
    v4 = *(uint32_u *)&g_149e52150;
    v5 = *(uint32_u *)&g_149e52158;
    if (__builtin_expect(!!(((v5 != 0) & (v4 != 0)) == 1), 0)) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = *(ptr_u *)&g_149e52148;
            v9 = v6 << 3;
            v10 = ((struct s_144847520_34 *)(*(ptr_u *)(((char *)(v8)) + v9)));
            if (v10 != NULL) {
                do {
                    v11 = (struct s_144847520_34 *)v10->f0x210_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
                    v7 = v7 - 1;
                    v10 = v11;
                } while (v10 != NULL);
                v8 = *(ptr_u *)&g_149e52148;
            }
            *(uint64_u *)(((char *)(v8)) + v9) = 0;
            v6 = v6 + 1;
            if (((v6 < v4) & (v7 != 0)) == 0) break;
        }
    }
    v12 = *(uint32_u *)&g_149e52138;
    v13 = *(uint32_u *)&g_149e52140;
    *(uint32_u *)&g_149e52158 = 0;
    if (__builtin_expect(!!(((v13 != 0) & (v12 != 0)) == 1), 0)) {
        v14 = 0;
        v15 = v13;
        for (;;) {
            v16 = *(ptr_u *)&g_149e52130;
            v17 = v14 << 3;
            v18 = ((struct s_144847520_35 *)(*(ptr_u *)(((char *)(v16)) + v17)));
            if (v18 != NULL) {
                do {
                    v19 = (struct s_144847520_35 *)v18->f0x210_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 24);
                    v15 = v15 - 1;
                    v18 = v19;
                } while (v18 != NULL);
                v16 = *(ptr_u *)&g_149e52130;
            }
            *(uint64_u *)(((char *)(v16)) + v17) = 0;
            v14 = v14 + 1;
            if (((v14 < v12) & (v15 != 0)) == 0) break;
        }
    }
    *(uint32_u *)&g_149e52140 = 0;
    v20 = a1->f0x40e8_32;
    v21 = a1->f0x40f0_32;
    if (((v21 != 0) & (v20 != 0)) == 1) {
        v22 = 0;
        v23 = v21;
        do {
            v24 = (void *)a1->f0x40e0_64;
            v25 = v22 << 3;
            v26 = ((struct s_144847520_32 *)(*(ptr_u *)(((char *)(v24)) + v25)));
            if (v26 != NULL) {
                do {
                    v27 = (struct s_144847520_32 *)v26->f0x18_64;
                    v28 = (struct s_144ecf6c0_0 *)v26->f0x10_64;
                    v29 = v26->f0xc_32;
                    if (__builtin_expect(!!(v29 != 0), 0)) {
                        v30 = ((uint64_t)v29 << 4) + ((uint64_t)v29 << 5);
                        do {
                            sub_144ecf6c0(v28);
                            v28 = ((struct s_140799f90_1 *)(((char *)((void *)v28)) + 48));
                            v30 = v30 - 48;
                        } while (v30 != 0);
                        v28 = (struct s_144ecf6c0_0 *)v26->f0x10_64;
                    }
                    v26->f0xc_32 = 0;
                    if (v28 != NULL) {
                        sub_144d9c130(((uint64_t)(v28)));
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 32);
                    v23 = v23 - 1;
                    v26 = v27;
                } while (v26 != NULL);
                v24 = (void *)a1->f0x40e0_64;
            }
            *(uint64_u *)(((char *)(v24)) + v25) = 0;
            v22 = v22 + 1;
        } while (v22 < v20 && v23 != 0);
    }
    a1->f0x40f0_32 = 0;
    v31 = *(uint32_u *)&g_149f13f08;
    for (;;) {
        if ((v31 & 0x10000ff) == 0) {
            v32 = atomic_cas32((uint64_t)&g_149f13f08, v31, v31 | 0x1000000);
            v33 = v31 == v32;
            if (v31 != v32) {
                v31 = v33 ? (uint64_t)v31 : (uint64_t)v32;
                continue;
            }
            if ((uint8_t)sub_1450bb240(a1->f0x2d00_64, a1->f0x2d14_32) != 0) {
                sub_141568800(a1, 0, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x2d00)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x2d80_64, a1->f0x2d94_32) != 0) {
                sub_141568800(a1, 0, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x2d80)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x2e00_64, a1->f0x2e14_32) != 0) {
                sub_141568800(a1, 0, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x2e00)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x2e80_64, a1->f0x2e94_32) != 0) {
                sub_141568800(a1, 0, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x2e80)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x2f00_64, a1->f0x2f14_32) != 0) {
                sub_141568800(a1, 0, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x2f00)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x2f80_64, a1->f0x2f94_32) != 0) {
                sub_141568800(a1, 0, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x2f80)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x3000_64, a1->f0x3014_32) != 0) {
                sub_141568800(a1, 0, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3000)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x3080_64, a1->f0x3094_32) != 0) {
                sub_141568800(a1, 0, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3080)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x3100_64, a1->f0x3114_32) != 0) {
                sub_141568800(a1, 0, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3100)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x3180_64, a1->f0x3194_32) != 0) {
                sub_141568800(a1, 0, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3180)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x3200_64, a1->f0x3214_32) != 0) {
                sub_141568800(a1, 0, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3200)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x3280_64, a1->f0x3294_32) != 0) {
                sub_141568800(a1, 0, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3280)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x3300_64, a1->f0x3314_32) != 0) {
                sub_141568800(a1, 1, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3300)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x3380_64, a1->f0x3394_32) != 0) {
                sub_141568800(a1, 1, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3380)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x3400_64, a1->f0x3414_32) != 0) {
                sub_141568800(a1, 1, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3400)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x3480_64, a1->f0x3494_32) != 0) {
                sub_141568800(a1, 1, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3480)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x3500_64, a1->f0x3514_32) != 0) {
                sub_141568800(a1, 1, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3500)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x3580_64, a1->f0x3594_32) != 0) {
                sub_141568800(a1, 1, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3580)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x3600_64, a1->f0x3614_32) != 0) {
                sub_141568800(a1, 1, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3600)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x3680_64, a1->f0x3694_32) != 0) {
                sub_141568800(a1, 1, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3680)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x3700_64, a1->f0x3714_32) != 0) {
                sub_141568800(a1, 1, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3700)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x3780_64, a1->f0x3794_32) != 0) {
                sub_141568800(a1, 1, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3780)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x3800_64, a1->f0x3814_32) != 0) {
                sub_141568800(a1, 1, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3800)), 1);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x3880_64, a1->f0x3894_32) != 0) {
                sub_141568800(a1, 1, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3880)), 1);
            }
            v34 = a1->f0x38d4_32;
            if (v34 != 0) {
                v35 = ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x3910));
                v36 = 0;
                v37 = v34;
                do {
                    if ((uint8_t)sub_1450bb240(v35->f0x0_64, v35->f0x14_32) != 0) {
                        sub_141568800(a1, 2, v35, 1);
                        v37 = a1->f0x38d4_32;
                    }
                    v36 = v36 + 1;
                    v35 = ((struct s_140799f90_1 *)(((char *)((void *)v35)) + 128));
                } while (v36 < v37);
            }
            if ((uint8_t)sub_1450bb240(a1->f0x41a0_64, a1->f0x41b4_32) != 0) {
                sub_141568800(a1, 1, ((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x41a0)), 1);
            }
            v38 = ((char *)((void *)a1)) + 0x2cd0;
            v39 = ((char *)((void *)a1)) + 0x32d0;
            a1->f0x4198_64 = 0xffffffffffffffff;
            sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)a1)) + 0x41a0)));
            v40 = a1->f0x28c4_32;
            v41 = v40 - 1;
            if (v41 >= 0) {
                v42 = (uint32_t)v41;
                v43 = v40;
                for (;;) {
                    v44 = (uint64_t)a1 + (v42 << 3) + 0x28c8;
                    v45 = ((struct s_14079a280_33 *)(*(ptr_u *)v44));
                    if (v45 == NULL) goto continue_b97;
                    sub_1416f2b60(v45);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 72);
                    *(uint64_u *)v44 = 0;
                    v46 = a1->f0x28c4_32;
                    v47 = v46 - 1;
                    if (v43 != v46) {
                        *(uint64_u *)v44 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v47 << 3) + 0x28c8);
                    }
                    a1->f0x28c4_32 = v47;
                continue_b97:
                    if (v42 > 0) {
                        v42 = v42 - 1;
                        v43 = v43 - 1;
                    } else {
                        break;
                    }
                }
            }
            sub_144847f00(((struct s_144847f00_0 *)(((char *)((void *)a1)) + 0x4128)));
            sub_144847f00(((struct s_144847f00_0 *)(((char *)((void *)a1)) + 0x4160)));
            sub_145115970(((struct s_14000b810_32 *)(((char *)((void *)a1)) + 0x2820)));
            sub_145115970(((struct s_14000b810_32 *)(((char *)((void *)a1)) + 0x2870)));
            sub_141568b60(((struct s_141568b60_0 *)(v38)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x2d50)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x2dd0)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x2e50)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x2ed0)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x2f50)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x2fd0)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x3050)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x30d0)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x3150)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x31d0)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x3250)));
            sub_141568b60(((struct s_141568b60_0 *)(v39)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x3350)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x33d0)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x3450)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x34d0)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x3550)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x35d0)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x3650)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x36d0)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x3750)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x37d0)));
            sub_141568b60(((struct s_141568b60_0 *)(((char *)((void *)a1)) + 0x3850)));
            v48 = a1->f0x38d4_32;
            if (v48 != 0) {
                v49 = ((char *)((void *)a1)) + 0x38e0;
                v50 = (uint64_t)v48 << 7;
                do {
                    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)(v49)) + 48)));
                    sub_1451159a0(v49);
                    v49 = ((char *)(v49)) + 128;
                    v50 = v50 - 128;
                } while (v50 != 0);
            }
            a1->f0x38d0_64 = 16;
            sub_140d5b1e0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 0x40f8)));
            sub_140d5b1e0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 0x4110)));
            sub_140465670(((struct s_14002cd70_36 *)(&g_149f13f08))); return;
        }
        v51 = v31;
        v52 = atomic_cas32((uint64_t)&g_149f13f08, v31, v31 + 0x10000);
        v53 = v31 == v52;
        if (v31 != v52) {
            v31 = v53 ? v51 : (uint64_t)v52;
            continue;
        }
        v54 = ((uint32_t)*(uint64_u *)&g_149f13f18 >> 7) & 0xffffff;
        if (v54 != 0) {
            v55 = *(uint64_u *)&g_149f13f18;
            v56 = v54;
            for (;;) {
                if (v55 < 4294967296) {
                    pause();
                    v55 = *(uint64_u *)&g_149f13f18;
                } else {
                    v57 = atomic_cas64((uint64_t)&g_149f13f18, (uint64_t)v55, (uint64_t)(v55 + -4294967296));
                    v58 = v55 == v57;
                    v59 = v58 ? v55 : v57;
                    if (v55 == v59) goto L_b36;
                    v55 = v59;
                }
                if (v56 == 1) break;
                v56 = v56 - 1;
            }
        }
        v60 = *(uint64_u *)&g_149f13f18;
        do {
            local_48 = v60;
            for (; v60 <= 4294967295; v60 = local_48) {
                if ((uint8_t)sub_140006180(&g_149f13f18, 1, &local_48) != 0) goto L_b36;
            }
            v61 = atomic_cas64((uint64_t)&g_149f13f18, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
            v62 = v60 == v61;
            v60 = v62 ? v60 : v61;
        } while (local_48 != (uint64_t)v60);
    L_b36:
        v31 = v51;
    }
}

void sub_144847f00(struct s_144847f00_0 *a1)
{
    uint32_t v1, v2, v4, v9, v13, v16;
    uint64_t v3, v6, v11, v14, v17;
    void *v5;
    struct s_144847f00_32 *v7, *v8;
    struct s_144ecf6c0_0 *v10;
    struct s_144ecf6c0_0 *v12;
    struct s_144ecf6c0_0 *v15;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)a1->f0x0_64;
            v6 = v3 << 3;
            v7 = ((struct s_144847f00_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b8;
            do {
                v8 = (struct s_144847f00_32 *)v7->f0x130_64;
                v9 = v7->f0xc_32;
                if (v9 == 0) goto continue_b6;
                v10 = ((struct s_140799f90_1 *)(((char *)((void *)v7)) + 16));
                v11 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 5);
                do {
                    sub_144ecf6c0(v10);
                    v10 = ((struct s_140799f90_1 *)(((char *)((void *)v10)) + 48));
                    v11 = v11 - 48;
                } while (v11 != 0);
            continue_b6:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 56);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x0_64;
        continue_b8:
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    a1->f0x10_32 = 0;
    v12 = (struct s_144ecf6c0_0 *)a1->f0x20_64;
    v13 = a1->f0x1c_32;
    if (v13 != 0) {
        v14 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 5);
        do {
            sub_144ecf6c0(v12);
            v12 = ((struct s_140799f90_1 *)(((char *)((void *)v12)) + 48));
            v14 = v14 - 48;
        } while (v14 != 0);
        v12 = (struct s_144ecf6c0_0 *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    v15 = (struct s_144ecf6c0_0 *)a1->f0x30_64;
    v16 = a1->f0x2c_32;
    if (v16 != 0) {
        v17 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 5);
        do {
            sub_144ecf6c0(v15);
            v15 = ((struct s_140799f90_1 *)(((char *)((void *)v15)) + 48));
            v17 = v17 - 48;
        } while (v17 != 0);
        v15 = (struct s_144ecf6c0_0 *)a1->f0x30_64;
    }
    a1->f0x2c_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    return;
}

struct class_146681a60 *class_146681a60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void sub_144848080(void)
{
    struct s_1404a7ed0_0 *v1;

    v1 = ((struct s_140221bf0_33 *)(*(ptr_u *)&g_149e52278));
    if (v1 != NULL) {
        sub_1404a7ed0(v1);
        *(uint64_u *)&g_149e52278 = 0;
    }
    return;
}

void sub_1448480b0(struct s_1448480b0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x2038_32;
    if (v1 == 7 || v1 == 1) {
        sub_1412a95f0(a1, 2); return;
    }
    return;
}

void sub_1448480d0(void)
{
    uint32_t local_4;

    local_4 = 0;
    (void)((uint8_t)sub_145116c40(0x522b16b1, &local_4) != 0);
    return;
}

int32_t sub_144848110(void)
{
    uint32_t v1, v4, v8, v9, v10, v11, v12, v14, v18, v21, v23, v24, v25, v28, v29, v30, v36, v37, v43,
        v45, v46, v48, v50, v52;
    uint64_t v2, v3, v7, v15, v16, v17, v20, v22, v26, v27, v31, v32, v33, v34, v35, v44, v47;
    float v5;
    uint128_t v6;
    bool v13, v38, v49, v54, v58;
    uint8_t v19;
    uint16_t v39, v40, v42;
    struct s_144848110_32 *v41;
    int64_t v51, v53, v55, v56, v57;
    uint64_t local_448;
    uint8_t local_440[8];
    uint32_t local_438;
    uint8_t local_3fc[844];

    v1 = *(uint32_u *)&g_14aab8510;
    *(uint32_u *)&g_149e52270 = 4095;
    *(uint64_u *)local_440 = 16;
    local_438 = 0;
    *(uint32_u *)local_3fc = 0;
    *(uint32_u *)&local_3fc[60] = 0;
    *(uint32_u *)&local_3fc[120] = 0;
    *(uint32_u *)&local_3fc[180] = 0;
    *(uint32_u *)&local_3fc[240] = 0;
    *(uint32_u *)&local_3fc[300] = 0;
    *(uint32_u *)&local_3fc[360] = 0;
    *(uint32_u *)&local_3fc[420] = 0;
    *(uint32_u *)&local_3fc[480] = 0;
    *(uint32_u *)&local_3fc[540] = 0;
    *(uint32_u *)&local_3fc[600] = 0;
    *(uint32_u *)&local_3fc[660] = 0;
    *(uint32_u *)&local_3fc[720] = 0;
    *(uint32_u *)&local_3fc[780] = 0;
    *(uint32_u *)&local_3fc[840] = 0;
    v2 = 0;
    do {
        v3 = v2 << 7;
        if (*(uint8_t *)(g_14aabf7fc + v3) != 1) goto continue_b38;
        if (!(*(float_u *)(g_14aabf7f0 + v3) > 0.0f)) goto continue_b38;
        v4 = *(uint32_u *)(g_14aabf7c8 + v3);
        if ((uint8_t)sub_145391f90(v4) == 0) {
            if ((uint8_t)sub_1453f24a0(v4) != 0) {
                v5 = *(float_u *)&g_149edd9a8;
                ((void (*)(FD_ANYARGS))sub_1453c7770)(  &v6);
                if ((uint8_t)sub_1453c7730() == 0) {
                    if (!(as_f32((uint32_t)v6) > v5)) goto continue_b38;
                } else {
                    if (!(as_f32((uint32_t)v6) > v5)) goto continue_b38;
                    if (*(uint32_u *)(g_14aabf7cc + v3) != 4) goto continue_b38;
                }
            }
        } else {
            v7 = v3 + (uint64_t)g_14aabf7a0;
            v8 = *(uint32_u *)v7;
            v9 = *(uint32_u *)local_440;
            v10 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            v13 = v9 == 0;
            if (__builtin_expect(!!(!v13 && v8 != 0), 1)) {
                v14 = v9 - 1;
                v15 = v12 & v14;
                v16 = v15 * 60;
                v17 = (uint64_t)&local_438 + v16;
                v18 = *(uint32_u *)v17;
                v19 = v18 != 0;
                if (__builtin_expect(!!(v18 != 0 && v18 != v8), 0)) {
                    do {
                        v15 = ((uint32_t)((v15 * 60 + (uint64_t)local_3fc - (uint64_t)&local_438) >> 2) * 0xeeeeeeef) & v14;
                        v20 = v15 * 60;
                        v17 = (uint64_t)&local_438 + v20;
                        v21 = *(uint32_u *)v17;
                        v19 = v21 != 0;
                    } while (v21 != 0 && v21 != v8);
                }
                if (v19 != 0) {
                    v22 = v17 + 8;
                    v23 = *(uint32_u *)v22;
                    *(uint32_u *)v22 = v23 + 1;
                    *(uint32_u *)(v17 + ((uint64_t)v23 << 2) + 12) = v2;
                    v24 = v8;
                    goto L_b36;
                }
            }
            if (v13) {
                __trap("bp");
            }
            v25 = v9 - 1;
            v26 = v12 & v25;
            v27 = (uint64_t)&local_438 + v26 * 60;
            v28 = *(uint32_u *)v27;
            if (v28 != v8) {
                if (__builtin_expect(!!(v28 != 0), 0)) {
                    do {
                        v26 = v25 & ((uint32_t)((v26 * 60 + (uint64_t)local_3fc - (uint64_t)&local_438) >> 2) * 0xeeeeeeef);
                        v27 = (uint64_t)&local_438 + v26 * 60;
                        v29 = *(uint32_u *)v27;
                        if (v29 == v8) goto L_b41;
                    } while (v29 != 0);
                }
                v30 = *(uint32_u *)&local_440[4];
                if (__builtin_expect(!!(v30 == v9 * 75 / 100), 1)) {
                    __trap("bp");
                }
                *(uint32_u *)v27 = v8;
                *(uint32_u *)&local_440[4] = v30 + 1;
                for (;;) {
                    if (__builtin_expect(!!(v9 == (uint32_t)v26), 1)) {
                        v31 = v9;
                        break;
                    }
                    v31 = (uint32_t)v26;
                    if (*(uint32_u *)(((char *)((void *)&local_438)) + v31 * 60) != 0) break;
                    v26 = (uint32_t)v26 + 1;
                }
                v32 = (uint32_t)v31;
                *(uint64_u *)(((char *)((void *)&local_438)) + v32 * 60 + 4) = 12;
                v33 = 0;
                goto L_b35;
            }
            for (;;) {
            L_b41:
                if (v9 == (uint32_t)v26) {
                    v34 = v9;
                    break;
                }
                v34 = (uint32_t)v26;
                if (*(uint32_u *)(((char *)((void *)&local_438)) + v34 * 60) != 0) break;
                v26 = (uint32_t)v26 + 1;
            }
            v32 = (uint32_t)v34;
            v33 = *(uint32_u *)(((char *)((void *)&local_438)) + v32 * 60 + 8);
        L_b35:
            v24 = *(uint32_u *)v7;
            v35 = (uint64_t)&local_438 + v32 * 60;
            *(uint32_u *)(v35 + 8) = v33 + 1;
            *(uint32_u *)(v35 + ((uint64_t)(uint32_t)v33 << 2) + 12) = v2;
        L_b36:
            if (v24 != v1) goto continue_b38;
        }
        *(uint32_u *)&g_149e52270 = *(uint32_u *)&g_149e52270 & rol32(0xfffffffe, (uint8_t)v2 & 0x1f);
    continue_b38:
        v2 = v2 + 1;
    } while (v2 != 12);
    v36 = *(uint32_u *)&g_149e576d0;
    for (;;) {
        if ((v36 & 0x1ff0000) == 0) {
            v37 = atomic_cas32((uint64_t)&g_149e576d0, v36, v36 + 1);
            v38 = v36 == v37;
            if (v36 != v37) {
                v36 = v38 ? (uint64_t)v36 : (uint64_t)v37;
                continue;
            }
            v39 = *(uint16_u *)&g_149e580e8;
            v40 = v39;
            while (v40 != 0xffff) {
                v41 = ((struct s_140222490_0 *)(*(ptr_u *)(g_149e576e8 + ((uint64_t)v40 << 3))));
                if (v41 == NULL) break;
                v42 = v41->f0x458_16;
                sub_1451d95f0(((struct s_1451d95f0_0 *)(v41)), local_440);
                v40 = v42;
            }
            sub_14268d440(((struct s_1400f70b0_0 *)(&g_149e576d0)), 0);
            sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e576d0)), 1);
            v43 = *(uint32_u *)&local_440[4];
            if (v43 == 0) {
                return v43;
            }
            v44 = (uint64_t)&local_438;
            v45 = v43;
            do {
                if (*(uint32_u *)v44 != 0) {
                    *(uint64_u *)v44 = 0xc00000000;
                    *(uint32_u *)(v44 + 8) = 0;
                    v46 = *(uint32_u *)&local_440[4] - 1;
                    *(uint32_u *)&local_440[4] = v46;
                    v45 = v46;
                }
                v44 = v44 + 60;
            } while (v45 != 0);
            return v45;
        }
        v47 = v36;
        v48 = atomic_cas32((uint64_t)&g_149e576d0, v36, v36 + 256);
        v49 = v36 == v48;
        if (v36 != v48) {
            v36 = v49 ? v47 : (uint64_t)v48;
            continue;
        }
        v50 = ((uint32_t)*(uint64_u *)&g_149e576d8 >> 7) & 0xffffff;
        if (v50 != 0) {
            v51 = *(uint64_u *)&g_149e576d8;
            v52 = v50;
            for (;;) {
                if (__builtin_expect(!!(v51 < 4294967296), 0)) {
                    pause();
                    v51 = *(uint64_u *)&g_149e576d8;
                } else {
                    v53 = atomic_cas64((uint64_t)&g_149e576d8, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
                    v54 = v51 == v53;
                    v55 = v54 ? v51 : v53;
                    if (v51 == v55) goto L_b61;
                    v51 = v55;
                }
                if (v52 == 1) break;
                v52 = v52 - 1;
            }
        }
        v56 = *(uint64_u *)&g_149e576d8;
        do {
            local_448 = v56;
            for (; v56 <= 4294967295; v56 = local_448) {
                if ((uint8_t)sub_140006180(&g_149e576d8, 1, &local_448) != 0) goto L_b61;
            }
            v57 = atomic_cas64((uint64_t)&g_149e576d8, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
            v58 = v56 == v57;
            v56 = v58 ? v56 : v57;
        } while (local_448 != (uint64_t)v56);
    L_b61:
        v36 = v47;
    }
}

uint64_t sub_1448485d0(void *a1, uint32_t a2)
{
    uint128_t xmm4;
    struct s_1448485d0_32 *v1, *v13, *v26;
    uint32_t v2, v6, v27, v28, v29, v30;
    uint128_t v3, v10;
    void *v4, *v5, *v34;
    uint64_t v7, v12, v16, v17, v19, v21, v22, v25, v31, v32, v33, v35, v36;
    v256_t v8, v9, v11, v14, v15, v18, v20, v23, v24;

    v1 = ((struct s_1448485d0_32 *)(((char *)(a1)) + 8));
    v2 = *(uint32_u *)a1;
    v3 = v_eq32x4(xmm4, xmm4);
    v4 = ((char *)(a1)) + 68;
    v5 = (void *)((uint64_t)v2 * 60);
    v6 = a2 > 32 ? a2 : 32;
    *(uint32_u *)a1 = v6;
    v7 = ((uint64_t)v6 + 7) & 0xfffffffffffffff8;
    v8 = zext256_64((uint64_t)v6 - 1);
    v9 = v_shuffle64x4(v8, v8, 0, 0, 0, 0);
    v10 = trunc128_256(v9) ^ u128(0x8000000000000000, 0x8000000000000000);
    v11 = xor256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v12 = 0;
    v13 = v1;
    do {
        v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
        v15 = or256(v14, v256(0x3, 0x2, 0x1, 0x0));
        v16 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000), v10));
        v17 = v_truncsats32to16x4((((uint128_t)v16 << 64) | v16) ^ v3);
        if (((uint8_t)v17 & 1) != 0) {
            v13->f0x0_32 = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            v13->f0x3c_32 = 0;
        }
        v18 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
        v19 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)v19 & 1) != 0) {
            v13->f0x78_32 = 0;
        }
        if (((uint8_t)(v19 >> 16) & 1) != 0) {
            v13->f0xb4_32 = 0;
        }
        v20 = or256(v14, v256(0x7, 0x6, 0x5, 0x4));
        v21 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000), v10));
        v22 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v3);
        if (((uint8_t)(v22 >> 32) & 1) != 0) {
            v13->f0xf0_32 = 0;
        }
        if (((uint8_t)(v22 >> 48) & 1) != 0) {
            v13->f0x12c_32 = 0;
        }
        v23 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11);
        v24 = concat256_128(v_truncsats32to16x8(v23), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
            v13->f0x168_32 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v23, v23, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
            v13->f0x1a4_32 = 0;
        }
        v12 = v12 + 8;
        v13 = ((struct s_1448485d0_32 *)(((char *)((void *)v13)) + 480));
    } while (v7 != v12);
    if (v2 == 0) {
        return (uint64_t)v5;
    }
    v25 = (uint64_t)a1 + (uint64_t)v5 + 8;
    v26 = v1;
    for (;;) {
        v27 = v26->f0x0_32;
        if (__builtin_expect(!!(v27 == 0), 0)) {
            v5 = (void *)(uint64_t)v27;
            goto continue_b29;
        }
        v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
        v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
        v30 = *(uint32_u *)a1 - 1;
        v31 = ((v29 >> 16) ^ v29) & v30;
        v32 = v31 * 60;
        while (*(uint32_u *)(((char *)((void *)v1)) + v32) != 0) {
            v31 = ((uint32_t)((v31 * 60 + (uint64_t)v4 - (uint64_t)v1) >> 2) * 0xeeeeeeef) & v30;
            v32 = v31 * 60;
        }
        v33 = v32 + (uint64_t)v1;
        *(uint32_u *)v33 = v27;
        v34 = (void *)(v33 + 4);
        *(uint64_u *)v34 = 12;
        v35 = v26->f0x4_64;
        v5 = (void *)(uint64_t)(uint32_t)(v35 >> 32);
        if (__builtin_expect(!!((((uint32_t)v35 > 12) | ((uint32_t)(v35 >> 32) == 0)) != 0), 0)) {
            v36 = v35;
        } else {
            if ((uint32_t)(v35 >> 32) >= 13) {
                *(uint32_u *)v34 = (uint32_t)(v35 >> 32);
            }
            v5 = (void *)memcpy(((void *)(v33 + 12)), ((char *)((void *)v26)) + 12, (uint64_t)v5 << 2);
            v36 = v26->f0x4_64;
        }
        *(uint64_u *)v34 = v36;
        v26->f0x8_32 = 0;
        v26->f0x0_64 = 0xc00000000;
    continue_b29:
        if (__builtin_expect(!!((uint64_t)&v26->f0x3c_32 != v25), 0)) {
            v26 = ((struct s_1448485d0_32 *)(((char *)((void *)v26)) + 60));
        } else {
            break;
        }
    }
    return (uint64_t)v5;
}

void sub_144848920(struct s_1451158d0_0 *a1, void *a2)
{
    struct s_1451158d0_1 *v1;
    uint64_t v2, v4, v5;
    void *v3;
    uint128_t local_58;

    v1 = (struct s_1451158d0_1 *)&g_14aabf7b0;
    v2 = 0;
    do {
        if ((uint8_t)sub_1451158d0(a1, v1) == 0) goto continue_b7;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b7;
        v3 = ((char *)((void *)v1)) + 48;
        *(uint128_t *)v3 = *(uint128_t *)a2;
        v4 = ((uint64_t)(sub_144ea6020(0)));
        if (v4 != 0) {
            local_58 = *(uint128_t *)a2;
            sub_1453f24c0(((void *)(v4 + 672)), (uint32_t)v2, &local_58);
        }
        v5 = ((uint64_t)(sub_144ea6020(1)));
        if (v5 != 0) {
            local_58 = *(uint128_t *)v3;
            sub_1453f24c0(((void *)(v5 + 672)), (uint32_t)v2, &local_58);
        }
    continue_b7:
        v1 = ((struct s_140799f90_1 *)(((char *)((void *)v1)) + 128));
        v2 = v2 + 1;
    } while (v2 != 12);
    return;
}

void sub_144848a10(struct s_1412a95f0_0 *a1)
{
    sub_1412a95f0(a1, 7); return;
}

void sub_144848a20(struct s_144848a20_0 *a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_144848a20_32 *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e581a8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e581a8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_144848a20_32 *)a1->f0x2018_64;
            if (v4 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4)   != 0) {
                    sub_1412cc800(((struct class_146682400 *)(a1->f0x2018_64)));
                }
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e581a8))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_149e581a8, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_149e581b8 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_149e581b8;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_149e581b8;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_149e581b8, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_149e581b8;
        do {
            local_38 = v14;
            for (; v14 <= 4294967295; v14 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e581b8, 1, &local_38) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_149e581b8, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_38 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

void sub_144848b60(struct s_144848b60_0 *a1, void *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x18_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_144848b80(void)
{
    uint128_t v1, v19;
    uint32_t v2, v3, v5, v13, v16, v17, v20, v23, v24, v26, v30, v31, v35, v37, v39;
    bool v4, v36, v41, v45;
    uint64_t v6, v9, v14, v21, v27, v28, v34;
    struct s_144848b80_35 *v7;
    void *v8, *v18;
    struct s_144848b80_32 *v10, *v12;
    float v11;
    struct s_144848b80_33 *v15;
    struct s_144848b80_34 *v22;
    struct s_144848b80_36 *v25;
    struct s_144848b80_37 *v29;
    struct s_1402096b0_0 *v32;
    uint8_t v33;
    int64_t v38, v40, v42, v43, v44;
    uint8_t local_98[16];
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;

    v1 = *(uint128_t *)(sub_14093de60() + 0x24ca0);
    v2 = *(uint32_u *)&g_149e713e8;
    for (;;) {
    continue_b1:
        if (__builtin_expect(!!((v2 & 0x1ff0000) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)&g_149e713e8, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_14a9f3f0c;
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v6 = v5;
                *(uint8_t *)&g_14aab85a5 = 0;
                v7 = NULL;
            } else {
                v8 = *(ptr_u *)&g_14a9f3f10;
                v6 = (uint64_t)v5 << 3;
                v9 = 0;
                v10 = NULL;
                v11 = 0.0f;
                do {
                    v12 = ((struct s_144848b80_32 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                    if (v12 == NULL) goto continue_b33;
                    if ((v12->f0x104_8 & 0x10) == 0) goto continue_b33;
                    v13 = v12->f0xcc_32;
                    v14 = (uint64_t)v13 & 0x1ffff;
                    if (v14 == 0x1ffff) goto continue_b33;
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                    if (v15 == NULL) goto continue_b33;
                    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_b33;
                    v17 = v15->f0x30_32;
                    if ((v16 & v17) != v17) goto continue_b33;
                    v18 = (void *)v15->f0x0_64;
                    if (v18 == NULL || *(uint8_t *)(((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32 + 48) != 2) goto continue_b33;
                    *(uint128_t *)local_98 = v1;
                    if ((uint8_t)sub_144e97680(v12->f0x64_32, ((struct s_14005acb0_0 *)(v12->f0x68_64)), local_98) != 0) {
                        v19 = sub_1450c6c60(v12->f0x64_32, ((struct s_14005acb0_0 *)(v12->f0x68_64)));
                        if (v10 != NULL) {
                            if (!(v11 > as_f32((uint32_t)v19))) goto continue_b33;
                            v10 = v12;
                            v11 = as_f32((uint32_t)v19);
                            goto continue_b33;
                        }
                        v10 = v12;
                        v11 = as_f32((uint32_t)v19);
                    }
                continue_b33:
                    v9 = v9 + 8;
                } while (v6 != v9);
                if (v10 == NULL) {
                    *(uint8_t *)&g_14aab85a5 = 0;
                    v7 = NULL;
                } else {
                    *(uint8_t *)&g_14aab85a5 = 1;
                    v20 = v10->f0xcc_32;
                    v21 = (uint64_t)v20 & 0x1ffff;
                    if (v21 == 0x1ffff) {
                        v7 = NULL;
                    } else {
                        v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                        if (v22 == NULL) {
                            v7 = NULL;
                        } else {
                            v23 = v22->f0x30_32;
                            v24 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                            v7 = (struct s_144848b80_35 *)((((v20 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v23) ^ v23)) == 0 ? v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64 : 0);
                        }
                    }
                }
            }
            sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e71400)), 0);
            sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713e8)), 1);
            sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713d0)), 0);
            sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713b8)), 0);
            *(uint32_u *)local_98 = 0x1ffff;
            local_7c = 0;
            local_80 = 0x3f800000;
            local_78 = v1;
            v25 = (struct s_144848b80_36 *)sub_140254930(&local_78, local_98, &local_7c, &local_80);
            *(ptr_u *)&g_14aab8530 = v25;
            if (v25 == NULL) {
                sub_140d9b130();
                return;
            }
            if (*(uint8_t *)&g_14aab85a5 == 1) {
                v26 = *(uint32_u *)local_98;
                v27 = (uint64_t)v26 & 0x1ffff;
                if (__builtin_expect(!!(v27 == 0x1ffff), 0)) {
                    v28 = 0;
                } else {
                    v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                    if (v29 == NULL) {
                        v28 = 0;
                    } else {
                        v30 = v29->f0x30_32;
                        v31 = *(uint32_u *)(v29->f0x28_64 + (v27 << 2));
                        v28 = (((v26 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v29->f0x8_32 * (uint32_t)v27 + v29->f0x0_64 : 0;
                    }
                }
                if ((uint64_t)v7 == v28) {
                    if ((uint8_t)sub_1405db430() == 0) {
                        if ((uint8_t)sub_14510c570() == 0) {
                            if (v7 != NULL && v7->f0x30_8 == 2) {
                                v32 = (struct s_1402096b0_0 *)sub_1451ae700();
                                if (v32 == NULL) {
                                    v33 = 0;
                                } else {
                                    v33 = 1;
                                    if (__builtin_expect(!!(((uint64_t)(sub_1402096b0(v32, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, __noarg))) != (uint64_t)v7), 0)) {
                                        v33 = as_f32((uint32_t)sub_14025c880(v32)) > 0.75f;
                                    }
                                }
                                if (((*(uint32_u *)&g_149edb1a4 != 0) | v33) != 0) goto L_b49;
                            }
                            *(uint64_u *)&g_14aab8530 = 0;
                            sub_140d9b130();
                            return;
                        }
                    }
                }
            L_b49:
                v25 = ((struct s_1400b2080_32 *)(*(ptr_u *)&g_14aab8530));
                if (v25 == NULL) {
                    sub_140d9b130();
                    return;
                }
            }
            if (*(uint8_t *)&g_14aab857c != 0) {
                return;
            }
            *(uint8_t *)&g_14aab85a4 = 1;
            *(float_u *)&g_14aab8580 = 1.0f - v25->f0x40_f32;
            return;
        }
        v34 = v2;
        v35 = atomic_cas32((uint64_t)&g_149e713e8, v2, v2 + 256);
        v36 = v2 == v35;
        if (v2 != v35) {
            v2 = v36 ? v34 : (uint64_t)v35;
            continue;
        }
        v37 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
        v38 = *(uint64_u *)&g_149e713f0;
        v39 = v37;
        while (v39 != 0) {
            if (__builtin_expect(!!(v38 < 4294967296), 0)) {
                pause();
                v38 = *(uint64_u *)&g_149e713f0;
            } else {
                v40 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                v41 = v38 == v40;
                v42 = v41 ? v38 : v40;
                if (v38 == v42) {
                    v2 = v34;
                    goto continue_b1;
                }
                v38 = v42;
            }
            v39 = v39 - 1;
        }
        v43 = *(uint64_u *)&g_149e713f0;
        do {
            *(uint64_u *)local_98 = v43;
            for (; v43 <= 4294967295; v43 = *(uint64_u *)local_98) {
                if ((uint8_t)sub_140006180(&g_149e713f0, 1, local_98) != 0) {
                    v2 = v34;
                    goto continue_b1;
                }
            }
            v44 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
            v45 = v43 == v44;
            v43 = v45 ? v43 : v44;
        } while (*(uint64_u *)local_98 != (uint64_t)v43);
        v2 = v34;
    }
}

int32_t sub_144849000(struct s_144849000_0 *a1, uint16_t a2, struct s_144849000_2 *a3)
{
    float v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = 100000000.0f;
    v2 = 0xffffffff;
    v3 = 0;
    do {
        if ((a1->f0x34_8 & 2) == 0 && a3->f0x8_f32 >= a1->f0x8_f32) {
            v4 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v2 = v1 > as_f32((uint32_t)v7) ? (uint32_t)v3 : v2;
            v1 = f32_min_x86(as_f32((uint32_t)v7), v1);
        }
        v3 = v3 + 1;
        a1 = ((struct s_144849000_0 *)(((char *)((void *)a1)) + 128));
    } while (a2 != v3);
    return v2;
}

int8_t sub_144849070(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;

    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_14aab84e0, *(uint16_u *)&g_14aab84e2) != 0) {
        v1 = *(uint32_u *)&g_14aab84e0;
        local_20 = 0;
        local_28 = 0;
        sub_145404970(v1, &local_20, &local_28);
        if (__builtin_expect(!!(local_20 == a1 && local_28 == a2), 0)) {
            return 1;
        }
    }
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_14aab84e4, *(uint16_u *)&g_14aab84e6) != 0) {
        v2 = *(uint32_u *)&g_14aab84e4;
        local_20 = 0;
        local_28 = 0;
        sub_145404970(v2, &local_20, &local_28);
        if (__builtin_expect(!!(local_20 == a1 && local_28 == a2), 0)) {
            return 1;
        }
    }
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_14aab84e8, *(uint16_u *)&g_14aab84ea) != 0) {
        v3 = *(uint32_u *)&g_14aab84e8;
        local_20 = 0;
        local_28 = 0;
        sub_145404970(v3, &local_20, &local_28);
        if (__builtin_expect(!!(local_20 == a1 && local_28 == a2), 0)) {
            return 1;
        }
    }
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_14aab84ec, *(uint16_u *)&g_14aab84ee) != 0) {
        v4 = *(uint32_u *)&g_14aab84ec;
        local_20 = 0;
        local_28 = 0;
        sub_145404970(v4, &local_20, &local_28);
        if (__builtin_expect(!!(local_20 == a1 && local_28 == a2), 0)) {
            return 1;
        }
    }
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_14aab84f0, *(uint16_u *)&g_14aab84f2) != 0) {
        v5 = *(uint32_u *)&g_14aab84f0;
        local_20 = 0;
        local_28 = 0;
        sub_145404970(v5, &local_20, &local_28);
        if (__builtin_expect(!!(local_20 == a1 && local_28 == a2), 0)) {
            return 1;
        }
    }
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_14aab84f4, *(uint16_u *)&g_14aab84f6) != 0) {
        v6 = *(uint32_u *)&g_14aab84f4;
        local_20 = 0;
        local_28 = 0;
        sub_145404970(v6, &local_20, &local_28);
        if (__builtin_expect(!!(local_20 == a1 && local_28 == a2), 0)) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_144849230(void)
{
    sub_144849250();
    return ((struct class_146681a60 *)((struct class_146681a60 *)&g_14aabc4b0))->dtor();
}

void sub_144849250(void)
{
    sub_144847520(((struct s_141568800_0 *)(&g_14aabc4b0))); return;
}

void sub_144849260(void)
{
    sub_144848080(); return;
}

uint64_t sub_144849270(struct s_144849270_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    float v2, v5, v7, v8, v11, v14;
    uint64_t v3, v4, v6;
    bool v9, v10, v12;
    uint128_t v13;

    v1 = (void *)a5;
    if (((uint32_t)a2 & 0xfffffffe) == 8) {
        v2 = 1.0f;
        v3 = 0;
        *(float_u *)a3 = v2;
        return v3;
    }
    if ((uint32_t)f32_to_i64_trunc(*(float_u *)(g_149e523b0 + ((uint64_t)*(uint8_t *)&g_149e523bc << 2))) * a2 + *(uint32_u *)&g_149e52408 > *(uint32_u *)&g_149f13f40) {
        v2 = 1.0f;
        v3 = 0;
        *(float_u *)a3 = v2;
        return v3;
    }
    v4 = a2;
    v5 = *(float_u *)(g_14aac07b4 + v4 * 192);
    v6 = (v4 << 2) + (uint64_t)g_149e523e0;
    v7 = *(float_u *)v6;
    v8 = *(float_u *)(g_149e523c0 + ((uint64_t)*(uint8_t *)&g_149e523cc << 2));
    v9 = f32_unordered(v7, v8);
    v10 = f32_lessgreater(v7, v8);
    if (v10 || v9 || !(v5 >= v7)) {
        v11 = *(float_u *)(g_149e523d0 + ((uint64_t)*(uint8_t *)&g_149e523dc << 2));
        v12 = f32_unordered(v7, v11);
        if (f32_lessgreater(v7, v11) || v12 || !(v7 >= v5)) {
            v8 = v7;
            goto L_b14;
        }
    }
    if (!v10 && !v9) {
        v8 = *(float_u *)(g_149e523d0 + ((uint64_t)*(uint8_t *)&g_149e523dc << 2));
    }
    *(float_u *)v6 = v8;
L_b14:
    *(float_u *)a4 = v8;
    v13 = sub_1403591b0();
    v14 = *(float_u *)(g_149e523a0 + ((uint64_t)*(uint8_t *)&g_149e523ac << 2)) * 0.5f;
    *(float_u *)v1 = f32_fma(as_f32((uint32_t)v13), v14, v14);
    v2 = f32_fma(as_f32((uint32_t)v13), a1->f0x14_f32 + -1.0f, 1.0f);
    v3 = 0x149e52301;
    *(float_u *)a3 = v2;
    return v3;
}

uint64_t sub_1448493b0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_14aac1704 = 0;
    v1 = *(uint64_u *)&g_14aac1708;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14aac1700 = 0;
    *(uint64_u *)&g_14aac1708 = 0;
    *(uint32_u *)&g_14aac16f4 = 0;
    v2 = *(uint64_u *)&g_14aac16f8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14aac16f0 = 0;
    *(uint64_u *)&g_14aac16f8 = 0;
    return sub_144849230();
}

void sub_144849420(void)
{
    memset(&g_14aab7ed0, 0, 1280);
    *(uint64_u *)&g_14aab83d0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_14aab83d0)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14aab83e0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_14aab83e0)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14aab83f0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_14aab83f0)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14aab8400 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_14aab8400)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14aab8410 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_14aab8410)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14aab8420 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_14aab8420)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14aab8430 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_14aab8430)) + 8) = 0x3f8000003f800000;
    *(v256_u *)&g_14aac197c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aac193c = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14aab8440 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_14aab8440)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14aab8450 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_14aab8450)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14aab8460 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_14aab8460)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14aab8470 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_14aab8470)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14aab8480 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_14aab8480)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14aab8490 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_14aab8490)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14aab84a0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_14aab84a0)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14aab84b0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_14aab84b0)) + 8) = 0x3f8000003f800000;
    *(v256_u *)&g_14aac199c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aac195c = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14aab84c0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_14aab84c0)) + 8) = 0x3f8000003f800000;
    sub_145271bd0(((struct s_140004c80_0 *)(&g_14aac1730)), 0x4883d0d7);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_14aac17a0)), 0xdb040c16);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_14aac17d8)), 0x4d2f84ca);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_14aac1810)), 0x59b4d084);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_14aac1768)), 0xe42b577a);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_14aac1848)), 0x9972af32);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_14aac1880)), 0xbd8ed687);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_14aac18b8)), 0x6d07f377);
    sub_14007b780(((struct s_14007b770_0 *)(&g_14aac190c)), 40.0f, 40.0f, 2000.0f, 0x46bb8000);
    *(uint64_u *)&g_14aac19c0 = 0x46bb8000;
    *(uint16_u *)&g_14aac19cc = 0;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(&g_14aac1928)), 0.001f, 1);
    *(uint32_u *)&g_14aac19c8 = 0;
    ((void (*)(FD_ANYARGS))sub_145bbc3a0)(40);
    *(uint32_u *)&g_14aac1938 = 0;
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52428)), 0xee5d047a);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52460)), 0x97e459ed);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52498)), 0xd0974421);
    *(uint32_u *)&g_14aac19bc = 0;
    sub_14007b780(((struct s_14007b770_0 *)(&g_14aac18f0)), 0.03f, 0.01f, 0.0f, 0x42c80000);
    *(uint64_u *)&g_14aab7e80 = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(&g_149e524d0)), 0x223f9689);
    sub_145c1f2c0();
    sub_145e727d0();
    sub_14591e9d0();
    sub_145c18400();
    sub_145e727e0(); return;
}

void sub_144849680(void)
{
    sub_144849260(); return;
}

void sub_144849690(void)
{
    sub_144846f40();
    sub_144849250();
    sub_1448496b0(); return;
}

void sub_1448496b0(void)
{
    ((struct class_146681fd0 *)((struct class_146681fd0 *)&g_149ed7c28))->vf2();
    ((struct class_146681f30 *)((struct class_146681f30 *)&g_149ed8480))->vf2(); return;
}

int32_t sub_1448496d0(uint64_t a1)
{
    uint32_t v1, v2, v3, v4;

    v1 = ((uint64_t)((uint32_t)a1 >> 3) * 0x16c16c17) >> 34;
    v2 = v1 * 360;
    if ((uint32_t)(a1 + v1 * 0xfffffe98 - 315) < 0xfffffef3) {
        v3 = 0;
    } else {
        v4 = (uint32_t)a1 - v2;
        if (v4 < 136) {
            v3 = 1;
        } else {
            v3 = 3 - (uint32_t)(v4 < 226);
        }
    }
    return v3;
}

int32_t sub_144849720(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rsi;
    void *v1, *v4, *v8;
    uint32_t v2, v6;
    uint64_t v3, v9, v10;
    uint8_t v5;
    int64_t v7;
    uint32_t local_74;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = (void *)a5;
    *(uint64_u *)v1 = 0;
    if (__builtin_expect(!!(*(uint8_t *)&g_149ed8070 != 1), 0)) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_149ed8124 == 0), 0)) {
        return v2;
    }
    v3 = a2;
    local_74 = a3;
    *(ptr_u *)&local_70[8] = local_60;
    *(uint64_u *)local_70 = 8;
    if ((uint8_t)sub_1456a36b0(((struct class_146681f30 *)(&g_149ed8030)), a1, v3, ((struct s_140003fc0_0 *)(local_70))) == 0) {
        v4 = *(ptr_u *)&local_70[8];
        v5 = 1;
    } else {
        v6 = *(uint32_u *)&local_70[4];
        v4 = *(ptr_u *)&local_70[8];
        v7 = local_74;
        if (v6 == 0) {
            v5 = 1;
        } else {
            v8 = *(ptr_u *)&g_149ed8458;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(((char *)(v4)) + (v9 << 2));
                if ((uint32_t)sub_144e79430(((void *)(*(uint64_u *)(((char *)(v8)) + (v10 << 4)))), v7, a4) != 254) {
                    *(uint64_u *)v1 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149ed8128 + (v10 << 3)) + 24);
                    v5 = 0;
                    goto L_b10;
                }
                v9 = v9 + 1;
                v7 = local_74;
            } while (v6 != v9);
            v5 = 1;
        }
    }
L_b10:
    *(uint32_u *)&local_70[4] = 0;
    if (__builtin_expect(!!((void *)local_60 != v4 && v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    if (v5 == 0) {
        return v2;
    }
    return 0;
}

void sub_144849840(void)
{
    struct s_144849840_32 *v1;
    uint8_t local_40[23];

    sub_145e72800();
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52708)), 0xfa775c23);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52740)), 0xf3476d04);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e527e8)), 0x2060e595);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52890)), 0x468ba158);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52820)), 0x128d9ad8);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e529e0)), 0x3fccbadf);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52858)), 0x72e4e64);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52a18)), 0x4b5a74b1);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52a50)), 0x8fe3363c);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52a88)), 0x36171150);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52ac0)), 0xd829553);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52af8)), 0x39b638e5);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52b30)), 0x9c663059);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52b68)), 0x61d57c18);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52ba0)), 0x7883ef10);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52bd8)), 0x99cc3d5d);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52c10)), 0xcef38954);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52778)), 0xd6e3e34d);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e527b0)), 0xd6bc7d05);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e52c48)), 0xd8f4f15, 0.75f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e52c58)), 0x13dbcb9f, 0.5f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e52c78)), 0xa5511742, 0.5f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e52c68)), 0x21ae85ce, 0.1f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e52c88)), 0x98b5a11f, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e52c98)), 0xbeb9ec13, 9.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e52ca8)), 0x3c9debc9, 10.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e52cb8)), 0x5c79f172, 0.5f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e52cc8)), 0x6de43b8c, 0.5f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e52cd8)), 0x539aec9a, 0.92f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e52ce8)), 0xe5d5e6b2, 15.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e52cf8)), 0xc7e1bd98, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e52d08)), 0xaa129b16, 0.85f);
    sub_1417ae840(&g_149e52d18, 0xa7d8dfbc);
    sub_145469660(((struct s_140b8d9f0_32 *)(sub_144ddb100(0))), local_40, 0x24280726);
    *(uint32_u *)&g_149e52d20 = *(uint32_u *)local_40;
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52900)), 0xeb62241e);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e528c8)), 0x81841dec);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52938)), 0x41e5d90);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52970)), 0x449c4f84);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e529a8)), 0x621fac7e);
    v1 = (struct s_144849840_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0xde2d3883, 175);
    if (v1 != NULL) {
        *(ptr_u *)local_40 = (void *)&g_146682388;
        *(uint16_u *)&local_40[21] = 1;
        *(uint8_t *)&local_40[20] = v1->f0x4_8;
        *(uint64_u *)&local_40[12] = v_sitof32x4(v_zext16to32x4((uint64_t)v1->f0x6_32));
        *(uint32_u *)&local_40[8] = v1->f0xc_32;
        ((struct class_146682388 *)(local_40))->sub_145eb6540();
    }
    sub_145e72760(); return;
}

void sub_144849be0(void)
{
    struct s_144849be0_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v10, v12, v14;
    void *v5, *v7;
    uint64_t v11, v13, v15;
    bool v16;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e526e0));
    if (v1 == NULL) {
        *(uint64_u *)&g_149e526e0 = 0;
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0xffffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b8;
            v7 = ((char *)(v5)) + v6 * v1->f0x8_32;
            VCALL(v7, 0)(v7, 0);
            v8 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
            v9 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0x7f000000) | v8) + 0x1000000;
            v10 = (v9 & 0x7f000000) != 0 ? v9 : (v8 & 0xffffff) | 0x1000000;
            v11 = v1->f0x20_64;
            v12 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v14 = v10 & 0x7f000000;
            v13 = v10 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0xffffff) | v14;
                v15 = atomic_cas64((uint64_t)&v1->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
                v16 = v11 == v15;
                if (v11 != v15) {
                    v11 = v16 ? v11 : v15;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v7);
            }
        continue_b8:
            if (v3 != 1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e526e0));
        if (v1 == NULL) {
            *(uint64_u *)&g_149e526e0 = 0;
            return;
        }
    }
    sub_14591efb0(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    *(uint64_u *)&g_149e526e0 = 0;
    return;
}

int32_t sub_144849d30(struct s_144849d30_0 *a1, struct s_144849d30_1 *a2)
{
    float v1, v2;
    uint32_t v3;

    v1 = a1->f0x10_f32;
    v2 = a2->f0x10_f32;
    if (__builtin_expect(!!(!(v2 > v1)), 0)) {
        if (__builtin_expect(!!(!(v1 > v2)), 0)) {
            return 0;
        }
        v3 = 0xffffffff;
    } else {
        v3 = 1;
    }
    return v3;
}

float sub_144849d60(void)
{
    float v1, v3;
    bool v2;

    v1 = *(float_u *)&g_14a9f4988;
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        v3 = *(float_u *)&g_14a9f3d24;
        if (v3 > 0.0f) {
            return v3;
        }
    }
    return 1.0f;
}

void sub_144849d90(struct s_144849d90_0 *a1, struct s_144849d90_1 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v5, v7, v10;
    struct s_145116c90_0 *v3, *v9;
    void *v8;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = (uint64_t)v1 * 3;
            v3 = (struct s_145116c90_0 *)a2->f0x8_64;
        } else {
            v4 = a1->f0x8_64;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(16, ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5));
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) goto L_b13;
            v2 = (uint64_t)v6 * 3;
            v3 = (struct s_145116c90_0 *)a2->f0x8_64;
        }
        v7 = (v2 << 4) + (uint64_t)v3;
        v8 = (void *)a1->f0x8_64;
        v9 = v3;
        do {
            if (v8 != NULL) {
                *(uint128_u *)v8 = 0;
                sub_144849d90(((struct s_144849d90_0 *)(v8)), v9);
                *(uint128_u *)(((char *)(v8)) + 28) = *(uint128_u *)(((char *)((void *)v9)) + 28);
                *(uint128_t *)(((char *)(v8)) + 16) = *(uint128_t *)(((char *)((void *)v9)) + 16);
            }
            v9 = ((struct s_144849d90_0 *)(((char *)((void *)v9)) + 48));
            v8 = ((char *)(v8)) + 48;
        } while ((uint64_t)v9 != v7);
        do {
            sub_145116c90(v3);
            v3 = ((struct s_144849d90_0 *)(((char *)((void *)v3)) + 48));
        } while ((uint64_t)v3 != v7);
    }
L_b13:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_144849ed0(void *a1)
{
    sub_144e3af40(((char *)(a1)) + 2804);
    *(uint128_t *)(((char *)(a1)) + 2816) = 0;
    return;
}

void sub_144849f00(void *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_4c[4];
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = a5;
    v2 = *(uint64_u *)(*(uint8_t *)&g_149e56d90 != 0 ? ((uint64_t)(v1 ^ 1) << 3) + 0x149edd948 : (uint64_t)&g_14aab8500);
    if (__builtin_expect(!!(((a3 == NULL) | (a2 == 0)) != 0), 0)) {
        if (v2 == 0) {
            v3 = (uint64_t)local_4c;
            v4 = (uint64_t)local_38;
        } else {
            v3 = (uint64_t)local_4c;
            v4 = (uint64_t)local_48;
        }
    } else {
        v5 = sub_144849070(a2, ((uint64_t)(a3)));
        if (v2 == a2) {
            v3 = (uint64_t)local_4c;
            v4 = (uint64_t)local_38;
        } else if ((uint8_t)v5 == 0) {
            v3 = (uint64_t)local_4c;
            v4 = (uint64_t)local_48;
        } else {
            v3 = (uint64_t)local_4c;
            v4 = (uint64_t)local_38;
        }
    }
    *(uint32_u *)v3 = 0;
    *(uint128_t *)v4 = *(uint128_t *)a1;
    sub_14510cb60(((void *)(v4)), ((void *)(a4)), ((void *)(v3)), v1);
    return;
}

void sub_144849fb0(struct s_144849fb0_0 *a1, struct s_144849fb0_1 *a2, uint64_t a3)
{
    int64_t v1, v4, v6, v7, v8, v10, v14, v15, v20, v27, v29, v39, v40, v44, v45, v49, v69;
    struct s_144849fb0_1 *v2, *v19, *v34, *v38, *v59, *v62, *v65, *v66;
    int64_t v3, v5, v12, v13, v16, v22, v23, v24, v25, v26, v28, v30, v35;
    void *v9, *v17, *v18, *v31, *v32, *v33, *v41, *v42, *v47, *v48, *v50, *v51, *v52, *v54;
    float v11, v21, v36, v37, v43, v46, v53, v55, v56, v60, v61, v63, v64, v70;
    struct s_144849fb0_0 *v57, *v58, *v67, *v68, *v71, *v72;
    uint8_t local_78[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1025) {
        v2 = a2;
        do {
            v3 = v1 >> 6;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 5) - 1;
                v6 = (v4 << 5) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 5) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = ((char *)((void *)a1)) + (v8 << 5);
                    v10 = *(uint64_u *)v9;
                    v11 = *(float_u *)(((char *)(v9)) + 8);
                    *(uint32_u *)&local_78[16] = *(uint32_u *)(((char *)(v9)) + 28);
                    *(uint128_t *)local_78 = *(uint128_u *)(((char *)(v9)) + 12);
                    if (v3 > v5) {
                        v12 = v8;
                    } else {
                        v13 = v8;
                        do {
                            v14 = v13 << 1;
                            v12 = v14 + 1;
                            v15 = v14 + 2;
                            if (!(*(float_u *)(((char *)((void *)a1)) + (v12 << 5) + 8) > *(float_u *)(((char *)((void *)a1)) + (v15 << 5) + 8))) {
                                v12 = v15;
                            }
                            *(v256_u *)(((char *)((void *)a1)) + (v13 << 5)) = *(v256_u *)(((char *)((void *)a1)) + (v12 << 5));
                            v13 = v12;
                        } while (v13 < v5);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v12 == v5) {
                        *(v256_u *)v7 = *(v256_u *)v6;
                        v12 = v4;
                    }
                    if (v12 >= v3) {
                        for (;;) {
                            v16 = (v12 - 1) >> 1;
                            v17 = ((char *)((void *)a1)) + (v16 << 5);
                            if (!(v11 > *(float_u *)(((char *)(v17)) + 8))) break;
                            *(v256_u *)(((char *)((void *)a1)) + (v12 << 5)) = *(v256_u *)v17;
                            if (v16 < v3) {
                                v12 = v16;
                                break;
                            }
                            v12 = v16;
                        }
                    }
                    v18 = ((char *)((void *)a1)) + (v12 << 5);
                    *(uint64_u *)v18 = v10;
                    *(float_u *)(((char *)(v18)) + 8) = v11;
                    *(uint128_u *)(((char *)(v18)) + 12) = *(uint128_t *)local_78;
                    *(uint32_u *)(((char *)(v18)) + 28) = *(uint32_u *)&local_78[16];
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
                    return;
                }
                for (;;) {
                    v19 = ((struct s_1400044d0_16 *)(((char *)((void *)a2)) - 32));
                    v20 = *(uint64_u *)v19;
                    v21 = *(float_u *)(((char *)((void *)a2)) - 24);
                    *(uint32_u *)&local_78[16] = *(uint32_u *)(((char *)((void *)a2)) - 4);
                    *(uint128_t *)local_78 = *(uint128_u *)(((char *)((void *)a2)) - 20);
                    *(v256_u *)v19 = *(v256_u *)a1;
                    v22 = (uint64_t)v19 - (uint64_t)a1;
                    v23 = (v22 >> 5) - 1;
                    v24 = v23 >> 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        do {
                            v27 = v26 << 1;
                            v25 = v27 + 1;
                            v28 = v27 + 2;
                            if (!(*(float_u *)(((char *)((void *)a1)) + (v25 << 5) + 8) > *(float_u *)(((char *)((void *)a1)) + (v28 << 5) + 8))) {
                                v25 = v28;
                            }
                            *(v256_u *)(((char *)((void *)a1)) + (v26 << 5)) = *(v256_u *)(((char *)((void *)a1)) + (v25 << 5));
                            v26 = v25;
                        } while (v26 < v24);
                    }
                    if (((uint8_t)v22 & 0x20) == 0 && v25 == v24) {
                        *(v256_u *)(((char *)((void *)a1)) + (v24 << 5)) = *(v256_u *)(((char *)((void *)a1)) + (v23 << 5));
                        v25 = v23;
                    }
                    if (v25 < 1) goto continue_b106;
                    for (;;) {
                        v29 = v25 - 1;
                        v30 = v29 >> 1;
                        v31 = ((char *)((void *)a1)) + (v30 << 5);
                        if (!(v21 > *(float_u *)(((char *)(v31)) + 8))) break;
                        *(v256_u *)(((char *)((void *)a1)) + (v25 << 5)) = *(v256_u *)v31;
                        if (v29 <= 1) {
                            v25 = 0;
                            break;
                        }
                        v25 = v30;
                    }
                continue_b106:
                    v32 = ((char *)((void *)a1)) + (v25 << 5);
                    *(uint64_u *)v32 = v20;
                    *(float_u *)(((char *)(v32)) + 8) = v21;
                    *(uint128_u *)(((char *)(v32)) + 12) = *(uint128_t *)local_78;
                    *(uint32_u *)(((char *)(v32)) + 28) = *(uint32_u *)&local_78[16];
                    if (v22 <= 32) {
                        return;
                    }
                    a2 = v19;
                }
            }
            v33 = ((char *)((void *)a2)) - 32;
            v34 = ((struct s_1400044d0_16 *)(((char *)((void *)a1)) + (v3 << 5)));
            v35 = (int64_t)((uint64_t)v33 - (uint64_t)a1) >> 5;
            if (v35 < 41) {
                v36 = v34->f0x8_f32;
                if (!(a1->f0x8_f32 > v36)) {
                    v37 = v36;
                } else {
                    *(v256_u *)v34 = *(v256_u *)a1;
                    *(v256_u *)local_78 = *(v256_u *)v34;
                    *(v256_u *)a1 = *(v256_u *)local_78;
                    v37 = v34->f0x8_f32;
                }
                if (!(v37 > *(float_u *)(((char *)((void *)a2)) - 24))) {
                    v38 = v34;
                } else {
                    *(v256_u *)v33 = *(v256_u *)v34;
                    *(v256_u *)local_78 = *(v256_u *)v33;
                    *(v256_u *)v34 = *(v256_u *)local_78;
                    if (!(a1->f0x8_f32 > v34->f0x8_f32)) {
                        v38 = v34;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v34;
                        *(v256_u *)a1 = *(v256_u *)local_78;
                        *(v256_u *)v34 = *(v256_u *)a1;
                        v38 = v34;
                    }
                }
            } else {
                v39 = (uint64_t)(v35 + 1) >> 3;
                v40 = v39 << 5;
                v41 = ((char *)((void *)a1)) + v40;
                v42 = ((char *)(v41)) + 8;
                v43 = *(float_u *)v42;
                if (a1->f0x8_f32 > v43) {
                    *(v256_u *)v41 = *(v256_u *)a1;
                    *(v256_u *)local_78 = *(v256_u *)v41;
                    *(v256_u *)a1 = *(v256_u *)local_78;
                    v43 = *(float_u *)v42;
                }
                v44 = v39 << 6;
                v45 = v44 + (uint64_t)a1;
                if (v43 > *(float_u *)(v45 + 8)) {
                    *(v256_u *)v45 = *(v256_u *)v41;
                    *(v256_u *)local_78 = *(v256_u *)v45;
                    *(v256_u *)v41 = *(v256_u *)local_78;
                    if (a1->f0x8_f32 > *(float_u *)v42) {
                        *(v256_u *)local_78 = *(v256_u *)v41;
                        *(v256_u *)a1 = *(v256_u *)local_78;
                        *(v256_u *)v41 = *(v256_u *)a1;
                    }
                }
                v46 = v34->f0x8_f32;
                v47 = ((char *)((void *)v34)) - v40;
                v48 = ((char *)(v47)) + 8;
                if (*(float_u *)v48 > v46) {
                    *(v256_u *)v34 = *(v256_u *)v47;
                    *(v256_u *)local_78 = *(v256_u *)v34;
                    *(v256_u *)v47 = *(v256_u *)local_78;
                    v46 = v34->f0x8_f32;
                }
                v49 = v40 + (uint64_t)v34;
                if (v46 > *(float_u *)(v49 + 8)) {
                    *(v256_u *)v49 = *(v256_u *)v34;
                    *(v256_u *)local_78 = *(v256_u *)v49;
                    *(v256_u *)v34 = *(v256_u *)local_78;
                    if (*(float_u *)v48 > v34->f0x8_f32) {
                        *(v256_u *)local_78 = *(v256_u *)v34;
                        *(v256_u *)v47 = *(v256_u *)local_78;
                        *(v256_u *)v34 = *(v256_u *)v47;
                    }
                }
                v50 = ((char *)(v33)) - v44;
                v51 = ((char *)(v33)) + (-v39 << 5);
                v52 = ((char *)(v51)) + 8;
                v53 = *(float_u *)v52;
                v54 = ((char *)(v50)) + 8;
                if (*(float_u *)v54 > v53) {
                    *(v256_u *)v51 = *(v256_u *)v50;
                    *(v256_u *)local_78 = *(v256_u *)v51;
                    *(v256_u *)v50 = *(v256_u *)local_78;
                    v53 = *(float_u *)v52;
                }
                if (v53 > *(float_u *)(((char *)((void *)a2)) - 24)) {
                    *(v256_u *)v33 = *(v256_u *)v51;
                    *(v256_u *)local_78 = *(v256_u *)v33;
                    *(v256_u *)v51 = *(v256_u *)local_78;
                    if (*(float_u *)v54 > *(float_u *)v52) {
                        *(v256_u *)local_78 = *(v256_u *)v51;
                        *(v256_u *)v51 = *(v256_u *)v50;
                        *(v256_u *)v50 = *(v256_u *)local_78;
                    }
                }
                v55 = v34->f0x8_f32;
                if (!(*(float_u *)v42 > v55)) {
                    v56 = v55;
                } else {
                    *(v256_u *)v34 = *(v256_u *)v41;
                    *(v256_u *)local_78 = *(v256_u *)v34;
                    *(v256_u *)v41 = *(v256_u *)local_78;
                    v56 = v34->f0x8_f32;
                }
                if (!(v56 > *(float_u *)v52)) {
                    v38 = v34;
                } else {
                    *(v256_u *)v51 = *(v256_u *)v34;
                    *(v256_u *)local_78 = *(v256_u *)v51;
                    *(v256_u *)v34 = *(v256_u *)local_78;
                    if (!(*(float_u *)v42 > v34->f0x8_f32)) {
                        v38 = v34;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v34;
                        *(v256_u *)v41 = *(v256_u *)local_78;
                        *(v256_u *)v34 = *(v256_u *)v41;
                        v38 = v34;
                    }
                }
            }
            while ((uint64_t)v38 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v38)) - 24), v38->f0x8_f32)) break;
                v38 = ((struct s_1400044d0_16 *)(((char *)((void *)v38)) - 32));
            }
            v57 = ((struct s_144849fb0_0 *)(((char *)((void *)v34)) + 32));
            while ((uint64_t)v57 < (uint64_t)a2) {
                if (f32_lessgreater(v57->f0x8_f32, v38->f0x8_f32)) break;
                v57 = ((struct s_144849fb0_0 *)(((char *)((void *)v57)) + 32));
            }
            v58 = v57;
            v59 = v38;
            for (;;) {
                if ((uint64_t)v57 < (uint64_t)a2) {
                    v60 = v38->f0x8_f32;
                    v61 = v57->f0x8_f32;
                    if (!(v61 > v60)) {
                        if (v60 > v61) goto L_b42;
                        if (v57 != v58) {
                            *(v256_u *)v58 = *(v256_u *)v57;
                            *(v256_u *)local_78 = *(v256_u *)v58;
                            *(v256_u *)v57 = *(v256_u *)local_78;
                        }
                        v58 = ((struct s_144849fb0_0 *)(((char *)((void *)v58)) + 32));
                    }
                    v57 = ((struct s_144849fb0_0 *)(((char *)((void *)v57)) + 32));
                    continue;
                }
            L_b42:
                if ((uint64_t)v59 <= (uint64_t)a1) {
                    v62 = v59;
                } else {
                    do {
                        v63 = v38->f0x8_f32;
                        v62 = ((struct s_1400044d0_16 *)(((char *)((void *)v59)) - 32));
                        v64 = *(float_u *)(((char *)((void *)v59)) - 24);
                        if (!(v63 > v64)) {
                            if (v64 > v63) {
                                v62 = v59;
                                goto L_b52;
                            }
                            v65 = ((struct s_1400044d0_16 *)(((char *)((void *)v38)) - 32));
                            if (v59 == v38) {
                                v38 = v65;
                            } else {
                                *(v256_u *)v65 = *(v256_u *)v62;
                                *(v256_u *)local_78 = *(v256_u *)v65;
                                *(v256_u *)v62 = *(v256_u *)local_78;
                                v38 = v65;
                            }
                        }
                        v59 = v62;
                    } while ((uint64_t)v59 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v57 == a2 && (void *)v62 == a1) break;
                if ((void *)v62 == a1) {
                    if (v58 != v57) {
                        *(v256_u *)v38 = *(v256_u *)v58;
                        *(v256_u *)local_78 = *(v256_u *)v38;
                        *(v256_u *)v58 = *(v256_u *)local_78;
                    }
                    *(v256_u *)v38 = *(v256_u *)v57;
                    *(v256_u *)local_78 = *(v256_u *)v38;
                    *(v256_u *)v57 = *(v256_u *)local_78;
                    v57 = ((struct s_144849fb0_0 *)(((char *)((void *)v57)) + 32));
                    v38 = ((struct s_1400044d0_16 *)(((char *)((void *)v38)) + 32));
                    v58 = ((struct s_144849fb0_0 *)(((char *)((void *)v58)) + 32));
                    v59 = v62;
                } else {
                    v59 = ((struct s_1400044d0_16 *)(((char *)((void *)v62)) - 32));
                    if ((void *)v57 == a2) {
                        v66 = ((struct s_1400044d0_16 *)(((char *)((void *)v38)) - 32));
                        if (v62 != v38) {
                            *(v256_u *)v59 = *(v256_u *)v66;
                            *(v256_u *)local_78 = *(v256_u *)v59;
                            *(v256_u *)v66 = *(v256_u *)local_78;
                        }
                        *(v256_u *)local_78 = *(v256_u *)v66;
                        v58 = ((struct s_144849fb0_0 *)(((char *)((void *)v58)) - 32));
                        *(v256_u *)v58 = *(v256_u *)local_78;
                        *(v256_u *)v66 = *(v256_u *)v58;
                        v38 = v66;
                    } else {
                        *(v256_u *)v57 = *(v256_u *)v59;
                        *(v256_u *)local_78 = *(v256_u *)v57;
                        *(v256_u *)v59 = *(v256_u *)local_78;
                        v57 = ((struct s_144849fb0_0 *)(((char *)((void *)v57)) + 32));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v38 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v58)), 0)) {
                sub_144849fb0(v58, a2, a3);
                v2 = v38;
                a2 = v38;
                v58 = a1;
            } else {
                sub_144849fb0(a1, v38, a3);
                v2 = a2;
                a1 = v58;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1024);
        a1 = v58;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x20_64 == a2) {
        return;
    }
    v67 = a1;
    v68 = ((struct s_144849fb0_0 *)(((char *)((void *)a1)) + 32));
    for (;;) {
        v69 = v67->f0x20_64;
        v70 = v67->f0x28_f32;
        *(uint32_u *)&local_78[16] = v67->f0x3c_32;
        *(uint128_t *)local_78 = *(uint128_u *)(((char *)((void *)v67)) + 44);
        if (!(a1->f0x8_f32 > v70)) {
            if (!(*(float_u *)(((char *)((void *)v68)) - 24) > v70)) {
                v71 = v68;
            } else {
                v72 = v68;
                for (;;) {
                    v71 = ((struct s_144849fb0_0 *)(((char *)((void *)v72)) - 32));
                    *(v256_u *)v72 = *(v256_u *)v71;
                    if (*(float_u *)(((char *)((void *)v72)) - 56) > v70) {
                        v72 = v71;
                    } else {
                        break;
                    }
                }
            }
            v71->f0x0_64 = v69;
        } else {
            sub_14503ae80(a1, v68, ((char *)((void *)v67)) + 64);
            a1->f0x0_64 = v69;
            v71 = a1;
        }
        v71->f0x8_f32 = v70;
        *(uint128_u *)(((char *)((void *)v71)) + 12) = *(uint128_t *)local_78;
        v71->f0x1c_32 = *(uint32_u *)&local_78[16];
        if ((void *)&v68->f0x20_64 != a2) {
            v67 = v68;
            v68 = ((struct s_144849fb0_0 *)(((char *)((void *)v68)) + 32));
        } else {
            break;
        }
    }
    return;
}

void sub_14484a870(struct s_14484a870_0 *a1, struct s_14484a870_1 *a2, uint64_t a3)
{
    int64_t v1, v4, v6, v7, v8, v14, v15, v27, v29, v39, v40, v44, v45, v49;
    struct s_14484a870_1 *v2, *v19, *v34, *v38, *v59, *v62, *v65, *v66;
    int64_t v3, v5, v12, v13, v16, v22, v23, v24, v25, v26, v28, v30, v35;
    void *v9, *v17, *v18, *v31, *v32, *v33, *v41, *v42, *v47, *v48, *v50, *v51, *v52, *v54;
    uint128_t v10, v20, v69;
    float v11, v21, v36, v37, v43, v46, v53, v55, v56, v60, v61, v63, v64, v70;
    struct s_14484a870_0 *v57, *v58, *v67, *v68, *v71, *v72, *v73;
    uint8_t local_88[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1025) {
        v2 = a2;
        do {
            v3 = v1 >> 6;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v4 = (v1 >> 5) - 1;
                v6 = (v4 << 5) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 5) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = ((char *)((void *)a1)) + (v8 << 5);
                    v10 = *(uint128_t *)v9;
                    v11 = *(float_u *)(((char *)(v9)) + 16);
                    *(uint32_u *)&local_88[8] = *(uint32_u *)(((char *)(v9)) + 28);
                    *(uint64_u *)local_88 = *(uint64_u *)(((char *)(v9)) + 20);
                    if (v3 > v5) {
                        v12 = v8;
                    } else {
                        v13 = v8;
                        do {
                            v14 = v13 << 1;
                            v12 = v14 + 1;
                            v15 = v14 + 2;
                            if (__builtin_expect(!!(!(*(float_u *)(((char *)((void *)a1)) + (v12 << 5) + 16) > *(float_u *)(((char *)((void *)a1)) + (v15 << 5) + 16))), 1)) {
                                v12 = v15;
                            }
                            *(v256_u *)(((char *)((void *)a1)) + (v13 << 5)) = *(v256_u *)(((char *)((void *)a1)) + (v12 << 5));
                            v13 = v12;
                        } while (v13 < v5);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v12 == v5) {
                        *(v256_u *)v7 = *(v256_u *)v6;
                        v12 = v4;
                    }
                    if (v12 >= v3) {
                        for (;;) {
                            v16 = (v12 - 1) >> 1;
                            v17 = ((char *)((void *)a1)) + (v16 << 5);
                            if (!(v11 > *(float_u *)(((char *)(v17)) + 16))) break;
                            *(v256_u *)(((char *)((void *)a1)) + (v12 << 5)) = *(v256_u *)v17;
                            if (v16 < v3) {
                                v12 = v16;
                                break;
                            }
                            v12 = v16;
                        }
                    }
                    v18 = ((char *)((void *)a1)) + (v12 << 5);
                    *(uint128_t *)v18 = v10;
                    *(float_u *)(((char *)(v18)) + 16) = v11;
                    *(uint64_u *)(((char *)(v18)) + 20) = *(uint64_u *)local_88;
                    *(uint32_u *)(((char *)(v18)) + 28) = *(uint32_u *)&local_88[8];
                    if (__builtin_expect(!!(v3 > 1), 0)) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
                    return;
                }
                for (;;) {
                    v19 = ((struct s_140004220_32 *)(((char *)((void *)a2)) - 32));
                    v20 = *(uint128_t *)v19;
                    v21 = *(float_u *)(((char *)((void *)a2)) - 16);
                    *(uint32_u *)&local_88[8] = *(uint32_u *)(((char *)((void *)a2)) - 4);
                    *(uint64_u *)local_88 = *(uint64_u *)(((char *)((void *)a2)) - 12);
                    *(v256_u *)v19 = *(v256_u *)a1;
                    v22 = (uint64_t)v19 - (uint64_t)a1;
                    v23 = (v22 >> 5) - 1;
                    v24 = v23 >> 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        do {
                            v27 = v26 << 1;
                            v25 = v27 + 1;
                            v28 = v27 + 2;
                            if (!(*(float_u *)(((char *)((void *)a1)) + (v25 << 5) + 16) > *(float_u *)(((char *)((void *)a1)) + (v28 << 5) + 16))) {
                                v25 = v28;
                            }
                            *(v256_u *)(((char *)((void *)a1)) + (v26 << 5)) = *(v256_u *)(((char *)((void *)a1)) + (v25 << 5));
                            v26 = v25;
                        } while (v26 < v24);
                    }
                    if (((uint8_t)v22 & 0x20) == 0 && v25 == v24) {
                        *(v256_u *)(((char *)((void *)a1)) + (v24 << 5)) = *(v256_u *)(((char *)((void *)a1)) + (v23 << 5));
                        v25 = v23;
                    }
                    if (v25 < 1) goto continue_b106;
                    for (;;) {
                        v29 = v25 - 1;
                        v30 = v29 >> 1;
                        v31 = ((char *)((void *)a1)) + (v30 << 5);
                        if (!(v21 > *(float_u *)(((char *)(v31)) + 16))) break;
                        *(v256_u *)(((char *)((void *)a1)) + (v25 << 5)) = *(v256_u *)v31;
                        if (v29 <= 1) {
                            v25 = 0;
                            break;
                        }
                        v25 = v30;
                    }
                continue_b106:
                    v32 = ((char *)((void *)a1)) + (v25 << 5);
                    *(uint128_t *)v32 = v20;
                    *(float_u *)(((char *)(v32)) + 16) = v21;
                    *(uint64_u *)(((char *)(v32)) + 20) = *(uint64_u *)local_88;
                    *(uint32_u *)(((char *)(v32)) + 28) = *(uint32_u *)&local_88[8];
                    if (v22 <= 32) {
                        return;
                    }
                    a2 = v19;
                }
            }
            v33 = ((char *)((void *)a2)) - 32;
            v34 = ((struct s_140004220_32 *)(((char *)((void *)a1)) + (v3 << 5)));
            v35 = (int64_t)((uint64_t)v33 - (uint64_t)a1) >> 5;
            if (v35 < 41) {
                v36 = v34->f0x10_f32;
                if (!(a1->f0x10_f32 > v36)) {
                    v37 = v36;
                } else {
                    *(v256_u *)v34 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_88;
                    *(v256_u *)local_88 = *(v256_u *)v34;
                    v37 = v34->f0x10_f32;
                }
                if (!(v37 > *(float_u *)(((char *)((void *)a2)) - 16))) {
                    v38 = v34;
                } else {
                    *(v256_u *)local_88 = *(v256_u *)v33;
                    *(v256_u *)v33 = *(v256_u *)v34;
                    *(v256_u *)v34 = *(v256_u *)local_88;
                    if (!(a1->f0x10_f32 > v34->f0x10_f32)) {
                        v38 = v34;
                    } else {
                        *(v256_u *)local_88 = *(v256_u *)v34;
                        *(v256_u *)v34 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_88;
                        v38 = v34;
                    }
                }
            } else {
                v39 = (uint64_t)(v35 + 1) >> 3;
                v40 = v39 << 5;
                v41 = ((char *)((void *)a1)) + v40;
                v42 = ((char *)(v41)) + 16;
                v43 = *(float_u *)v42;
                if (a1->f0x10_f32 > v43) {
                    *(v256_u *)v41 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_88;
                    *(v256_u *)local_88 = *(v256_u *)v41;
                    v43 = *(float_u *)v42;
                }
                v44 = v39 << 6;
                v45 = v44 + (uint64_t)a1;
                if (v43 > *(float_u *)(v45 + 16)) {
                    *(v256_u *)v45 = *(v256_u *)v41;
                    *(v256_u *)local_88 = *(v256_u *)v45;
                    *(v256_u *)v41 = *(v256_u *)local_88;
                    if (a1->f0x10_f32 > *(float_u *)v42) {
                        *(v256_u *)local_88 = *(v256_u *)v41;
                        *(v256_u *)a1 = *(v256_u *)local_88;
                        *(v256_u *)v41 = *(v256_u *)a1;
                    }
                }
                v46 = v34->f0x10_f32;
                v47 = ((char *)((void *)v34)) - v40;
                v48 = ((char *)(v47)) + 16;
                if (*(float_u *)v48 > v46) {
                    *(v256_u *)v34 = *(v256_u *)v47;
                    *(v256_u *)v47 = *(v256_u *)local_88;
                    *(v256_u *)local_88 = *(v256_u *)v34;
                    v46 = v34->f0x10_f32;
                }
                v49 = v40 + (uint64_t)v34;
                if (v46 > *(float_u *)(v49 + 16)) {
                    *(v256_u *)v49 = *(v256_u *)v34;
                    *(v256_u *)local_88 = *(v256_u *)v49;
                    *(v256_u *)v34 = *(v256_u *)local_88;
                    if (*(float_u *)v48 > v34->f0x10_f32) {
                        *(v256_u *)local_88 = *(v256_u *)v34;
                        *(v256_u *)v47 = *(v256_u *)local_88;
                        *(v256_u *)v34 = *(v256_u *)v47;
                    }
                }
                v50 = ((char *)(v33)) - v44;
                v51 = ((char *)(v33)) + (-v39 << 5);
                v52 = ((char *)(v51)) + 16;
                v53 = *(float_u *)v52;
                v54 = ((char *)(v50)) + 16;
                if (*(float_u *)v54 > v53) {
                    *(v256_u *)v51 = *(v256_u *)v50;
                    *(v256_u *)v50 = *(v256_u *)local_88;
                    *(v256_u *)local_88 = *(v256_u *)v51;
                    v53 = *(float_u *)v52;
                }
                if (v53 > *(float_u *)(((char *)((void *)a2)) - 16)) {
                    *(v256_u *)local_88 = *(v256_u *)v33;
                    *(v256_u *)v33 = *(v256_u *)v51;
                    *(v256_u *)v51 = *(v256_u *)local_88;
                    if (*(float_u *)v54 > *(float_u *)v52) {
                        *(v256_u *)v51 = *(v256_u *)v50;
                        *(v256_u *)local_88 = *(v256_u *)v51;
                        *(v256_u *)v50 = *(v256_u *)local_88;
                    }
                }
                v55 = v34->f0x10_f32;
                if (!(*(float_u *)v42 > v55)) {
                    v56 = v55;
                } else {
                    *(v256_u *)v34 = *(v256_u *)v41;
                    *(v256_u *)local_88 = *(v256_u *)v34;
                    *(v256_u *)v41 = *(v256_u *)local_88;
                    v56 = v34->f0x10_f32;
                }
                if (!(v56 > *(float_u *)v52)) {
                    v38 = v34;
                } else {
                    *(v256_u *)v51 = *(v256_u *)v34;
                    *(v256_u *)local_88 = *(v256_u *)v51;
                    *(v256_u *)v34 = *(v256_u *)local_88;
                    if (!(*(float_u *)v42 > v34->f0x10_f32)) {
                        v38 = v34;
                    } else {
                        *(v256_u *)local_88 = *(v256_u *)v34;
                        *(v256_u *)v41 = *(v256_u *)local_88;
                        *(v256_u *)v34 = *(v256_u *)v41;
                        v38 = v34;
                    }
                }
            }
            while ((uint64_t)v38 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v38)) - 16), v38->f0x10_f32)) break;
                v38 = ((struct s_140004220_32 *)(((char *)((void *)v38)) - 32));
            }
            v57 = ((struct s_14484a870_0 *)(((char *)((void *)v34)) + 32));
            while ((uint64_t)v57 < (uint64_t)a2) {
                if (f32_lessgreater(v57->f0x10_f32, v38->f0x10_f32)) break;
                v57 = ((struct s_14484a870_0 *)(((char *)((void *)v57)) + 32));
            }
            v58 = v57;
            v59 = v38;
            for (;;) {
                if ((uint64_t)v57 < (uint64_t)a2) {
                    v60 = v38->f0x10_f32;
                    v61 = v57->f0x10_f32;
                    if (!(v61 > v60)) {
                        if (v60 > v61) goto L_b42;
                        if (v57 != v58) {
                            *(v256_u *)v58 = *(v256_u *)v57;
                            *(v256_u *)local_88 = *(v256_u *)v58;
                            *(v256_u *)v57 = *(v256_u *)local_88;
                        }
                        v58 = ((struct s_14484a870_0 *)(((char *)((void *)v58)) + 32));
                    }
                    v57 = ((struct s_14484a870_0 *)(((char *)((void *)v57)) + 32));
                    continue;
                }
            L_b42:
                if ((uint64_t)v59 <= (uint64_t)a1) {
                    v62 = v59;
                } else {
                    do {
                        v63 = v38->f0x10_f32;
                        v62 = ((struct s_140004220_32 *)(((char *)((void *)v59)) - 32));
                        v64 = *(float_u *)(((char *)((void *)v59)) - 16);
                        if (!(v63 > v64)) {
                            if (v64 > v63) {
                                v62 = v59;
                                goto L_b52;
                            }
                            v65 = ((struct s_140004220_32 *)(((char *)((void *)v38)) - 32));
                            if (v59 == v38) {
                                v38 = v65;
                            } else {
                                *(v256_u *)v65 = *(v256_u *)v62;
                                *(v256_u *)local_88 = *(v256_u *)v65;
                                *(v256_u *)v62 = *(v256_u *)local_88;
                                v38 = v65;
                            }
                        }
                        v59 = v62;
                    } while ((uint64_t)v59 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v57 == a2 && (void *)v62 == a1) break;
                if ((void *)v62 == a1) {
                    if (v58 != v57) {
                        *(v256_u *)v38 = *(v256_u *)v58;
                        *(v256_u *)local_88 = *(v256_u *)v38;
                        *(v256_u *)v58 = *(v256_u *)local_88;
                    }
                    *(v256_u *)v38 = *(v256_u *)v57;
                    *(v256_u *)local_88 = *(v256_u *)v38;
                    *(v256_u *)v57 = *(v256_u *)local_88;
                    v57 = ((struct s_14484a870_0 *)(((char *)((void *)v57)) + 32));
                    v38 = ((struct s_140004220_32 *)(((char *)((void *)v38)) + 32));
                    v58 = ((struct s_14484a870_0 *)(((char *)((void *)v58)) + 32));
                    v59 = v62;
                } else {
                    v59 = ((struct s_140004220_32 *)(((char *)((void *)v62)) - 32));
                    if ((void *)v57 == a2) {
                        v66 = ((struct s_140004220_32 *)(((char *)((void *)v38)) - 32));
                        if (v62 != v38) {
                            *(v256_u *)v59 = *(v256_u *)v66;
                            *(v256_u *)local_88 = *(v256_u *)v59;
                            *(v256_u *)v66 = *(v256_u *)local_88;
                        }
                        *(v256_u *)local_88 = *(v256_u *)v66;
                        v58 = ((struct s_14484a870_0 *)(((char *)((void *)v58)) - 32));
                        *(v256_u *)v58 = *(v256_u *)local_88;
                        *(v256_u *)v66 = *(v256_u *)v58;
                        v38 = v66;
                    } else {
                        *(v256_u *)v57 = *(v256_u *)v59;
                        *(v256_u *)local_88 = *(v256_u *)v57;
                        *(v256_u *)v59 = *(v256_u *)local_88;
                        v57 = ((struct s_14484a870_0 *)(((char *)((void *)v57)) + 32));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v38 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v58)), 0)) {
                sub_14484a870(v58, a2, a3);
                v2 = v38;
                a2 = v38;
                v58 = a1;
            } else {
                sub_14484a870(a1, v38, a3);
                v2 = a2;
                a1 = v58;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1024);
        a1 = v58;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v67 = ((struct s_14484a870_0 *)(((char *)((void *)a1)) + 32));
    if ((void *)v67 == a2) {
        return;
    }
    v68 = a1;
    do {
        v69 = *(uint128_t *)(((char *)((void *)v68)) + 32);
        v70 = v68->f0x30_f32;
        *(uint32_u *)&local_88[8] = v68->f0x3c_32;
        *(uint64_u *)local_88 = v68->f0x34_64;
        if (!(a1->f0x10_f32 > v70)) {
            if (!(*(float_u *)(((char *)((void *)v67)) - 16) > v70)) {
                v71 = v67;
            } else {
                v72 = v67;
                for (;;) {
                    v71 = ((struct s_14484a870_0 *)(((char *)((void *)v72)) - 32));
                    *(v256_u *)v72 = *(v256_u *)v71;
                    if (*(float_u *)(((char *)((void *)v72)) - 48) > v70) {
                        v72 = v71;
                    } else {
                        break;
                    }
                }
            }
            *(uint128_t *)v71 = v69;
        } else {
            sub_140301860(a1, v67, ((char *)((void *)v68)) + 64);
            *(uint128_t *)a1 = v69;
            v71 = a1;
        }
        v71->f0x10_f32 = v70;
        v71->f0x14_64 = *(uint64_u *)local_88;
        v71->f0x1c_32 = *(uint32_u *)&local_88[8];
        v73 = ((struct s_14484a870_0 *)(((char *)((void *)v67)) + 32));
        v68 = v67;
        v67 = v73;
    } while ((void *)v67 != a2);
    return;
}

void sub_14484b130(struct s_14484b130_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v4, *v6, *v9, *v11, *v13, *v15, *v17, *v21, *v23, *v26, *v27, *v31, *v33, *v36, *v38,
        *v42, *v44, *v48, *v49, *v51, *v53, *v57, *v59, *v63, *v65, *v66, *v68, *v69, *v71, *v73, *v76,
        *v78, *v82, *v87, *v89, *v92, *v94, *v98, *v100, *v101, *v102, *v106, *v108, *v111, *v113, *v115,
        *v117, *v120, *v122, *v125, *v127, *v129, *v131, *v133, *v136, *v137, *v139, *v142, *v144;
    uint64_t v2, v24, v25, v29, v46, v47, v55;
    float v5, v7, v28, v45, v67, v84, v85, v103, v104, v110, v112;
    v256_t v8, v10, v12, v14, v16, v18, v19, v20, v22, v30, v32, v34, v35, v37, v39, v40, v41, v43, v50,
        v52, v54, v56, v58, v60, v61, v62, v64, v70, v72, v74, v75, v77, v79, v80, v81, v83, v86, v88,
        v90, v91, v93, v95, v96, v97, v99, v105, v107, v109, v114, v116, v118, v119, v121, v123, v124,
        v126, v128, v130, v132, v134, v135, v138, v140, v141, v143, v145;
    uint8_t local_58[48];

    v1 = ((char *)(a3)) - 48;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((char *)(a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -6148914691236517205) >> 1) * 48;
    if ((int64_t)v2 < 1921) {
        v4 = ((char *)(v3)) + 28;
        v5 = *(float_u *)v4;
        v6 = ((char *)(a2)) + 28;
        if (!(*(float_u *)v6 > v5)) {
            v7 = v5;
        } else {
            v8 = *(v256_u *)v3;
            v9 = ((char *)(v3)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v9;
            *(v256_u *)local_58 = v8;
            v10 = *(v256_u *)a2;
            v11 = ((char *)(a2)) + 16;
            *(v256_u *)v3 = v10;
            *(v256_u *)v9 = *(v256_u *)v11;
            v12 = *(v256_u *)local_58;
            *(v256_u *)v11 = *(v256_u *)&local_58[16];
            *(v256_u *)a2 = v12;
            v7 = *(float_u *)v4;
        }
        if (!(v7 > *(float_u *)(((char *)(a3)) - 20))) {
            v13 = v3;
        } else {
            v14 = *(v256_u *)v1;
            v15 = ((char *)(a3)) - 32;
            *(v256_u *)&local_58[16] = *(v256_u *)v15;
            *(v256_u *)local_58 = v14;
            v16 = *(v256_u *)v3;
            v17 = ((char *)(v3)) + 16;
            *(v256_u *)v15 = *(v256_u *)v17;
            *(v256_u *)v1 = v16;
            v18 = *(v256_u *)local_58;
            *(v256_u *)v17 = *(v256_u *)&local_58[16];
            *(v256_u *)v3 = v18;
            if (!(*(float_u *)v6 > *(float_u *)v4)) {
                v13 = v3;
            } else {
                v19 = *(v256_u *)v3;
                *(v256_u *)&local_58[16] = *(v256_u *)v17;
                *(v256_u *)local_58 = v19;
                v20 = *(v256_u *)a2;
                v21 = ((char *)(a2)) + 16;
                *(v256_u *)v3 = v20;
                *(v256_u *)v17 = *(v256_u *)v21;
                v22 = *(v256_u *)local_58;
                *(v256_u *)v21 = *(v256_u *)&local_58[16];
                *(v256_u *)a2 = v22;
                v13 = v3;
            }
        }
    } else {
        v23 = ((char *)(a2)) + 28;
        v24 = ((v2 >> 4) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v25 = v24 * 48;
        v26 = ((char *)(a2)) + v25;
        v27 = ((char *)(v26)) + 28;
        v28 = *(float_u *)v27;
        v29 = v24 * 96 + (uint64_t)a2;
        if (*(float_u *)v23 > v28) {
            v30 = *(v256_u *)v26;
            v31 = ((char *)(v26)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v31;
            *(v256_u *)local_58 = v30;
            v32 = *(v256_u *)a2;
            v33 = ((char *)(a2)) + 16;
            *(v256_u *)v31 = *(v256_u *)v33;
            *(v256_u *)v26 = v32;
            v34 = *(v256_u *)local_58;
            *(v256_u *)v33 = *(v256_u *)&local_58[16];
            *(v256_u *)a2 = v34;
            v28 = *(float_u *)v27;
        }
        if (v28 > *(float_u *)(v29 + 28)) {
            v35 = *(v256_u *)v29;
            v36 = (void *)(v29 + 16);
            *(v256_u *)&local_58[16] = *(v256_u *)v36;
            *(v256_u *)local_58 = v35;
            v37 = *(v256_u *)v26;
            v38 = ((char *)(v26)) + 16;
            *(v256_u *)v36 = *(v256_u *)v38;
            *(v256_u *)v29 = v37;
            v39 = *(v256_u *)local_58;
            *(v256_u *)v38 = *(v256_u *)&local_58[16];
            *(v256_u *)v26 = v39;
            if (*(float_u *)v23 > *(float_u *)v27) {
                v40 = *(v256_u *)v26;
                *(v256_u *)&local_58[16] = *(v256_u *)v38;
                *(v256_u *)local_58 = v40;
                v41 = *(v256_u *)a2;
                v42 = ((char *)(a2)) + 16;
                *(v256_u *)v38 = *(v256_u *)v42;
                *(v256_u *)v26 = v41;
                v43 = *(v256_u *)local_58;
                *(v256_u *)v42 = *(v256_u *)&local_58[16];
                *(v256_u *)a2 = v43;
            }
        }
        v44 = ((char *)(v3)) + 28;
        v45 = *(float_u *)v44;
        v46 = v25 + (uint64_t)v3;
        v47 = ((-v24 << 1) - v24) << 4;
        v48 = ((char *)(v3)) + v47;
        v49 = ((char *)(v48)) + 28;
        if (*(float_u *)v49 > v45) {
            v50 = *(v256_u *)v3;
            v51 = ((char *)(v3)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v51;
            *(v256_u *)local_58 = v50;
            v52 = *(v256_u *)v48;
            v53 = ((char *)(v48)) + 16;
            *(v256_u *)v51 = *(v256_u *)v53;
            *(v256_u *)v3 = v52;
            v54 = *(v256_u *)local_58;
            *(v256_u *)v53 = *(v256_u *)&local_58[16];
            *(v256_u *)v48 = v54;
            v45 = *(float_u *)v44;
        }
        v55 = v24 << 1;
        if (v45 > *(float_u *)(v46 + 28)) {
            v56 = *(v256_u *)v46;
            v57 = (void *)(v46 + 16);
            *(v256_u *)&local_58[16] = *(v256_u *)v57;
            *(v256_u *)local_58 = v56;
            v58 = *(v256_u *)v3;
            v59 = ((char *)(v3)) + 16;
            *(v256_u *)v57 = *(v256_u *)v59;
            *(v256_u *)v46 = v58;
            v60 = *(v256_u *)local_58;
            *(v256_u *)v59 = *(v256_u *)&local_58[16];
            *(v256_u *)v3 = v60;
            if (*(float_u *)v49 > *(float_u *)v44) {
                v61 = *(v256_u *)v3;
                *(v256_u *)&local_58[16] = *(v256_u *)v59;
                *(v256_u *)local_58 = v61;
                v62 = *(v256_u *)v48;
                v63 = ((char *)(v48)) + 16;
                *(v256_u *)v59 = *(v256_u *)v63;
                *(v256_u *)v3 = v62;
                v64 = *(v256_u *)local_58;
                *(v256_u *)v63 = *(v256_u *)&local_58[16];
                *(v256_u *)v48 = v64;
            }
        }
        v65 = ((char *)(v1)) + v47;
        v66 = ((char *)(v65)) + 28;
        v67 = *(float_u *)v66;
        v68 = ((char *)(v1)) + (((-v55 << 1) - v55) << 4);
        v69 = ((char *)(v68)) + 28;
        if (*(float_u *)v69 > v67) {
            v70 = *(v256_u *)v65;
            v71 = ((char *)(v65)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v71;
            *(v256_u *)local_58 = v70;
            v72 = *(v256_u *)v68;
            v73 = ((char *)(v68)) + 16;
            *(v256_u *)v71 = *(v256_u *)v73;
            *(v256_u *)v65 = v72;
            v74 = *(v256_u *)local_58;
            *(v256_u *)v73 = *(v256_u *)&local_58[16];
            *(v256_u *)v68 = v74;
            v67 = *(float_u *)v66;
        }
        if (v67 > *(float_u *)(((char *)(a3)) - 20)) {
            v75 = *(v256_u *)v1;
            v76 = ((char *)(a3)) - 32;
            *(v256_u *)&local_58[16] = *(v256_u *)v76;
            *(v256_u *)local_58 = v75;
            v77 = *(v256_u *)v65;
            v78 = ((char *)(v65)) + 16;
            *(v256_u *)v76 = *(v256_u *)v78;
            *(v256_u *)v1 = v77;
            v79 = *(v256_u *)local_58;
            *(v256_u *)v78 = *(v256_u *)&local_58[16];
            *(v256_u *)v65 = v79;
            if (*(float_u *)v69 > *(float_u *)v66) {
                v80 = *(v256_u *)v65;
                *(v256_u *)&local_58[16] = *(v256_u *)v78;
                *(v256_u *)local_58 = v80;
                v81 = *(v256_u *)v68;
                v82 = ((char *)(v68)) + 16;
                *(v256_u *)v78 = *(v256_u *)v82;
                *(v256_u *)v65 = v81;
                v83 = *(v256_u *)local_58;
                *(v256_u *)v82 = *(v256_u *)&local_58[16];
                *(v256_u *)v68 = v83;
            }
        }
        v84 = *(float_u *)v44;
        if (!(*(float_u *)v27 > v84)) {
            v85 = v84;
        } else {
            v86 = *(v256_u *)v3;
            v87 = ((char *)(v3)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v87;
            *(v256_u *)local_58 = v86;
            v88 = *(v256_u *)v26;
            v89 = ((char *)(v26)) + 16;
            *(v256_u *)v87 = *(v256_u *)v89;
            *(v256_u *)v3 = v88;
            v90 = *(v256_u *)local_58;
            *(v256_u *)v89 = *(v256_u *)&local_58[16];
            *(v256_u *)v26 = v90;
            v85 = *(float_u *)v44;
        }
        if (!(v85 > *(float_u *)v66)) {
            v13 = v3;
        } else {
            v91 = *(v256_u *)v65;
            v92 = ((char *)(v65)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v92;
            *(v256_u *)local_58 = v91;
            v93 = *(v256_u *)v3;
            v94 = ((char *)(v3)) + 16;
            *(v256_u *)v92 = *(v256_u *)v94;
            *(v256_u *)v65 = v93;
            v95 = *(v256_u *)local_58;
            *(v256_u *)v94 = *(v256_u *)&local_58[16];
            *(v256_u *)v3 = v95;
            if (!(*(float_u *)v27 > *(float_u *)v44)) {
                v13 = v3;
            } else {
                v96 = *(v256_u *)v3;
                *(v256_u *)&local_58[16] = *(v256_u *)v94;
                *(v256_u *)local_58 = v96;
                v97 = *(v256_u *)v26;
                v98 = ((char *)(v26)) + 16;
                *(v256_u *)v94 = *(v256_u *)v98;
                *(v256_u *)v3 = v97;
                v99 = *(v256_u *)local_58;
                *(v256_u *)v98 = *(v256_u *)&local_58[16];
                *(v256_u *)v26 = v99;
                v13 = v3;
            }
        }
    }
    while ((uint64_t)v13 > (uint64_t)a2) {
        if (f32_lessgreater(*(float_u *)(((char *)(v13)) - 20), *(float_u *)(((char *)(v13)) + 28))) break;
        v13 = ((char *)(v13)) - 48;
    }
    v100 = ((char *)(v3)) + 48;
    while ((uint64_t)v100 < (uint64_t)a3) {
        if (f32_lessgreater(*(float_u *)(((char *)(v100)) + 28), *(float_u *)(((char *)(v13)) + 28))) break;
        v100 = ((char *)(v100)) + 48;
    }
    v101 = v100;
    v102 = v13;
    for (;;) {
        if ((uint64_t)v100 < (uint64_t)a3) {
            v103 = *(float_u *)(((char *)(v13)) + 28);
            v104 = *(float_u *)(((char *)(v100)) + 28);
            if (!(v104 > v103)) {
                if (v103 > v104) goto L_b39;
                if (v100 != v101) {
                    v105 = *(v256_u *)v101;
                    v106 = ((char *)(v101)) + 16;
                    *(v256_u *)&local_58[16] = *(v256_u *)v106;
                    *(v256_u *)local_58 = v105;
                    v107 = *(v256_u *)v100;
                    v108 = ((char *)(v100)) + 16;
                    *(v256_u *)v106 = *(v256_u *)v108;
                    *(v256_u *)v101 = v107;
                    v109 = *(v256_u *)local_58;
                    *(v256_u *)v108 = *(v256_u *)&local_58[16];
                    *(v256_u *)v100 = v109;
                }
                v101 = ((char *)(v101)) + 48;
            }
            v100 = ((char *)(v100)) + 48;
            continue;
        }
    L_b39:
        if ((uint64_t)v102 > (uint64_t)a2) {
            for (;;) {
                v110 = *(float_u *)(((char *)(v13)) + 28);
                v111 = ((char *)(v102)) - 48;
                v112 = *(float_u *)(((char *)(v102)) - 20);
                if (!(v110 > v112)) {
                    if (v112 > v110) break;
                    v113 = ((char *)(v13)) - 48;
                    if (v102 == v13) {
                        v13 = v113;
                    } else {
                        v114 = *(v256_u *)v113;
                        v115 = ((char *)(v13)) - 32;
                        *(v256_u *)&local_58[16] = *(v256_u *)v115;
                        *(v256_u *)local_58 = v114;
                        v116 = *(v256_u *)v111;
                        v117 = ((char *)(v102)) - 32;
                        *(v256_u *)v115 = *(v256_u *)v117;
                        *(v256_u *)v113 = v116;
                        v118 = *(v256_u *)local_58;
                        *(v256_u *)v117 = *(v256_u *)&local_58[16];
                        *(v256_u *)v111 = v118;
                        v13 = v113;
                    }
                }
                if ((uint64_t)v111 <= (uint64_t)a2) goto L_b49;
                v102 = v111;
            }
        }
        v111 = v102;
    L_b49:
        if (v100 == a3 && v111 == a2) {
            a1->f0x0_64 = (uint64_t)v13;
            a1->f0x8_64 = (uint64_t)v101;
            return;
        }
        if (v111 == a2) {
            if (v101 != v100) {
                v119 = *(v256_u *)v13;
                v120 = ((char *)(v13)) + 16;
                *(v256_u *)&local_58[16] = *(v256_u *)v120;
                *(v256_u *)local_58 = v119;
                v121 = *(v256_u *)v101;
                v122 = ((char *)(v101)) + 16;
                *(v256_u *)v120 = *(v256_u *)v122;
                *(v256_u *)v13 = v121;
                v123 = *(v256_u *)local_58;
                *(v256_u *)v122 = *(v256_u *)&local_58[16];
                *(v256_u *)v101 = v123;
            }
            v124 = *(v256_u *)v13;
            v125 = ((char *)(v13)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v125;
            *(v256_u *)local_58 = v124;
            v126 = *(v256_u *)v100;
            v127 = ((char *)(v100)) + 16;
            *(v256_u *)v125 = *(v256_u *)v127;
            *(v256_u *)v13 = v126;
            v128 = *(v256_u *)local_58;
            *(v256_u *)v127 = *(v256_u *)&local_58[16];
            *(v256_u *)v100 = v128;
            v100 = ((char *)(v100)) + 48;
            v13 = ((char *)(v13)) + 48;
            v101 = ((char *)(v101)) + 48;
            v102 = a2;
        } else {
            v102 = ((char *)(v111)) - 48;
            if (__builtin_expect(!!(v100 == a3), 1)) {
                v129 = ((char *)(v13)) - 48;
                if (__builtin_expect(!!(v111 != v13), 0)) {
                    v130 = *(v256_u *)v102;
                    v131 = ((char *)(v111)) - 32;
                    *(v256_u *)&local_58[16] = *(v256_u *)v131;
                    *(v256_u *)local_58 = v130;
                    v132 = *(v256_u *)v129;
                    v133 = ((char *)(v13)) - 32;
                    *(v256_u *)v131 = *(v256_u *)v133;
                    *(v256_u *)v102 = v132;
                    v134 = *(v256_u *)local_58;
                    *(v256_u *)v133 = *(v256_u *)&local_58[16];
                    *(v256_u *)v129 = v134;
                }
                v135 = *(v256_u *)v129;
                v136 = ((char *)(v13)) - 32;
                *(v256_u *)&local_58[16] = *(v256_u *)v136;
                *(v256_u *)local_58 = v135;
                v137 = ((char *)(v101)) - 48;
                v138 = *(v256_u *)v137;
                v139 = ((char *)(v101)) - 32;
                *(v256_u *)v136 = *(v256_u *)v139;
                *(v256_u *)v129 = v138;
                v140 = *(v256_u *)local_58;
                *(v256_u *)v139 = *(v256_u *)&local_58[16];
                *(v256_u *)v137 = v140;
                v13 = v129;
                v101 = v137;
            } else {
                v141 = *(v256_u *)v100;
                v142 = ((char *)(v100)) + 16;
                *(v256_u *)&local_58[16] = *(v256_u *)v142;
                *(v256_u *)local_58 = v141;
                v143 = *(v256_u *)v102;
                v144 = ((char *)(v111)) - 32;
                *(v256_u *)v142 = *(v256_u *)v144;
                *(v256_u *)v100 = v143;
                v145 = *(v256_u *)local_58;
                *(v256_u *)v144 = *(v256_u *)&local_58[16];
                *(v256_u *)v102 = v145;
                v100 = ((char *)(v100)) + 48;
            }
        }
    }
}

void *sub_14484b950(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v9;
    uint64_t v4, v8;
    uint8_t v6, v10;
    void *v7;

    if (a3 == 0) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = *(uint32_u *)(((char *)(a2)) + (v4 << 4));
    if (__builtin_expect(!!(((v5 == a3) | (v5 == 0)) != 0), 0)) {
        v6 = v5 != 0;
    } else {
        v7 = ((char *)(a2)) + 16;
        do {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v7 - (uint64_t)a2) >> 4) & v1;
            v8 = v4 << 4;
            v9 = *(uint32_u *)(((char *)(a2)) + v8);
            v10 = v9 != 0;
        } while ((v10 & (v9 != a3)) != 0);
        v6 = v10;
    }
    if (v6 == 0) {
        return NULL;
    }
    return *(ptr_u *)(((char *)(a2)) + (v4 << 4) + 8);
}

uint64_t sub_14484ba00(struct s_14484ba00_0 *a1)
{
    if ((a1->f0xbd8_8 & 0x20) != 0) {
        if ((uint8_t)sub_144d9d7a0(a1->f0xaf4_16, a1->f0xaf6_16) != 0) {
            return a1->f0xb00_64;
        }
    }
    return 0;
}

void sub_14484ba40(void)
{
    *(uint32_u *)&g_147593374 = *(uint16_u *)&g_149e580e8;
    sub_145271bd0(((struct s_140004c80_0 *)(&g_1475932b0)), 0xaa8110bc);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147593320)), 0x9b7b60f9);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_1475932e8)), 0x620c243b);
    *(uint32_u *)&g_147593378 = 40;
    sub_14007ca40(((struct s_14007b770_0 *)(&g_147593358)), 1.0f, 0.0005f);
    sub_141d24f30(1);
    *(uint8_t *)&g_14759337c = 1;
    return;
}

void sub_14484bac0(void)
{
    *(uint32_u *)&g_147593374 = 0xffff;
    *(uint8_t *)&g_14759337c = 0;
    return;
}

void class_1461dcb20::sub_14484bae0()
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14aa31c57 == 1), 0)) {
        v1 = f32_to_i32_trunc(*(float_u *)&g_146d81088 * 40.0f);
    } else {
        v1 = 40;
    }
    this->f0x18d8_32 = v1;
    return;
}

void class_1461dcb20::vf3(uint32_t a2)
{
    struct s_14484bb10_32 *v1;
    uint64_t v2, v3;
    uint64_t local_438;
    uint32_t local_42c;
    uint8_t local_428[1024];

    if (this->f0x18dc_8 != 1 || *(uint8_t *)&g_149e52d64 != 1) {
        return;
    }
    if ((uint8_t)sub_1425a95d0() == 0) {
        return;
    }
    this->sub_14484bae0();
    *(uint32_u *)&local_428[1020] = 0;
    local_42c = this->f0x18d8_32;
    v1 = (struct s_14484bb10_32 *)this->sub_14211dbc0();
    if (v1 == NULL) {
        this->f0x1014_32 = 0;
        this->sub_144ed3c70(0, ((struct s_140a6eb60_34 *)(local_428)), &local_42c);
        this->sub_1450372f0(a2, 0, ((struct s_140a6eb60_34 *)(local_428)), ((uint64_t)(&local_42c)));
        local_438 = (uint64_t)&local_42c;
        v2 = a2;
        v1 = NULL;
        v3 = (uint64_t)local_428;
    } else {
        v1->f0xbd8_8 = v1->f0xbd8_8 | 0x10;
        this->f0x1014_32 = 0;
        this->sub_144ed3c70(v1, ((struct s_140a6eb60_34 *)(local_428)), &local_42c);
        this->sub_1450372f0(a2, v1, ((struct s_140a6eb60_34 *)(local_428)), ((uint64_t)(&local_42c)));
        local_438 = (uint64_t)&local_42c;
        v2 = a2;
        v3 = (uint64_t)local_428;
    }
    this->sub_1455a1fb0(v2, v1, ((struct s_140a6eb60_34 *)(v3)), local_438);
    return;
}

void class_1461dcb20::vf4(int32_t a2, uint64_t a3, uint32_t a4)
{
    int32_t v1, v2, v3, v5;
    int32_t v4, v6, v7, v9;
    void *v8;

    if (this->f0x18dc_8 != 1 || *(uint8_t *)&g_149e52d64 != 1) {
        return;
    }
    if ((uint8_t)sub_1425a95d0() == 0) {
        return;
    }
    v1 = this->f0x1014_32;
    v2 = v1 / a2;
    v3 = v1 % a2;
    v4 = (v3 > (int32_t)a3) + (uint32_t)v2;
    v5 = (v3 < (int32_t)a3 ? (uint32_t)v3 : (uint32_t)a3) + v2 * (uint32_t)a3;
    if (v5 >= (int32_t)(v5 + v4)) {
        return;
    }
    v6 = v5;
    v7 = v4;
    do {
        v8 = ((char *)((void *)this)) + ((uint64_t)v6 << 3);
        v9 = *(uint32_u *)(((char *)(v8)) + 4120);
        if (v9 != 0xffff) {
            sub_145109ec0(((struct s_140221bf0_33 *)(*(uint64_u *)(g_149e576e8 + ((uint64_t)v9 << 3)))), a4, (a3 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v8)) + 4124));
            a3 = __clobbered_r8;
        }
        v6 = v6 + 1;
        v7 = v7 - 1;
    } while (v7 != 0);
    return;
}

void class_1461dcb20::vf5()
{
    if (this->f0x18dc_8 == 1 && *(uint8_t *)&g_149e52d64 == 1) {
        this->f0x1008_32 = 0;
    }
    return;
}

int32_t class_1461dcb20::vf2(void *a2, struct s_14014ede0_33 *a3)
{
    uint32_t v1, v3, v4;
    uint16_t v2, v10, v11;
    struct s_14484bcf0_32 *v5;
    int64_t v6, v7, v8, v9;

    v1 = this->f0x18d4_32;
    if (v1 == 0xffff || *(uint64_u *)(((char *)(a2)) + ((uint64_t)v1 << 3)) == 0) {
        v2 = *(uint16_u *)&g_149e580e8;
        this->f0x18d4_32 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    v4 = v3;
    do {
        if (v4 == 0xffff) break;
        v5 = ((struct s_140222490_0 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v4 << 3))));
        v6 = sub_14484ba00(((struct s_140221bf0_33 *)(v5)));
        if (v6 != 0) {
            v7 = a3->f0x10_64;
            if (v7 != 0 && v7 <= v6) {
                if (v7 + a3->f0x18_32 > v6) {
                    sub_144849ed0(v5);
                    v5 = ((struct s_140222490_0 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)this->f0x18d4_32 << 3))));
                    goto L_b14;
                }
            }
        }
        v8 = sub_1450dae70(((struct s_140221bf0_33 *)(v5)));
        if (v8 != 0) {
            v9 = a3->f0x10_64;
            if (v9 != 0 && v9 <= v8) {
                if (v9 + a3->f0x18_32 > v8) {
                    sub_144849ed0(v5);
                    v5 = ((struct s_140222490_0 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)this->f0x18d4_32 << 3))));
                }
            }
        }
    L_b14:
        v10 = v5->f0x458_16;
        this->f0x18d4_32 = v10;
        if (v10 != 0xffff) {
            v4 = v10;
        } else {
            v11 = *(uint16_u *)&g_149e580e8;
            this->f0x18d4_32 = v11;
            v4 = v11;
        }
    } while (v4 != v3);
    return v4;
}
