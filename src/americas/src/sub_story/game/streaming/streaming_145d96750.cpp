#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_14034b9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14066e4c0.h"
#include "americas/src/sub_story/game/network/network_1406d14d0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/network/network_140d47e00.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f46ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc70.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401180.h"
#include "americas/src/sub_story/game/renderer/renderer_141602400.h"
#include "americas/src/sub_story/game/network/network_141631780.h"
#include "americas/src/sub_story/game/system/system_1418cff50.h"
#include "americas/src/sub_story/game/network/network_141967970.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/physics/physics_141e07770.h"
#include "americas/src/sub_story/game/stats/stats_14262ca10.h"
#include "americas/src/sub_story/game/task/ai_142838210.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6090.h"
#include "americas/src/sub_story/game/network/network_143822890.h"
#include "americas/src/sub_story/game/audio/audio_143824eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143825ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_143825ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_143825f10.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfc990.h"
#include "americas/src/sub_story/game/network/network_14498e330.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_1450069a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1630.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_145304dc0.h"
#include "americas/src/sub_story/game/scene/scene_145334d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14542ba00.h"
#include "americas/src/sub_story/game/network/network_14553e520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1457f6890.h"
#include "americas/src/sub_story/game/task/ai_145c12e90.h"
#include "americas/src/sub_story/game/script/script_145e56fa0.h"

uint64_t sub_145d96750(struct s_145d96750_0 *a1, uint64_t a2, struct s_145d96750_2 *a3)
{
    struct s_14006c4f0_0 *v1;
    uint64_t v2, v4, v7, v8;
    uint32_t v3, v5, v6;
    uint8_t local_91;
    uint8_t local_90[104];

    v1 = (struct s_14006c4f0_0 *)sub_144e9dbe0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    if (*(int32_u *)&g_148fe69b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fe69b8);
        if (*(uint32_u *)&g_148fe69b8 == -1) {
            *(uint32_u *)&g_148fe69b0 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(&g_148fe69b0)), 0.0f);
            sub_1455db934(&g_148fe69b8);
        }
    }
    v2 = sub_1450487d0(a3->f0x0_32, a3->f0x4_32);
    v3 = (uint32_t)v2 - 20;
    if (v3 >= 4) {
        return v2;
    }
    sub_144ec4230(v1, 3, (uint8_t)((uint32_t)0x20201 >> ((uint8_t)(v3 << 3) & 0x1f)), 0, 0);
    v4 = sub_1450487d0(a3->f0x0_32, a3->f0x4_32);
    if ((uint32_t)v4 != 23) {
        *(uint128_u *)&local_90[80] = 0;
        *(uint64_u *)&local_90[96] = 0;
        sub_14006be10(v1, ((void *)(&g_146700b8c)), 3, ((uint32_t)4 >> (v3 & 0xf)) & 1, 0, 0, ((uint64_t)(local_90)));
        v4 = sub_1450487d0(a3->f0x0_32, a3->f0x4_32);
    }
    v1 = (struct s_14006c4f0_0 *)sub_145d97850((uint32_t)v4, *(uint32_u *)&g_148fe69b0, *(uint32_u *)&g_148fe69b4);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    sub_145e56fa0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    v5 = *(uint32_u *)&g_148fe69b4;
    if (__builtin_expect(!!((uint8_t)sub_1407f5c70(v5) != 0), 0)) {
        if ((uint32_t)sub_1450487d0(*(uint32_u *)&g_148fe69b0, v5) != 20) {
            if ((uint32_t)sub_1450487d0(*(uint32_u *)&g_148fe69b0, v5) != 22) {
                if ((uint32_t)sub_1450487d0(*(uint32_u *)&g_148fe69b0, v5) != 21) goto L_b10;
            }
            v6 = a3->f0x4_32;
            if ((uint8_t)sub_1407f5c70(v6) != 0) {
                if ((uint32_t)sub_1450487d0(a3->f0x0_32, v6) == 20) {
                    local_91 = 0;
                    v7 = (uint64_t)&local_91;
                    sub_14262ca10(0xa478703e, ((void *)(v7)), 0, 0);
                }
            }
        } else {
            local_91 = 1;
            v8 = (uint64_t)&local_91;
            sub_14262ca10(0xa478703e, ((void *)(v8)), 0, 0);
        }
    }
L_b10:
    v1 = (struct s_14006c4f0_0 *)sub_1450487d0(a3->f0x0_32, a3->f0x4_32);
    sub_144ec3e30(((struct s_140005030_32 *)(&g_148fe69b0)), (uint32_t)(uint64_t)v1);
    return (uint64_t)v1;
}

uint64_t sub_145d96960(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146bcb0b0)));
}

uint64_t sub_145d96970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bcca90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bcca90)), ((uint64_t)(sub_143825ed0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143825ee0)), ((uint64_t)(sub_143825f10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145d969c0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146bcd880)));
}

uint64_t sub_145d969d0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146bcd8a0)));
}

uint64_t sub_145d969e0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146bcd8c0)));
}

uint64_t sub_145d969f0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146bcd8e0)));
}

uint64_t sub_145d96a00(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146bcd900)));
}

uint64_t sub_145d96a10(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146bcd920)));
}

uint64_t sub_145d96a20(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146bcd940)));
}

void sub_145d96a30(void)
{
    *(ptr_u *)&g_148fef1d0 = (void *)&g_1465145e0;
    *(v256_u *)&g_148fef1d8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_148fef1f8 = 0;
    *(v256_u *)&g_148fef1ff = v256(0, 0, 0, 0);
    *(uint8_t *)&g_148fef21f = 0;
    sub_141b37510(435, &g_148fef1d0, 3); return;
}

void sub_145d96a80(struct s_145d96a80_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    struct s_145d96a80_32 *v3;
    uint32_t v4, v5;
    uint8_t local_50[16];
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145d96a80_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_50)));
        if (v3 != NULL) {
            v4 = a4 | 0x1000;
            *(uint32_u *)local_40 = 0;
            sub_144ec3e30(((struct s_140005030_32 *)(local_40)), a3);
            v5 = v3->f0x9c_32;
            local_38 = *(uint64_u *)local_40;
            sub_141631990(v5, ror64(a2, 32), &local_38, v4);
        }
    }
    return;
}

void sub_145d96b10(struct s_145d96b10_0 *a1, uint64_t a2, uint128_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    struct s_145d96b10_32 *v3;
    uint32_t v4, v5;
    uint8_t local_60[16];
    uint8_t local_50[8];
    uint128_t local_48;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_60 = v1;
    *(uint64_u *)&local_60[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145d96b10_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_60)));
        if (v3 != NULL) {
            v4 = a4 | 0x1000;
            *(uint32_u *)local_50 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_50)), a3);
            v5 = v3->f0x9c_32;
            local_48 = *(uint64_u *)local_50;
            sub_141631990(v5, ror64(a2, 32), &local_48, v4);
        }
    }
    return;
}

float sub_145d96bb0(struct s_145d96bb0_0 *a1)
{
    struct s_145d96bb0_32 *v1;
    uint32_t v2;
    uint128_t v3;

    v1 = (struct s_145d96bb0_32 *)sub_140a06bf0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_141602400)(a1,   &v3);
        v2 = as_u32(as_f32((uint32_t)v3) + v1->f0x1c_f32);
    }
    return as_f32(v2);
}

struct class_146512660 *class_146512660::deleting_dtor(uint32_t a2)
{
    struct s_145d96bf0_32 *v1;

    ((struct class_1461f7650 *)((struct class_1461f7650 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        sub_14553e520(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

int8_t class_146512660::vf108()
{
    uint32_t v1;
    struct s_145d96c40_33 *v2, *v3;

    v1 = this->f0x9c_32;
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_144e2a320(v1))) + 484) & 4) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_145d96c40_33 *)sub_14113c280(v1);
    if (v2 == NULL) {
        return 1;
    }
    if (v2->f0x10_32 == 0) {
        return 0;
    }
    if ((uint8_t)sub_14113ca50(v2->f0x22_16, v2->f0x26_16) != 0) {
        return 0;
    }
    v3 = (struct s_145d96c40_33 *)sub_143bfc990(v2);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v3 == 0 && (v2->f0x3c_8 & 2) == 0), 1)) {
        v2 = v3;
        return 1;
    }
    return 0;
}

void sub_145d96ca0(void)
{
    sub_141b37510(7, &g_148fec908, 3); return;
}

void sub_145d96cc0(struct s_145d96cc0_0 *a1, struct s_1418d0150_1 *a2)
{
    struct s_140daac10_0 *v1;
    struct s_1451fcd90_0 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_115;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[20];
    uint8_t local_e8[176];

    local_115 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140101200(a1->f0x9c_32, &local_115) == 0 && local_115 != 1), 1)) {
        return;
    }
    v1 = (struct s_140daac10_0 *)sub_142ede700();
    if (v1 != NULL) {
        sub_1438520a0(local_e8, a1->f0x9c_32);
        sub_1438520f0(&local_114);
        sub_142ee6090(local_100, v1, *(uint32_u *)local_e8, 1, 0x39094f0, local_114, 0x5a6c39d);
    }
    sub_141967970(a1, a2);
    sub_1457f6890(a1->f0x9c_32);
    *(uint64_u *)local_100 = 0;
    *(uint64_u *)&local_100[8] = 0xffffffff00000000;
    *(uint32_u *)&local_100[16] = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(local_100)), 0xef436b6d);
    v2 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_100));
    if (v2 != NULL) {
        sub_14542ba00(((struct s_14542ba00_0 *)(local_e8)));
        v3 = *(uint32_u *)&local_100[12];
        *(ptr_u *)&local_e8[168] = a2;
        *(uint32_u *)&local_e8[88] = 1;
        sub_1451fcd00(v2, v3, ((struct s_140196350_32 *)(&local_110)), 0xb17844b4);
        sub_1450069a0(((struct s_140196350_32 *)(&local_108)), local_110);
        v4 = local_108;
        *(uint32_u *)&local_e8[72] = 0;
        *(uint64_u *)&local_e8[76] = v4;
        sub_140952e10(((struct s_140952e10_0 *)(local_e8)), 0);
    }
    return;
}

int8_t sub_145d96e10(struct s_145d96e10_0 *a1, struct s_145d96e10_1 *a2)
{
    bool v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;
    float v5, v11, v12, v13;
    struct s_145d96e10_32 *v6;
    struct s_144e409c0_0 *v7;
    uint128_t v8, v9, v10;
    uint128_t local_48;

    if (__builtin_expect(!!((uint8_t)sub_140560b60(a1, a2, 6) == 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_1405607d0(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
        return 0;
    }
    v1 = a1->f0x30_8 != 2;
    if (v1) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_14073c470(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0xfa_8);
    }
    v3 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v3) == 0) {
        if ((uint8_t)sub_145226d60(v3) == 0 && (v2 | ((a2->f0xe8_32 & 0x380000) != 0x180000)) == 0) {
            v4 = sub_144ef6280(v3);
            if (v4 == 0) {
                return 0;
            }
            if ((*(uint8_t *)(v4 + 20) & 0x20) == 0 && (*(uint8_t *)(v4 + 160) & 0x20) == 0) {
                return 0;
            }
        }
    }
    if (v1) {
        v5 = 0.0f;
    } else {
        v6 = (struct s_145d96e10_32 *)a1->f0x20_64;
        if (v6 == NULL) {
            v5 = 0.0f;
        } else {
            v5 = v6->f0x400_f32;
        }
    }
    v7 = (struct s_144e409c0_0 *)sub_1450bb780(a1->f0x9c_32);
    if (v7 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144e409c0)(v7, &local_48,   &v7);
        v8 = local_48;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11)), 0.2f, -1.5f);
        v5 = f32_max_x86(v5, as_f32((uint32_t)(~insert128(0x3e4ccccd, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32))) * v5);
    }
    return v5 > a1->f0x68_f32;
}

int32_t sub_145d96fb0(struct s_145d96fb0_0 *a1, struct s_1450e1ce0_1 *a2, float a3)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    v2 = sub_1450e1ce0(a1->f0x9c_32, a2, 1, 1, 0);
    if ((uint32_t)v2 != -1) {
        if (__builtin_expect(!!((uint8_t)sub_145304dc0(a1, (uint32_t)v2, 7) != 0), 0)) {
            return v1;
        }
    }
    return (rbx & 0xffffffffffffff00) | (uint8_t)(a3 > *(float_u *)&g_14abbe200);
}

void sub_145d97010(void *a1, struct s_145c13490_0 *a2, uint64_t a3, struct s_145d97010_3 *a4, uint8_t a5)
{
    uint64_t v1;
    struct s_145d97010_32 *v2;
    uint32_t v3;
    uint128_t v4, v5;
    float v6, v7, v8, v9, v10;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(uint64_u *)&g_14abbe1f0;
    *(uint64_u *)a1 = v1;
    if (__builtin_expect(!!((uint8_t)((uint32_t)a3 - 7) < 2), 0)) {
        v2 = (struct s_145d97010_32 *)sub_144dd7540(a4->f0x9c_32);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            v3 = 0;
        } else {
            v3 = v2->f0xb08_32 & 7;
        }
        ((void (*)(FD_ANYARGS))sub_145c13490)(a2, (uint8_t)a3, 0,   &v4);
        ((void (*)(FD_ANYARGS))sub_145c13490)(a2, (uint8_t)a3, v3,   &v5);
        v6 = f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v4));
    } else {
        if (a5 == 0) {
            return;
        }
        if ((uint8_t)sub_144e238f0(a4->f0x9c_32) == 0) {
            return;
        }
        sub_1404c8390(a4, &local_3c, &local_40);
        v7 = as_f32(local_40);
        v8 = as_f32(local_3c);
        if (__builtin_expect(!!(!(v7 >= 1e-6f)), 0)) {
            v9 = as_f32((uint32_t)-(int32_t)(v7 <= v8) & 0x3f800000);
        } else {
            v10 = v8 / v7;
            v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10)));
        }
        v6 = f32_fma(v9 * v9, 0.19999999f, 0.8f) * as_f32((uint32_t)v1);
    }
    *(float_u *)a1 = v6;
    return;
}

uint64_t sub_145d97130(struct s_145d97130_0 *a1, void *a2)
{
    struct s_145d97130_32 *v1;
    uint64_t v2;

    v1 = (struct s_145d97130_32 *)sub_144eb3780(a1->f0x9c_32);
    v2 = sub_1450e1630(v1, a2);
    if ((uint8_t)sub_14092e5c0(v1->f0x8_64, (uint32_t)v2) == 0) {
        return 0;
    }
    return sub_14096f9f0(a1, (uint32_t)v2);
}

int8_t sub_145d97190(struct s_145d97190_0 *a1)
{
    uint32_t v1, v4;
    struct s_145d97190_32 *v2;
    uint16_t v3;
    struct s_145d97190_33 *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_145d97190_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = v2->f0x10_32;
    if (((uint8_t)v3 & 0x20) == 0 || v2->f0x898_64 == 0) {
        if (!((v3 >> 11) & 1) || v2->f0x8e8_64 == 0) {
            return 0;
        }
    }
    v4 = v2->f0x4e4_32;
    if ((uint8_t)sub_144e2e850(v4) == 0) {
        if ((uint8_t)sub_144e2e1d0(v4) == 0) goto L_145d97208;
    }
    if ((uint8_t)sub_14498e330(v4) == 0) {
        return 0;
    }
L_145d97208:
    v5 = (struct s_145d97190_33 *)sub_144f12500(v1);
    if (v5 != NULL) {
        if ((v5->f0x21a_8 & 8) != 0) {
            return 1;
        }
    }
    return sub_141401180(a1, 0.2f);
}

int8_t sub_145d97240(uint32_t a1, float a2)
{
    struct s_145d97240_32 *v1;
    uint8_t v2;

    v1 = (struct s_145d97240_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (0.05f >= a2) & ((v1->f0x14_8 & 4) >> 2);
    }
    return v2;
}

uint64_t sub_145d97290(struct s_145d97290_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_145d97290_32 *v2;
    struct s_145d97290_33 *v3;
    int32_t v4;
    uint64_t v5, v9;
    struct s_145d97290_34 *v6;
    struct s_145d97290_35 *v7;
    uint16_t v8, v10;

    if ((uint32_t)a2 == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_145d97290_32 *)sub_144e25990(v1);
    v3 = (struct s_145d97290_33 *)sub_14515d910(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x94_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = 0;
    do {
        v6 = ((struct s_140f470c0_32 *)(*(ptr_u *)(v3->f0x98_64 + (v5 << 3))));
        if (v6 == NULL) goto continue_b8;
        v7 = (struct s_145d97290_35 *)v2->f0x18_64;
        v8 = v6->f0x11ae_16;
        v9 = sub_140193d70(v7, a2, 1);
        if ((uint16_t)v9 == 0xffff) {
            v10 = 0xffff;
        } else {
            v10 = *(uint16_u *)(*(uint64_u *)(v7->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v9 * 5) << 4) + 72);
        }
        if (v8 == v10) {
            return (uint64_t)v6;
        }
    continue_b8:
        v5 = v5 + 1;
    } while ((uint64_t)v4 != v5);
    return 0;
}

void *sub_145d97350(struct s_145d97350_0 *a1, uint8_t a2)
{
    uint64_t v1, v5, v14, v19;
    struct s_145d97350_32 *v2;
    uint32_t v3, v12, v13, v16;
    struct s_145d97350_33 *v4;
    struct s_145d97350_34 *v6;
    struct s_145d97350_35 *v7;
    void *v8, *v9;
    struct s_145d97350_36 *v10;
    bool v11;
    uint8_t v15;
    struct s_144db8640_0 *v17;
    struct s_144ec2da0_0 *v18;
    uint128_t v20;
    float v21, v22;
    uint64_t local_48;
    uint64_t local_40;

    v1 = sub_144eb3780(a1->f0x9c_32);
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_145d97350_32 *)sub_144eb37f0(((void *)(v1 + 64)));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_145d97350_33 *)sub_144ef6280(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((int32_t)v4->f0x54_32 < 0 || (int32_t)v4->f0xe0_32 < 0), 1)) {
            return (void *)v5;
        }
    }
    v6 = (struct s_145d97350_34 *)sub_144dd7540(v3);
    if (v6 != NULL) {
        if ((v6->f0x16_8 & 1) != 0) {
            return (void *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
        }
    }
    if ((uint8_t)sub_144da28f0(v3) == 0) {
        return NULL;
    }
    v7 = (struct s_145d97350_35 *)sub_1450718b0(v2, 1);
    if (v7 != NULL) {
        v8 = ((char *)((void *)v7)) + ((uint64_t)(uint32_t)sub_140bed810(a1->f0xfa_8) << 2);
        sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_40, *(uint16_u *)(((char *)(v8)) + 0x2a50), *(uint8_t *)(((char *)(v8)) + 0x2a52));
        v9 = ((char *)((void *)v7)) + ((uint64_t)(uint32_t)sub_140bed7f0(a1->f0xfa_8) << 2);
        sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_48, *(uint16_u *)(((char *)(v9)) + 0x2a50), *(uint8_t *)(((char *)(v9)) + 0x2a52));
        v10 = (struct s_145d97350_36 *)sub_1450572a0(a1->f0x9c_32);
        v11 = v10 == NULL;
        if (v11) {
            v12 = 0;
        } else {
            v12 = (v10->f0x10_32 >> 3) & 1;
        }
        v13 = a2 | v12;
        if (a1->f0xfa_8 == 1) {
            v14 = VCALL(a1, 144)(a1, 1);
            if (v11 || (uint8_t)v14 == 0) {
                v15 = 0;
            } else {
                v15 = (v10->f0x10_8 & 0x40) >> 6;
            }
        } else {
            v15 = 0;
        }
        v16 = *(uint32_u *)&g_14a9b3f50;
        v17 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_40)));
        if (v13 == 0) {
            v5 = sub_1452d2920(v17, 0, 0.5f, v16);
            if ((v15 | (uint8_t)v5) != 0) {
                return (void *)v5;
            }
            v5 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), 0, 0.5f, v16);
            return (void *)v5;
        }
        v5 = sub_1452d2970(v17, 0, 0.5f, v16);
        if ((v15 | (uint8_t)v5) != 0) {
            return (void *)v5;
        }
        v5 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), 0, 0.5f, v16);
        return (void *)v5;
    }
    v18 = (struct s_144ec2da0_0 *)sub_144ec2d10(a1->f0x9c_32);
    if (v18 == NULL) {
        return NULL;
    }
    v19 = ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v18,   &v20);
    if (a1->f0xfa_8 == 1) {
        v19 = sub_142838210(v2);
        if ((uint8_t)v19 != 0) {
            v21 = as_f32((uint32_t)v20);
            v22 = 0.01f;
            if (v21 > v22) {
                return (void *)((v19 & 0xffffffffffffff00) | 1);
            }
            return NULL;
        }
    }
    v21 = f32_max_x86(as_f32((uint32_t)v20 ^ 0x80000000), as_f32((uint32_t)v20));
    v22 = 0.5f;
    if (__builtin_expect(!!(v21 > v22), 0)) {
        return (void *)((v19 & 0xffffffffffffff00) | 1);
    }
    return NULL;
}

int8_t sub_145d975f0(uint32_t a1)
{
    struct s_145d975f0_32 *v1;
    struct s_145d975f0_33 *v2;

    v1 = (struct s_145d975f0_32 *)sub_144e4f2e0(a1);
    if (v1 != NULL) {
        v2 = (struct s_145d975f0_33 *)v1->f0x88_64;
        if (v2 != NULL) {
            return v2->f0x110_8;
        }
    }
    return 0;
}

void *sub_145d97620(struct class_1465a8b10 *a1, struct s_145d97620_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144e4f2e0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x3002d, 1, 1, 1, 1, 5);
    return sub_144e4f2e0(a2->f0x9c_32);
}

void *sub_145d97690(struct class_1465a8b10 *a1, struct s_145d97690_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144dc3fe0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    sub_14052a0c0(a1, a2, a2->f0xc0_16, 62, 1, 1, 1, 1, 5);
    return sub_144dc3fe0(a2->f0x9c_32);
}

void sub_145d97700(struct s_145d97700_0 *a1)
{
    struct s_145d97700_32 *v1;
    struct s_145d97700_33 *v2;
    struct s_145d97700_35 *v3;
    struct s_145d97700_37 *v4;
    struct s_145d97700_39 *v5;
    struct s_145d97700_41 *v6;
    struct s_145d97700_43 *v7;
    struct s_145d97700_45 *v8;
    struct s_145d97700_47 *v9;

    v1 = (struct s_145d97700_32 *)sub_14034b9a0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_145d97700_33 *)sub_140d23450(v1, 0);
    if (v2 != NULL) {
        sub_14066e4c0(a1, *(uint32_u *)(v2->f0x10_64 + 80), 0);
    }
    v3 = (struct s_145d97700_35 *)sub_140d23450(v1, 1);
    if (v3 != NULL) {
        sub_14066e4c0(a1, *(uint32_u *)(v3->f0x10_64 + 80), 0);
    }
    v4 = (struct s_145d97700_37 *)sub_140d23450(v1, 2);
    if (v4 != NULL) {
        sub_14066e4c0(a1, *(uint32_u *)(v4->f0x10_64 + 80), 0);
    }
    v5 = (struct s_145d97700_39 *)sub_140d23450(v1, 3);
    if (v5 != NULL) {
        sub_14066e4c0(a1, *(uint32_u *)(v5->f0x10_64 + 80), 0);
    }
    v6 = (struct s_145d97700_41 *)sub_140d23450(v1, 4);
    if (v6 != NULL) {
        sub_14066e4c0(a1, *(uint32_u *)(v6->f0x10_64 + 80), 0);
    }
    v7 = (struct s_145d97700_43 *)sub_140d23450(v1, 5);
    if (v7 != NULL) {
        sub_14066e4c0(a1, *(uint32_u *)(v7->f0x10_64 + 80), 0);
    }
    v8 = (struct s_145d97700_45 *)sub_140d23450(v1, 6);
    if (v8 != NULL) {
        sub_14066e4c0(a1, *(uint32_u *)(v8->f0x10_64 + 80), 0);
    }
    v9 = (struct s_145d97700_47 *)sub_140d23450(v1, 7);
    if (v9 != NULL) {
        sub_14066e4c0(a1, *(uint32_u *)(v9->f0x10_64 + 80), 0);
    }
    v1->f0x4a9_8 = v1->f0x4a9_8 | 0x80;
    return;
}

int8_t sub_145d97850(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_1407f5c70(a3);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 1;
    } else {
        v3 = sub_1450487d0(a2, a3);
        v2 = (uint32_t)v3 != a1;
    }
    return v2;
}
