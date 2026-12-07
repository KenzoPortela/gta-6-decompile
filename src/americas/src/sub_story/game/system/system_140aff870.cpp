#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054280.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_14006bbb0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1402094f0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/system/system_14032a8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc890.h"
#include "americas/src/sub_story/game/camera/camera_1405dc900.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/vfx/vfx_1408816e0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/script/script_14093de60.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/peds/peds_140a59fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/task/ai_140ac59d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b42600.h"
#include "americas/src/sub_story/game/control/control_140bb6790.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_1411763c0.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/network/network_141dfb240.h"
#include "americas/src/sub_story/game/audio/audio_141f72280.h"
#include "americas/src/sub_story/game/audio/audio_1420ce220.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/audio/audio_1448584c0.h"
#include "americas/src/sub_story/game/vfx/vfx_144860d80.h"
#include "americas/src/sub_story/game/audio/audio_144860e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/network/network_144da4560.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144ea6020.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8a80.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8ab0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9e2b0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"
#include "americas/src/sub_story/game/camera/camera_144fca180.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/stats/stats_145059fd0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/peds/peds_1451b40d0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"
#include "americas/src/sub_story/game/peds/peds_14546cc70.h"
#include "americas/src/sub_story/game/renderer/renderer_14547a4b0.h"
#include "americas/src/sub_story/game/audio/audio_145e54b70.h"

int8_t sub_140aff870(void)
{
    sub_140aff880();
    return 1;
}

void sub_140aff880(void)
{
    uint8_t local_9;

    if (*(uint8_t *)&g_14aa31c54 == 1) {
        sub_144e52970(&local_9, 0);
        sub_140b000c0();
        sub_140b00300();
        sub_140affac0();
        sub_140aff8d0();
        sub_140b00590();
        sub_140affca0();
        sub_144e52950(local_9);
    }
    return;
}

void sub_140aff8d0(void)
{
    uint128_t v1;
    struct s_140aff8d0_32 *v2;
    struct s_140aff8d0_33 *v3;

    if ((uint8_t)sub_140aff950() == 0) {
        v1 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140aff980)(&g_1499fd7f8,   &v1);
    }
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_147591a78));
    if (v2 != NULL) {
        v2->f0xc_32 = (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f) & as_u32(as_f32((uint32_t)v1) * -0.003125f);
    }
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_147591a80));
    if (v3 != NULL) {
        v3->f0xc_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v1)) & insert128(v1, as_u32(as_f32((uint32_t)v1) * 0.003125f), 0, 32);
    }
    return;
}

uint64_t sub_140aff950(void)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->vt->vf8(v1);
    return VCALL(v2, 2)(v2);
}

uint64_t sub_140aff980(void *a1)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf8(v1);
    return VCALL(v2, 13)(v2, a1);
}

int8_t sub_140aff9b0(void *a1)
{
    uint8_t v1;
    struct s_140aff9b0_32 *v2;

    if (__builtin_expect(!!(*(uint64_u *)&g_14a922f98 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_140aff9b0_32 *)VCALL(a1, 21)(a1);
        v1 = (v2->f0x64_32 != 0) & (v2->f0x14_32 != 0);
    }
    return v1;
}

uint64_t sub_140aff9e0(uint64_t a1, struct s_140aff9e0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint8_t local_10[12];

    v1 = a2->f0x8_32;
    v2 = *(ptr_u *)&g_14a922f98;
    *(uint32_u *)&local_10[8] = v1;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return ((uint64_t (*)(FD_ANYARGS))sub_140affa10)(((char *)(v2)) + 8, local_10, (uint8_t)v1);
}

uint64_t sub_140affa10(struct s_14019bbb0_0 *a1, struct s_140affa10_1 *a2)
{
    void *v1;
    uint8_t local_24[12];

    sub_14019bbb0(a1, ((struct s_1401807d0_0 *)(local_24)), a2);
    a2->f0x8_32 = *(uint32_u *)&local_24[8];
    a2->f0x0_64 = *(uint64_u *)local_24;
    v1 = (void *)sub_145059fd0(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (void *)VCALL(v1, 15)(v1);
    }
    return (uint64_t)v1;
}

int32_t sub_140affa70(struct s_140affa70_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x18_32;
    v2 = (uint32_t)(uint64_t)&a1->f0x18_32;
    return ((v1 ^ v2) & 0xffffff00) | ((uint8_t)v1 ^ (v2 & 0xf8));
}

uint128_t class_1463f3600::vf15()
{
    struct class_1463f3600 *self = this;
    uint128_t v1, v2, v3;

    v1 = (uint32_t)(uint64_t)&self->f0x18_32 ^ self->f0x18_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0) & u128(0xff0000ff00, 0xff0000ff000000);
    v3 = v2 | v_shuffle32x4(v2, v2, 2, 3, 2, 3);
    return v_sitof32x4(v3 | v_shuffle32x4(v3, v3, 1, 1, 1, 1));
}

void sub_140affac0(void)
{
    uint128_t v1, v4, v5;
    struct s_140affac0_32 *v2;
    uint8_t v3;

    sub_140afff80();
    if (__builtin_expect(!!((uint8_t)sub_140affb70() != 0), 0)) {
        *(uint32_u *)&g_14aac19c8 = *(uint32_u *)&g_14abbef40;
        if ((uint8_t)sub_1451b40d0() != 0) {
            v1 = 0x459c4000;
            goto L_b3;
        }
        v2 = (struct s_140affac0_32 *)sub_144ee7630();
        v3 = ~v2->f0x25e_8 & (v2->f0x258_32 != 3);
    } else {
        v3 = (uint8_t)sub_1451b40d0();
    }
    if (v3 == 0) {
        v1 = 0x46bb8000;
    } else {
        v1 = 0x459c4000;
    }
L_b3:
    ((int8_t (*)(FD_ANYARGS))sub_145350910)(&g_14aac190c, v1, *(uint32_u *)&g_14abbef40,   &v4);
    *(uint32_u *)&g_14aac19c0 = v4;
    ((void (*)(FD_ANYARGS))sub_140448070)(12,   &v5);
    if (as_f32((uint32_t)v5) >= 1.0f) {
        sub_140b02360();
    }
    sub_140affbf0();
    sub_140b009e0();
    sub_140affda0(); return;
}

int8_t sub_140affb70(void)
{
    struct s_140affb70_32 *v1;
    struct s_140affb70_33 *v2;
    uint32_t v3;
    struct s_140affb70_34 *v4;
    uint64_t v5;
    uint8_t v6;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140affb70_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_32;
    v4 = (struct s_140affb70_34 *)v2->f0x898_64;
    if (((v4 == NULL) | (((uint8_t)v3 & 0x20) == 0)) == 0) {
        if ((uint8_t)sub_1412c5350(((struct s_14006bfa0_0 *)(v4->f0x20_64)), v4->f0x9c_32) != 0) {
            v5 = sub_14501bf10(v2);
            v6 = 1;
            if ((!((v3 >> 20) & 1) & ((uint8_t)v5 ^ 1)) != 0) {
                return v6;
            }
        }
    }
    return 0;
}

void sub_140affbf0(void)
{
    uint32_t v1, v2, v3;
    float v4;
    struct s_140affbf0_32 *v5;
    struct s_140affbf0_33 *v6;

    v1 = *(uint32_u *)&g_149e58144;
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(&g_14ab43680))) != 0), 0)) {
        v2 = 3;
    } else if ((uint8_t)sub_144e6bf20() != 0) {
        v2 = 1;
    } else {
        v3 = *(uint32_u *)&g_14aac1938;
        if (v3 != 0) {
            v2 = v3;
        } else if (v1 != 0) {
            v2 = v1;
        } else {
            v4 = *(float_u *)&g_149e58140;
            if (__builtin_expect(!!(v4 > 0.0f), 0)) {
                if (v4 >= 0.66f) {
                    v2 = 7;
                } else {
                    v2 = 6 - (uint32_t)!(v4 >= 0.33f);
                }
            } else {
                v2 = 0;
            }
        }
    }
    v5 = (struct s_140affbf0_32 *)sub_144ea6020(0);
    if (v5 != NULL) {
        v5->f0x1070_32 = v2;
    }
    v6 = (struct s_140affbf0_33 *)sub_144ea6020(1);
    if (v6 != NULL) {
        v6->f0x1070_32 = v2;
    }
    *(uint32_u *)&g_14aac1938 = 0;
    return;
}

void sub_140affca0(void)
{
    uint64_t v1, v7;
    uint8_t v2, v3, v4;
    struct s_140affca0_33 *v5;
    uint32_t v6, v8;
    uint8_t local_22[1];
    uint8_t local_21;

    if ((uint8_t)sub_144f862d0() != 0) {
        if (*(uint64_u *)&g_14ab43578 != 0) {
            sub_1408925f0(&g_14ab43578); return;
        }
        return;
    }
    local_21 = 0;
    sub_144fca180(&local_21, local_22);
    v1 = *(uint64_u *)&g_14ab43588;
    v2 = local_21;
    if ((*(uint64_u *)&g_14ab43590 | v1) == 0) {
        if (v2 == 0) {
            if (*(uint64_u *)&g_14ab43578 != 0) {
                sub_1408925f0(&g_14ab43578); return;
            }
            return;
        }
        v3 = *(uint8_t *)(((char *)(sub_145073c10())) + 3064);
        v4 = v3;
        v5 = (struct s_140affca0_33 *)sub_14520d610();
        if (v5 != NULL) {
            v6 = v5->f0x9c_32;
            v7 = sub_144e3fa30(v6);
            v4 = v3 & (((uint8_t)sub_144da28f0(v6) & (uint8_t)v7) ^ 1);
        }
        sub_1443ddb30(v4);
        *(uint32_u *)&g_14ab435ac = 1;
        v1 = *(uint64_u *)&g_14ab43588;
    }
    if (v1 == 0) {
        if (*(uint64_u *)&g_14ab43578 != 0) {
            sub_1408925f0(&g_14ab43578); return;
        }
        return;
    }
    v8 = *(uint32_u *)&g_14ab435ac;
    if (v8 == 1) {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            if (*(uint64_u *)&g_14ab43578 != 0) {
                sub_1408925f0(&g_14ab43578); return;
            }
            return;
        }
    } else if (v8 != 2 || *(uint32_u *)&g_149df79e8 == 4) {
        if (*(uint64_u *)&g_14ab43578 != 0) {
            sub_1408925f0(&g_14ab43578); return;
        }
        return;
    }
    sub_1443da030(((struct class_1465facf0 *)(&g_14ab43450)));
    if (*(uint64_u *)&g_14ab43578 != 0) {
        sub_1408925f0(&g_14ab43578); return;
    }
    return;
}

void sub_140affda0(void)
{
    int32_t v1;
    uint64_t v2, v4, v12, v13;
    uint128_t v3, v5, v6, v7, v11;
    float v8, v9, v10;

    if (*(uint8_t *)&g_149e53078 == 0) {
        return;
    }
    if ((uint8_t)sub_144f862e0() != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_149e70d90;
    v2 = sub_14093de60();
    if (v2 != 0) {
        v3 = *(uint128_t *)(v2 + 0x12c30);
        v4 = *(uint8_t *)&g_149e53128;
        *(uint128_t *)&g_149e533f0 = v3;
        v5 = v_fsub32x4(v3, *(uint128_u *)&g_149e53400);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9);
        v11 = insert128(0xbf000000, as_u32(v10), 0, 32);
        if (__builtin_expect(!!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(v10 * v8), 0, 32))) >= *(float_u *)(g_149e5311c + (v4 << 2))), 0)) {
            *(uint128_t *)&g_149e53400 = *(uint128_t *)&g_149e533f0;
            sub_140b02140();
            sub_140b01ba0(__noarg, __noarg, __noarg, v11);
            sub_140b01d00();
        }
    }
    if (*(uint32_u *)&g_14aac1704 != 0) {
        v12 = 0;
        v13 = 0;
        do {
            sub_140affed0(((struct s_140affed0_0 *)(*(uint64_u *)&g_14aac1708 + v12)), *(uint32_u *)(g_149e5317c + ((uint64_t)*(uint8_t *)&g_149e53188 << 2)), v1);
            v13 = v13 + 1;
            v12 = v12 + 48;
        } while (v13 < *(uint32_u *)&g_14aac1704);
    }
    return;
}

void sub_140affed0(struct s_140affed0_0 *a1, float a2, float a3)
{
    uint128_t v1;
    float v2, v3, v5, v6, v7, v9, v10, v11;
    bool v4, v8, v12;

    if (__builtin_expect(!!(a1->f0x2c_32 == 0), 1)) {
        return;
    }
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v2 = a1->f0x0_f32;
    if (__builtin_expect(!!(as_f32((uint32_t)v1) > v2), 0)) {
        v3 = f32_fma(a3, a2, v2);
        v4 = !(v3 > as_f32((uint32_t)v1));
    } else {
        if (!(v2 > as_f32((uint32_t)v1))) goto L_140affeef;
        v3 = f32_fma(-a3, a2, v2);
        v4 = !(as_f32((uint32_t)v1) > v3);
    }
    a1->f0x0_f32 = v3;
    if (__builtin_expect(!!(!v4), 0)) {
        a1->f0x0_32 = v1;
    }
L_140affeef:
    v5 = a1->f0x4_f32;
    v6 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    if (__builtin_expect(!!(v6 > v5), 0)) {
        v7 = f32_fma(a3, a2, v5);
        v8 = !(v7 > v6);
    } else {
        if (!(v5 > v6)) goto L_140afff04;
        v7 = f32_fma(-a3, a2, v5);
        v8 = !(v6 > v7);
    }
    a1->f0x4_f32 = v7;
    if (__builtin_expect(!!(!v8), 0)) {
        a1->f0x4_f32 = v6;
    }
L_140afff04:
    v9 = a1->f0x8_f32;
    v10 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
    if (v10 > v9) {
        v11 = f32_fma(a3, a2, v9);
        v12 = !(v11 > v10);
    } else {
        if (!(v9 > v10)) {
            return;
        }
        v11 = f32_fma(-a3, a2, v9);
        v12 = !(v10 > v11);
    }
    a1->f0x8_f32 = v11;
    if (__builtin_expect(!!(!v12), 0)) {
        a1->f0x8_f32 = v10;
    }
    return;
}

void sub_140afff80(void)
{
    uint64_t rbx;
    struct s_140afff80_32 *v1;
    uint32_t v2;
    struct s_145234ca0_0 *v3;
    struct s_140afff80_34 *v4;
    int32_t v5;
    uint64_t v6, v8;
    void *v7;
    uint128_t v9, v10;

    v1 = ((struct s_140080cb0_32 *)(*(ptr_u *)&g_14ab760c8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156);
        v3 = (struct s_145234ca0_0 *)sub_144dd7540(v2);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_145234ca0(v3, 1) != 0) {
                if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 157) == 0) goto L_b7;
                rbx = (uint32_t)sub_144e2e0f0(v2, 0);
                goto L_b7;
            }
        }
        v4 = (struct s_140afff80_34 *)sub_144da10f0(v2);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((v4->f0x3c0_8 & 4) != 0), 0)) {
            v5 = v4->f0x3b8_32;
            if (v5 >= 1) {
                v6 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v6 << 2) + 850) << 16 == 0x20000) break;
                    v6 = v6 + 1;
                    if ((uint64_t)v5 == v6) goto L_b7;
                }
                v7 = (void *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 2);
                if (v7 != NULL) {
                    v8 = VCALL(v7, 133)(v7);
                    rbx = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
                }
            }
        }
    L_b7:
        *(uint8_t *)&g_14aac19cc = ((uint8_t)(v1->f0xfa_8 - 12) < 3) & (uint8_t)rbx;
        *(uint8_t *)&g_14aac19cd = rbx;
        if ((uint8_t)rbx == 0) {
            v9 = 0;
        } else {
            v9 = 0x3f800000;
        }
    } else {
        *(uint16_u *)&g_14aac19cc = 0;
        v9 = 0;
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_14aac1928, v9, *(uint32_u *)&g_149f13f40,   &v10);
    *(uint32_u *)&g_14aac19c4 = v10;
    return;
}

void sub_140b000c0(void)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17;
    uint8_t v9, v10;
    uint128_t v18, v19, v20;

    v1 = *(float_u *)&g_146dd88f0;
    v2 = *(float_u *)&g_146dd88f4;
    v3 = *(float_u *)&g_146dd88f8;
    v4 = *(float_u *)&g_146dd88fc;
    v5 = *(float_u *)&g_146dd8900;
    v6 = *(float_u *)&g_146dd8904;
    v7 = *(float_u *)&g_146dd8908;
    if (*(uint32_u *)&g_14ab778b0 == 0) {
        v8 = f32_min_x86(v7, f32_min_x86(v6, f32_min_x86(v5, f32_min_x86(v4, f32_min_x86(v3, f32_min_x86(v2, v1))))));
    } else {
        v8 = f32_max_x86(v7, f32_max_x86(v6, f32_max_x86(v5, f32_max_x86(v4, f32_max_x86(v3, f32_max_x86(v2, v1))))));
    }
    v9 = *(uint8_t *)&g_149e2ff10;
    v10 = 1;
    if (!(1.0f > v8)) {
        if ((uint8_t)sub_144ec8ab0() == 0) {
            if ((uint8_t)sub_144ec8a80() == 0) {
                v10 = (uint8_t)sub_144862110();
            }
        }
    }
    *(uint8_t *)&g_149e2ff10 = v10;
    sub_1411763c0();
    v11 = *(float_u *)&g_146dd88f0;
    v12 = *(float_u *)&g_146dd88f4;
    v13 = *(float_u *)&g_146dd88f8;
    v14 = *(float_u *)&g_146dd88fc;
    v15 = *(float_u *)&g_146dd8900;
    v16 = *(float_u *)&g_146dd8904;
    v17 = *(float_u *)&g_146dd8908;
    if (*(uint32_u *)&g_14ab778b0 == 0) {
        v18 = (uint128_t)as_u32(f32_min_x86(v17, f32_min_x86(v16, f32_min_x86(v15, f32_min_x86(v14, f32_min_x86(v13, f32_min_x86(v12, v11)))))));
    } else {
        v18 = (uint128_t)as_u32(f32_max_x86(v17, f32_max_x86(v16, f32_max_x86(v15, f32_max_x86(v14, f32_max_x86(v13, f32_max_x86(v12, v11)))))));
    }
    ((int8_t (*)(FD_ANYARGS))sub_145350910)(&g_14759a310, v18, *(uint32_u *)&g_14aa31c34,   &v19);
    v20 = sub_141f72280(v18);
    *(uint32_u *)&g_14aa31a78 = v19;
    *(uint32_u *)&g_14aa31af8 = v20;
    sub_140a59fd0(v19);
    sub_145213d30(0xdfa2faf7, v19, 0);
    sub_145213d30(0x52d4715c, v18, 0);
    sub_145213d30(0x9fa46f1d, 0.0, 0);
    sub_14032a8a0(sub_144da4590(), 0, v19);
    sub_14032a8a0(sub_144da4590(), 4, v20);
    sub_1420ce220(((struct s_1420ce220_0 *)(sub_144da4590())), v18);
    if (__builtin_expect(!!(v9 != 0 || *(uint8_t *)&g_149e2ff10 != 1), 1)) {
        return;
    }
    sub_145e54b70(((struct s_140384c90_32 *)(*(uint64_u *)&g_14ab73228 + 304))); return;
}

void sub_140b00300(void)
{
    uint64_t v1, v11, v13;
    uint128_t v2, v5, v16;
    struct s_140b00300_32 *v3;
    uint8_t v4, v10, v14;
    uint32_t v6, v8, v9;
    struct s_140b00300_33 *v7;
    void *v12, *v15;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    if ((*(uint8_t *)&g_14ab75da9 & 8) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&g_14ab75f00)) & 7) == 0) {
            v1 = 0;
        } else {
            sub_1452dbab0();
            v2 = *(uint128_t *)&g_14ab75f00;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, *(uint128_u *)&g_1498c1390) & v_fcmp_ole32x4(*(uint128_t *)&g_1498c1380, v2)) & 7) != 0) {
                v1 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            } else {
                v1 = 0;
            }
        }
        sub_14547a4b0(4096, v1);
        if (*(uint64_u *)&g_14ab43f90 != 0 || *(uint8_t *)&g_14ab75f2c == 0) {
            sub_140b42600(0);
            v3 = ((struct s_140001550_33 *)(*(ptr_u *)&g_14ab74ce0));
            if (v3 == NULL) {
                v4 = 0;
                v5 = u128(0x100000001, 0x100000001);
            } else {
                v6 = v3->f0x4_32;
                v4 = (v6 & 3) == 1;
                v5 = v_sgt32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0) & u128(0xc00000000c, 0x3000000300), 0);
            }
        } else {
            v4 = 0;
            v5 = u128(0x100000001, 0x100000001);
        }
        if (*(uint64_u *)&g_14ab43f90 != 0 || *(uint8_t *)&g_14ab75f2c == 1) {
            sub_140b42600(1);
            v7 = ((struct s_140001550_33 *)(*(ptr_u *)&g_14ab75d90));
            if (v7 != NULL) {
                v8 = v7->f0x4_32;
                v5 = v_sgt32x4(v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0) & u128(0xc00000000c, 0x3000000300), 0) & v5;
                v4 = v4 | ((v8 & 3) == 1);
            }
        }
        v9 = movemask32x4(v_shl32x4(v5, 31));
        v10 = ((uint8_t)v9 & 4) >> 2;
        sub_14547a4b0(2, (uint8_t)v9 >> 3);
        sub_14547a4b0(32, v4);
        sub_14547a4b0(64, v10);
        if (((uint8_t)v9 & 2) != 0) {
            v11 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        } else {
            v11 = (uint32_t)sub_1450c5b80(0, 0);
        }
        sub_14547a4b0(128, v11);
        v12 = (void *)sub_1450ea1c0();
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v13 = ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12, 0xfe7349f3);
        }
        sub_14547a4b0(16, v13);
        v14 = 1;
        v15 = (void *)sub_144f4a070(1);
        if (v15 == NULL) {
            v14 = 0;
        } else {
            VCALL(v15, 2)(v15, local_68);
            if (*(uint32_u *)local_68 != 0xa2e92989) {
                VCALL(v15, 2)(v15, &local_8c);
                v14 = local_8c == 0x213b56ce;
            }
        }
        sub_14547a4b0(8, v14);
        sub_14547a4b0(4, 0);
        sub_14547a4b0(8192, (uint8_t)v5 & 1);
    }
    sub_141dfb240();
    sub_14520bce0(local_68);
    v16 = *(uint128_t *)local_68;
    local_88 = 0x3f800000;
    local_78 = v16;
    sub_145213d30(0xc3bcd17c, insert128(__clobbered_xmm2, as_u32((float)(int32_t)(int16_t)(360 - (uint32_t)sub_14035a6c0(((struct s_140001550_33 *)(&local_78)), &local_88))), 0, 32), 0);
    *(uint32_u *)&g_14ab75da8 = *(uint32_u *)&g_14ab75da8 & 0xfffef7ff;
    return;
}

void sub_140b00590(void)
{
    struct s_140b00590_32 *v1;
    uint128_t v2, v10, v13, v20, v22, v24, v26, v28, v29;
    struct s_144fbd2b0_0 *v3;
    uint32_t v4, v7, v8;
    void *v5;
    struct s_140b00590_34 *v6;
    bool v9;
    float v11, v21, v23, v25, v27;
    struct s_145320c60_0 *v12, *v16;
    uint64_t v14, v19, v31, v32;
    struct s_1409519a0_0 *v15;
    struct s_140b00590_35 *v17;
    struct s_145320c60_0 *v18;
    struct s_1409519a0_0 *v30;
    uint64_t local_400;
    uint8_t local_3f8[336];
    uint8_t local_7e[38];

    if (*(uint64_u *)&g_14ab56e38 == 0) {
        return;
    }
    v1 = (struct s_140b00590_32 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0xf74bafd2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144fbd2b0_0 *)v1->f0x1f0_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(((char *)(sub_144fbd2b0(v3))) + 20);
        }
    }
    v4 = *(uint32_u *)&g_146cee320;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (void *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    v9 = !(as_f32((uint32_t)v2) > 0.0f);
    if (!v9) {
        if (1.0f >= as_f32((uint32_t)v2)) {
            if ((uint32_t)sub_140a6e540() == 0) {
                v10 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14ab43700)), v2);
                v11 = as_f32(((uint32_t)v2 & 0x7fffff) | 0x3f800000);
                v12 = ((struct s_140bf0090_32 *)(*(ptr_u *)&g_14ab436e8));
                v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v11, f32_fma(v11, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v2 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                if (v12 != NULL) {
                    sub_145320c60(v12, 0xe865cde8, v10);
                } else {
                    *(uint128_t *)local_3f8 = 0;
                    sub_1405dc890(0xfcb9b6c3, &g_14ab436e8, ((struct s_1400095e0_32 *)(local_3f8)), 1);
                    sub_1407b0760(((struct s_1404cd4d0_32 *)(local_3f8)));
                    v14 = *(uint64_u *)&local_3f8[8];
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    if (v5 != NULL) {
                        sub_1405dc900(v5, 0, 0x48fe607a, -1.0f);
                    }
                    v15 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_14ab43738)));
                    if (v15 != NULL) {
                        sub_1409519a0(v15, 1, 0x7585d45d);
                        sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14ab43738)), 0);
                    }
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                    *(uint32_u *)&local_3f8[332] = v13;
                    sub_140bb6790(((struct class_146627820 *)(&g_14ab43450)), 0x23eb4884, ((struct s_1409d8bb0_32 *)(&g_14ab43738)), ((uint64_t)(local_3f8)));
                    sub_144de1380(local_7e);
                    v16 = ((struct s_140bf0090_32 *)(*(ptr_u *)&g_14ab436e8));
                    if (v16 != NULL) {
                        sub_145320c60(v16, 0xe865cde8, v10);
                    }
                }
                v17 = (struct s_140b00590_35 *)sub_144da31b0(((struct s_140837590_37 *)(&g_14ab43738)));
                if (v17 != NULL) {
                    sub_144e63040(((void *)(v17->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0))), v13);
                }
                v18 = ((struct s_140bf0090_32 *)(*(ptr_u *)&g_14ab436f0));
                if (v18 == NULL) {
                    *(uint128_t *)local_3f8 = 0;
                    sub_1405dc890(0x941e4074, &g_14ab436f0, ((struct s_1400095e0_32 *)(local_3f8)), 1);
                    sub_1407b0760(((struct s_1404cd4d0_32 *)(local_3f8)));
                    v19 = *(uint64_u *)&local_3f8[8];
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    v18 = ((struct s_140bf0090_32 *)(*(ptr_u *)&g_14ab436f0));
                    if (v18 == NULL) {
                        return;
                    }
                }
                ((__regs_t (*)(FD_ANYARGS))sub_144860d80)(0,   &v20);
                v21 = f32_max_x86(0.0f, as_f32((uint32_t)v20));
                ((__regs_t (*)(FD_ANYARGS))sub_144860d80)(1,   &v22);
                v23 = f32_max_x86(v21, as_f32((uint32_t)v22));
                ((__regs_t (*)(FD_ANYARGS))sub_144860d80)(2,   &v24);
                v25 = f32_max_x86(v23, as_f32((uint32_t)v24));
                ((__regs_t (*)(FD_ANYARGS))sub_144860d80)(3,   &v26);
                v27 = 1.0f - f32_max_x86(v25, as_f32((uint32_t)v26));
                v28 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27)), 0, 32);
                v29 = insert128(v28, as_u32(as_f32((uint32_t)v28) * as_f32((uint32_t)v10)), 0, 32);
                sub_145320c60(v18, 0xe865cde8, v29);
                return;
            }
        }
    }
    sub_1443da100(((struct class_1465fb480 *)(&g_14ab43450)), 0);
    v30 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_14ab43738)));
    if (v30 != NULL) {
        sub_1409519a0(v30, 1, 0x7585d45d);
    }
    if (v5 != NULL) {
        *(ptr_u *)local_3f8 = &local_400;
        local_400 = (uint64_t)v5;
        *(ptr_u *)&local_3f8[8] = (void *)sub_1443de230;
        *(ptr_u *)&local_3f8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_3f8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_3f8)));
    }
    if (*(uint8_t *)&g_149e2ff10 != 0) {
        return;
    }
    v31 = sub_145254c50(0);
    if (v9 || (uint8_t)v31 != 0) {
        return;
    }
    *(uint128_t *)local_3f8 = 0;
    sub_1405dc890(0x4706e340, &g_14ab436f8, ((struct s_1400095e0_32 *)(local_3f8)), 1);
    sub_1407b0760(((struct s_1404cd4d0_32 *)(local_3f8)));
    v32 = *(uint64_u *)&local_3f8[8];
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    v18 = ((struct s_140bf0090_32 *)(*(ptr_u *)&g_14ab436f8));
    if (v18 != NULL) {
        v29 = 0x3f800000;
        sub_145320c60(v18, 0xe865cde8, v29);
    }
    return;
}

void sub_140b009e0(void)
{
    uint64_t rbx;
    uint32_t v1, v2, v3, v4, v14, v18;
    uint64_t v5, v6, v11, v13, v17, v26, v28, v30, v32, v51, v53;
    uint128_t v7, v8, v9, v10, v21, v22, v23, v24, v25, v27, v29, v31, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v48, v49, v50;
    struct s_140b009e0_33 *v12;
    float v15, v16;
    struct s_140b009e0_32 *v19;
    uint8_t v20;
    void *v33, *v54;
    v256_t v47;
    struct s_140b010f0_0 *v52;
    uint8_t local_298[32];
    uint8_t local_278[32];
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint32_t local_230;
    uint32_t local_22c;
    uint8_t local_228[96];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];

    v1 = *(uint32_u *)&g_14abbef40;
    local_22c = 0;
    local_230 = 0;
    sub_144fc44c0(&local_22c, &local_230, 4);
    v2 = local_22c;
    v3 = local_230;
    if (__builtin_expect(!!(v2 < v3), 0)) {
        v4 = v2;
        do {
            sub_140b010a0(local_248, v4);
            sub_140b01290(((struct s_1400044d0_16 *)(local_228)), ((struct s_140005a50_0 *)(local_248)), 10.0f);
            v5 = (int64_t)(int32_t)v4 << 5;
            v6 = v5 + (uint64_t)g_14aa4b800;
            *(uint128_t *)v6 = *(uint128_t *)local_228;
            if (v1 >= *(uint32_u *)(g_14aa4b814 + v5)) {
                v7 = *(uint128_t *)v6;
                *(uint64_u *)&local_228[64] = v6;
                local_1c8 = v7;
                ((void (*)(FD_ANYARGS))sub_140b011a0)(&local_1c8,   &v8);
                *(uint32_u *)&local_228[32] = v8;
                sub_140b010a0(local_228, v4);
                sub_140b01290(((struct s_1400044d0_16 *)(local_f8)), ((struct s_140005a50_0 *)(local_228)), 25.0f);
                ((void (*)(FD_ANYARGS))sub_140b011a0)(local_f8,   &v9);
                *(uint32_u *)&local_278[28] = v9;
                sub_140b010a0(local_228, v4);
                sub_140b01290(((struct s_1400044d0_16 *)(local_108)), ((struct s_140005a50_0 *)(local_228)), 50.0f);
                ((void (*)(FD_ANYARGS))sub_140b011a0)(local_108,   &v10);
                v11 = *(uint64_u *)&g_14ab7ef38;
                v12 = ((struct s_140b009e0_33 *)(*(ptr_u *)&local_228[64]));
                v13 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
                v14 = (uint32_t)v13 & 0x7fffffff;
                v15 = f32_max_x86(f32_max_x86(*(float_u *)&local_228[32], 0.75f * *(float_u *)&local_278[28]), 0.5f * as_f32((uint32_t)v10));
                v16 = f32_max_x86(0.0f, -0.3f + v15);
                v12->f0x14_32 = v1 + (uint64_t)(v14 - (uint32_t)(((uint64_t)v14 * 0x68d0cfff) >> 42) * 2501) + 500;
                v17 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v17;
                v12->f0x10_f32 = f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fffff), 1.1920929e-7f * (f32_min_x86(1.0f, 0.3f + v15) - v16), v16);
            }
            v18 = v4 + 1;
            v4 = v18;
        } while (v3 != v4);
        rbx = (uint64_t)local_228;
    }
    if (v3 != 4) {
        return;
    }
    v19 = (struct s_140b009e0_32 *)sub_1451123f0(5);
    if (v19 != NULL) {
        v20 = v19->f0x38_64 != 0;
    } else {
        v20 = 0;
    }
    sub_144ec37c0(&local_118);
    sub_140b016e0();
    v21 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&g_14aa4b810, (uint128_t)*(uint32_u *)&g_14aa4b830, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14aa4b850, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14aa4b870, 0, 1, 2, 4);
    ((void (*)(FD_ANYARGS))sub_140b011a0)(&local_118,   &v22);
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14aa4ba40, v22,   &v23);
    v24 = *(uint128_t *)g_14aa4b800;
    v25 = local_118;
    *(uint128_t *)local_278 = 0;
    local_158 = v24;
    local_148 = v25;
    v26 = sub_144e7ade0(&local_148, &local_158);
    v27 = *(uint128_t *)&g_14aa4b820;
    *(uint32_u *)(local_298 + ((uint64_t)(uint32_t)v26 << 2) + 32) = *(uint32_u *)&g_14aa4b810;
    local_178 = v27;
    local_168 = v25;
    v28 = sub_144e7ade0(&local_168, &local_178);
    v29 = *(uint128_t *)&g_14aa4b840;
    *(uint32_u *)(local_298 + ((uint64_t)(uint32_t)v28 << 2) + 32) = *(uint32_u *)&g_14aa4b830;
    local_198 = v29;
    local_188 = v25;
    v30 = sub_144e7ade0(&local_188, &local_198);
    v31 = *(uint128_t *)&g_14aa4b860;
    *(uint32_u *)(local_298 + ((uint64_t)(uint32_t)v30 << 2) + 32) = *(uint32_u *)&g_14aa4b850;
    local_1b8 = v31;
    local_1a8 = v25;
    v32 = sub_144e7ade0(&local_1a8, &local_1b8);
    *(uint32_u *)(local_298 + ((uint64_t)(uint32_t)v32 << 2) + 32) = *(uint32_u *)&g_14aa4b870;
    if (v20 != 0) {
        v33 = ((char *)((void *)v19)) + 24;
        local_128 = v21;
        sub_1450c5030(((struct s_140004c80_0 *)(v33)), local_228, &local_128);
        v21 = *(uint128_t *)local_228;
        local_138 = *(uint128_t *)local_278;
        sub_1450c5030(((struct s_140004c80_0 *)(v33)), local_278, &local_138);
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14aa4b9c0, v21,   &v34,   &v35);
    *(v256_u *)&local_228[64] = concat256_128(v34, v35);
    *(uint32_u *)local_258 = v35;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14aa4b9d0, v_shuffle32x4(v21, v21, 1, 1, 3, 3),   &v36,   &v37);
    *(v256_u *)&local_228[32] = concat256_128(v36, v37);
    *(uint32_u *)&local_258[4] = v37;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14aa4b9e0, v_shuffle64x2(v21, v21, 1, 2),   &v38);
    *(uint32_u *)&local_258[8] = v38;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14aa4b9f0, v_shuffle32x4(v21, v21, 3, 3, 7, 7),   &v39);
    v40 = *(uint32_u *)local_278;
    *(uint32_u *)&local_258[12] = v39;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14aa4ba00, v40,   &v41);
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14aa4ba10, *(uint32_u *)&local_278[4],   &v42);
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14aa4ba20, *(uint32_u *)&local_278[8],   &v43);
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14aa4ba30, *(uint32_u *)&local_278[12],   &v44);
    v45 = trunc128_256(*(v256_u *)&local_228[32]);
    v46 = trunc128_256(*(v256_u *)&local_228[64]);
    v47 = *(v256_t *)&g_1461818c0;
    v48 = v_shuffle32x4(v38, v45, 0, 4, 2, 3);
    __unknown("unlifted vpermps",   v_fmul32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 1, 5, 4), v_shuffle32x4(v46, v39, 0, 0, 4, 4)), u128(0x3f0000003f000000, 0x3f0000003f000000)),   trunc128_256(v47),   0,   extract128_256(v47, 128),   &v49,   &v50);
    *(v256_u *)local_228 = v_fmul32x8(v_fadd32x8(concat256_128(v49, v50), v_shuffle32x8(concat256_128(v39, v46), concat256_128(v38, v45), 0, 0, 8, 8, 4, 4, 12, 12)), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000));
    sub_145213d30(0xb3657412, v41, 0);
    sub_145213d30(0x6aad8269, v42, 0);
    sub_145213d30(0x2621afe2, v43, 0);
    sub_145213d30(0x4121d25b, v44, 0);
    *(uint32_u *)local_248 = v41;
    *(uint32_u *)&local_248[4] = v42;
    *(uint32_u *)&local_248[8] = v43;
    *(uint32_u *)&local_248[12] = v44;
    sub_145213d30(0xe78f3ca7, v23, 0);
    v51 = ((uint64_t)(sub_144ea6020(0)));
    if (v51 != 0) {
        v52 = (struct s_140b010f0_0 *)(v51 + 672);
        sub_140b010f0(v52, ((struct s_14007c4d0_32 *)(local_258)));
        sub_140b01130(((struct s_140b01130_0 *)(v52)), ((struct s_14012ea30_0 *)(local_228)));
    }
    v53 = ((uint64_t)(sub_144ea6020(1)));
    if (v53 != 0) {
        v54 = (void *)(v53 + 672);
        sub_140b010f0(((struct s_140b010f0_0 *)(v54)), ((struct s_14007c4d0_32 *)(local_258)));
        sub_140b01130(((struct s_140b01130_0 *)(v54)), ((struct s_14012ea30_0 *)(local_228)));
    }
    sub_140b018b0(local_258, ((struct s_14012ea30_0 *)(local_228)), ((struct s_14007c4d0_32 *)(local_248)), v23);
    return;
}

void sub_140b010a0(void *a1, uint32_t a2)
{
    uint128_t v1;

    if (__builtin_expect(!!(a2 > 3), 0)) {
        v1 = 0;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            v1 = u128(0xbf34fdf400000000, 0x3f34fdf4bf34fdf4);
            break;
        case 1:
            v1 = u128(0x3f34fdf400000000, 0x3f34fdf43f34fdf4);
            break;
        case 2:
            v1 = u128(0xbf34fdf400000000, 0xbf34fdf4bf34fdf4);
            break;
        case 3:
            v1 = u128(0x3f34fdf400000000, 0xbf34fdf43f34fdf4);
            break;
        default:
            __unreachable();
        }
    }
    *(uint128_t *)a1 = v1;
    return;
}

void sub_140b010f0(struct s_140b010f0_0 *a1, struct s_140b010f0_1 *a2)
{
    a1->f0xdb0_32 = a2->f0x0_32;
    a1->f0xdb4_32 = a2->f0x4_32;
    a1->f0xdb8_32 = a2->f0x8_32;
    a1->f0xdbc_32 = a2->f0xc_32;
    return;
}

void sub_140b01130(struct s_140b01130_0 *a1, struct s_140b01130_1 *a2)
{
    a1->f0x1d0_32 = a2->f0x0_32;
    a1->f0x1d4_32 = a2->f0x4_32;
    a1->f0x1d8_32 = a2->f0x8_32;
    a1->f0x1dc_32 = a2->f0xc_32;
    a1->f0x1e0_32 = a2->f0x10_32;
    a1->f0x1e4_32 = a2->f0x14_32;
    a1->f0x1e8_32 = a2->f0x18_32;
    a1->f0x1ec_32 = a2->f0x1c_32;
    return;
}

void sub_140b011a0(void *a1)
{
    uint128_t v1, v2, v3, v6, v8;
    float v4, v5, v7;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_20[24];

    *(uint64_u *)&local_20[8] = 0x10001;
    *(uint64_u *)local_20 = 0x3f8000003f800000;
    *(uint64_u *)&local_20[16] = 0;
    local_48 = *(uint128_t *)a1;
    sub_144f9e2b0(&local_38, &local_48, ((struct s_1400fe7d0_3 *)(local_20)));
    v1 = local_38;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
    v7 = as_f32((uint32_t)v6) / *(float_u *)(g_149e70768 + ((uint64_t)*(uint8_t *)&g_149e70774 << 2)) + *(float_u *)&g_14aa4ba74;
    v8 = ~insert128(v6, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
    if (*(uint64_u *)&g_149e70740 == 0) {
        return;
    }
    sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e70720)), v8); return;
}

void sub_140b01290(struct s_140b01290_0 *a1, struct s_140b01290_1 *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55;
    float v33, v34, v35, v36, v37, v38, v39, v40;
    uint8_t local_118[64];
    uint128_t local_d8;
    uint8_t local_c8[12];

    sub_14520bce0(local_118);
    sub_144f7ac60(local_c8);
    v1 = *(uint32_u *)local_c8;
    v2 = *(uint128_t *)local_118;
    v3 = *(uint32_u *)&local_c8[4];
    v4 = *(uint128_t *)&local_118[16];
    v5 = *(uint128_t *)&local_118[32];
    v6 = *(uint32_u *)&local_c8[8];
    v7 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v1, v1, 0, 0, 0, 0))));
    sub_144f7ac60(&local_d8);
    v8 = local_d8;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v11, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v12, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v13 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v14 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13);
        v15 = rsqrtps(v14);
        v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v14, v_fmul32x4(v15, v15)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
        v17 = v_fmul32x4(v11, v11);
        v18 = v_fmuladd32x4(v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v17, v17), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v19 = v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v20 = (uint32_t)v19;
        v21 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v13), v_select32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v8);
        v22 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7)), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_shuffle32x4(v7, v7, 1, 2, 4, 7)));
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v12)), 0, 32) & v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v16), v18, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v16, v18)));
        v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
        v29 = v_shuffle32x4(v28, v28, 1, 1, 3, 3);
        v30 = v_shuffle64x2(v28, v28, 1, 2);
        v31 = cosf(v27);
        v32 = sinf(v27);
        v33 = 1.0f - as_f32((uint32_t)v31);
        v34 = as_f32((uint32_t)v28) * v33;
        v35 = as_f32((uint32_t)v30) * as_f32((uint32_t)v32);
        v36 = as_f32((uint32_t)v29) * v34;
        v37 = as_f32((uint32_t)v30) * v34;
        v38 = as_f32((uint32_t)v30) * (as_f32((uint32_t)v29) * v33);
        v39 = as_f32((uint32_t)v29) * as_f32((uint32_t)v32);
        v40 = as_f32((uint32_t)v28) * as_f32((uint32_t)v32);
        v41 = (uint32_t)v2;
        v42 = v_shuffle32x4(v_shuffle32x4(insert128(v28, as_u32(f32_fma(v33, as_f32((uint32_t)v28) * as_f32((uint32_t)v28), as_f32((uint32_t)v31))), 0, 32), insert128(v30, as_u32(v35 + v36), 0, 32), 0, 4, 2, 3), insert128(v30, as_u32(v37 - v39), 0, 32), 0, 1, 4, 3);
        v43 = *(uint32_u *)&local_118[16];
        v8 = v_shuffle32x4(v_shuffle32x4(insert128(v29, as_u32(v36 - v35), 0, 32), insert128(v29, as_u32(f32_fma(v33, as_f32((uint32_t)v29) * as_f32((uint32_t)v29), as_f32((uint32_t)v31))), 0, 32), 0, 4, 2, 3), insert128(v30, as_u32(v38 + v40), 0, 32), 0, 1, 4, 3);
        v44 = *(uint32_u *)&local_118[32];
        v45 = v_shuffle32x4(v_shuffle32x4(insert128(v30, as_u32(v37 + v39), 0, 32), insert128(v30, as_u32(v38 - v40), 0, 32), 0, 4, 2, 3), insert128(v30, as_u32(f32_fma(v33, as_f32((uint32_t)v30) * as_f32((uint32_t)v30), as_f32((uint32_t)v31))), 0, 32), 0, 1, 4, 3);
        v46 = *(uint32_u *)&local_118[20];
        v47 = *(uint32_u *)&local_118[24];
        v48 = *(uint32_u *)&local_118[36];
        v49 = *(uint32_u *)&local_118[40];
        v2 = v_fmuladd32x4(v45, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v42, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
        v4 = v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v42)));
        v5 = v_fmuladd32x4(v45, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v42, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
    }
    v50 = a2->f0x0_32;
    v51 = a2->f0x4_32;
    v52 = (uint128_t)as_u32(a3);
    v53 = a2->f0x8_32;
    v54 = v_fmuladd32x4(v_fmuladd32x4(v5, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v50, v50, 0, 0, 0, 0)))), v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)&local_118[48]);
    *(uint128_t *)a1 = v54;
    ((void (*)(FD_ANYARGS))sub_144de4b40)(v54, v_shuffle32x4(v54, v54, 1, 1, 3, 3), __noarg, v8,   &v55);
    a1->f0x8_f32 = f32_max_x86(as_f32((uint32_t)v55) + 3.0f, as_f32((uint32_t)v_shuffle64x2(v54, v54, 1, 2)));
    return;
}

void sub_140b016e0(void)
{
    int8_t v1;
    uint32_t v2, v5, v10, v13;
    struct s_140b016e0_32 *v3;
    struct s_140b016e0_33 *v4;
    void *v6, *v11, *v14;
    uint128_t v7, v8;
    struct s_140b016e0_34 *v9;
    struct s_140b016e0_35 *v12;
    struct s_140b016e0_36 *v15;
    struct s_140b016e0_37 *v16;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint8_t *)&g_149ed8878;
    if (v1 < 0) {
        v2 = 0;
        *(uint32_u *)&g_14aa4ba74 = v2;
        return;
    }
    v3 = (struct s_140b016e0_32 *)sub_140b01890((uint8_t)v1);
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)&g_14aa4ba74 = v2;
        return;
    }
    sub_144ec37c0(&local_68);
    v4 = (struct s_140b016e0_33 *)v3->f0x18_64;
    if (__builtin_expect(!!(v4 != NULL && v4->f0xe1_8 == 1), 0)) {
        v5 = v4->f0x34_32;
        v6 = (void *)v4->f0x38_64;
        local_38 = local_68;
        v7 = sub_14546cc70(v5, v6, &local_38);
        if (!(3.4028235e38f > as_f32((uint32_t)v7))) {
            v8 = v7;
            v7 = 0x7f7fffff;
        } else {
            v8 = v7;
        }
    } else {
        v7 = 0x7f7fffff;
        v8 = 0;
    }
    v9 = (struct s_140b016e0_34 *)v3->f0x20_64;
    if (__builtin_expect(!!(v9 != NULL && v9->f0xe1_8 == 1), 0)) {
        v10 = v9->f0x34_32;
        v11 = (void *)v9->f0x38_64;
        local_48 = local_68;
        v8 = sub_14546cc70(v10, v11, &local_48);
        if (as_f32((uint32_t)v7) > as_f32((uint32_t)v8)) {
            v7 = v8;
        }
    }
    v12 = (struct s_140b016e0_35 *)v3->f0x28_64;
    if (v12 != NULL && v12->f0xe1_8 == 1) {
        v13 = v12->f0x34_32;
        v14 = (void *)v12->f0x38_64;
        local_58 = local_68;
        v8 = sub_14546cc70(v13, v14, &local_58);
        if (as_f32((uint32_t)v7) > as_f32((uint32_t)v8)) {
            v7 = v8;
        }
    }
    if (!(as_f32((uint32_t)v8) > 0.0f)) {
        v2 = 0;
        *(uint32_u *)&g_14aa4ba74 = v2;
        return;
    }
    v15 = (struct s_140b016e0_36 *)sub_1451123f0(8);
    if (v15 != NULL) {
        v16 = (struct s_140b016e0_37 *)(v15->f0x70_64 != 0 ? (uint64_t)v15 + 80 : (uint64_t)&g_149e70678);
    } else {
        v16 = (struct s_140b016e0_37 *)&g_149e70678;
    }
    if (v16->f0x20_64 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_144d9ff70(v16, (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v7)) & insert128(v7, as_u32(f32_sqrt(as_f32((uint32_t)v7))), 0, 32));
    }
    *(uint32_u *)&g_14aa4ba74 = v2;
    return;
}

void *sub_140b01890(uint8_t a1)
{
    return (void *)(a1 < 2 ? (uint64_t)a1 * 72 + 0x14a9f03d8 : 0);
}

void sub_140b018b0(void *a1, struct s_140b018b0_1 *a2, struct s_140b018b0_2 *a3, uint128_t a4)
{
    uint32_t v1, v9;
    int32_t v2;
    uint8_t v3;
    uint128_t v4, v7;
    uint64_t v5, v6, v8, v10, v11;
    uint128_t local_68;
    uint128_t local_58;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_14aa49c98 + 1;
    v2 = v1 < 30 ? v1 : 0;
    v3 = *(uint8_t *)&g_149e70e30;
    *(uint32_u *)&g_14aa49c98 = v2;
    if (v3 != 0) {
        local_68 = *(uint128_t *)a1;
        sub_1448585d0(&local_58, &local_68);
        *(uint128_t *)(g_14aa494a0 + ((int64_t)v2 << 4)) = local_58;
        v4 = sub_1448584c0(a2->f0x0_32, 1);
        v5 = *(int32_u *)&g_14aa49c98;
        v6 = v5 << 5;
        *(uint32_u *)(g_14aa49680 + v6) = v4;
        *(uint32_u *)(g_14aa49684 + v6) = (uint32_t)sub_1448584c0(a2->f0x4_32, 1);
        *(uint32_u *)(g_14aa49688 + v6) = (uint32_t)sub_1448584c0(a2->f0x8_32, 1);
        *(uint32_u *)(g_14aa4968c + v6) = (uint32_t)sub_1448584c0(a2->f0xc_32, 1);
        *(uint32_u *)(g_14aa49690 + v6) = (uint32_t)sub_1448584c0(a2->f0x10_32, 1);
        *(uint32_u *)(g_14aa49694 + v6) = (uint32_t)sub_1448584c0(a2->f0x14_32, 1);
        *(uint32_u *)(g_14aa49698 + v6) = (uint32_t)sub_1448584c0(a2->f0x18_32, 1);
        *(uint32_u *)(g_14aa4969c + v6) = (uint32_t)sub_1448584c0(a2->f0x1c_32, 1);
        v7 = sub_1448584c0(a3->f0x0_32, 1);
        v8 = v5 << 4;
        *(uint32_u *)(g_14aa49a40 + v8) = v7;
        *(uint32_u *)(g_14aa49a44 + v8) = (uint32_t)sub_1448584c0(a3->f0x4_32, 1);
        *(uint32_u *)(g_14aa49a48 + v8) = (uint32_t)sub_1448584c0(a3->f0x8_32, 1);
        *(uint32_u *)(g_14aa49a4c + v8) = (uint32_t)sub_1448584c0(a3->f0xc_32, 1);
        v9 = (uint32_t)sub_1448584c0(a4, 1);
    } else {
        *(uint128_t *)(g_14aa494a0 + ((int64_t)v2 << 4)) = *(uint128_t *)a1;
        v5 = *(int32_u *)&g_14aa49c98;
        v10 = v5 << 5;
        *(uint32_u *)(g_14aa49680 + v10) = a2->f0x0_32;
        *(uint32_u *)(g_14aa49684 + v10) = a2->f0x4_32;
        *(uint32_u *)(g_14aa49688 + v10) = a2->f0x8_32;
        *(uint32_u *)(g_14aa4968c + v10) = a2->f0xc_32;
        *(uint32_u *)(g_14aa49690 + v10) = a2->f0x10_32;
        *(uint32_u *)(g_14aa49694 + v10) = a2->f0x14_32;
        *(uint32_u *)(g_14aa49698 + v10) = a2->f0x18_32;
        *(uint32_u *)(g_14aa4969c + v10) = a2->f0x1c_32;
        v11 = v5 << 4;
        *(uint32_u *)(g_14aa49a40 + v11) = a3->f0x0_32;
        *(uint32_u *)(g_14aa49a44 + v11) = a3->f0x4_32;
        *(uint32_u *)(g_14aa49a48 + v11) = a3->f0x8_32;
        *(uint32_u *)(g_14aa49a4c + v11) = a3->f0xc_32;
        v9 = a4;
    }
    *(uint32_u *)(g_14aa49c20 + (v5 << 2)) = v9;
    return;
}

void sub_140b01ba0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v2, v5, v9, v10;
    uint32_t v3, v4, v6, v8, v12;
    uint64_t v7, v11;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;

    sub_144ec37c0(&local_98);
    v1 = *(uint32_u *)(g_149e530dc + ((uint64_t)*(uint8_t *)&g_149e530e8 << 2));
    v2 = v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), (uint128_t)*(uint32_u *)(g_149e530ec + ((uint64_t)*(uint8_t *)&g_149e530f8 << 2)), 0, 1, 4, 3);
    local_ac = 0;
    local_b0 = 0;
    sub_144fc44c0(&local_ac, &local_b0, 4);
    v3 = local_ac;
    v4 = local_b0;
    if (v3 < v4) {
        v5 = local_98;
        v6 = v3;
        v7 = (uint64_t)v3 * 48 + 44;
        do {
            v8 = *(uint32_u *)(g_14aac1710 + ((int64_t)(int32_t)v6 << 2));
            sub_14510d440(&local_a8, v6);
            v9 = v_fmuladd32x4(local_a8, v2, v5);
            ((void (*)(FD_ANYARGS))sub_144de4b40)(v9, v_shuffle32x4(v9, v9, 1, 1, 3, 3), __noarg, a4,   &v10);
            v11 = *(uint64_u *)&g_14aac16f8 + v7;
            *(uint128_t *)(v11 - 44) = v_shuffle32x4(v9, insert128(0x41200000, as_u32(10.0f + as_f32((uint32_t)v10)), 0, 32), 0, 1, 4, 3);
            *(uint128_t *)(v11 - 28) = 0;
            *(uint32_u *)(v11 - 12) = v8;
            *(uint32_u *)(v11 - 8) = v6;
            *(uint64_u *)(v11 - 4) = 0x100000000;
            v12 = v6 + 1;
            v6 = v12;
            a4 = __clobbered_xmm3;
            v7 = v7 + 48;
        } while (v4 != v6);
    }
    return;
}

void sub_140b01d00(void)
{
    void *v1, *v7, *v11;
    uint128_t v2, v12, v19;
    uint64_t v3, v9, v10, v15, v16, v17;
    float v4;
    uint32_t v5, v6, v13, v18, v20;
    uint32_t v8, v14;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[64];
    uint128_t local_68;

    v1 = (void *)sub_14093de60();
    sub_1450c6c10(v1, local_a8);
    v2 = *(uint128_t *)&local_a8[48];
    local_68 = v2;
    v3 = sub_140b01f30(((struct s_140008a30_3 *)(&local_68)));
    v4 = *(float_u *)&g_14aac0eb0;
    local_ac = 0;
    local_b0 = 0;
    sub_144fc44c0(&local_ac, &local_b0, 4);
    v5 = local_ac;
    v6 = local_b0;
    if (v5 >= v6) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)v3 | (v4 > 0.0f)) == 0), 1)) {
        v7 = ((char *)(v1)) + 0x129f0;
        v8 = v5;
        v9 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
        for (;;) {
            v10 = v8;
            *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            v11 = ((char *)(v7)) + (v10 << 5);
            if (*(uint8_t *)(((char *)(v11)) + 24) == 1) {
                v12 = v_shuffle32x4(v2, *(uint128_u *)v11, 4, 5, 2, 3);
                *(uint32_u *)&local_a8[36] = v8;
                *(uint32_u *)&local_a8[32] = *(uint32_u *)(g_14aac1710 + (v10 << 2));
                *(uint128_t *)local_a8 = v_shuffle32x4(v12, v12, 0, 1, 6, 4);
                *(uint32_u *)&local_a8[44] = 1;
            }
            sub_140b01ee0(((struct s_140068c00_35 *)(*(uint64_u *)&g_14aac1708 + v9)), ((struct s_140068c00_35 *)(local_a8)));
            v13 = v8 + 1;
            if (v6 == v13) {
                return;
            }
            v8 = v13;
            v9 = v9 + 48;
        }
    }
    v14 = v5;
    v15 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
    do {
        v16 = v14;
        v17 = v16 << 2;
        v18 = *(uint32_u *)(g_149e6d700 + v17);
        *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        if (v18 != 0) {
            *(uint32_u *)&local_a8[36] = v14;
            v19 = *(uint128_t *)(g_149e6d710 + (v16 << 4));
            *(uint32_u *)&local_a8[32] = *(uint32_u *)(g_14aac1710 + v17);
            *(uint128_t *)local_a8 = v19;
            *(uint32_u *)&local_a8[44] = 1;
        }
        sub_140b01ee0(((struct s_140068c00_35 *)(*(uint64_u *)&g_14aac1708 + v15)), ((struct s_140068c00_35 *)(local_a8)));
        v20 = v14 + 1;
        v14 = v20;
        v15 = v15 + 48;
    } while (v6 != (uint32_t)v14);
    return;
}

void sub_140b01ee0(struct s_140b01ee0_0 *a1, struct s_140b01ee0_1 *a2)
{
    v256_t v1, v3;
    uint128_t v2;

    if (__builtin_expect(!!(a1->f0x2c_32 == 0 || a2->f0x2c_32 == 0), 0)) {
        v1 = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
        *(v256_u *)a1 = v1;
    } else {
        v2 = *(uint128_t *)a1;
        v3 = *(v256_u *)(((char *)((void *)a2)) + 16);
        *(v256_u *)a1 = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)a1)) + 16) = v3;
        *(uint128_t *)a1 = v2;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a2;
    return;
}

int32_t sub_140b01f30(struct s_140b01f30_0 *a1)
{
    float v1, v2, v3, v5, v6, v9, v12, v13, v18, v19, v20, v21;
    uint32_t v4, v7, v8, v10, v11, v14, v15, v16, v17, v24;
    int64_t v22, v23;

    v1 = a1->f0x4_f32;
    v2 = *(float_u *)&g_149ed84a4;
    v3 = a1->f0x0_f32;
    if (!(v1 >= v2)) {
        v4 = 0xffffffff;
    } else {
        v5 = *(float_u *)&g_149ed84b4;
        if (!(f32_fma(v5, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149ed84ac, v2) > v1)) {
            v4 = 0xffffffff;
        } else {
            v4 = f32_to_i64_trunc(f32_fma(f32_round_floor(v1 * 100.0f), 0.01f, -v2) / v5);
        }
    }
    v6 = *(float_u *)&g_149ed84a0;
    v7 = *(uint32_u *)&g_149ed84a8;
    if (!(v3 >= v6)) {
        v8 = 0xffffffff;
    } else {
        v9 = *(float_u *)&g_149ed84b0;
        if (!(f32_fma(v9, (float)(int64_t)(uint64_t)v7, v6) > v3)) {
            v8 = 0xffffffff;
        } else {
            v8 = f32_to_i64_trunc(f32_fma(f32_round_floor(v3 * 100.0f), 0.01f, -v6) / v9);
        }
    }
    v10 = v7 <= v8 ? 0xffffffff : (*(uint32_u *)&g_149ed84ac <= v4 ? 0xffffffff : v7 * v4 + v8);
    if (__builtin_expect(!!((uint8_t)sub_144e7af60(v10) == 0), 1)) {
        return 0;
    }
    v11 = *(uint32_u *)&g_149ed84a8;
    v12 = *(float_u *)&g_149ed84b0;
    v13 = *(float_u *)&g_149ed84b4;
    v14 = *(uint32_u *)&g_149ed84ac * v11 - 1;
    v15 = v14 < v10 ? v14 : v10;
    v16 = v15 / v11;
    v17 = v15 % v11;
    v18 = a1->f0x4_f32;
    v19 = a1->f0x0_f32;
    v20 = f32_fma(v13, (float)(int64_t)(uint64_t)(v14 < v16 ? v14 : v16), *(float_u *)&g_149ed84a4);
    v21 = f32_fma(v12, (float)(int64_t)(uint64_t)(v14 >= v17 ? v17 : v14), *(float_u *)&g_149ed84a0);
    if (!(v18 >= v20) || !(v20 + v13 > v18)) {
        v22 = 0xffffffff;
    } else {
        v22 = f32_to_i64_trunc(f32_fma(-f32_round_floor(v18 * 100.0f), 0.01f, v20) / (v13 * -0.125f));
    }
    if (__builtin_expect(!!(!(v19 >= v21) || !(v21 + v12 > v19)), 1)) {
        v23 = 0xffffffff;
    } else {
        v23 = f32_to_i64_trunc(f32_fma(f32_round_floor(v19 * 100.0f), 0.01f, -v21) / (v12 * 0.125f));
    }
    v24 = (uint32_t)v23 > 7 ? 0xffffffff : ((uint32_t)v22 > 7 ? 0xffffffff : (uint32_t)(v23 + (v22 << 3)));
    if (v24 <= 63) {
        return sub_144e7a220(v10, v24);
    }
    return 0;
}

void sub_140b02140(void)
{
    int32_t v1, v2;
    uint64_t v3, v4, v5, v7, v9, v19;
    float v6, v8, v13, v15;
    uint32_t v10, v16, v17;
    uint128_t v11, v12, v14, v18;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;

    local_cc = 0;
    local_d0 = 0;
    sub_144fc44c0(&local_cc, &local_d0, 4);
    v1 = local_cc;
    v2 = local_d0;
    if (v1 >= v2) {
        return;
    }
    v3 = *(uint8_t *)&g_149e530c8;
    v4 = *(uint8_t *)&g_149e53098;
    v5 = v2 - (int64_t)v1;
    local_d8 = *(uint8_t *)&g_149e530b8;
    v6 = *(float_u *)(g_149e530bc + (v3 << 2));
    v7 = ((int64_t)v1 << 2) + 5547759392;
    local_e0 = *(uint8_t *)&g_149e53088;
    local_e8 = *(uint8_t *)&g_149e530d8;
    v8 = *(float_u *)(g_149e5309c + ((uint64_t)*(uint8_t *)&g_149e530a8 << 2));
    v9 = 0;
    do {
        v10 = (uint32_t)v1 + v9;
        v11 = sub_1450c39c0(8, v10);
        v12 = sub_1450c39c0(7, v10);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v11) >= v6)), 0)) {
            v13 = *(float_u *)(g_149e530ac + (local_d8 << 2));
            v14 = sub_1450c39c0(0, v10);
            v15 = *(float_u *)(g_149e5307c + (local_e0 << 2));
            v16 = (uint32_t)!(as_f32((uint32_t)sub_1450c39c0(2, v10)) >= v15) << 1;
            v17 = as_f32((uint32_t)v14) >= v13 ? 3 : v16;
            v18 = sub_1450c39c0(10, v10);
            if (as_f32((uint32_t)v18) >= *(float_u *)(g_149e530cc + (local_e8 << 2))) {
                v17 = 1;
            }
        } else {
            v17 = 1;
        }
        if (__builtin_expect(!!(as_f32((uint32_t)v11) >= v8 && as_f32((uint32_t)v12) >= *(float_u *)(g_149e5308c + (v4 << 2))), 1)) {
            v17 = 5;
        }
        v19 = v7 + (v9 << 2);
        *(float_u *)v19 = 0.5f * (as_f32((uint32_t)v12) + as_f32((uint32_t)v11));
        *(uint32_u *)(v19 - 16) = v17;
        v9 = v9 + 1;
    } while (v5 != v9);
    return;
}

void sub_140b02360(void)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_140b02360_32 *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_14a9ecef0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9ecef0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            *(v256_u *)&g_14a9ed760 = v256(0, 0, 0, 0);
            *(v256_u *)&g_14a9ed750 = v256(0, 0, 0, 0);
            v4 = ((struct s_140b02360_32 *)(*(ptr_u *)&g_14a9ed720));
            while (v4 != NULL) {
                v4->f0x2c_32 = 0;
                v4 = (struct s_140b02360_32 *)v4->f0x40_64;
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14a9ecef0))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_14a9ecef0, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_14a9ecf00 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_14a9ecf00;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_14a9ecf00;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_14a9ecf00, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_14a9ecf00;
        do {
            local_30 = v14;
            for (; v14 <= 4294967295; v14 = local_30) {
                if ((uint8_t)sub_140006180(&g_14a9ecf00, 1, &local_30) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_14a9ecf00, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_30 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}
