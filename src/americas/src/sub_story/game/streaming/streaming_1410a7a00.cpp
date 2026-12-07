#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/scene/scene_140319fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a660.h"
#include "americas/src/sub_story/game/vfx/vfx_140526680.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/audio/audio_140ee24b0.h"
#include "americas/src/sub_story/game/camera/camera_140f620a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a360.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/audio/audio_141166950.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f10.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fea620.h"
#include "americas/src/sub_story/game/peds/peds_1420691a0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/audio/audio_14246a6d0.h"
#include "americas/src/sub_story/game/audio/audio_14246a7a0.h"
#include "americas/src/sub_story/game/audio/audio_14246bab0.h"
#include "americas/src/sub_story/game/audio/audio_14246bb00.h"
#include "americas/src/sub_story/game/audio/audio_14246be60.h"
#include "americas/src/sub_story/game/audio/audio_14246be90.h"
#include "americas/src/sub_story/game/system/system_14246c840.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_142f44d00.h"
#include "americas/src/sub_story/game/network/network_142f44d20.h"
#include "americas/src/sub_story/game/network/network_142f44f20.h"
#include "americas/src/sub_story/game/network/network_142f451a0.h"
#include "americas/src/sub_story/game/network/network_142f45470.h"
#include "americas/src/sub_story/game/renderer/renderer_142f45cd0.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/peds/peds_14399c150.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_1439a8860.h"
#include "americas/src/sub_story/game/peds/peds_144ae6e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/scene/scene_1453506d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"
#include "americas/src/sub_story/game/physics/physics_145451dd0.h"
#include "americas/src/sub_story/game/system/system_1454eeef0.h"
#include "americas/src/sub_story/game/control/control_145717610.h"
#include "americas/src/sub_story/game/script/script_14572dd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad1ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0a8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0ab10.h"

void class_146399310::vf64()
{
    sub_1410a7c80(this);
    sub_1410a7a50(this);
    sub_1410a8060(this);
    sub_1410a7e20(this);
    sub_1410a7a90(this);
    sub_1410a8880(this);
    sub_1410a8460(this); return;
}

void sub_1410a7a50(struct class_146399310 *a1)
{
    uint128_t v1;

    if ((a1->f0xb247_8 & 8) != 0) {
        ((void (*)(FD_ANYARGS))sub_14572dd70)(*(uint64_u *)&g_14ab73228,   &v1);
        if (0.0 >= as_f64((uint64_t)v1)) {
            a1->f0xb247_8 = a1->f0xb247_8 & 0xf7;
        }
    }
    return;
}

void sub_1410a7a90(struct class_146399310 *a1)
{
    struct s_1410a7a90_32 *v1;

    if ((uint8_t)sub_1410a7b00(a1, 0) == 0) {
        return;
    }
    if ((uint8_t)sub_1410a7af0() != 0) {
        v1 = (struct s_1410a7a90_32 *)sub_1451ad2b0(a1->f0x2a78_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
                sub_1410a8ee0(a1);
                sub_1410a7b50(a1); return;
            }
        }
    }
    return;
}

int8_t sub_1410a7af0(void)
{
    return *(uint8_t *)&g_14a9fbdd3;
}

int8_t sub_1410a7b00(struct s_1410a7b00_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint32_t v1;

    v1 = a1->f0x2b50_32;
    if (v1 != 0) {
        rax = sub_141166950(v1, 2);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    if (a2 == 0) {
        rax = VCALL(a1, 16)(a1);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    return 1;
}

void sub_1410a7b50(struct class_146399310 *a1)
{
    uint64_t v1, v2, v6, v7, v8;
    struct s_1410a9b10_0 *v3;
    struct s_1410a7b50_32 *v4;
    uint8_t v5;
    uint8_t local_278[592];

    if (a1->f0xb22c_32 != 1) {
        return;
    }
    v1 = sub_144fd53c0();
    if ((uint8_t)sub_144e3f230(a1->f0xb188_32, (uint32_t)v1) != 0) {
        return;
    }
    v2 = sub_144dc06d0(a1->f0xb180_32, (uint32_t)v1);
    if ((uint32_t)v2 < *(uint32_u *)&g_149e44900) {
        return;
    }
    v3 = (struct s_1410a9b10_0 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1410a7b50_32 *)sub_145234a80(v3, 0, 0);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_142369630(v4->f0x9c_32) == 0) {
        return;
    }
    v5 = v4->f0xfa_8;
    v6 = sub_1410a9b10(v3);
    if (v5 > 6 || !(((uint32_t)98 >> ((uint32_t)v5 & 0x1f)) & 1)) {
        sub_14246be60(((struct class_1466e56c0 *)(local_278)), (uint32_t)v6, v3);
    } else {
        sub_14246be90(((struct class_1466e56c0 *)(local_278)), (uint32_t)v6, v3);
    }
    sub_140365c60(((struct s_14019a870_32 *)(local_278)));
    v7 = *(uint64_u *)&g_146df5b88;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    a1->f0xb188_32 = (uint32_t)v1 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v8 & 0x7fff) * 1.8310547f) + 0x7530;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
    return;
}

void sub_1410a7c80(struct class_146399310 *a1)
{
    struct s_1410a7c80_32 *v1;
    uint32_t v2, v4, v6, v7, v11, v13, v15, v16, v18, v22;
    struct s_1410a7c80_33 *v3;
    struct s_1410a7c80_34 *v5;
    void *v8, *v9, *v17;
    uint16_t v10;
    struct s_1410a7c80_35 *v12;
    struct s_1410a7c80_36 *v14;
    struct s_1410a7c80_37 *v19;
    struct s_144ffa120_0 *v20;
    struct s_1410a7c80_38 *v21;

    v1 = (struct s_1410a7c80_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1410a7c80_33 *)sub_141fea620(a1->f0xb238_32, v2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_143021340(v3) == 0) {
        return;
    }
    v4 = v3->f0x1c_32;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
    if (sub_144dd7510(v2) != (uint64_t)v9) {
        return;
    }
    v10 = a1->f0x20_16;
    if (v10 == 0) {
        return;
    }
    v11 = 0;
    do {
        v12 = (struct s_1410a7c80_35 *)sub_1454382e0(((void *)(a1->f0x18_64)), a1->f0x20_16, v11);
        if (v12 == NULL) goto continue_b20;
        v13 = v12->f0x58_32;
        if (v13 == 0x1ffff) goto continue_b20;
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) != 0) goto continue_b20;
        if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b20;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_b20;
        v18 = *(uint32_u *)(((char *)(v17)) + v15 * v14->f0x8_32 + 156);
        v19 = (struct s_1410a7c80_37 *)sub_141460980(v18);
        if (v19 == NULL) goto continue_b20;
        v20 = (struct s_144ffa120_0 *)sub_144f20050(v18);
        if (v20 == NULL) goto continue_b20;
        v21 = (struct s_1410a7c80_38 *)sub_144ffa120(v20, v9);
        if (v21 == NULL || (v21->f0x214_8 & 0x40) == 0) goto continue_b20;
        sub_14195f600(v19->f0x14_32, v3->f0x20_32, 0);
        if ((uint8_t)sub_145717610(*(uint32_u *)(((char *)(v9)) + 156)) != 0) {
            sub_14195f600(v19->f0x14_32, 122, 0);
        }
    continue_b20:
        v22 = v11 + 1;
        v11 = v22;
    } while (v10 != v11);
    return;
}

uint64_t sub_1410a7e20(struct class_146399310 *a1)
{
    struct s_1410a7e20_32 *v1;
    struct s_144af1770_0 *v2;
    struct s_1410a7e20_33 *v3;
    void *v4;
    uint64_t v5, v8, v12;
    int32_t v6, v21, v22;
    uint32_t v7;
    uint128_t v9, v15, v16, v17, v18, v19;
    struct s_1410a7e20_34 *v10;
    struct s_1410a7e20_35 *v11;
    struct s_144ffa120_0 *v13;
    struct s_1410a7e20_37 *v14;
    bool v20;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1410a7e20_32 *)sub_1410a8340(a1, 112);
    if ((uint8_t)(uint64_t)v1 != 0 || a1->f0xb238_32 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1410a7e20_32 *)sub_1451ad1b0(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1410a7e20_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144af1770_0 *)sub_145234a80(v1, 0, 0);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1410a7e20_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (void *)v3->f0x10a0_64;
    if (v4 == NULL) {
        return (uint64_t)v3;
    }
    v5 = sub_144af1770(v2, ((struct s_1430f24b0_55 *)(((char *)(v4)) + 0x3580)));
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    v6 = a1->f0x2c_32;
    if (v6 < 1) {
        return v5;
    }
    v7 = 0;
    v8 = (uint32_t)v6;
    v9 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v10 = NULL;
    do {
        v11 = (struct s_1410a7e20_35 *)sub_1409a68c0(v8, ((void *)(a1->f0x30_64)), v7);
        if (v11 == NULL) goto continue_b14;
        v11 = (struct s_1410a7e20_35 *)sub_141637000(v11->f0x10_32);
        if (v11 == NULL || (uint8_t)(*(uint8_t *)(((char *)((void *)v11)) + 250) - 5) <= 1) goto continue_b14;
        v11 = (struct s_1410a7e20_35 *)sub_144eb3780(*(uint32_u *)(((char *)((void *)v11)) + 156));
        if (v11 == NULL) goto continue_b14;
        v11 = (struct s_1410a7e20_35 *)sub_144eb37f0(((char *)((void *)v11)) + 64);
        if (v11 == NULL) goto continue_b14;
        v12 = sub_140319fd0(((struct s_1400016d0_33 *)(v11)));
        if ((uint8_t)v12 == 0) {
            v11 = (struct s_1410a7e20_35 *)v12;
            goto continue_b14;
        }
        v13 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(((char *)((void *)v11)) + 156));
        if (v13 == NULL) {
            v11 = (struct s_1410a7e20_35 *)v13;
            goto continue_b14;
        }
        v14 = (struct s_1410a7e20_37 *)sub_144ffa120(v13, v1);
        if (v14 == NULL || (v14->f0x215_8 & 2) == 0 || (int32_t)v14->f0x208_32 > 2) {
            v11 = (struct s_1410a7e20_35 *)v14;
            goto continue_b14;
        }
        local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_98, &local_78);
        local_a8 = *(uint128_t *)(((char *)((void *)v11)) + 112);
        sub_144dc3790(&local_a8, &local_88);
        v15 = v_fsub32x4(local_88, local_78);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fcmp_uge32x4(v18, v9) & u128(0x8000000080000000, 0x8000000080000000);
        v20 = v19 == 0;
        if (v19 != 0) {
            v18 = v9;
        }
        v9 = v18;
        v10 = v20 ? (struct s_1410a7e20_34 *)v11 : v10;
        v11 = (struct s_1410a7e20_35 *)v14;
    continue_b14:
        v21 = a1->f0x2c_32;
        v22 = v7 + 1;
        v7 = v22;
        v8 = (uint32_t)v21;
    } while ((int32_t)v7 < v21);
    if (v10 == NULL) {
        v1 = (struct s_1410a7e20_32 *)v11;
    } else {
        v1 = (struct s_1410a7e20_32 *)sub_141460980(v10->f0x9c_32);
        if (v1 != NULL) {
            return sub_14195f600(*(uint32_u *)(((char *)((void *)v1)) + 20), 112, 0);
        }
    }
    return (uint64_t)v1;
}

void sub_1410a8060(struct class_146399310 *a1)
{
    uint64_t v1, v4, v17, v20, v25;
    struct s_145234a80_0 *v2;
    struct s_1410a8060_32 *v3;
    uint32_t v5, v6, v7, v8, v16, v19;
    struct s_144ec2da0_0 *v9;
    struct s_144e40a00_0 *v10;
    uint128_t v11, v12, v13, v15, v21, v30, v31, v32, v33, v34;
    float v14, v29;
    int32_t v18, v35, v36;
    struct s_1410a8060_33 *v22, *v26;
    struct s_1410a8060_34 *v23;
    struct s_1410a8060_35 *v24;
    struct s_144ffa120_0 *v27;
    struct s_1410a8060_36 *v28;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a1->f0xb238_32 != 0) {
        return;
    }
    if ((uint8_t)sub_1451ad1b0(a1) == 0) {
        return;
    }
    if ((uint8_t)sub_1410a8340(a1, 74) != 0) {
        return;
    }
    if ((uint8_t)sub_1410a8340(a1, 75) != 0) {
        return;
    }
    v1 = a1->vt->vf40(a1);
    if (v1 == 0) {
        return;
    }
    if (*(uint8_t *)(v1 + 5176) != 1 || (*(uint8_t *)(v1 + 5552) & 4) == 0) {
        return;
    }
    v2 = (struct s_145234a80_0 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1410a8060_32 *)sub_145234a80(v2, 0, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_1406e4300(v3);
    v5 = a1->f0xb19c_32;
    if ((uint8_t)v4 == 0) {
        if (v5 != 0) {
            v6 = 0;
            a1->f0xb19c_32 = v6;
        }
    } else if (v5 == 0) {
        v7 = *(uint32_u *)&g_14abbef40;
        a1->f0xb19c_32 = v7;
    }
    v8 = v3->f0x9c_32;
    v9 = (struct s_144ec2da0_0 *)sub_144ec2d10(v8);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_144e40a00_0 *)sub_1450bb780(v8);
    if (v10 == NULL) {
        return;
    }
    v11 = sub_144ec2d60(v9);
    if (!(as_f32((uint32_t)v11) > *(float_u *)&g_149e44948)) {
        v12 = sub_144ec2f00(v9);
        if (!(as_f32((uint32_t)v12) > *(float_u *)&g_149e4494c)) {
            sub_144e40a00(v10, &local_78);
            v13 = local_78;
            v14 = *(float_u *)&g_149e44944;
            v15 = v_fmul32x4(v13, v13);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > v14 * v14)) {
                return;
            }
        }
    }
    v16 = a1->f0xb19c_32;
    if (v16 == 0) {
        return;
    }
    v17 = sub_144dc06c0(v16);
    if ((uint32_t)v17 <= *(uint32_u *)&g_149e44940) {
        return;
    }
    v18 = a1->f0x2c_32;
    if (v18 < 1) {
        return;
    }
    v19 = 0;
    v20 = (uint32_t)v18;
    v21 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v22 = NULL;
    do {
        v23 = (struct s_1410a8060_34 *)sub_1409a68c0(v20, ((void *)(a1->f0x30_64)), v19);
        if (v23 == NULL) goto continue_b27;
        v24 = (struct s_1410a8060_35 *)sub_141637000(v23->f0x10_32);
        if (v24 == NULL || (uint8_t)(v24->f0xfa_8 - 5) <= 1) goto continue_b27;
        v25 = sub_144eb3780(v24->f0x9c_32);
        if (v25 == 0) goto continue_b27;
        v26 = (struct s_1410a8060_33 *)sub_144eb37f0(((void *)(v25 + 64)));
        if (v26 == NULL) goto continue_b27;
        v27 = (struct s_144ffa120_0 *)sub_144f20050(v26->f0x9c_32);
        if (v27 == NULL) goto continue_b27;
        v28 = (struct s_1410a8060_36 *)sub_144ffa120(v27, v2);
        if (v28 == NULL) goto continue_b27;
        if ((uint8_t)sub_144fd5390(v28->f0x50_32) == 0) goto continue_b27;
        local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_a8, &local_88);
        local_b8 = *(uint128_t *)(((char *)((void *)v26)) + 112);
        sub_144dc3790(&local_b8, &local_98);
        v29 = *(float_u *)&g_149e44934;
        v30 = v_fsub32x4(local_98, local_88);
        v31 = (uint128_t)as_u32(v29 * v29);
        v32 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        if (((v_fcmp_uge32x4(v34, v_shuffle32x4(v31, v31, 0, 0, 0, 0)) | v_fcmp_uge32x4(v34, v21)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v21 = v34;
            v22 = v26;
        }
    continue_b27:
        v35 = a1->f0x2c_32;
        v36 = v19 + 1;
        v19 = v36;
        v20 = (uint32_t)v35;
    } while ((int32_t)v19 < v35);
    if (v22 != NULL) {
        sub_142d4aac0(v22, v3);
    }
    return;
}

int32_t sub_1410a8340(void *a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1, v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v17, v18, v19, v21;
    void *v9, *v13, *v16;
    uint128_t v10, v14;
    int32_t v20;

    v1 = sub_144fd53c0();
    v2 = sub_144e3f230(*(uint32_u *)(((char *)(a1)) + ((int64_t)(int32_t)a2 << 2) + 0xaf00), (uint32_t)v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = *(uint32_u *)&g_147f035b8;
    if (v4 == 0) {
        return 0;
    }
    v5 = v4 - 1;
    v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = *(ptr_u *)&g_147f035c0;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v5;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 1360;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = ((char *)(v13)) + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 84) != a2) goto continue_1410a843b;
                v19 = (v12 << 4) | v18;
                if (v19 == -1) {
                    return 0;
                }
                v20 = *(uint32_u *)(((char *)(v9)) + (uint64_t)(v19 >> 4) * 1360 + (uint64_t)(v18 & 0xf) * 84 + 96);
                if (v20 == 0) {
                    return 0;
                }
                if ((uint8_t)sub_144e3f230(*(uint32_u *)(((char *)(a1)) + ((int64_t)v20 << 2) + 0xb0f8), (uint32_t)v1) != 0) {
                    return v3;
                }
                return 0;
            continue_1410a843b:
                v21 = (v17 - 1) & v17;
                v17 = v21;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return 0;
}

void sub_1410a8460(struct class_146399310 *a1)
{
    struct s_1410a8460_32 *v1;
    struct s_1410a8460_33 *v2;
    uint32_t v3, v10, v12, v13, v14, v16;
    struct s_1410a8460_34 *v4;
    struct s_1410a8460_35 *v5;
    struct s_1410a8460_36 *v6;
    uint8_t v7, v17, v40;
    void *v8, *v15, *v18;
    struct s_1410a8460_37 *v9;
    struct s_1410a8460_38 *v11;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37,
        v38;
    float v31;
    struct s_1410a8460_39 *v39;
    uint64_t v41;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint128_t local_298;

    if ((a1->f0xb251_8 & 8) != 0) {
        return;
    }
    v1 = ((struct s_140003340_34 *)(*(ptr_u *)&g_1492defb0));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x10_32 == 0) {
        return;
    }
    v2 = (struct s_1410a8460_33 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v3) == 0) {
        return;
    }
    v4 = (struct s_1410a8460_34 *)sub_144f68b80(v3);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_1454387e0(((struct s_1409f1ff0_33 *)(v4))) == 0) {
        return;
    }
    v5 = (struct s_1410a8460_35 *)sub_1452fb8a0(v4->f0x56f0_32, 0);
    if (v5 == NULL || v5->f0xb22c_32 != 1) {
        return;
    }
    v6 = (struct s_1410a8460_36 *)sub_145234a80(v2, 0, 0);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0xfa_8;
    if (v7 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v7 & 0x1f)) & 1)) {
        return;
    }
    v8 = ((char *)((void *)v6)) + 112;
    local_2d8 = *(uint128_t *)v8;
    sub_144dc3790(&local_2d8, local_2a8);
    v9 = (struct s_1410a8460_37 *)sub_14163ad30(local_2a8);
    if (v9 == NULL || (v9->f0x8a6_8 & 1) != 0) {
        return;
    }
    v10 = a1->f0x49f0_32;
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1492defb0));
    if (v10 != 0x1ffff) {
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((v10 ^ v13) <= 0x1ffff) {
            v14 = v11->f0x30_32;
            if ((v13 & v14) == v14) {
                v15 = (void *)v11->f0x0_64;
                if (v15 != NULL) {
                    if ((uint64_t)v9 == (uint64_t)v15 + v12 * v11->f0x8_32) goto L_b16;
                }
            }
        }
    }
    sub_142f44d00(a1);
    v16 = (uint32_t)(((uint64_t)v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    a1->f0x49f0_32 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
L_b16:
    local_2e8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_2e8, &local_298);
    v17 = a1->f0xb274_8;
    v18 = ((char *)((void *)v9)) + 2032;
    v19 = v_fsub32x4(local_298, *(uint128_u *)v18);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (!(*(float_u *)&g_149090090 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) {
        if ((v17 & 0x40) == 0) {
            return;
        }
        sub_145350840(&local_2b8, v6->f0x9c_32);
        v22 = local_2b8;
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
            sub_142f44d00(a1);
            return;
        }
        local_2f8 = *(uint128_t *)v8;
        sub_144dc3790(&local_2f8, &local_2c8);
        v25 = *(uint128_t *)(((char *)((void *)a1)) + 0x30d0);
        v26 = local_2c8;
        v27 = v_fsub32x4(v26, v25);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = as_f32(rsqrtss((uint32_t)v30));
        v32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v30)), 0, 32) & insert128(v30, as_u32(f32_fma(f32_fma(v31 * v31 * as_f32((uint32_t)v30), -0.5f, 0.5f), v31, v31) * as_f32((uint32_t)v30)), 0, 32);
        v33 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        v34 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33), v_fadd32x4(v26, v25)), insert128(v32, as_u32(as_f32((uint32_t)v32) * 0.5f), 0, 32), 0, 1, 2, 4);
        v35 = v_fsub32x4(v34, *(uint128_u *)v18);
        v36 = v_fmul32x4(v34, v34);
        v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v_shuffle32x4(v36, v36, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            sub_142f44d00(a1);
            return;
        }
        v39 = (struct s_1410a8460_39 *)sub_145226dc0(v2->f0x9c_32);
        if (v39 == NULL) {
            v40 = 0;
        } else {
            v40 = (uint32_t)sub_1439a6a70(v39->f0x680_32) != 0;
        }
        v41 = sub_1410a9b10(v2);
        sub_14246c840(((struct class_1466e56c0 *)(&local_298)), (uint32_t)v41, v2, v40);
        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(&local_298))) != 0) {
            sub_140365c60(((struct s_14019a870_32 *)(&local_298)));
            a1->f0xb251_8 = a1->f0xb251_8 | 8;
        }
        sub_142f44d00(a1);
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&local_298))->dtor();
        return;
    }
    if ((v17 & 0x40) == 0) {
        local_308 = *(uint128_t *)v8;
        sub_144dc3790(&local_308, &local_298);
        *(uint128_t *)(((char *)((void *)a1)) + 0x30d0) = local_298;
    }
    a1->f0xb274_8 = v17 | 0x40;
    return;
}

void sub_1410a8880(struct class_146399310 *a1)
{
    struct s_1410a8880_32 *v1;
    struct s_1410a8880_33 *v2;
    struct s_144efaf60_0 *v3;
    struct s_1410a8880_34 *v4;
    uint64_t v5, v15, v17, v18, v26, v30, v31, v32, v33, v36, v37;
    uint128_t v6, v19, v22, v23;
    v256_t v7, v8, v9, v10, v11;
    uint16_t v12;
    uint32_t v13, v14, v24, v27, v28, v35;
    struct s_1410a8880_35 *v16;
    void *v20, *v21, *v29, *v34, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49,
        *v50, *v51, *v52, *v53;
    struct s_142f45470_0 *v25;
    uint64_t local_a28;
    uint32_t local_a1c;
    uint128_t local_a18;
    uint128_t local_a08;
    uint128_t local_9f8;
    uint128_t local_9e8;
    uint8_t local_9d0[12];
    uint8_t local_9c0[2249];
    uint8_t local_f0[16];
    uint8_t local_e0[104];
    uint8_t local_78[16];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147efff1c) == 0) {
        return;
    }
    if ((uint8_t)sub_1410a8db0(a1) == 0) {
        return;
    }
    v1 = (struct s_1410a8880_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    v2 = (struct s_1410a8880_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_145451dd0(((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), ((struct s_1400016d0_33 *)(v2->f0x8_64 & 0xfffffffffffffff0))) < 3) {
        return;
    }
    v3 = (struct s_144efaf60_0 *)a1->vt->vf48(a1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1410a8880_34 *)sub_144efaf60(v3, v1);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_144dc06c0(v4->f0x54_32);
    *(uint32_u *)&local_9d0[8] = *(uint32_u *)&g_14a94ae48;
    *(ptr_u *)local_9d0 = (void *)&g_1463a6930;
    memcpy(local_9c0, &g_14a94ae50, 2040);
    v6 = *(uint128_u *)&g_14a94b670;
    v7 = *(v256_u *)&g_14a94b680;
    v8 = *(v256_u *)&g_14a94b6a0;
    *(uint128_u *)&local_9c0[2048] = *(uint128_u *)&g_14a94b650;
    *(ptr_u *)&local_9c0[2040] = (void *)&g_1463a6948;
    *(uint64_u *)&local_9c0[2064] = *(uint64_u *)&g_14a94b660;
    *(uint128_u *)&local_9c0[2080] = v6;
    *(ptr_u *)&local_9c0[2072] = (void *)&g_1463a6958;
    *(v256_u *)&local_9c0[2096] = v7;
    v9 = *(v256_u *)&g_14a94b6c0;
    *(v256_u *)&local_9c0[2128] = v8;
    v10 = *(v256_u *)&g_14a94b6e8;
    *(uint32_u *)&local_9c0[2192] = *(uint32_u *)&g_14a94b6e0;
    *(v256_u *)&local_9c0[2160] = v9;
    v11 = *(v256_u *)&g_14a94b6f9;
    *(v256_u *)&local_9c0[2200] = v10;
    *(v256_u *)&local_9c0[2217] = v11;
    *(uint128_u *)local_f0 = 0;
    sub_142f44d20(((struct s_140003fc0_0 *)(local_f0)));
    sub_142f44f20(((struct s_140196350_32 *)(local_e0)));
    *(uint128_u *)local_78 = 0;
    sub_142f451a0(((struct s_140003fc0_0 *)(local_78)));
    if ((uint32_t)v5 >= *(uint32_u *)&local_9c0[1560] && (uint32_t)v5 <= *(uint32_u *)&local_9c0[736]) {
        v12 = a1->f0x20_16;
        local_a1c = v12;
        if (v12 != 0) {
            local_a28 = 0;
            v13 = 0;
            v14 = 0;
            v15 = 0;
            do {
                v16 = (struct s_1410a8880_35 *)sub_1454382e0(((void *)(a1->f0x18_64)), a1->f0x20_16, v13);
                if (v16 == NULL) goto continue_b21;
                v17 = ((uint64_t)(sub_144f3a220(v16->f0x58_32)));
                if (v17 == 0) goto continue_b21;
                local_a08 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_a08, &local_9e8);
                local_a18 = *(uint128_t *)(v17 + 112);
                sub_144dc3790(&local_a18, &local_9f8);
                v18 = v14;
                v19 = v_fsub32x4(local_9f8, local_9e8);
                if (v14 != (uint32_t)v15) {
                    v20 = (void *)local_a28;
                } else {
                    v15 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                    v20 = (void *)sub_144d9c140(8, v15 << 4);
                    if (v14 != 0) {
                        memcpy(v20, ((void *)(local_a28)), v18 << 4);
                    }
                    if (local_a28 != 0) {
                        sub_144d9c130(local_a28);
                    }
                }
                local_a28 = (uint64_t)v20;
                v21 = ((char *)(v20)) + (v18 << 4);
                *(uint64_u *)v21 = v17;
                v22 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                *(uint32_u *)(((char *)(v21)) + 8) = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v14 = v14 + 1;
            continue_b21:
                v24 = v13 + 1;
                v13 = v24;
            } while (local_a1c != v13);
        } else {
            local_a28 = 0;
            v14 = 0;
        }
        v25 = (struct s_142f45470_0 *)local_a28;
        v26 = v14;
        sub_142f45470(v25, ((struct s_1400044d0_16 *)(((char *)((void *)v25)) + (v26 << 4))), v26);
        v27 = *(uint32_u *)&local_9c0[88];
        v28 = v27 < v14 ? v27 : v14;
        if ((int32_t)v28 > 0) {
            v29 = (void *)local_a28;
            v30 = (uint64_t)v28 - 1;
            for (;;) {
                v31 = sub_142d4adb0(((struct s_1400016d0_33 *)(*(uint64_u *)v29)), ((struct s_14003d350_38 *)(v1)));
                v32 = v30 - 1;
                if ((uint8_t)v31 != 0) break;
                if (v30 != 0) {
                    v29 = ((char *)(v29)) + 16;
                    v30 = v32;
                } else {
                    break;
                }
            }
        } else if (local_a28 == 0) goto L_b29;
        sub_144d9c130(local_a28);
    }
L_b29:
    *(ptr_u *)local_9d0 = (void *)&g_1463a6930;
    sub_145c0ab10(((struct s_140003fc0_0 *)(local_78)));
    v33 = *(uint64_u *)&local_78[8];
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0;
    sub_145c0a8c0(((struct s_1405a6a00_1 *)(local_e0)));
    v34 = *(ptr_u *)&local_f0[8];
    v35 = *(uint32_u *)local_f0;
    if (v35 != 0) {
        v36 = (uint64_t)v35 * 336;
        v37 = 0;
        do {
            v38 = ((char *)(v34)) + v37;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v38)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v38)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v38)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v38)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v38)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v38)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v38)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v38)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v38)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v38)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v38)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v38)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v38)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v38)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v38)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v37 = v37 + 336;
        } while (v36 != v37);
        v34 = *(ptr_u *)&local_f0[8];
    }
    *(uint32_u *)&local_f0[4] = 0;
    if (v34 != NULL) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    *(uint32_u *)local_f0 = 0;
    *(uint64_u *)&local_f0[8] = 0;
    ((struct class_146727710 *)((struct class_146727710 *)local_9d0))->dtor();
    return;
}

int8_t sub_1410a8db0(struct class_146399310 *a1)
{
    void *v1;
    struct s_1410a8e10_0 *v2;
    uint64_t v3;

    v1 = (void *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 != NULL) {
        v2 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
        if (v2 != NULL) {
            if ((uint8_t)sub_1451ad1b0(a1) != 0) {
                v3 = sub_1410a8e10(v2, v1, 0);
                return (uint32_t)v3 == 0;
            }
        }
    }
    return 0;
}

int32_t sub_1410a8e10(struct s_1410a8e10_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v8;
    uint64_t v3, v4, v5;
    struct s_1410a8e10_32 *v6;
    struct s_1410a8e10_33 *v7;
    struct s_1410a8e10_34 *v9;
    uint16_t v10;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)(v1 < 64 ? v1 : 64) << 4;
        if ((a3 & 1) != 0) {
            v4 = 0;
            v2 = 0;
        } else {
            v5 = 0;
            v2 = 0;
            for (;;) {
                v6 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v5 + 24)));
                if (v6 != NULL) {
                    v2 = v2 + (uint8_t)sub_144efada0(v6->f0x9c_32, a2, 0);
                }
                v5 = v5 + 16;
                if (v3 == v5) {
                    return v2;
                }
            }
        }
        do {
            v7 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v4 + 24)));
            if (v7 == NULL) goto continue_b14;
            v8 = v7->f0x9c_32;
            v9 = (struct s_1410a8e10_34 *)sub_144dd7540(v8);
            if (v9 != NULL) {
                v10 = v9->f0x10_32;
                if ((((uint8_t)v10 & 0x20) != 0 && v9->f0x898_64 != 0) || ((v10 >> 11) & 1 && v9->f0x8e8_64 != 0)) goto continue_b14;
            }
            v2 = v2 + (uint8_t)sub_144efada0(v8, a2, 0);
        continue_b14:
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    return v2;
}

void sub_1410a8ee0(struct class_146399310 *a1)
{
    struct s_1410a8ee0_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v13, v14, v15, v16, v19, v22, v24, v25, v37;
    uint8_t v4, v17, v18, v38;
    struct s_1410a8ee0_34 *v10;
    uint32_t v11, v12, v20, v23, v28, v29, v32, v33, v35, v36;
    struct s_1410a8ee0_35 *v21;
    v256_t v26, v27, v30, v31;
    struct s_1410a8ee0_36 *v34;
    struct s_1410a8ee0_33 *v39;
    uint32_t local_52c;
    uint32_t local_528;
    uint32_t local_524;
    uint8_t local_520[32];
    uint8_t local_500[32];
    uint8_t local_4e0[88];
    uint8_t local_488[16];
    uint8_t local_478[456];
    uint8_t local_2b0[28];
    uint8_t local_290[88];
    uint8_t local_238[16];
    uint8_t local_228[456];
    uint8_t local_60[28];

    v1 = (struct s_1410a8ee0_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = sub_1410a9660(a1);
    v3 = sub_1410a94a0(a1, v1);
    v4 = a1->f0xb273_8;
    if (((((uint8_t)v2 ^ 1) | (uint8_t)v3) & v4) == 1) {
        a1->f0xb273_8 = v4 & 0xfe;
    }
    if ((uint8_t)v2 != 0) {
        v5 = ((uint64_t)(sub_1454eeef0(a1, 0, 0)));
        if ((uint8_t)v3 == 0) {
            v6 = sub_1452e9040(*(uint32_u *)&g_147efff18);
            v7 = sub_144fd53c0();
            v8 = sub_144dc06d0(a1->f0xb208_32, (uint32_t)v7);
            if (v5 == 0 && (uint32_t)v8 >= 0xea60 && (uint8_t)v6 != 0) {
                if (!(45.0f > a1->f0xacc0_f32) && (a1->f0xb254_32 & 0x10) != 0) {
                    v9 = sub_1410a9b10(v1);
                    sub_14246a6d0(((struct class_1466e56c0 *)(local_4e0)), (uint32_t)v9);
                    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v11 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                    v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                    v13 = ((int32_t (*)(FD_ANYARGS))sub_1410a9ae0)(local_4e0, __noarg);
                    *(uint32_u *)local_290 = v12;
                    *(uint32_u *)&local_290[4] = v13;
                    *(ptr_u *)local_500 = local_290;
                    *(ptr_u *)&local_500[8] = (void *)sub_142f45cd0;
                    *(ptr_u *)&local_500[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_500[24] = (void *)sub_140004380;
                    sub_145ad1ce0(((struct s_145ad1ce0_0 *)(local_4e0)), ((struct s_140064f50_2 *)(local_500)));
                    v14 = sub_140365c60(((struct s_14019a870_32 *)(local_4e0)));
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4e0))->dtor();
                    if ((uint8_t)v14 != 0) {
                        return;
                    }
                }
            }
        } else if (v5 != 0) {
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4e0))->ctor();
            *(ptr_u *)local_4e0 = (void *)&g_1466e56c0;
            *(uint32_u *)&local_2b0[24] = 0x1ffff;
            local_524 = 0;
            v15 = sub_1410a9590(v1->f0x9c_32, &local_524);
            v16 = sub_1410a95e0(v1, ((struct s_140040120_33 *)(&g_14a9d6070)), ((struct s_140040120_33 *)(&g_14a9d6070)));
            v17 = a1->f0xb273_8;
            v18 = v17;
            if ((uint8_t)v15 != 0 && (uint8_t)v16 != 0) {
                if ((v17 & 4) == 0) {
                    if ((uint8_t)sub_142f45cf0(a1, v1) == 0) {
                        v19 = sub_1410a9b10(v1);
                        v20 = v1->f0x9c_32;
                        local_528 = v19;
                        v21 = (struct s_1410a8ee0_35 *)sub_145226dc0(v20);
                        if (v21 == NULL) {
                            local_52c = 0;
                        } else {
                            v22 = sub_1439a6a70(v21->f0x680_32);
                            local_52c = (v22 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v22 != 0);
                        }
                        if (*(uint16_u *)&g_149e44990 == 0) {
                            v23 = 0;
                        } else {
                            v24 = 0;
                            for (;;) {
                                v25 = *(uint64_u *)&g_149e44988 + (v24 << 3);
                                if ((uint8_t)sub_141186f10(v1, *(uint32_u *)v25, ((struct s_140040120_33 *)(&g_14a9d6070)), ((struct s_140040120_33 *)(&g_14a9d6070))) != 0) break;
                                v24 = v24 + 1;
                                if (v24 >= *(uint16_u *)&g_149e44990) {
                                    v23 = 0;
                                    goto L_b38;
                                }
                            }
                            sub_14246bb00(((struct class_1466e56c0 *)(local_290)), local_528, *(uint32_u *)(v25 + 4), v1, (uint8_t)local_52c);
                            v26 = *(v256_u *)&local_290[28];
                            v27 = *(v256_u *)&local_290[56];
                            v28 = *(uint32_u *)&local_290[24];
                            *(uint128_u *)&local_4e0[8] = *(uint128_u *)&local_290[8];
                            *(uint32_u *)&local_4e0[24] = v28;
                            *(v256_u *)&local_4e0[28] = v26;
                            *(v256_u *)&local_4e0[56] = v27;
                            sub_14106a4a0(((struct s_140003fc0_0 *)(local_488)), ((struct s_1400095e0_32 *)(local_238)));
                            sub_14106a360(((struct s_14106a360_0 *)(local_478)), ((struct s_14106a360_0 *)(local_228)));
                            sub_14106a6b0(((struct s_140003fc0_0 *)(local_2b0)), ((struct s_1400095e0_32 *)(local_60)));
                            v29 = *(uint32_u *)&local_60[24];
                            *(uint64_u *)&local_2b0[16] = *(uint64_u *)&local_60[16];
                            *(uint32_u *)&local_2b0[24] = v29;
                            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_290))->dtor();
                            v23 = *(uint32_u *)v25;
                        }
                    L_b38:
                        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_4e0))) == 0) {
                            sub_14246bab0(((struct class_1466e56c0 *)(local_290)), local_528, v1, (uint8_t)local_52c);
                            v30 = *(v256_u *)&local_290[28];
                            v31 = *(v256_u *)&local_290[56];
                            v32 = *(uint32_u *)&local_290[24];
                            *(uint128_u *)&local_4e0[8] = *(uint128_u *)&local_290[8];
                            *(uint32_u *)&local_4e0[24] = v32;
                            *(v256_u *)&local_4e0[28] = v30;
                            *(v256_u *)&local_4e0[56] = v31;
                            sub_14106a4a0(((struct s_140003fc0_0 *)(local_488)), ((struct s_1400095e0_32 *)(local_238)));
                            sub_14106a360(((struct s_14106a360_0 *)(local_478)), ((struct s_14106a360_0 *)(local_228)));
                            sub_14106a6b0(((struct s_140003fc0_0 *)(local_2b0)), ((struct s_1400095e0_32 *)(local_60)));
                            v33 = *(uint32_u *)&local_60[24];
                            *(uint64_u *)&local_2b0[16] = *(uint64_u *)&local_60[16];
                            *(uint32_u *)&local_2b0[24] = v33;
                            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_290))->dtor();
                        }
                        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_4e0))) == 0) goto L_b14;
                        v34 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v35 = (uint32_t)(((uint64_t)v1 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
                        v36 = (*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
                        v37 = ((int32_t (*)(FD_ANYARGS))sub_1410a9ae0)(local_4e0, __noarg);
                        *(uint32_u *)local_290 = v36;
                        *(uint32_u *)&local_290[4] = v37;
                        *(ptr_u *)local_520 = local_290;
                        *(ptr_u *)&local_520[8] = (void *)sub_142f45d50;
                        *(ptr_u *)&local_520[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_520[24] = (void *)sub_140004380;
                        sub_145ad1ce0(((struct s_145ad1ce0_0 *)(local_4e0)), ((struct s_140064f50_2 *)(local_520)));
                        if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_4e0))) == 0) goto L_b14;
                        a1->f0xb20c_32 = v23;
                        a1->f0xb210_32 = local_524;
                        v38 = a1->f0xb273_8 | 4;
                        goto L_b25;
                    }
                    v18 = a1->f0xb273_8;
                }
            }
            if (((uint8_t)v15 | ((v18 & 4) == 0)) == 0) {
                v38 = v18 & 0xfb;
            L_b25:
                a1->f0xb273_8 = v38;
            }
        L_b14:
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4e0))->dtor();
        }
    }
    v39 = (struct s_1410a8ee0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v39 == NULL || (v39->f0x10_8 & 0x20) == 0 || v39->f0x898_64 == 0) {
        sub_1410a9450(a1, v1);
    } else {
        sub_142f45d60(a1, v1);
    }
    return;
}

void sub_1410a9450(struct class_146399310 *a1, struct s_140074070_0 *a2)
{
    struct s_1410a9540_1 *v1;

    v1 = (struct s_1410a9540_1 *)sub_1454eeef0(a1, 0, 0);
    if (v1 != NULL) {
        sub_1410a97c0(a1, a2);
        sub_1410a9540(a2, v1); return;
    }
    return;
}

int8_t sub_1410a94a0(void *a1, void *a2)
{
    struct s_144efaf60_0 *v1;
    struct s_1410a94a0_32 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v8;
    float v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144efaf60_0 *)VCALL(a1, 47)(a1);
    if (v1 != NULL) {
        v2 = (struct s_1410a94a0_32 *)sub_144efaf60(v1, a2);
        if (v2 != NULL) {
            v3 = sub_144fd5390(v2->f0x50_32);
            if ((uint8_t)v3 != 0) {
                v4 = *(uint128_t *)(((char *)((void *)v2)) + 16);
                local_48 = *(uint128_t *)(((char *)(a2)) + 112);
                sub_144dc3790(&local_48, &local_38);
                v5 = v_fsub32x4(v4, local_38);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = *(float_u *)&g_149e44970;
                v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                if (v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_1410a9540(struct s_140074070_0 *a1, struct s_1410a9540_1 *a2)
{
    struct s_1410a9540_32 *v1;

    v1 = (struct s_1410a9540_32 *)sub_141460980(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1409f4be0(a1, 256) != 0) {
            sub_14195f600(v1->f0x14_32, 84, 0); return;
        }
    }
    return;
}

int8_t sub_1410a9590(uint32_t a1, void *a2)
{
    struct s_1410a9590_32 *v1;
    struct s_1410a9590_33 *v2;
    uint32_t v3;

    v1 = (struct s_1410a9590_32 *)sub_144f68b80(a1);
    if (v1 != NULL) {
        v2 = (struct s_1410a9590_33 *)sub_1409afd70(v1->f0x5600_32, v1->f0x5608_64);
        *(uint32_u *)a2 = v1->f0x5600_32;
        if (v2 != NULL) {
            v3 = v2->f0x8_32 - 3;
            return v3 < 3;
        }
    }
    return 0;
}

int32_t sub_1410a95e0(struct s_1414a3c10_1 *a1, struct s_14399c150_2 *a2, struct s_14399c150_3 *a3)
{
    struct s_1439a8860_0 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_39;
    uint128_t local_38;

    local_39 = 0;
    v1 = (struct s_1439a8860_0 *)sub_1420691a0(a1, &local_39);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = local_39;
        if (v3 != 1) {
            local_38 = 0;
        } else {
            sub_1414a3c10(((struct s_140005a50_0 *)(&local_38)), a1);
        }
        v2 = sub_1439a8860(v1, a2, a3, v3, ((uint64_t)(&local_38)));
    }
    return v2;
}

int32_t sub_1410a9660(struct class_146399310 *a1)
{
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2;
    uint32_t v3, v5, v7, v8, v16;
    struct s_1410a9660_32 *v4;
    struct s_1410a9660_33 *v6;
    void *v9;
    struct s_1410a9660_34 *v10;
    struct s_1410a9660_35 *v11;
    struct s_1410a9660_36 *v12;
    float v13;
    uint128_t v14, v15;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        do {
            v4 = (struct s_1410a9660_32 *)sub_1454382e0(((void *)(a1->f0x18_64)), a1->f0x20_16, v3);
            if (v4 == NULL) goto continue_b8;
            v5 = v4->f0x58_32;
            if (v5 == 0x1ffff) goto continue_b8;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) goto continue_b8;
            if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b8;
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) goto continue_b8;
            v10 = (struct s_1410a9660_34 *)sub_144dd7510(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
            if (v10 == NULL || v10->f0xfa_8 != 5) goto continue_b8;
            v11 = (struct s_1410a9660_35 *)sub_144fe39f0(v10->f0x9c_32);
            if (v11 != NULL) {
                v12 = (struct s_1410a9660_36 *)sub_144eb7510(((struct class_146628a10 *)(v11->f0x78_64)), 532);
                if (v12 != NULL && (v12->f0xd0_32 & 0x1fc0000) == 0x180000) goto continue_b8;
            }
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   == 2) {
                local_68 = *(uint128_t *)(((char *)((void *)v10)) + 112);
                sub_144dc3790(&local_68, &local_58);
                v13 = *(float_u *)&g_149e4495c;
                v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x2ad0), local_58);
                v15 = v_fmul32x4(v14, v14);
                if (v13 * v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        continue_b8:
            v16 = v3 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v16 < v1);
            v3 = v16;
        } while (v3 != v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1410a97c0(struct class_146399310 *a1, struct s_1410a97c0_1 *a2)
{
    uint32_t v1, v7, v8, v11, v12, v14, v15;
    uint64_t v2, v4, v16, v17, v18;
    int8_t v3;
    v256_t v5, v6, v9, v10;
    struct s_1410a97c0_32 *v13;
    uint8_t local_500[32];
    uint8_t local_4e0[88];
    uint8_t local_488[16];
    uint8_t local_478[456];
    uint8_t local_2b0[28];
    uint8_t local_290[88];
    uint8_t local_238[16];
    uint8_t local_228[456];
    uint8_t local_60[28];

    v1 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_144f98300(a1->f0xb204_32, v1) != 0) {
        return;
    }
    if (sub_144da6540(a2->f0x9c_32) == 0) {
        return;
    }
    v2 = sub_1410a9b10(a2);
    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_4e0))->ctor_2((uint32_t)v2, 0, 0);
    v3 = a1->f0xb272_8;
    v4 = sub_140ee2530(a2);
    if (v3 < 0) {
        if ((uint8_t)v4 == 0) {
            a1->f0xb272_8 = a1->f0xb272_8 & 0x7f;
        }
    } else if ((uint8_t)v4 != 0) {
        sub_14246ab70(((struct class_1466e56c0 *)(local_290)), (uint32_t)v2, a2);
        v5 = *(v256_u *)&local_290[28];
        v6 = *(v256_u *)&local_290[56];
        v7 = *(uint32_u *)&local_290[24];
        *(uint128_u *)&local_4e0[8] = *(uint128_u *)&local_290[8];
        *(uint32_u *)&local_4e0[24] = v7;
        *(v256_u *)&local_4e0[28] = v5;
        *(v256_u *)&local_4e0[56] = v6;
        sub_14106a4a0(((struct s_140003fc0_0 *)(local_488)), ((struct s_1400095e0_32 *)(local_238)));
        sub_14106a360(((struct s_14106a360_0 *)(local_478)), ((struct s_14106a360_0 *)(local_228)));
        sub_14106a6b0(((struct s_140003fc0_0 *)(local_2b0)), ((struct s_1400095e0_32 *)(local_60)));
        v8 = *(uint32_u *)&local_60[24];
        *(uint64_u *)&local_2b0[16] = *(uint64_u *)&local_60[16];
        *(uint32_u *)&local_2b0[24] = v8;
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_290))->dtor();
    }
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_4e0))) == 0 && a1->f0xacf0_32 != 0) {
        sub_14246aba0(((struct class_1466e56c0 *)(local_290)), (uint32_t)v2, a2);
        v9 = *(v256_u *)&local_290[28];
        v10 = *(v256_u *)&local_290[56];
        v11 = *(uint32_u *)&local_290[24];
        *(uint128_u *)&local_4e0[8] = *(uint128_u *)&local_290[8];
        *(uint32_u *)&local_4e0[24] = v11;
        *(v256_u *)&local_4e0[28] = v9;
        *(v256_u *)&local_4e0[56] = v10;
        sub_14106a4a0(((struct s_140003fc0_0 *)(local_488)), ((struct s_1400095e0_32 *)(local_238)));
        sub_14106a360(((struct s_14106a360_0 *)(local_478)), ((struct s_14106a360_0 *)(local_228)));
        sub_14106a6b0(((struct s_140003fc0_0 *)(local_2b0)), ((struct s_1400095e0_32 *)(local_60)));
        v12 = *(uint32_u *)&local_60[24];
        *(uint64_u *)&local_2b0[16] = *(uint64_u *)&local_60[16];
        *(uint32_u *)&local_2b0[24] = v12;
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_290))->dtor();
    }
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_4e0))) == 0) {
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4e0))->dtor();
        return;
    }
    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v14 = (uint32_t)(((uint64_t)a2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    v16 = ((int32_t (*)(FD_ANYARGS))sub_1410a9ae0)(local_4e0, __noarg);
    *(uint32_u *)local_290 = v15;
    *(uint32_u *)&local_290[4] = v16;
    *(ptr_u *)local_500 = local_290;
    *(ptr_u *)&local_500[8] = (void *)sub_142f45d50;
    *(ptr_u *)&local_500[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_500[24] = (void *)sub_140004380;
    sub_145ad1ce0(((struct s_145ad1ce0_0 *)(local_4e0)), ((struct s_140064f50_2 *)(local_500)));
    if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_4e0))) != 0) {
        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_4e0))) == 102) {
            a1->f0xb272_8 = a1->f0xb272_8 | 0x80;
        }
    }
    v17 = *(uint64_u *)&g_146df5b88;
    v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
    *(uint64_u *)&g_146df5b88 = v18;
    a1->f0xb204_32 = v1 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v18 & 0x7fff) * 0.15258789f) + 0x2710;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4e0))->dtor();
    return;
}
