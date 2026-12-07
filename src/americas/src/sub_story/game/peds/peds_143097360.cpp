#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143097360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/physics/physics_1401f4510.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_14061ae20.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/system/system_140b026f0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/scene/scene_140c38830.h"
#include "americas/src/sub_story/game/camera/camera_140d9abd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/stats/stats_14123d500.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/system/system_1414a76d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/physics/physics_141935270.h"
#include "americas/src/sub_story/game/peds/peds_1419352e0.h"
#include "americas/src/sub_story/game/peds/peds_14197e330.h"
#include "americas/src/sub_story/game/script/script_1419f9f80.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/network/network_1420a2520.h"
#include "americas/src/sub_story/game/peds/peds_1424aeae0.h"
#include "americas/src/sub_story/game/camera/camera_142bcaa00.h"
#include "americas/src/sub_story/game/camera/camera_142bcc1a0.h"
#include "americas/src/sub_story/game/peds/peds_142db6360.h"
#include "americas/src/sub_story/game/vfx/vfx_1437ac380.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/peds/peds_143c96550.h"
#include "americas/src/sub_story/game/system/system_1443c1900.h"
#include "americas/src/sub_story/game/physics/physics_14465c6f0.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/peds/peds_144695630.h"
#include "americas/src/sub_story/game/peds/peds_144695a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47560.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/scene/scene_14534f080.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14589c870.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9df40.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32f60.h"
#include "americas/src/sub_story/game/peds/peds_145d94960.h"

void class_1463cb548::vf1()
{
    sub_143097370(((struct class_1463c17e0 *)(this->f0x20_64))); return;
}

void sub_143097370(struct class_1463c17e0 *a1)
{
    struct s_143097370_32 *v1, *v10;
    uint32_t v2, v7;
    struct s_143097370_34 *v3;
    struct s_143097370_35 *v4;
    uint64_t v5;
    uint8_t v6;
    struct s_145a9df40_0 *v8;
    void *v9;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_143097370_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143097370_34 *)sub_141aadbe0(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))));
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_143097370_35 *)sub_1413397d0(v3->f0x1a0_32, v3->f0x1f0_8);
    }
    v5 = ((uint64_t)(sub_144eda700(v2)));
    if (v5 == 0) {
        return;
    }
    v6 = (uint8_t)sub_1408726b0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x426_8);
    if (v6 != 0) {
        v7 = v2;
    } else {
        if ((uint8_t)sub_1430974b0(v1) == 0) {
            sub_143097500(*(uint32_u *)(a1->f0x10_64 + 156)); return;
        }
        v7 = v1->f0x9c_32;
    }
    v8 = (struct s_145a9df40_0 *)sub_141710040(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v7) + 1616))));
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_145a9df40(v8);
    }
    v9 = (void *)(v5 + 1776);
    local_38 = (uint64_t)v1;
    local_40 = (uint64_t)v4;
    if (v4 == NULL) {
        v10 = v1;
    } else if ((uint8_t)sub_144f47560(v4->f0x9c_32) == 0) {
        v10 = v1;
    } else {
        sub_1401f4510(&local_38, &local_40);
        v4 = (struct s_143097370_35 *)local_40;
        v10 = (struct s_143097370_32 *)local_38;
    }
    sub_1437acd00(v1, ((struct s_1437acd00_1 *)(v9)), v10, v4, v6 ^ 1);
    return;
}

int32_t sub_1430974b0(struct s_1430974b0_0 *a1)
{
    struct s_1430974b0_33 *v1;
    struct s_1419352e0_1 *v2;

    v1 = (struct s_1430974b0_33 *)sub_141aadbe0(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616))));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1419352e0_1 *)sub_1413397d0(v1->f0x1a0_32, v1->f0x1f0_8);
    }
    return sub_141935270(a1, v2);
}

void sub_143097500(uint32_t a1)
{
    struct s_143097500_32 *v1;

    v1 = (struct s_143097500_32 *)sub_144eda700(a1);
    if (v1 != NULL) {
        if ((v1->f0xefc_8 & 1) != 0) {
            sub_140f7b380(((struct s_14008e810_0 *)(((char *)((void *)v1)) + 1792)), 1); return;
        }
    }
    return;
}

struct class_1463c17e0 *class_1463c17e0::ctor(uint16_t a2)
{
    uint64_t v1, v2;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1463c17e0_vtbl *)((void *)&g_1463c17e0));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 560)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 584)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 608)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 632)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 656)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 680)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 704)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 728)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 752)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 776)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 800)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 824)));
    sub_141317f00(((char *)((void *)this)) + 848);
    this->f0x358_64 = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 864)))->ctor();
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 960)));
    this->f0x3d0_16 = a2;
    this->f0x3d2_16 = 0;
    this->f0x3d4_32 = 0;
    this->f0x3d8_64 = 0x7f7fffff7f7fffff;
    *(uint128_t *)(((char *)((void *)this)) + 992) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1008) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 1016) = 0;
    this->f0x400_32 = 0x7f7fffff;
    *(uint128_u *)(((char *)((void *)this)) + 1028) = 0;
    this->f0x414_64 = 0xbf800000;
    this->f0x41c_64 = 0xffffffff00000000;
    this->f0x424_16 = 0;
    this->f0x426_8 = this->f0x426_8 & 0xf0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x11c;
    if ((*(uint8_t *)&g_14a955033 & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x10000000);
    }
    if ((*(uint8_t *)&g_14a9550b3 & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x10000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

struct class_1463c17e0 *class_1463c17e0::deleting_dtor(uint32_t a2)
{
    struct s_1430976e0_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v10;
    struct s_1430976e0_33 *v3;
    uint64_t v7, v9, v11;
    bool v12;

    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 960)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 864)))->dtor();
    v1 = (struct s_1430976e0_32 *)this->f0x350_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 824)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 800)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 776)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 752)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 728)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 704)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 680)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 656)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 632)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 608)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 584)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 560)));
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

struct class_1463c17e0 *class_1463c17e0::vf4()
{
    struct s_143097880_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463c17e0 *v10;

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
            v10 = ((struct class_1463c17e0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463c17e0 *)(v10))->ctor(this->f0x3d0_16);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1463c17e0::vf13()
{
    if ((uint8_t)sub_14309bcc0(this) != 0) {
        sub_143098cb0(((struct class_1462e6510 *)(this->f0x10_64)), ((struct s_1401ef860_0 *)(this->f0x350_64)));
    }
    return 0;
}

void *class_1463c17e0::vf15()
{
    struct s_143097950_32 *v1;
    struct s_143097950_35 *v2;
    void *v3;
    uint8_t v4, v5;

    v1 = (struct s_143097950_32 *)this->f0x10_64;
    if (sub_1452f0240(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616)))) == 0) {
        v2 = (struct s_143097950_35 *)sub_144edcc30(v1, 0);
        if (v2 != NULL && (*(uint8_t *)(v2->f0x10_64 + 850) & 0x20) != 0) {
            sub_1443c1fb0(v1, 0.0);
        }
    }
    sub_14309bc40(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_1401ef860_0 *)(this->f0x350_64)));
    v3 = *(ptr_u *)(sub_1411b34c0(*(uint32_u *)(this->f0x10_64 + 156)) + 7968);
    if (v3 != NULL) {
        v4 = (*(uint8_t *)v3 & 0xfe) | ((this->f0x426_8 >> 2) & 1);
        *(uint8_t *)v3 = v4;
        v5 = (v4 & 0xfd) | (this->f0x426_8 & 2);
        *(uint8_t *)v3 = v5;
        *(uint8_t *)v3 = (v5 & 0xfb) | ((this->f0x426_8 >> 1) & 4);
        this->f0x426_8 = this->f0x426_8 & 0xf1;
    }
    return v3;
}

int8_t class_1463c17e0::vf21()
{
    struct s_1400be6b0_0 *v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1400be6b0_0 *)this->f0x3b0_64;
    if (v1 != NULL) {
        v2 = this->f0x3d4_32;
        if (((uint8_t)v2 & 2) == 0) {
            if ((uint8_t)sub_1400be6b0(v1, 0x88b0dc15) != 0) {
                this->f0x3d4_32 = v2 | 2;
            }
        }
    }
    sub_144ecf9b0();
    return 1;
}

int32_t class_1463c17e0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_143097a70_32 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 7), 0)) {
            return 1;
        }
        v1 = (struct s_143097a70_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1430990d0(this);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_143099920(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143099890(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_143099e40(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_143099ca0(this, v1, a3);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143099b60(this, v1);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_14309a140(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_143099f70(this, v1, a3);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143099e60(this, v1);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_14309a340(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_14309a230(this, v1, a3);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14309a160(this);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_14309a340(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_14309a400(this, v1, a3);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14309a360(this);
            return 0;
        case 6:
            if (a3 == 2) {
                sub_14309a340(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_14309a5f0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14309a550(this);
            return 0;
        case 7:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_1463c17e0::vf28()
{
    uint64_t v1;
    struct s_143097c30_34 *v2;
    struct s_143097c30_35 *v3;
    int32_t v4, v6, v9, v10, v11, v16, v19, v22, v25;
    struct s_143097c30_36 *v5;
    uint128_t v7, v17, v20;
    struct s_144e2d5a0_0 *v8;
    struct s_143097c30_39 *v12;
    float v13, v14, v15, v21;
    void *v18, *v26;
    struct s_143097c30_40 *v23;
    struct s_140380580_0 *v24;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[16];
    uint8_t local_90[8];
    uint128_t local_88;
    uint128_t local_78;

    v1 = this->f0x10_64 + 156;
    sub_143098fd0(this, *(uint32_u *)v1);
    sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
    v2 = (struct s_143097c30_34 *)sub_144eda700(*(uint32_u *)v1);
    if (v2 != NULL && (v2->f0x10_8 & 4) != 0) {
        this->f0x3d4_8 = this->f0x3d4_8 & 0xfb;
        this->vf165();
    }
    v3 = (struct s_143097c30_35 *)sub_1411b34c0(*(uint32_u *)(this->f0x10_64 + 156));
    sub_141083180(v3->f0x8_64, ((struct s_140008a30_3 *)(local_a0)), ((struct s_140341340_1 *)(((char *)((void *)v3)) + 5264)), v3->f0x1318_32);
    v4 = *(uint32_u *)&local_a0[4];
    local_a4 = *(uint32_u *)local_a0;
    local_a8 = v4;
    v5 = (struct s_143097c30_36 *)sub_1411b34c0(*(uint32_u *)(this->f0x10_64 + 156));
    v6 = v5->f0x1550_32;
    local_78 = *(uint128_t *)(((char *)((void *)v5)) + 5440);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v6, 1,   &v7);
    v8 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v5);
    sub_141083180(v5->f0x8_64, ((struct s_140008a30_3 *)(local_a0)), v8, v7);
    v9 = *(uint32_u *)local_a0;
    v10 = *(uint32_u *)&local_a0[4];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    sub_1404f9550(&local_a4, v9, 1.0f, 0, v11);
    sub_1404f9550(&local_a8, v10, 1.0f, 0, v11);
    v12 = (struct s_143097c30_39 *)sub_1411b34c0(*(uint32_u *)(this->f0x10_64 + 156));
    v13 = as_f32(local_a8);
    v14 = as_f32(local_a4);
    v15 = f32_sqrt(f32_fma(v14, v14, v13 * v13));
    *(float_u *)local_a0 = v15;
    *(uint64_u *)&local_a0[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_a0)), v15);
    v16 = *(uint32_u *)local_a0;
    v12->f0x1490_32 = v16;
    v12->f0x1494_32 = 0x3f000000;
    v12->f0x1498_64 = *(uint64_u *)&local_a0[8];
    *(float_u *)local_90 = v14;
    *(float_u *)&local_90[4] = v13;
    v17 = sub_143c96550(((struct s_14002fc40_0 *)(v12)), ((struct s_140005030_32 *)(local_90)), 0);
    v12->f0x1318_32 = v17;
    v18 = ((char *)((void *)v12)) + 4752;
    v19 = v12->f0x1270_32;
    local_88 = *(uint128_t *)(((char *)((void *)v12)) + 4704);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v19, 1,   &v20);
    v21 = as_f32((uint32_t)v17) + as_f32((uint32_t)v20);
    sub_144e2d0f0(v18, v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v21 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21 + 3.1415927f), insert128(v17, as_u32(v21), 0, 32), insert128(v17, as_u32(v21 + 6.2831855f), 0, 32)), insert128(v17, as_u32(v21 + -6.2831855f), 0, 32)));
    v12->f0x14a0_32 = v16;
    v22 = *(uint32_u *)v1;
    v23 = (struct s_143097c30_40 *)sub_144e63d10(v22);
    v24 = (struct s_140380580_0 *)this->f0x3b0_64;
    if (((v24 == NULL) | (v23 == NULL)) != 0) {
        v25 = v22;
    } else if (sub_140380580(v24, 0x6b749b71) == 0) {
        v25 = v22;
    } else {
        v23->f0x22a_8 = v23->f0x22a_8 | 0x20;
        v25 = *(uint32_u *)v1;
    }
    v26 = (void *)sub_144da10f0(v25);
    sub_14020cc30(v26, 2);
    sub_141363d90(v26, 2);
    return 0;
}

int32_t class_1463c17e0::vf29()
{
    struct s_143097f60_32 *v1;
    struct s_1401880c0_0 *v2;

    sub_143098d30(this);
    this->f0x426_8 = this->f0x426_8 & 0xfe;
    this->f0x425_8 = this->f0x425_8 & 7;
    v1 = (struct s_143097f60_32 *)this->f0x3a0_64;
    if (v1 == NULL) {
        v2 = (struct s_1401880c0_0 *)this->f0x3b0_64;
        if (v2 == NULL) {
            return 0;
        }
    } else {
        if (v1->f0x24_8 != 1) {
            return 0;
        }
        v2 = (struct s_1401880c0_0 *)this->f0x3b0_64;
    }
    this->f0x41c_32 = (uint32_t)sub_1401880c0(v2, 0x511f63d2, 0);
    return 0;
}

uint64_t class_1463c17e0::vf31()
{
    struct class_1463cb548 *v1;
    struct s_143097fc0_32 *v2;
    uint32_t v3, v5;
    struct s_143097fc0_33 *v4;
    int32_t v6, v12, v13;
    struct class_1463c17e0 *v7;
    void *v8, *v10, *v15, *v17;
    uint64_t v9, v11;
    int64_t v14, v16;
    struct s_143097fc0_34 *v18;
    struct s_144f3ea40_0 *v19;
    struct s_143097fc0_36 *v20;
    struct s_143097fc0_37 *v21;
    uint64_t local_30;

    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 584)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 560)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 608)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 632)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 656)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 680)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 728)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 704)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 800)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 824)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 776)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 752)));
    v1 = (struct class_1463cb548 *)this->f0x358_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        this->f0x358_64 = 0;
    }
    sub_143097500(*(uint32_u *)(this->f0x10_64 + 156));
    if (this->f0x3b0_64 != 0) {
        sub_1450e0910(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 864)));
    }
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 960)));
    v2 = (struct s_143097fc0_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return sub_140c30d20(((struct class_14632f570 *)(this)));
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_143097fc0_33 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        local_30 = (uint64_t)this;
        sub_1450caf90(((struct s_1400016d0_33 *)(this)), &local_30);
        v6 = v4->f0x1f18_32;
        v7 = (struct class_1463c17e0 *)local_30;
        if (v6 >= 1) {
            v8 = ((char *)((void *)v4)) + 7936;
            v9 = (int64_t)v6 << 3;
            v10 = v8;
            v11 = v9;
            while (*(uint64_u *)v10 != (uint64_t)v7) {
                v10 = ((char *)(v10)) + 8;
                if (v11 == 8) break;
                v11 = v11 - 8;
            }
            if ((uint64_t)v10 != (uint64_t)v8 + v9) {
                v12 = (uint32_t)(((uint64_t)v10 - (uint64_t)v8) >> 3);
                if (v12 != -1) {
                    v13 = v6 - 1;
                    if (v13 <= v12) {
                        v14 = (uint32_t)v13;
                    } else {
                        v15 = ((char *)((void *)v4)) + ((int64_t)v12 << 3) + 7936;
                        v16 = v12;
                        do {
                            v17 = ((char *)(v15)) + 8;
                            v16 = v16 + 1;
                            sub_140872980(v15, ((struct s_1400016d0_33 *)(*(uint64_u *)v17)));
                            v14 = (int64_t)(int32_t)v4->f0x1f18_32 - 1;
                            v15 = v17;
                        } while (v16 < v14);
                        v7 = (struct class_1463c17e0 *)local_30;
                    }
                    v4->f0x1f18_32 = v14;
                }
            }
        }
        if (v7 != NULL) {
            sub_1450cb0e0(((struct s_1400016d0_33 *)(v7)), &local_30);
        }
        v5 = v2->f0x9c_32;
    }
    v18 = (struct s_143097fc0_34 *)sub_144eda700(v5);
    if (v18 != NULL) {
        v18->f0x11_8 = v18->f0x11_8 & 0xe7;
        v5 = v2->f0x9c_32;
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)(sub_144da10f0(v5) + 1616)));
    v20 = (struct s_143097fc0_36 *)sub_1407f0910(v19);
    if (v20 == NULL) {
        v21 = (struct s_143097fc0_37 *)sub_14061ae20(v19);
        if (v21 == NULL || (v21->f0xd0_32 & 0x1fc0000) != 0x100000) {
            return sub_140c30d20(((struct class_14632f570 *)(this)));
        }
    } else if ((v20->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        return sub_140c30d20(((struct class_14632f570 *)(this)));
    }
    sub_143098cb0(((struct class_1462e6510 *)(this->f0x10_64)), ((struct s_1401ef860_0 *)(this->f0x350_64)));
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}

uint128_t class_1463c17e0__vf133(uint64_t a1, void *a2)
{
    *(uint64_u *)(((char *)(a2)) + 20) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(a2)) + 28) = 0x3f8000003f800000;
    return u128(0x3f8000003f800000, 0x3f8000003f800000);
}

uint64_t class_1463c17e0::vf135()
{
    uint32_t v1;

    v1 = ((int32_t)(this->f0xd0_32 << 7) >> 25) - 3;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 < 3);
}

struct s_1400044d0_16 *class_1463c17e0::vf137(struct s_1400044d0_16 *a2, void *a3, uint128_t a4)
{
    struct s_1401880c0_0 *v1;
    uint64_t v2, v4;
    uint32_t v3, v6, v14, v25;
    struct s_143098240_33 *v5;
    uint128_t v7, v9, v11, v12, v15, v19, v21, v22, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v51, v52, v56, v57, v58;
    float v8, v10, v16, v17, v18, v20, v24, v47, v48, v50, v53, v54, v55;
    struct s_143098240_34 *v13;
    struct class_14655f2f0 *v23;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_1401880c0_0 *)this->f0x3b0_64;
    if (__builtin_expect(!!(((v1 != NULL) & this->f0x426_8) != 1), 0)) {
        sub_1414a76d0(((struct class_1466503a0 *)(this)), a2, a3, a4);
    } else {
        v2 = this->f0x10_64 + 156;
        v3 = *(uint32_u *)v2;
        v4 = ((uint64_t)(sub_144d9f7c0(v3)));
        v5 = (struct s_143098240_33 *)sub_144ecfea0(((void *)(v4)));
        local_d8 = *(uint128_t *)v5;
        v6 = v5->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v6, 1,   &v7);
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)), 0x40490fdb, 0xc0490fdb));
        v9 = fmodf(v8 + as_f32((uint32_t)v7), 6.2831855f);
        v10 = as_f32((uint32_t)v9) - v8;
        v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
        v12 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v7)), v7, v11), v11);
        v13 = (struct s_143098240_34 *)sub_145033e90(((void *)(v4)));
        local_e8 = *(uint128_t *)v13;
        v14 = v13->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v14, 1,   &v15);
        if ((this->f0xd0_32 & 0x1f80000) != 0x80000) {
            v16 = as_f32((uint32_t)v15);
        } else {
            v16 = this->f0x3f0_f32;
        }
        v17 = v16 - as_f32((uint32_t)v12);
        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, 0xc0490fdb));
        v19 = fmodf(v18 + v17, 6.2831855f);
        v20 = as_f32((uint32_t)v19) - v18;
        v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
        v22 = sub_1401880c0(v1, 0x511f63d2, 0);
        v23 = (struct class_14655f2f0 *)sub_1402019d0(v1, 0x4ddc4bc1);
        if (v23 == NULL) {
            v24 = 0.0f;
            v25 = v3;
        } else {
            sub_1420a2520(&local_c8, v23, ~insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) == -1.0f), 0, 32) & v22, 1.0f);
            v26 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_c8);
            v27 = v_fmul32x4(v26, v26);
            v28 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
            v29 = v_fmuladd32x4(v26, v28, v_fmul32x4(v_shuffle32x4(v26, v26, 1, 0, 4, 4), v_shuffle32x4(v26, v26, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v30 = (uint32_t)v26;
            v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v29, v29)));
            v32 = rsqrtps(v31);
            v33 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v29, v29, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v34 = v_shuffle32x4(0, v33, 4, 1, 2, 3);
            v35 = v_select32x4(v34, v28, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v27, v_shuffle32x4(v27, v27, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31), 0, 5, 2, 3));
            v36 = v_select32x4(v34, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v29);
            v37 = rcpps(v35);
            v38 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
            v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v36);
            v40 = rcpps(v39);
            v41 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v42 = v_select32x4(v41, v_fmuladd32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)), v39);
            v43 = v_fmul32x4(v42, v42);
            v44 = v_fmul32x4(v43, v43);
            v45 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v41, v42)));
            v46 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v35, v38), v_select32x4(v_fcmp_olt32x4(0, v36), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v35, v38), v_fadd32x4(v45, v_select32x4(v_fcmp_olt32x4(v36, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v45)), ~v33 & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v24 = as_f32((uint32_t)v_shuffle64x2(v46, v46, 1, 2));
            v25 = *(uint32_u *)v2;
        }
        v47 = as_f32((uint32_t)v21) - v24;
        v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v49 = fmodf(v48 + v47, 6.2831855f);
        v50 = as_f32((uint32_t)v49) - v48;
        v51 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v50 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v49, as_u32(v50), 0, 32));
        v52 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
        v53 = f32_max_x86(as_f32((uint32_t)v52), as_f32((uint32_t)v51));
        v54 = v53 / as_f32((uint32_t)a4);
        v55 = f32_fma(v53, 1.1140846f, 1.5f) * as_f32((uint32_t)v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < as_f32((uint32_t)v52)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) == as_f32((uint32_t)v52)), 0, 32) & 0x3f800000));
        v56 = insert128(v52, as_u32(v54), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v57 = v_select32x4(insert128(0x3f8e9a53, (uint32_t)-(int32_t)(v55 < as_f32((uint32_t)v56)), 0, 32), v56, insert128(v52, as_u32(f32_min_x86(v54, v55)), 0, 32));
        ((void (*)(FD_ANYARGS))sub_140b026f0)(v25,   &v58);
        *(uint128_t *)a2 = v_shuffle32x4(v58, v58, -1, -1, 4, -1);
        a2->f0x8_f32 = as_f32((uint32_t)v57) + as_f32((uint32_t)v58);
    }
    return a2;
}

void class_1463c17e0::vf165()
{
    struct s_143098750_33 *v1;
    struct s_143098750_34 *v2;
    float v3, v4, v5, v19, v20, v22, v23, v42, v43, v44, v46, v47, v48, v50, v53, v54, v56, v57;
    uint32_t v6, v8, v11, v49, v52, v55;
    struct s_143098750_35 *v7;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v18, v21, v45;
    struct s_143098750_36 *v10;
    uint8_t v24, v25, v26, v28, v32, v33, v34, v35, v36, v38, v40, v41;
    struct s_143098750_37 *v27;
    struct s_144f3ea40_0 *v29;
    struct s_143098750_38 *v30;
    struct s_143098750_39 *v31;
    uint64_t v37, v39;
    bool v51;
    uint8_t local_e0[8];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_143098750_33 *)this->f0x10_64;
    v2 = (struct s_143098750_34 *)sub_144d9f7c0(v1->f0x9c_32);
    sub_141083180(v2->f0x8_64, ((struct s_140008a30_3 *)(local_e0)), ((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), v2->f0x1318_32);
    v3 = *(float_u *)&local_e0[4] * 0.33333334f;
    this->f0x3e4_f32 = v3;
    v4 = v3 + 3.1415927f;
    if (v4 != 0.0f) {
        v5 = v4 * 0.15915494f;
        v6 = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5));
    } else {
        v6 = 0;
    }
    this->f0x40c_32 = v6;
    v7 = (struct s_143098750_35 *)sub_144ecfea0(v2);
    local_c8 = *(uint128_t *)v7;
    v8 = v7->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v8, 1,   &v9);
    v10 = (struct s_143098750_36 *)sub_145033e90(v2);
    local_d8 = *(uint128_t *)v10;
    v11 = v10->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v11, 1,   &v12);
    v13 = v_shuffle32x4(v12, v9, 0, 4, 2, 3);
    v14 = v_select32x4(v_fcmp_ole32x4(0, v13), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v15 = v_fadd32x4(v14, v13);
    v16 = fmodf(v15, 6.2831855f);
    v17 = v_fsub32x4(v_shuffle32x4(v16, as_u128(fmodf(v_shuffle32x4(v15, v15, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v14);
    v18 = v_select32x4(v_fcmp_ole32x4(v13, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v13, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v13, v_select32x4(v_fcmp_ole32x4(v17, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v17));
    v19 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v21 = fmodf(v20 + v19, 6.2831855f);
    v22 = as_f32((uint32_t)v21) - v20;
    v23 = as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32)));
    this->f0x3dc_f32 = v23;
    v24 = this->f0x424_8 & 1;
    v25 = v24;
    v26 = this->f0x425_8 & 0xf8;
    this->f0x424_8 = v24;
    this->f0x425_8 = v26;
    v27 = (struct s_143098750_37 *)sub_144da10f0(v1->f0x9c_32);
    if (v27 == NULL) {
        v28 = 0;
    } else {
        v29 = (struct s_144f3ea40_0 *)v27->f0x650_64;
        v30 = (struct s_143098750_38 *)sub_144f3ea40(v29, 136);
        if (__builtin_expect(!!(v30 == NULL), 1)) {
            v31 = (struct s_143098750_39 *)sub_1407f0910(v29);
            if (v31 == NULL) {
                v28 = 0;
            } else {
                if ((uint8_t)sub_14466e890(((struct s_14466cbb0_0 *)(v31)), v1) != 0) {
                    v32 = v24 | 8;
                    this->f0x424_8 = v32;
                    v25 = v32;
                }
                if ((uint8_t)sub_14466e8e0(((struct s_14466cbb0_0 *)(v31)), v1, 1) != 0) {
                    v33 = v25 | 0x20;
                    this->f0x424_8 = v33;
                    v25 = v33;
                }
                if ((uint8_t)sub_144695630(((struct s_14466cbb0_0 *)(v31)), v1) != 0) {
                    v34 = v25 | 2;
                    this->f0x424_8 = v34;
                    v25 = v34;
                }
                if ((uint8_t)sub_1446956a0(((struct s_1446956a0_0 *)(v31)), v1) != 0) {
                    v35 = v25 | 4;
                    this->f0x424_8 = v35;
                    v25 = v35;
                }
                if (v31->f0x9c9_8 != 1) {
                    v28 = 0;
                } else {
                    v36 = v25 | 0x10;
                    this->f0x424_8 = v36;
                    v25 = v36;
                    v28 = 0;
                }
            }
        } else {
            v37 = sub_1408b2900(v30->f0xd0_32);
            v38 = v24 | (uint8_t)((uint32_t)v37 << 1);
            this->f0x424_8 = v38;
            v39 = sub_144695a40(v30->f0xd0_32, v30->f0x288_8);
            v28 = v39;
            v40 = (uint32_t)v39 << 3;
            v41 = ((uint8_t)v39 << 7) | v38 | v40;
            this->f0x425_8 = v26 | ((v40 >> 2) | (uint8_t)v37) | 4;
            this->f0x424_8 = v41;
            v25 = v41;
        }
    }
    v42 = this->f0x3d8_f32;
    if (v42 != 3.4028235e38f) {
        if (__builtin_expect(!!((this->f0xd0_32 & 0x1fc0000) != 0x40000), 0)) {
            if ((v25 & 0x20) != 0) {
                v43 = v42 - v23;
                v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v45 = fmodf(v44 + v43, 6.2831855f);
                v46 = as_f32((uint32_t)v45) - v44;
                if (!(as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v45, as_u32(v46), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_149e3f7d0)) {
                    this->f0x3d8_f32 = v23;
                    v42 = v23;
                } else {
                    this->f0x424_8 = v25 | 0x40;
                    this->f0x3dc_f32 = v42;
                    v23 = v42;
                }
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v23 = this->f0x3dc_f32;
                    v42 = this->f0x3d8_f32;
                }
                v47 = *(float_u *)&g_149e3f7c0;
                v48 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                if (!(v23 > v42)) {
                    if (!(v42 > v23)) {
                        v49 = as_u32(v42);
                        v42 = v23;
                        v23 = as_f32(v49);
                        goto L_b22;
                    }
                    v50 = f32_fma(-v47, v48, v42);
                    v51 = !(v23 > v50);
                } else {
                    v50 = f32_fma(v47, v48, v42);
                    v51 = !(v50 > v23);
                }
                this->f0x3d8_f32 = v50;
                if (__builtin_expect(!!(v51), 1)) {
                    v42 = v23;
                    v23 = v50;
                } else {
                    this->f0x3d8_f32 = v23;
                    v42 = v23;
                }
            }
        } else {
            this->f0x3d8_f32 = v23;
            v42 = v23;
        }
    } else {
        this->f0x3d8_f32 = v23;
        v42 = v23;
    }
L_b22:
    if ((this->f0x424_8 & 0x10) == 0) {
        v52 = 0x3f000000;
    } else {
        v53 = 3.1415927f - v23;
        if (v53 != 0.0f) {
            v54 = v53 * 0.15915494f;
            v52 = (uint32_t)~(int32_t)-(int32_t)(v54 < 0.0f) & as_u32(f32_min_x86(1.0f, v54));
        } else {
            v52 = 0;
        }
    }
    this->f0x400_32 = v52;
    if (v28 != 0) {
        v55 = 0x3f000000;
    } else {
        v56 = 3.1415927f - v42;
        if (v56 != 0.0f) {
            v57 = v56 * 0.15915494f;
            v55 = ~insert128(0x40490fdb, (uint32_t)-(int32_t)(v57 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v57)), 0, 32);
        } else {
            v55 = 0;
        }
    }
    this->f0x404_32 = v55;
    return;
}

void sub_143098cb0(struct s_143098cb0_0 *a1, struct s_140665a50_0 *a2)
{
    if (a1 != NULL) {
        if (class_1462e6510__vf36((struct class_1462e6510 *)a1) != 0) {
            sub_140665a50(a2, ((void *)(sub_142db6360(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616)))) == 0 ? (uint64_t)&g_14665e1b4 : (uint64_t)&g_14665e1b0)));
            sub_140665a50(a2, ((void *)(&g_14665e1b8)));
            sub_140665a50(a2, ((void *)(&g_14665e1bc))); return;
        }
    }
    return;
}

void sub_143098d30(struct class_1463c17e0 *a1)
{
    struct class_14633aab0 *v1, *v11;
    uint64_t v2;
    struct s_143098d30_33 *v3;
    uint128_t v4, v9, v10, v15, v22;
    uint32_t v5;
    uint8_t v6;
    float v7, v8, v14, v16, v17, v18, v19, v20, v21, v23, v25;
    void *v12, *v13;
    bool v24;
    uint32_t local_3c;

    v1 = (struct class_14633aab0 *)a1->f0x3b0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x10_64 + 156;
    v3 = (struct s_143098d30_33 *)sub_144eda700(*(uint32_u *)v2);
    if (v3 == NULL) {
        v4 = sub_14151a750(a1->f0x414_32);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0xf11c4c9b, v4); return;
    }
    v5 = v3->f0x10_32;
    if (((uint8_t)v5 & 4) == 0) {
        v6 = v5;
    } else {
        sub_14042fa70(v1, 0xd0b19706, a1->f0x400_32);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0xe0e2cf25, a1->f0x404_32);
        v7 = 3.1415927f - a1->f0x3e4_f32;
        if (v7 != 0.0f) {
            v8 = v7 * 0.15915494f;
            v9 = ~insert128(0x40490fdb, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
        } else {
            v9 = 0;
        }
        a1->f0x40c_32 = v9;
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0x11d519d1, v9);
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0x5b892291, (a1->f0x424_8 & 0x20) >> 5);
        if ((a1->f0x424_8 & 1) != 0) {
            v10 = a1->f0x418_32;
            sub_143098fb0(&local_3c, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25));
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x3b0_64)), local_3c, v10);
            v11 = (struct class_14633aab0 *)a1->f0x3b0_64;
            v12 = (void *)sub_1402019d0(v11, 0xb31e4756);
            if (v12 != NULL) {
                v13 = (void *)sub_1402019d0(v11, 0x4ddc4bc1);
                if (v13 != NULL) {
                    v14 = a1->f0x418_f32;
                    v15 = VCALL(v13, 4)(v13);
                    v16 = as_f32((uint32_t)v15) * v14;
                    v17 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v12, 4))(v12));
                    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0x26a611a2, (uint128_t)(uint32_t)-(int32_t)(0.0f < v17) & insert128(v15, as_u32(v16 / v17), 0, 32));
                }
            }
            a1->f0x424_8 = a1->f0x424_8 & 0xfe;
            sub_14123d500(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)v2))));
        }
        v18 = a1->f0x3e8_f32;
        v19 = a1->f0x3ec_f32;
        v20 = *(float_u *)&g_14abbef4c;
        v21 = *(float_u *)&g_149e3f7cc;
        if (!(v19 > v18)) {
            if (!(v18 > v19)) {
                v22 = (uint128_t)as_u32(v18);
                goto L_b18;
            }
            v23 = f32_fma(-v21, v20, v18);
            v22 = (uint128_t)as_u32(v23);
            v24 = !(v19 > v23);
        } else {
            v25 = f32_fma(v21, v20, v18);
            v22 = (uint128_t)as_u32(v25);
            v24 = !(v25 > v19);
        }
        a1->f0x3e8_32 = v22;
        if (!v24) {
            a1->f0x3e8_f32 = v19;
            v22 = (uint128_t)as_u32(v19);
        }
    L_b18:
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0x9ff26dc4, v22);
        v6 = v3->f0x10_32;
    }
    if ((v6 & 2) != 0) {
        v4 = 0x3a83126f;
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0xf11c4c9b, v4); return;
    }
    v4 = sub_14151a750(a1->f0x414_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0xf11c4c9b, v4); return;
}

void sub_143098fb0(void *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 - 2;
    if (v1 > 4) {
        v2 = 0x3d323272;
    } else {
        v2 = *(uint32_u *)(g_1463cb940 + ((uint64_t)v1 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_143098fd0(struct class_1463c17e0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140003c10_0 *v2;
    struct class_14633aab0 *v3;
    uint32_t local_28;
    uint32_t local_24;

    sub_143099070(&local_28, a2);
    v1 = local_28;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140003c10_0 *)a1->f0x3c0_64;
    if ((uint8_t)sub_144d9db40(v2) != 0) {
        sub_140003c10(v2, &local_24);
        if (local_24 == v1) {
            return;
        }
    }
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 960)), v1, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    v3 = (struct class_14633aab0 *)a1->f0x3b0_64;
    if (v3 != NULL) {
        sub_140210b40(v3, &local_28, ((void *)(&g_1466d6148)));
        a1->f0x3d4_8 = a1->f0x3d4_8 | 8;
    }
    return;
}

int32_t sub_143099070(void *a1, uint32_t a2)
{
    struct s_143099070_33 *v1;
    struct s_143099070_35 *v2;
    uint32_t v3;

    v1 = (struct s_143099070_33 *)sub_1407f0910(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2) + 1616))));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = (struct s_143099070_35 *)sub_14061ae20(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2) + 1616))));
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = v2->f0x8a0_32;
        }
    } else {
        v3 = v1->f0x92c_32;
    }
    *(uint32_u *)a1 = v3;
    return v3;
}

void sub_1430990d0(struct class_1463c17e0 *a1)
{
    uint64_t v1, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v38, v39, v41;
    uint32_t v2, v4;
    void *v3, *v6, *v37, *v40, *v42;
    uint8_t v5, v10;
    struct class_1463cb548 *v7;
    struct s_1430990d0_35 *v8;
    struct s_1430990d0_36 *v9;
    uint128_t v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33;
    struct s_1430990d0_37 *v35;
    int32_t v36;
    struct s_1450cb0e0_0 *v43;
    uint16_t v44;
    uint64_t local_1e0;
    uint8_t local_1d8[32];
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = *(ptr_u *)(((char *)(sub_144f12500(v2))) + 48);
    if ((uint8_t)sub_140c38c60(v2) == 0) {
        v4 = v2;
    } else if (a1->f0x358_64 != 0) {
        v4 = v2;
    } else {
        v5 = *(uint8_t *)(((char *)(v3)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
        if (v5 == 30) {
            v4 = v2;
        } else {
            v6 = *(ptr_u *)(((char *)(v3)) + ((uint64_t)v5 << 3) + 160);
            if (v6 == NULL) {
                v4 = v2;
            } else {
                v7 = (struct class_1463cb548 *)sub_144f97130(40);
                ((struct class_146187b70 *)((struct class_146187b70 *)v7))->ctor_14();
                v7->f0x20_64 = (uint64_t)a1;
                v7->vt = ((struct class_1463cb548_vtbl *)((void *)&g_1463cb548));
                a1->f0x358_64 = (uint64_t)v7;
                sub_1403dbdf0(v6, ((struct class_1463b6720 *)(v7)), 2);
                v4 = *(uint32_u *)v1;
            }
        }
    }
    v8 = (struct s_1430990d0_35 *)sub_1452dd690(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v4) + 1616))));
    if (v8 != NULL) {
        v9 = (struct s_1430990d0_36 *)sub_1413397d0(v8->f0x1a0_32, v8->f0x1f0_8);
        if (v9 != NULL) {
            a1->f0x3d2_16 = (uint16_t)sub_144661d90(v9->f0xf8_16);
        }
    }
    if ((uint8_t)sub_14309b390(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        return;
    }
    a1->f0x425_8 = a1->f0x425_8 & 0xf7;
    local_1e0 = (uint64_t)sub_14309b470;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1d8)), a1, 0, &local_1e0, 8);
    v10 = 1;
    v11 = *(uint128_u *)local_1d8;
    *(ptr_u *)&local_1d8[24] = (void *)sub_1403b4dc0;
    v12 = *(uint64_u *)&local_1d8[24];
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_1d8[16];
    *(uint64_u *)&local_58[24] = v12;
    *(uint128_u *)local_58 = v11;
    sub_140a53050(((struct s_14020d810_34 *)(a1->f0x3b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)), 0xe8703510, local_58, 1, 0);
    a1->f0x425_8 = a1->f0x425_8 & 0xef;
    local_1e0 = (uint64_t)sub_14309b480;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1d8)), a1, 0, &local_1e0, 8);
    *(ptr_u *)&local_1d8[24] = (void *)sub_1403b4dc0;
    v13 = *(uint128_u *)local_1d8;
    v14 = *(uint64_u *)&local_1d8[24];
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_1d8[16];
    *(uint64_u *)&local_78[24] = v14;
    *(uint128_u *)local_78 = v13;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x3b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)), 0x550a14cf, local_78, 1);
    a1->f0x425_8 = a1->f0x425_8 & 0xdf;
    local_1e0 = (uint64_t)sub_14309b490;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1d8)), a1, 0, &local_1e0, 8);
    *(ptr_u *)&local_1d8[24] = (void *)sub_1403b4dc0;
    v15 = *(uint128_u *)local_1d8;
    v16 = *(uint64_u *)&local_1d8[24];
    *(uint64_u *)&local_98[16] = *(uint64_u *)&local_1d8[16];
    *(uint64_u *)&local_98[24] = v16;
    *(uint128_u *)local_98 = v15;
    sub_140a53050(((struct s_14020d810_34 *)(a1->f0x3b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)), 0xb0a7b788, local_98, 1, 0);
    a1->f0x425_8 = a1->f0x425_8 & 0xbf;
    local_1e0 = (uint64_t)sub_14309b4a0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1d8)), a1, 0, &local_1e0, 8);
    *(ptr_u *)&local_1d8[24] = (void *)sub_1403b4dc0;
    v17 = *(uint128_u *)local_1d8;
    v18 = *(uint64_u *)&local_1d8[24];
    *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_1d8[16];
    *(uint64_u *)&local_b8[24] = v18;
    *(uint128_u *)local_b8 = v17;
    sub_140a53050(((struct s_14020d810_34 *)(a1->f0x3b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 632)), 0x1b4dce47, local_b8, 1, 0);
    a1->f0x425_8 = a1->f0x425_8 & 0x7f;
    local_1e0 = (uint64_t)sub_14309b4b0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1d8)), a1, 0, &local_1e0, 8);
    *(ptr_u *)&local_1d8[24] = (void *)sub_1403b4dc0;
    v19 = *(uint128_u *)local_1d8;
    v20 = *(uint64_u *)&local_1d8[24];
    *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_1d8[16];
    *(uint64_u *)&local_d8[24] = v20;
    *(uint128_u *)local_d8 = v19;
    sub_140a53050(((struct s_14020d810_34 *)(a1->f0x3b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 656)), 0x74ed91fe, local_d8, 1, 0);
    a1->f0x426_8 = a1->f0x426_8 & 0xfe;
    local_1e0 = (uint64_t)sub_14309b4c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1d8)), a1, 0, &local_1e0, 8);
    *(ptr_u *)&local_1d8[24] = (void *)sub_1403b4dc0;
    v21 = *(uint128_u *)local_1d8;
    v22 = *(uint64_u *)&local_1d8[24];
    *(uint64_u *)&local_f8[16] = *(uint64_u *)&local_1d8[16];
    *(uint64_u *)&local_f8[24] = v22;
    *(uint128_u *)local_f8 = v21;
    sub_140a53050(((struct s_14020d810_34 *)(a1->f0x3b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 680)), 0x1d52ef13, local_f8, 1, 0);
    a1->f0x426_8 = a1->f0x426_8 & 0xfb;
    local_1e0 = (uint64_t)sub_14309b4d0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1d8)), a1, 0, &local_1e0, 8);
    *(ptr_u *)&local_1d8[24] = (void *)sub_1403b4dc0;
    v23 = *(uint128_u *)local_1d8;
    v24 = *(uint64_u *)&local_1d8[24];
    *(uint64_u *)&local_118[16] = *(uint64_u *)&local_1d8[16];
    *(uint64_u *)&local_118[24] = v24;
    *(uint128_u *)local_118 = v23;
    sub_140a53050(((struct s_14020d810_34 *)(a1->f0x3b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 704)), 0xec5449b8, local_118, 1, 0);
    a1->f0x426_8 = a1->f0x426_8 & 0xfd;
    local_1e0 = (uint64_t)sub_14309b4e0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1d8)), a1, 0, &local_1e0, 8);
    *(ptr_u *)&local_1d8[24] = (void *)sub_1403b4dc0;
    v25 = *(uint128_u *)local_1d8;
    v26 = *(uint64_u *)&local_1d8[24];
    *(uint64_u *)&local_138[16] = *(uint64_u *)&local_1d8[16];
    *(uint64_u *)&local_138[24] = v26;
    *(uint128_u *)local_138 = v25;
    sub_140a53050(((struct s_14020d810_34 *)(a1->f0x3b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 728)), 0x9b315aab, local_138, 1, 0);
    local_1e0 = (uint64_t)sub_14309b4f0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1d8)), a1, 0, &local_1e0, 8);
    *(ptr_u *)&local_1d8[24] = (void *)sub_1403b4dc0;
    v27 = *(uint128_u *)local_1d8;
    v28 = *(uint64_u *)&local_1d8[24];
    *(uint64_u *)&local_158[16] = *(uint64_u *)&local_1d8[16];
    *(uint64_u *)&local_158[24] = v28;
    *(uint128_u *)local_158 = v27;
    sub_140a53050(((struct s_14020d810_34 *)(a1->f0x3b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 800)), 0x38e3200c, local_158, 1, 0);
    local_1e0 = (uint64_t)sub_14309b500;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1d8)), a1, 0, &local_1e0, 8);
    *(ptr_u *)&local_1d8[24] = (void *)sub_1403b4dc0;
    v29 = *(uint128_u *)local_1d8;
    v30 = *(uint64_u *)&local_1d8[24];
    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_1d8[16];
    *(uint64_u *)&local_178[24] = v30;
    *(uint128_u *)local_178 = v29;
    sub_140a53050(((struct s_14020d810_34 *)(a1->f0x3b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 824)), 0xfcfd1a04, local_178, 0, 0);
    local_1e0 = (uint64_t)sub_14309b510;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1d8)), a1, 0, &local_1e0, 8);
    *(ptr_u *)&local_1d8[24] = (void *)sub_1403b4dc0;
    v31 = *(uint128_u *)local_1d8;
    v32 = *(uint64_u *)&local_1d8[24];
    *(uint64_u *)&local_198[16] = *(uint64_u *)&local_1d8[16];
    *(uint64_u *)&local_198[24] = v32;
    *(uint128_u *)local_198 = v31;
    sub_140a53050(((struct s_14020d810_34 *)(a1->f0x3b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 776)), 0xfc85bd23, local_198, 0, 1);
    local_1e0 = (uint64_t)sub_14309b520;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_1d8)), a1, 0, &local_1e0, 8);
    *(ptr_u *)&local_1d8[24] = (void *)sub_1403b4dc0;
    v33 = *(uint128_u *)local_1d8;
    v34 = *(uint64_u *)&local_1d8[24];
    *(uint64_u *)&local_1b8[16] = *(uint64_u *)&local_1d8[16];
    *(uint64_u *)&local_1b8[24] = v34;
    *(uint128_u *)local_1b8 = v33;
    sub_140a53050(((struct s_14020d810_34 *)(a1->f0x3b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 752)), 0xd30a036b, local_1b8, 0, 0);
    v35 = (struct s_1430990d0_37 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    *(ptr_u *)local_1d8 = a1;
    sub_1450caf90(((struct s_1400016d0_33 *)(a1)), local_1d8);
    v36 = v35->f0x1f18_32;
    v37 = ((char *)((void *)v35)) + 7936;
    if (v36 >= 1) {
        v38 = *(uint64_u *)local_1d8;
        v39 = (int64_t)v36 << 3;
        v40 = v37;
        v41 = v39;
        while (*(uint64_u *)v40 != v38) {
            v40 = ((char *)(v40)) + 8;
            if (v41 == 8) break;
            v41 = v41 - 8;
        }
        if ((uint64_t)v40 != (uint64_t)v37 + v39) {
            v10 = (uint32_t)(~((uint64_t)v40 - (uint64_t)v37) >> 3) == 0;
        }
    }
    if (v36 <= 2 && v10 != 0) {
        if (v35->f0x1f20_64 == 0) {
            v42 = (void *)sub_144f97130(1);
            if (v42 != NULL) {
                sub_1424aeae0(v42);
            }
            v35->f0x1f20_64 = (uint64_t)v42;
        }
        v35->f0x1f18_32 = v36 + 1;
        sub_140872980(((char *)(v37)) + ((int64_t)v36 << 3), ((struct s_1400016d0_33 *)(a1)));
    }
    v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d8));
    if (v43 != NULL) {
        sub_1450cb0e0(v43, local_1d8);
    }
    sub_14309b530(a1);
    v44 = a1->f0x3d0_16;
    if (v44 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v44);
        sub_142bcc1a0(((struct class_14633aab0 *)(a1->f0x3b0_64)), *(uint32_u *)(g_1463c1d10 + ((uint64_t)v44 << 2)));
    }
    return;
}

void sub_143099890(struct class_1463c17e0 *a1)
{
    struct class_14633aab0 *v1;
    struct class_14633ab10 *v2, *v3;
    uint32_t v4;

    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0xb249588f);
    v1 = (struct class_14633aab0 *)a1->f0x3b0_64;
    if (v1 != NULL) {
        v2 = (struct class_14633ab10 *)a1->f0x3a0_64;
        if (v2 == NULL) {
            v3 = (struct class_14633ab10 *)sub_1401379f0(40);
            ((struct class_14633ab10 *)(v3))->ctor(((void *)(&g_1463c17c8)));
            a1->f0x3a0_64 = (uint64_t)v3;
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            sub_1452bc090(v1, ((struct class_14633ab10 *)(a1->f0x3a0_64))); return;
        }
        v2->f0x20_32 = 0xf110481f;
        v2->f0x24_16 = 0;
    }
    return;
}

void sub_143099920(struct class_1463c17e0 *a1, struct s_143099920_1 *a2)
{
    struct class_14633ab10 *v1;
    struct s_140003c10_0 *v2;
    uint32_t v3, v5, v7;
    uint128_t v4;
    struct s_143099920_34 *v6;
    uint64_t v8, v9, v11;
    bool v10;
    uint8_t local_3c[4];

    v1 = (struct class_14633ab10 *)a1->f0x3a0_64;
    if (v1 == NULL) {
        if (a1->f0x3b0_64 == 0) {
            return;
        }
    } else if (v1->f0x24_8 == 0) {
        return;
    }
    if ((a1->f0x3d4_8 & 8) != 0) {
        v2 = (struct s_140003c10_0 *)a1->f0x3c0_64;
        if ((uint8_t)sub_144d9db40(v2) != 0) {
            if ((uint8_t)sub_14526ac00(v2) != 0) {
                v3 = a2->f0x9c_32;
                if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v3))) + 48))), 0))) + 776) & 2) != 0), 0)) {
                    v4 = 0;
                } else {
                    if ((uint8_t)sub_14309b350(v3) != 0) goto L_b9;
                    v4 = 0x3e800000;
                }
                sub_140003c10(((struct s_140003c10_0 *)(a1->f0x3c0_64)), local_3c);
                sub_140210b40(((struct class_14633aab0 *)(a1->f0x3b0_64)), local_3c, ((void *)(&g_1466d6148)));
                a1->f0x3d4_8 = a1->f0x3d4_8 & 0xf7;
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                sub_1402f0750(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0x62f46c76);
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0x58387739, v4); return;
            }
        }
    }
L_b9:
    v5 = a1->f0x420_32;
    if (v5 != -1 && v5 != 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
        a1->f0x420_32 = 0xffffffff;
        a1->f0x3d4_8 = a1->f0x3d4_8 & 0xfb;
        return;
    }
    v6 = (struct s_143099920_34 *)sub_144eda700(a2->f0x9c_32);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        return;
    }
    v7 = v6->f0x10888_32;
    if (__builtin_expect(!!((v6->f0x10_8 & 4) != 0), 1)) {
        if (a1->f0xd4_f32 > *(float_u *)&g_149e3f7b8) {
            v8 = sub_14309a830(a1);
            v9 = sub_14309a720(a1, a2, 0);
            v10 = (uint8_t)v8 == 0;
            if (!v10 && (uint8_t)v9 != 0) {
                if ((uint8_t)sub_1400c3df0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x424_8) != 0) {
                    v11 = 3;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11); return;
                }
            }
            if ((uint8_t)sub_14309a720(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
                v11 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11); return;
            }
            if (!v10) {
                if ((uint8_t)sub_14309a860(a1->f0x424_8) != 0) {
                    v11 = 2;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11); return;
                }
            }
        }
    }
    if ((uint8_t)sub_1409c7c50(v6, v6->f0xfaa0_32) != 0 || v7 != 0) {
        return;
    }
    v11 = 7;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11); return;
}

void sub_143099b60(struct class_1463c17e0 *a1, struct s_143099b60_1 *a2)
{
    uint32_t v1, v3, v6, v11;
    struct s_143099b60_32 *v2;
    uint64_t v4;
    struct s_143099b60_33 *v5;
    uint128_t v7;
    struct class_14633aab0 *v8;
    struct class_14633ab10 *v9, *v10;
    uint128_t local_38;

    a1->f0x3d4_8 = a1->f0x3d4_8 & 0xfd;
    a1->f0x426_8 = a1->f0x426_8 & 0xfe;
    a1->f0x425_8 = a1->f0x425_8 & 7;
    a1->f0x3f8_32 = 0;
    a1->f0x41c_32 = 0;
    v1 = a2->f0x9c_32;
    v2 = (struct s_143099b60_32 *)sub_144eda700(v1);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 4) != 0) {
            v4 = ((uint64_t)(sub_144d9f7c0(v1)));
            a1->f0x3e8_64 = 0;
            v5 = (struct s_143099b60_33 *)sub_145033e90(((void *)(v4)));
            local_38 = *(uint128_t *)v5;
            v6 = v5->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v6, 1,   &v7);
            a1->f0x3f0_32 = v7;
            a1->f0x3f4_32 = (uint32_t)sub_140440d80(a2);
            a1->f0x408_32 = a1->f0x404_32;
        }
        v2->f0x10_32 = v3 | 0x800;
    }
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0x19af2a70);
    v8 = (struct class_14633aab0 *)a1->f0x3b0_64;
    if (v8 != NULL) {
        v9 = (struct class_14633ab10 *)a1->f0x3a0_64;
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v10 = (struct class_14633ab10 *)sub_1401379f0(40);
            ((struct class_14633ab10 *)(v10))->ctor(((void *)(&g_1463c17cc)));
            a1->f0x3a0_64 = (uint64_t)v10;
            v11 = atomic_add32((uint64_t)&v10->f0x8_32, 1);
            sub_1452bc090(v8, ((struct class_14633ab10 *)(a1->f0x3a0_64))); return;
        }
        v9->f0x20_32 = 0x2c55bc12;
        v9->f0x24_16 = 0;
    }
    return;
}

void sub_143099ca0(struct class_1463c17e0 *a1, struct s_143099ca0_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    struct class_14633ab10 *v1;
    uint32_t v2, v3;
    struct s_143099ca0_32 *v4;
    uint64_t v5, v7, v8, v9;
    int8_t v6;

    v1 = (struct class_14633ab10 *)a1->f0x3a0_64;
    if (v1 == NULL) {
        if (a1->f0x3b0_64 == 0) {
            return;
        }
    } else if (v1->f0x24_8 == 0) {
        return;
    }
    v2 = a1->f0x420_32;
    if (v2 != -1) {
        if (v2 != 2) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            a1->f0x420_32 = 0xffffffff;
            a1->f0x3d4_8 = a1->f0x3d4_8 & 0xfb;
            return;
        }
        v3 = a1->f0x3d4_32;
        if (((uint8_t)v3 & 4) != 0) {
            a1->f0x420_32 = 0xffffffff;
            a1->f0x3d4_32 = v3 & 0xfffffffb;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            sub_1402f0750(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0xccbc9767); return;
        }
    }
    v4 = (struct s_143099ca0_32 *)sub_144eda700(a2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x10_8 & 4) == 0) {
        return;
    }
    v5 = sub_14309a830(a1);
    v6 = a1->f0x425_8;
    if (__builtin_expect(!!(((v6 > -1) | ((uint8_t)v5 ^ 1)) != 0), 0)) {
        v7 = (rbp & 0xffffffffffffff00) | (uint8_t)v6;
    } else {
        v8 = (rbp & 0xffffffffffffff00) | a1->f0x424_8;
        if ((uint8_t)sub_1400c3df0((uint32_t)v8) != 0) {
            if ((uint8_t)sub_14309a720(a1, a2, 0) != 0) {
                v9 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
            }
            v8 = (rbp & 0xffffffffffffff00) | a1->f0x424_8;
            a3 = __clobbered_r8;
        }
        if (__builtin_expect(!!((uint8_t)sub_14309a860((uint8_t)v8) != 0), 0)) {
            a1->f0x3d4_8 = a1->f0x3d4_8 | 4;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            sub_1402f0750(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0xccbc9767); return;
        }
        v7 = (v8 & 0xffffffffffffff00) | a1->f0x425_8;
    }
    if ((~(uint8_t)v7 & 0x14) == 0) {
        v9 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
    }
    if (((uint8_t)v7 & 0x30) != 0) {
        if (((uint8_t)v5 | (uint8_t)sub_14309a720(a1, a2, (a3 & 0xffffffffffffff00) | 1)) != 0) {
            v9 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
        }
        v7 = (v7 & 0xffffffffffffff00) | a1->f0x425_8;
    }
    if (((((uint8_t)v7 & 8) >> 3) | (uint8_t)sub_14309a870((uint16_t)a1->f0x3d4_32, (uint32_t)v7)) != 1) {
        sub_14309a9f0(a1); return;
    }
    v9 = 1;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
}

void sub_143099e40(uint32_t a1)
{
    struct s_143099e40_32 *v1;

    v1 = (struct s_143099e40_32 *)sub_144eda700(a1);
    if (v1 != NULL) {
        v1->f0x11_8 = v1->f0x11_8 & 0xf7;
    }
    return;
}

void sub_143099e60(struct class_1463c17e0 *a1, struct s_143099e60_1 *a2)
{
    uint32_t v1, v3, v6, v11;
    struct s_143099e60_32 *v2;
    uint64_t v4;
    struct s_143099e60_33 *v5;
    uint128_t v7;
    struct class_14633aab0 *v8;
    struct class_14633ab10 *v9, *v10;
    uint128_t local_28;

    a1->f0x3d4_8 = a1->f0x3d4_8 & 0xfd;
    a1->f0x426_8 = a1->f0x426_8 & 0xfe;
    a1->f0x425_8 = a1->f0x425_8 & 7;
    v1 = a2->f0x9c_32;
    v2 = (struct s_143099e60_32 *)sub_144eda700(v1);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 4) != 0) {
            v4 = ((uint64_t)(sub_144d9f7c0(v1)));
            a1->f0x3e8_64 = 0;
            v5 = (struct s_143099e60_33 *)sub_145033e90(((void *)(v4)));
            local_28 = *(uint128_t *)v5;
            v6 = v5->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_28, v6, 1,   &v7);
            a1->f0x3f0_32 = v7;
            a1->f0x408_32 = a1->f0x404_32;
        }
        v2->f0x10_32 = v3 | 0x1800;
    }
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0x87c215c9);
    v8 = (struct class_14633aab0 *)a1->f0x3b0_64;
    if (v8 != NULL) {
        v9 = (struct class_14633ab10 *)a1->f0x3a0_64;
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v10 = (struct class_14633ab10 *)sub_1401379f0(40);
            ((struct class_14633ab10 *)(v10))->ctor(((void *)(&g_1463c17d0)));
            a1->f0x3a0_64 = (uint64_t)v10;
            v11 = atomic_add32((uint64_t)&v10->f0x8_32, 1);
            sub_1452bc090(v8, ((struct class_14633ab10 *)(a1->f0x3a0_64))); return;
        }
        v9->f0x20_32 = 0x19904b7d;
        v9->f0x24_16 = 0;
    }
    return;
}

void sub_143099f70(struct class_1463c17e0 *a1, struct s_143099f70_1 *a2, uint64_t a3)
{
    struct class_14633ab10 *v1;
    uint32_t v2, v3, v9;
    struct s_143099f70_32 *v4;
    uint8_t v5, v11;
    uint64_t v6, v7, v10;
    int8_t v8;

    v1 = (struct class_14633ab10 *)a1->f0x3a0_64;
    if (v1 == NULL) {
        if (a1->f0x3b0_64 == 0) {
            return;
        }
    } else if (v1->f0x24_8 == 0) {
        return;
    }
    v2 = a1->f0x420_32;
    if (v2 != -1) {
        if (v2 != 3) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            a1->f0x420_32 = 0xffffffff;
            a1->f0x3d4_8 = a1->f0x3d4_8 & 0xfb;
            return;
        }
        v3 = a1->f0x3d4_32;
        if (((uint8_t)v3 & 4) != 0) {
            a1->f0x420_32 = 0xffffffff;
            a1->f0x3d4_32 = v3 & 0xfffffffb;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            sub_1402f0750(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0x329d256d); return;
        }
    }
    v4 = (struct s_143099f70_32 *)sub_144eda700(a2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x10_8 & 4) == 0) {
        return;
    }
    v5 = a1->f0x425_8;
    if ((~v5 & 0x14) == 0) {
        v6 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
    }
    if ((v5 & 0x30) != 0) {
        if ((uint8_t)sub_14309a720(a1, a2, (a3 & 0xffffffffffffff00) | 1) != 0) {
            v6 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
        }
    }
    v7 = sub_14309a720(a1, a2, 0);
    v8 = a1->f0x425_8;
    v9 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)v8;
    if ((((v8 & 0x40) == 0) | (uint8_t)v7) == 0) {
        a1->f0x3ec_32 = 0x3f800000;
    }
    v10 = sub_14309a870((uint16_t)a1->f0x3d4_32, v9);
    if ((v8 & 8) == 0 && (uint8_t)v10 == 0) {
        if (v8 > -1) {
            return;
        }
        if ((uint8_t)sub_14309a830(a1) == 0) {
            return;
        }
        v11 = a1->f0x424_8;
        if (((uint8_t)v7 & (uint8_t)sub_1400c3df0((uint32_t)(((uint64_t)a2 & 0xffffffffffffff00) | v11))) == 1) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            sub_1402f0750(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0x329d256d);
            a1->f0x3d4_8 = a1->f0x3d4_8 | 4;
            return;
        }
        if ((uint8_t)sub_14309a860(v11) == 0) {
            return;
        }
        v6 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
    }
    if (!(a1->f0x3ec_f32 > 0.0f)) {
        v6 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
    }
    v6 = 1;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
}

void sub_14309a140(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(((char *)(sub_144eda700(a1))) + 17));
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xe7;
    return;
}

void sub_14309a160(struct class_1463c17e0 *a1)
{
    struct s_14309a160_33 *v1;
    uint32_t v2, v6;
    struct class_14633aab0 *v3;
    struct class_14633ab10 *v4, *v5;

    a1->f0x3d4_8 = a1->f0x3d4_8 & 0xfd;
    v1 = (struct s_14309a160_33 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 4) != 0) {
            a1->f0x408_32 = a1->f0x404_32;
        }
        v1->f0x10_32 = v2 | 0x1000;
    }
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0x9dd9708d);
    v3 = (struct class_14633aab0 *)a1->f0x3b0_64;
    if (v3 != NULL) {
        v4 = (struct class_14633ab10 *)a1->f0x3a0_64;
        if (v4 == NULL) {
            v5 = (struct class_14633ab10 *)sub_1401379f0(40);
            ((struct class_14633ab10 *)(v5))->ctor(((void *)(&g_1463c17d4)));
            a1->f0x3a0_64 = (uint64_t)v5;
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
            sub_1452bc090(v3, ((struct class_14633ab10 *)(a1->f0x3a0_64))); return;
        }
        v4->f0x20_32 = 0x30709793;
        v4->f0x24_16 = 0;
    }
    return;
}

void sub_14309a230(struct class_1463c17e0 *a1, struct s_14309a230_1 *a2, uint64_t a3)
{
    uint64_t rbx;
    struct class_14633ab10 *v1;
    int32_t v2;
    struct s_14309a230_32 *v3;
    uint8_t v4;
    uint64_t v5, v6;

    v1 = (struct class_14633ab10 *)a1->f0x3a0_64;
    if (v1 == NULL) {
        if (a1->f0x3b0_64 == 0) {
            return;
        }
    } else if (v1->f0x24_8 == 0) {
        return;
    }
    v2 = a1->f0x420_32;
    if (v2 != -1 && v2 != 4) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
        a1->f0x420_32 = 0xffffffff;
        a1->f0x3d4_8 = a1->f0x3d4_8 & 0xfb;
        return;
    }
    v3 = (struct s_14309a230_32 *)sub_144eda700(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x10_8 & 4) == 0) {
        return;
    }
    v4 = a1->f0x425_8;
    if ((v4 & 0x30) == 0) {
        v5 = (rbx & 0xffffffffffffff00) | v4;
    } else {
        if ((uint8_t)sub_14309a720(a1, a2, (a3 & 0xffffffffffffff00) | 1) != 0) {
            v6 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
        }
        if ((uint8_t)sub_14309a830(a1) != 0) {
            v6 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
        }
        v5 = (rbx & 0xffffffffffffff00) | a1->f0x425_8;
        a3 = __clobbered_r8;
    }
    if (((uint8_t)v5 & 0x40) != 0) {
        if ((uint8_t)sub_14309a720(a1, a2, (a3 & 0xffffffffffffff00) | 1) == 0) {
            v6 = 6;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
        }
        v5 = (v5 & 0xffffffffffffff00) | a1->f0x425_8;
    }
    if (((((uint8_t)v5 & 8) >> 3) | (uint8_t)sub_14309a870((uint16_t)a1->f0x3d4_32, (uint32_t)v5)) != 1) {
        return;
    }
    v6 = 5;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
}

void sub_14309a340(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(((char *)(sub_144eda700(a1))) + 17));
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xef;
    return;
}

void sub_14309a360(struct class_1463c17e0 *a1)
{
    struct class_14633aab0 *v1;
    struct class_14633ab10 *v2, *v3;
    uint32_t v4;
    uint64_t v5;

    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0x35d639fa);
    v1 = (struct class_14633aab0 *)a1->f0x3b0_64;
    if (v1 != NULL) {
        v2 = (struct class_14633ab10 *)a1->f0x3a0_64;
        if (v2 == NULL) {
            v3 = (struct class_14633ab10 *)sub_1401379f0(40);
            ((struct class_14633ab10 *)(v3))->ctor(((void *)(&g_1463c17d8)));
            a1->f0x3a0_64 = (uint64_t)v3;
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            sub_1452bc090(v1, ((struct class_14633ab10 *)(a1->f0x3a0_64)));
        } else {
            v2->f0x20_32 = 0x23289d8;
            v2->f0x24_16 = 0;
        }
    }
    v5 = ((uint64_t)(((char *)(sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156)))) + 17));
    *(uint8_t *)v5 = *(uint8_t *)v5 | 0x10;
    return;
}

void sub_14309a400(struct class_1463c17e0 *a1, struct s_14309a400_1 *a2, uint64_t a3)
{
    uint64_t rbx;
    struct class_14633ab10 *v1;
    uint32_t v2, v6;
    struct s_14309a400_32 *v3;
    uint64_t v4, v7;
    uint8_t v5;
    float v8;

    v1 = (struct class_14633ab10 *)a1->f0x3a0_64;
    if (v1 == NULL) {
        if (a1->f0x3b0_64 == 0) {
            return;
        }
    } else if (v1->f0x24_8 == 0) {
        return;
    }
    v2 = a1->f0x420_32;
    if (v2 != -1 && v2 != 5) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
        a1->f0x420_32 = 0xffffffff;
        a1->f0x3d4_8 = a1->f0x3d4_8 & 0xfb;
        return;
    }
    v3 = (struct s_14309a400_32 *)sub_144eda700(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x10_8 & 4) == 0) {
        return;
    }
    if (!(a1->f0xd4_f32 > *(float_u *)&g_149e3f7b8)) {
        return;
    }
    v4 = sub_14309a830(a1);
    v5 = a1->f0x424_8;
    v6 = (rbx & 0xffffffffffffff00) | v5;
    if ((uint8_t)v4 == 0) {
        if ((v5 & 0x40) != 0) {
            v7 = 6;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7); return;
        }
    } else {
        if ((uint8_t)sub_1400c3df0(v6) != 0) {
            if ((uint8_t)sub_14309a720(a1, a2, 0) != 0) {
                v7 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7); return;
            }
            v6 = (rbx & 0xffffffffffffff00) | a1->f0x424_8;
            a3 = __clobbered_r8;
        }
        if ((uint8_t)sub_14309a860((uint8_t)v6) != 0) {
            v7 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7); return;
        }
    }
    if ((uint8_t)sub_14309a720(a1, a2, (a3 & 0xffffffffffffff00) | 1) == 0) {
        v8 = a1->f0x3fc_f32 + *(float_u *)&g_14abbef4c;
        a1->f0x3fc_f32 = v8;
        if (v8 > *(float_u *)&g_149e3f7bc) {
            v7 = 6;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7); return;
        }
    } else {
        a1->f0x3fc_32 = 0;
    }
    sub_14309a8c0(a1); return;
}

void sub_14309a550(struct class_1463c17e0 *a1)
{
    struct class_14633aab0 *v1;
    struct class_14633ab10 *v2, *v3;
    uint32_t v4;
    uint64_t v5;

    a1->f0x3d4_8 = a1->f0x3d4_8 & 0xfd;
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x3b0_64)), 0xbf81eeb7);
    v1 = (struct class_14633aab0 *)a1->f0x3b0_64;
    if (v1 != NULL) {
        v2 = (struct class_14633ab10 *)a1->f0x3a0_64;
        if (v2 == NULL) {
            v3 = (struct class_14633ab10 *)sub_1401379f0(40);
            ((struct class_14633ab10 *)(v3))->ctor(((void *)(&g_1463c17dc)));
            a1->f0x3a0_64 = (uint64_t)v3;
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            sub_1452bc090(v1, ((struct class_14633ab10 *)(a1->f0x3a0_64)));
        } else {
            v2->f0x20_32 = 0x8086df85;
            v2->f0x24_16 = 0;
        }
    }
    v5 = ((uint64_t)(((char *)(sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156)))) + 17));
    *(uint8_t *)v5 = *(uint8_t *)v5 | 0x10;
    return;
}

void sub_14309a5f0(struct class_1463c17e0 *a1, struct s_14309a5f0_1 *a2)
{
    uint64_t r14;
    uint64_t rbx;
    struct class_14633ab10 *v1;
    uint32_t v2, v7;
    struct s_14309a5f0_32 *v3;
    uint64_t v4, v5, v9, v10;
    int8_t v6;
    uint8_t v8;

    v1 = (struct class_14633ab10 *)a1->f0x3a0_64;
    if (v1 == NULL) {
        if (a1->f0x3b0_64 == 0) {
            return;
        }
    } else if (v1->f0x24_8 == 0) {
        return;
    }
    v2 = a1->f0x420_32;
    if (v2 != -1 && v2 != 6) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
        a1->f0x420_32 = 0xffffffff;
        a1->f0x3d4_8 = a1->f0x3d4_8 & 0xfb;
        return;
    }
    v3 = (struct s_14309a5f0_32 *)sub_144eda700(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x10_8 & 4) == 0) {
        return;
    }
    v4 = sub_14309a720(a1, a2, 0);
    v5 = sub_14309a830(a1);
    v6 = a1->f0x425_8;
    v7 = (rbx & 0xffffffffffffff00) | (uint8_t)v6;
    if (__builtin_expect(!!(((v6 > -1) | ((uint8_t)v5 ^ 1)) == 0), 1)) {
        v8 = a1->f0x424_8;
        if (((uint8_t)sub_1400c3df0((uint32_t)((r14 & 0xffffffffffffff00) | v8)) & (uint8_t)v4) == 1) {
            v9 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
        }
        if ((uint8_t)sub_14309a860(v8) != 0) {
            v9 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
        }
    }
    if (__builtin_expect(!!((~v6 & 0x14) != 0 && ((((uint8_t)v4 | (uint8_t)v5) ^ 1) | ((v6 & 0x10) == 0)) != 0), 0)) {
        v10 = sub_14309a870((uint16_t)a1->f0x3d4_32, v7);
        if ((v6 & 8) == 0 && (uint8_t)v10 == 0) {
            return;
        }
    }
    v9 = 1;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
}

uint64_t sub_14309a720(struct s_14309a720_0 *a1, struct s_14309a720_1 *a2, uint32_t a3)
{
    uint64_t rax;
    int8_t v1;
    uint64_t v2, v7;
    struct s_14309a720_32 *v3;
    uint32_t v4;
    uint128_t v5, v10;
    struct s_144e2d5a0_0 *v6;
    uint8_t v8;
    float v9;
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = a1->f0x424_8;
    if ((v1 & 8) != 0) {
        if (v1 < 0) {
            v2 = (rax & 0xffffffffffffff00) | 1;
        } else {
            v3 = (struct s_14309a720_32 *)sub_144d9f7c0(a2->f0x9c_32);
            v4 = v3->f0x1550_32;
            local_38 = *(uint128_t *)(((char *)((void *)v3)) + 5440);
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v4, 1,   &v5);
            v6 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v3);
            ((void (*)(FD_ANYARGS))sub_141083180)(v3->f0x8_64, local_40, v6, v5,   &v7);
            v8 = *(float_u *)&local_40[4] > 0.010201001f;
            if (((uint8_t)a3 & v8) != 1) {
                v2 = (v7 & 0xffffffffffffff00) | v8;
            } else if ((a1->f0x424_8 & 0x20) != 0) {
                v2 = (v7 & 0xffffffffffffff00) | 1;
            } else {
                v9 = *(float_u *)(g_149e3f7c4 + ((uint64_t)((uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 3) < 3) << 2));
                v10 = a1->f0x404_32;
                v2 = (uint32_t)(v_fcmp_olt32x4(insert128(0x3f000000, as_u32(0.5f - v9), 0, 32), v10) & v_fcmp_olt32x4(v10, (uint128_t)as_u32(v9 + 0.5f)));
            }
        }
    } else {
        v2 = 0;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_14309a830(struct s_14309a830_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x424_8 & 2) != 0), 0)) {
        return sub_14309a880(a1->f0x404_32, (uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 3) < 3);
    }
    return 0;
}

int8_t sub_14309a860(uint8_t a1)
{
    return (a1 & 6) == 2;
}

int8_t sub_14309a870(uint64_t a1, uint8_t a2)
{
    return ((a2 & 8) >> 3) | (uint8_t)(((uint32_t)a1 & 2) >> 1);
}

uint64_t sub_14309a880(uint128_t a1, uint8_t a2)
{
    float v1;
    int32_t v2;

    v1 = *(float_u *)(g_149e3f7c4 + ((uint64_t)a2 << 2));
    v2 = v_fcmp_ole32x4(a1, insert128(0x3f000000, as_u32(0.5f - v1), 0, 32)) | v_fcmp_ole32x4((uint128_t)as_u32(v1 + 0.5f), a1);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_14309a8c0(struct class_1463c17e0 *a1)
{
    struct s_14309a8c0_33 *v1;
    struct s_14309a8c0_34 *v2;
    uint128_t v3, v6, v8;
    float v4, v5, v7, v9, v10, v11, v12, v14;
    bool v13;

    if ((a1->f0x425_8 & 2) == 0) {
        return;
    }
    v1 = (struct s_14309a8c0_33 *)a1->f0x10_64;
    v2 = (struct s_14309a8c0_34 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = sub_1409112e0(v1);
    v4 = as_f32((uint32_t)v3) - as_f32((uint32_t)sub_140440d80(v1));
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = a1->f0x410_f32;
    v10 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    if (!(as_f32((uint32_t)v8) > v9)) {
        if (!(v9 > as_f32((uint32_t)v8))) {
            v11 = v9;
            goto L_b9;
        }
        v12 = f32_fma(v10, -0.07f, v9);
        v11 = v12;
        v13 = !(as_f32((uint32_t)v8) > v12);
    } else {
        v14 = f32_fma(v10, 0.07f, v9);
        v11 = v14;
        v13 = !(v14 > as_f32((uint32_t)v8));
    }
    a1->f0x410_f32 = v11;
    if (!v13) {
        a1->f0x410_32 = v8;
        v11 = as_f32((uint32_t)v8);
    }
L_b9:
    if (!f32_unordered(v11, v11)) {
        v2->f0x1654_f32 = v11;
    }
    return;
}

void sub_14309a9f0(struct class_1463c17e0 *a1)
{
    struct class_14633aab0 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73, v77, v79, v81, v84, v88, v91,
        v94, v96, v98, v100;
    struct class_14655f2f0 *v3;
    struct s_14309a9f0_32 *v71;
    float v74, v75, v76, v78, v80, v82, v83, v85, v86, v87, v89, v90, v92, v93, v95, v97, v99;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if ((a1->f0x425_8 & 1) == 0) {
        return;
    }
    v1 = (struct class_14633aab0 *)a1->f0x3b0_64;
    v2 = sub_1401880c0(v1, 0x511f63d2, 0);
    v3 = (struct class_14655f2f0 *)sub_1402019d0(v1, 0x4ddc4bc1);
    local_e8 = 0;
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == -1.0f), 0, 32) & v2;
        sub_1420a2520(&local_c8, v3, a1->f0x41c_32, v6);
        v7 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_c8);
        local_d8 = u128(0x8000000000000000, 0x8000000000000000);
        v8 = v_fmul32x4(v7, v7);
        v9 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
        v10 = v_fmuladd32x4(v7, v9, v_fmul32x4(v_shuffle32x4(v7, v7, 1, 0, 4, 4), v_shuffle32x4(v7, v7, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v11 = (uint32_t)v7;
        v12 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v10, v10)));
        v13 = rsqrtps(v12);
        v14 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v10, v10, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v15 = v_shuffle32x4(0, v14, 4, 1, 2, 3);
        v16 = v_select32x4(v15, v9, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v8, v_shuffle32x4(v8, v8, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), 0, 5, 2, 3));
        v17 = v_select32x4(v15, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10);
        v18 = rcpps(v16);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v17);
        v20 = rcpps(v19);
        v21 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v22 = v_select32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v19);
        *(uint64_u *)local_f8 = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_f8[8] = 0x3fc90fdb3fc90fdb;
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v21 & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v22)));
        v26 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v27 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v16, v26), v_select32x4(v_fcmp_olt32x4(0, v17), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v16, v26), v_fadd32x4(v25, v_select32x4(v_fcmp_olt32x4(v17, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v25)), ~v14 & u128(0x3f8000003f800000, 0x3f8000003f800000));
        sub_1420a2520(&local_c8, v3, v6, 1.0f);
        v28 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_c8);
        v29 = v_fmul32x4(v28, v28);
        v30 = v_shuffle32x4(v28, v28, 3, 3, 7, 7);
        v31 = v_fmuladd32x4(v28, v30, v_fmul32x4(v_shuffle32x4(v28, v28, 1, 0, 4, 4), v_shuffle32x4(v28, v28, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v32 = (uint32_t)v28;
        v33 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v31, v31)));
        v34 = rsqrtps(v33);
        v35 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v31, v31, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v36 = v_shuffle32x4(0, v35, 4, 1, 2, 3);
        v37 = *(uint128_t *)local_f8;
        v38 = v_select32x4(v36, v30, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v29, v_shuffle32x4(v29, v29, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33), 0, 5, 2, 3));
        v39 = v_select32x4(v36, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v31);
        v40 = rcpps(v38);
        v41 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v39);
        v42 = rcpps(v41);
        v43 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v44 = v_select32x4(v43, v_fmuladd32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000)), v42, v_fneg32x4(v42)), v41);
        v45 = v_fmul32x4(v44, v44);
        v46 = v_fmul32x4(v45, v45);
        v47 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
        v48 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v43 & (v37 | (v41 & u128(0x8000000080000000, 0x8000000080000000))), v44)));
        v49 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v38, v47), v_select32x4(v_fcmp_olt32x4(0, v39), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v38, v47), v_fadd32x4(v48, v_select32x4(v_fcmp_olt32x4(v39, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v48)), ~v35 & u128(0x3f8000003f800000, 0x3f8000003f800000));
        local_e8 = v_shuffle64x2(v49, v49, 1, 2);
        sub_1420a2520(&local_c8, v3, 0.0, 1.0f);
        v50 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_c8);
        v51 = v_fmul32x4(v50, v50);
        v52 = v_shuffle32x4(v50, v50, 3, 3, 7, 7);
        v53 = v_fmuladd32x4(v50, v52, v_fmul32x4(v_shuffle32x4(v50, v50, 1, 0, 4, 4), v_shuffle32x4(v50, v50, 2, 2, 5, 5)) ^ local_d8);
        v54 = (uint32_t)v50;
        v55 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v53, v53)));
        v56 = rsqrtps(v55);
        v57 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v53, v53, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v58 = v_shuffle32x4(0, v57, 4, 1, 2, 3);
        v59 = v_select32x4(v58, v52, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v51, v_shuffle32x4(v51, v51, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55), 0, 5, 2, 3));
        v60 = v_select32x4(v58, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v53);
        v61 = rcpps(v59);
        v62 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61), v60);
        v63 = rcpps(v62);
        v64 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v65 = v_select32x4(v64, v_fmuladd32x4(v_fmuladd32x4(v62, v63, u128(0xbf800000bf800000, 0xbf800000bf800000)), v63, v_fneg32x4(v63)), v62);
        v66 = v_fmul32x4(v65, v65);
        v67 = v_fmul32x4(v66, v66);
        v68 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v67, v67), v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v64 & (v37 | (v62 & u128(0x8000000080000000, 0x8000000080000000))), v65)));
        v69 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
        v70 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v59, v69), v_select32x4(v_fcmp_olt32x4(0, v60), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v59, v69), v_fadd32x4(v68, v_select32x4(v_fcmp_olt32x4(v60, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v68)), ~v57 & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v4 = v_shuffle64x2(v70, v70, 1, 2);
        v5 = v_shuffle64x2(v27, v27, 1, 2);
    }
    v71 = (struct s_14309a9f0_32 *)a1->f0x10_64;
    v72 = sub_1409112e0(v71);
    v73 = sub_140440d80(v71);
    v74 = as_f32((uint32_t)v4) + a1->f0x3f4_f32;
    v75 = a1->f0x3f8_f32;
    *(float_u *)local_f8 = v75;
    v76 = v74 + v75;
    v77 = insert128(v4, as_u32(v76), 0, 32);
    v78 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v76), 0x40490fdb, 0xc0490fdb));
    v79 = fmodf(v78 + v76, 6.2831855f);
    v80 = as_f32((uint32_t)v79) - v78;
    v81 = v_select32x4(insert128(v79, (uint32_t)-(int32_t)(v80 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v79, as_u32(v80), 0, 32));
    v82 = as_f32((uint32_t)v72) - as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v76 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v76 + 3.1415927f), v77, v81), v81));
    v83 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v82), 0x40490fdb, 0xc0490fdb));
    v84 = fmodf(v83 + v82, 6.2831855f);
    v85 = as_f32((uint32_t)v84) - v83;
    v86 = as_f32((uint32_t)v_select32x4(insert128(v84, (uint32_t)-(int32_t)(v85 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v84, as_u32(v85), 0, 32))) / as_f32((uint32_t)v4);
    v87 = as_f32((uint32_t)v5) * f32_min_x86(f32_max_x86(as_f32(as_u32(v86) ^ 0x80000000), v86), 0.5f);
    v88 = insert128(v5, as_u32(v87), 0, 32);
    v89 = as_f32((uint32_t)v72) - as_f32((uint32_t)v73);
    a1->f0x410_f32 = v87;
    v90 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v89), 0x40490fdb, 0xc0490fdb));
    v91 = fmodf(v90 + v89, 6.2831855f);
    v92 = as_f32((uint32_t)local_e8);
    v93 = as_f32((uint32_t)v91) - v90;
    v94 = v_select32x4(insert128(v91, (uint32_t)-(int32_t)(v93 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v91, as_u32(v93), 0, 32));
    if ((as_f32((uint32_t)v5) > 0.0f && f32_max_x86(as_f32(as_u32(v92) ^ 0x80000000), v92) > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v94)), v94, insert128(v94, as_u32(as_f32((uint32_t)v94) + 6.2831855f), 0, 32)))) || (0.0f > as_f32((uint32_t)v5) && as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v94)), insert128(v94, as_u32(as_f32((uint32_t)v94) + -6.2831855f), 0, 32), v94)) > v92)) {
        v88 = v88 ^ u128(0x8000000080000000, 0x8000000080000000);
        a1->f0x410_32 = v88;
    }
    v95 = as_f32((uint32_t)v88) + *(float_u *)local_f8;
    v96 = insert128(v88, as_u32(v95), 0, 32);
    v97 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v95), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v98 = fmodf(v97 + v95, 6.2831855f);
    v99 = as_f32((uint32_t)v98) - v97;
    v100 = v_select32x4(insert128(v98, (uint32_t)-(int32_t)(v99 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v98, as_u32(v99), 0, 32));
    a1->f0x3f8_32 = v_select32x4(insert128(v88, (uint32_t)-(int32_t)(v95 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v95), v96, v100), v100);
    if (!f32_unordered(as_f32((uint32_t)v88), as_f32((uint32_t)v88))) {
        *(uint32_u *)(((char *)(sub_144d9f7c0(v71->f0x9c_32))) + 5716) = v88;
    }
    return;
}

int8_t sub_14309b350(uint32_t a1)
{
    struct s_14309b350_33 *v1;
    struct s_14309b350_34 *v2;

    v1 = (struct s_14309b350_33 *)sub_1452f0240(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1616))));
    if (v1 != NULL) {
        v2 = (struct s_14309b350_34 *)v1->f0x128_64;
        if (v2 != NULL) {
            if ((v2->f0x7c_8 & 8) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_14309b390(struct class_1463c17e0 *a1, struct s_1404b2810_1 *a2)
{
    void *v1;
    uint64_t v2, v5;
    struct s_140003c10_0 *v3;
    uint8_t v4;
    struct class_14633aab0 *v6;
    uint32_t v7;
    uint8_t local_2c[4];

    v1 = ((char *)((void *)a1)) + 864;
    sub_1408e2260(v1, ((void *)(&g_1463d0f68)));
    v2 = sub_1402130b0(v1);
    v3 = (struct s_140003c10_0 *)a1->f0x3c0_64;
    sub_140003c10(v3, local_2c);
    if ((uint8_t)sub_144d9db40(v3) == 0) {
        return 0;
    }
    v4 = (uint8_t)v2 & (uint8_t)sub_14526ac00(v3);
    v5 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | v4;
    if (v4 != 1) {
        return 0;
    }
    v6 = (struct class_14633aab0 *)a1->f0x3b0_64;
    if (v6 == NULL) {
        sub_1402104d0(((struct class_146657060 *)(v1)), a2, ((void *)(&g_1463d0f68)), 0);
        sub_140210b40(((struct class_14633aab0 *)(a1->f0x3b0_64)), local_2c, ((void *)(&g_1466d6148)));
        v6 = (struct class_14633aab0 *)a1->f0x3b0_64;
        if (v6 == NULL) {
            return 0;
        }
        v5 = 0;
    }
    v7 = (v5 & 0xffffffffffffff00) | 1;
    if ((v6->f0x22c_8 & 2) != 0) {
        return v7;
    }
    sub_140210500(((struct class_146657060 *)(v1)));
    sub_143098d30(a1);
    return v7;
}

void sub_14309b470(struct s_14309b470_0 *a1)
{
    a1->f0x425_8 = a1->f0x425_8 | 8;
    return;
}

void sub_14309b480(struct s_14309b480_0 *a1)
{
    a1->f0x425_8 = a1->f0x425_8 | 0x10;
    return;
}

void sub_14309b490(struct s_14309b490_0 *a1)
{
    a1->f0x425_8 = a1->f0x425_8 | 0x20;
    return;
}

void sub_14309b4a0(struct s_14309b4a0_0 *a1)
{
    a1->f0x425_8 = a1->f0x425_8 | 0x40;
    return;
}

void sub_14309b4b0(struct s_14309b4b0_0 *a1)
{
    a1->f0x425_8 = a1->f0x425_8 | 0x80;
    return;
}

void sub_14309b4c0(struct s_14309b4c0_0 *a1)
{
    a1->f0x426_8 = a1->f0x426_8 | 1;
    return;
}

void sub_14309b4d0(struct s_14309b4d0_0 *a1)
{
    a1->f0x426_8 = a1->f0x426_8 | 4;
    return;
}

void sub_14309b4e0(struct s_14309b4e0_0 *a1)
{
    a1->f0x426_8 = a1->f0x426_8 | 2;
    return;
}

void sub_14309b4f0(struct s_14309bc30_0 *a1)
{
    sub_14309bc30(a1); return;
}

void sub_14309b500(struct s_14309b500_0 *a1, struct s_14309b500_1 *a2)
{
    sub_14309bc10(((struct s_140001440_32 *)(a1->f0x10_64)), ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

void sub_14309b510(struct s_14309b510_0 *a1, struct s_14309b510_1 *a2)
{
    sub_14309bbf0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

void sub_14309b520(struct s_14309b520_0 *a1, struct s_14309b520_1 *a2, uint32_t a3)
{
    sub_14309b670(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400525e0_35 *)(a2->f0x8_64)), a3); return;
}

void sub_14309b530(struct class_1463c17e0 *a1)
{
    struct s_14309b530_32 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_14309b530_34 *v3;
    uint32_t v4, v5, v7, v8;
    struct s_14309b530_35 *v6;
    void *v9, *v10, *v12;
    uint64_t v11;
    struct s_1437b0490_0 *v13;

    v1 = (struct s_14309b530_32 *)a1->f0x10_64;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)(sub_144da10f0(v1->f0x9c_32) + 1616)));
    v3 = (struct s_14309b530_34 *)sub_141aadbe0(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = v3->f0x1a0_32;
    if ((uint8_t)sub_14501bbd0(v4, v3->f0x1f0_8) == 0) {
        return;
    }
    v5 = v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        return;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) == v8) {
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            v10 = ((char *)(v9)) + v5 * v6->f0x8_32;
            v11 = sub_142db6360(v2);
            v12 = ((char *)((void *)a1)) + 848;
            sub_14589c870(v1, ((struct s_1400016d0_33 *)(v10)), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v11 != 0), v12, ((uint64_t)(((char *)((void *)a1)) + 864)));
            sub_145d94960(v1->f0x9c_32, v12, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v13 = (struct s_1437b0490_0 *)sub_145c32f60(((struct s_1400016d0_33 *)(*(uint8_t *)(((char *)(v10)) + 48) == 3 ? (uint64_t)v10 : 0)));
            if (v13 != NULL) {
                sub_1437b0490(v13, v12, 1); return;
            }
        }
    }
    return;
}

void sub_14309b670(struct s_14309b690_0 *a1, struct s_144d9e2f0_0 *a2, uint64_t a3)
{
    sub_14309b690(a1, 0, (a3 & 0xffffffffffffff00) | 1, a2, 0);
    return;
}

void sub_14309b690(struct s_14309b690_0 *a1, uint32_t a2, uint32_t a3, struct s_144d9e2f0_0 *a4, uint8_t a5)
{
    uint32_t v1, v2, v8, v9, v11, v12, v13, v18;
    uint8_t v3, v5;
    uint64_t v4, v15, v16, v20, v22, v23;
    struct s_14309b690_34 *v6;
    struct s_140a51600_1 *v7;
    struct s_14309b690_39 *v10;
    struct s_140a22620_0 *v14;
    struct s_1452e2b10_0 *v17;
    struct s_140a24f80_0 *v19;
    struct s_1452e2b10_0 *v21;
    uint8_t local_c21;
    uint64_t local_c20;
    uint32_t local_c14;
    uint32_t local_c10;
    uint32_t local_c0c;
    uint128_t local_c08;
    uint128_t local_bf8;
    uint8_t local_be8[269];
    uint8_t local_ac8[269];
    uint8_t local_938[4];
    uint128_t local_928;
    uint32_t local_918;

    v1 = a1->f0x9c_32;
    v2 = a3;
    v3 = (uint8_t)sub_144e238f0(v1);
    if (v3 == 0) {
        v4 = 0x8f40df0;
    } else {
        v4 = 0x835229ee;
    }
    if (__builtin_expect(!!((uint8_t)sub_1403c67d0(a4, v4) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(sub_144f3a1d0(v1) == 0), 0)) {
        return;
    }
    v5 = a5;
    v6 = (struct s_14309b690_34 *)sub_141aadbe0(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))));
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v8 = v6->f0x1a0_32;
        if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v8, v6->f0x1f0_8) == 0), 1)) {
            v7 = NULL;
        } else {
            v9 = v8 & 0x1ffff;
            if (v9 != 0x1ffff) {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 == NULL) {
                    v7 = NULL;
                } else {
                    v11 = v10->f0x30_32;
                    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v9 << 2));
                    v7 = (struct s_140a51600_1 *)((((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9 * v10->f0x8_32 + v10->f0x0_64 : 0);
                }
            } else {
                v7 = NULL;
            }
        }
    }
    if (v5 != 0) {
        sub_1403c60d0(&local_c0c, a4, 0x6b5d084);
        v13 = local_c0c;
        if (v13 != 0) {
            v14 = (struct s_140a22620_0 *)((void * (*)(FD_ANYARGS))sub_1413d7dc0)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 40), v13, 132);
            if (v14 != NULL) {
                *(uint32_u *)&local_be8[40] = 0;
                *(v256_u *)&local_be8[8] = v256(0, 0, 0, 0);
                *(ptr_u *)local_be8 = (void *)&g_1466e4b68;
                *(v256_u *)&local_be8[48] = v256(0, 0, 0, 0);
                *(v256_u *)&local_be8[64] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_be8[96] = 0x1ffff;
                *(uint128_u *)&local_be8[100] = 0;
                *(uint128_u *)&local_be8[112] = 0;
                *(uint32_u *)&local_be8[128] = 0xffffff;
                *(uint8_t *)&local_be8[268] = 0;
                *(uint128_u *)&local_be8[136] = 0;
                *(uint32_u *)&local_be8[152] = 0;
                *(uint128_t *)&local_be8[160] = 0;
                *(uint8_t *)&local_be8[176] = 0;
                *(uint128_u *)&local_be8[184] = 0;
                *(uint8_t *)&local_be8[200] = 0;
                *(uint32_u *)&local_be8[224] = 0;
                *(uint128_t *)&local_be8[208] = 0;
                *(uint128_t *)&local_be8[240] = 0;
                *(uint64_u *)&local_be8[256] = 0;
                sub_144fdb460(((struct s_1400028d0_0 *)(local_be8)));
                if (v7 != NULL) {
                    sub_140a51600(((struct class_1466e4b68 *)(local_be8)), v7);
                }
                local_c20 = (uint64_t)v7;
                local_c21 = a3;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_c10 = 15;
                sub_141bbec10(((struct s_1406d2e80_0 *)(local_938)), a1, ((struct s_1400028d0_0 *)(local_be8)), &local_c10);
                sub_1406d5560(local_ac8, local_938);
                v15 = sub_140a22620(v14, ((struct s_140a22350_1 *)(local_ac8)), 0);
                sub_14101e4e0(((struct s_14101e4e0_0 *)(local_938)));
                v16 = *(uint64_u *)&local_be8[256];
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_be8[240]));
                v2 = ((uint64_t)local_938 & 0xffffffffffffff00) | local_c21;
                v7 = (struct s_140a51600_1 *)local_c20;
                if (v17 != NULL) {
                    sub_1452e2b10(v17, *(uint16_u *)&local_be8[232]);
                }
                if ((uint8_t)v15 == 0) {
                    return;
                }
            }
        }
    }
    if (__builtin_expect(!!((v3 & (uint8_t)a2) == 1), 1)) {
        sub_1403c60d0(local_be8, a4, 0x63b37587);
        v18 = *(uint32_u *)local_be8;
        if (v18 != 0) {
            v19 = (struct s_140a24f80_0 *)((void * (*)(FD_ANYARGS))sub_1413d7dc0)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 16), v18, 135);
            if (v19 == NULL) {
                return;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_ac8[40] = 0;
            *(v256_u *)&local_ac8[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_ac8 = (void *)&g_1466e4b68;
            *(v256_u *)&local_ac8[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_ac8[64] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_ac8[96] = 0x1ffff;
            local_c14 = 15;
            *(uint128_u *)&local_ac8[100] = 0;
            *(uint128_u *)&local_ac8[112] = 0;
            *(uint32_u *)&local_ac8[128] = 0xffffff;
            *(uint8_t *)&local_ac8[268] = 0;
            *(uint128_u *)&local_ac8[136] = 0;
            *(uint32_u *)&local_ac8[152] = 0;
            *(uint128_t *)&local_ac8[160] = 0;
            *(uint8_t *)&local_ac8[176] = 0;
            *(uint128_u *)&local_ac8[184] = 0;
            *(uint8_t *)&local_ac8[200] = 0;
            *(uint32_u *)&local_ac8[224] = 0;
            *(uint128_t *)&local_ac8[208] = 0;
            *(uint128_t *)&local_ac8[240] = 0;
            *(uint64_u *)&local_ac8[256] = 0;
            sub_144fdb460(((struct s_1400028d0_0 *)(local_ac8)));
            sub_141bbec10(((struct s_1406d2e80_0 *)(local_938)), a1, ((struct s_1400028d0_0 *)(local_ac8)), &local_c14);
            v20 = *(uint64_u *)&local_ac8[256];
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_ac8[240]));
            if (v21 != NULL) {
                sub_1452e2b10(v21, *(uint16_u *)&local_ac8[232]);
            }
            sub_1406d5560(local_ac8, local_938);
            v22 = sub_140a24f80(v19, ((struct s_140a22350_1 *)(local_ac8)), 0);
            sub_14101e4e0(((struct s_14101e4e0_0 *)(local_938)));
            if ((uint8_t)v22 == 0) {
                return;
            }
            v2 = v2;
        }
    }
    v23 = sub_1403c67d0(a4, 0x6610b80a);
    local_928 = 0;
    local_918 = 0;
    *(uint8_t *)&local_938[1] = (uint8_t)sub_1403c67d0(a4, 0x8454f510);
    sub_1437ac380(&local_918, a4, v7, 0, 0);
    sub_1437b64a0(&local_bf8, a4);
    local_c08 = local_bf8;
    sub_1437af390(&local_928, &local_c08);
    *(uint8_t *)&local_938[3] = (uint8_t)sub_1403c67d0(a4, 0xbf0dde9b);
    *(uint8_t *)&local_938[2] = (uint8_t)sub_1403c67d0(a4, 0x1679be2e);
    *(uint8_t *)local_938 = v2;
    sub_1437b45a0(a1, v7, (uint8_t)v23, ((struct s_1437b42e0_3 *)(local_938)));
    return;
}

void sub_14309bbf0(struct s_14309b690_0 *a1, struct s_144d9e2f0_0 *a2)
{
    sub_14309b690(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 1, 0, a2, 1);
    return;
}

void sub_14309bc10(struct s_1403b4e90_1 *a1, struct s_144d9e2f0_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403b4e90(a2, a1, 0); return;
}

void sub_14309bc30(struct s_14309bc30_0 *a1)
{
    a1->f0x426_8 = a1->f0x426_8 | 8;
    return;
}

void sub_14309bc40(struct s_14309bc40_0 *a1, struct s_1401ef860_0 *a2)
{
    struct s_144f3ea40_0 *v1;
    struct s_14309bc40_33 *v2;
    struct s_14309bc40_0 *v3;
    bool v4;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)(sub_144da10f0(a1->f0x9c_32) + 1616)));
    v2 = (struct s_14309bc40_33 *)sub_141aadbe0(v1);
    if (v2 != NULL) {
        v3 = (struct s_14309bc40_0 *)sub_1413397d0(v2->f0x1a0_32, v2->f0x1f0_8);
        if (v3 != NULL) {
            v4 = sub_142db6360(v1) == 0;
            sub_14197e490(((struct class_1462e6510 *)(v4 ? (uint64_t)a1 : (uint64_t)v3)), ((struct class_1462e6510 *)(v4 ? (uint64_t)v3 : (uint64_t)a1)), a2, a1); return;
        }
    }
    return;
}

int32_t sub_14309bcc0(struct class_1463c17e0 *a1)
{
    uint64_t rsi;
    struct s_14309bcc0_32 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_14309bcc0_34 *v3;
    uint32_t v4, v5, v6, v8, v9, v12, v15, v16;
    struct s_14309bcc0_35 *v7;
    void *v10, *v11;
    struct s_14309bcc0_36 *v13;
    uint16_t v14;
    struct s_14309bcc0_37 *v17;
    uint64_t v18, v20;
    struct s_144f3ea40_0 *v19;
    struct s_14309bcc0_38 *v21;

    if (!(a1->f0xd4_f32 > 0.0f)) {
        return 0;
    }
    v1 = (struct s_14309bcc0_32 *)a1->f0x10_64;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)(sub_144da10f0(v1->f0x9c_32) + 1616)));
    v3 = (struct s_14309bcc0_34 *)sub_141aadbe0(v2);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    v5 = v3->f0x1a0_32;
    if ((uint8_t)sub_14501bbd0(v5, v3->f0x1f0_8) == 0) {
        return v4;
    }
    v6 = v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return v4;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        return v4;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
        return v4;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9) {
        return v4;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return v4;
    }
    v11 = ((char *)(v10)) + v6 * v7->f0x8_32;
    if (*(uint8_t *)(((char *)(v11)) + 48) != 3) {
        return v4;
    }
    v12 = *(uint32_u *)(((char *)(v11)) + 156);
    v13 = (struct s_14309bcc0_36 *)sub_144eda700(v12);
    if (v13 != NULL) {
        v14 = v13->f0x11a_16;
        if (v14 != 0) {
            v15 = (uint32_t)v14 & 0xf;
            v16 = (uint32_t)a1->f0x3d2_16 & 0xf;
            if ((uint16_t)v15 > (uint16_t)v16 || (int32_t)(v15 - v16) < -7) {
                return v4;
            }
        }
    }
    v17 = (struct s_14309bcc0_37 *)sub_144da10f0(v12);
    if (v17 == NULL) {
        return v4;
    }
    v18 = sub_142db6360(v2);
    v19 = (struct s_144f3ea40_0 *)v17->f0x650_64;
    if (v18 == 0) {
        v20 = sub_14061ae20(v19);
    } else {
        v20 = sub_1407f0910(v19);
    }
    if (v20 == 0) {
        return v4;
    }
    if ((uint8_t)sub_1419fa310(v1, ((struct s_1400016d0_33 *)(v11)), 0, 0, 137) == 0) {
        return v4;
    }
    v21 = (struct s_14309bcc0_38 *)sub_144eda700(v12);
    if (v21 != NULL && (v21->f0x15_8 & 0x10) != 0) {
        return v4;
    }
    if ((uint8_t)sub_144f8be40(v12, 0, 0) != 0) {
        return v4;
    }
    return 0;
}
