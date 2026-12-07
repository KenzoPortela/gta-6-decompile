#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/system/system_140f2c110.h"
#include "americas/src/sub_story/game/system/system_140f2c1b0.h"
#include "americas/src/sub_story/game/system/system_140f2c1c0.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"
#include "americas/src/sub_story/game/system/system_140f2c3e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/frontend/frontend_1412e5a10.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d480.h"
#include "americas/src/sub_story/game/frontend/frontend_141874920.h"
#include "americas/src/sub_story/game/audio/audio_1418cfdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1418cfe70.h"
#include "americas/src/sub_story/game/system/system_141944c50.h"
#include "americas/src/sub_story/game/control/control_141998570.h"
#include "americas/src/sub_story/game/network/network_1419e5ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a326f0.h"
#include "americas/src/sub_story/game/network/network_141b461a0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbac30.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/control/control_142260c90.h"
#include "americas/src/sub_story/game/control/control_142260ee0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3ce0.h"
#include "americas/src/sub_story/game/control/control_1422da100.h"
#include "americas/src/sub_story/game/control/control_1422da2c0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/control/control_14230a7e0.h"
#include "americas/src/sub_story/game/network/network_14230b020.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/control/control_142329670.h"
#include "americas/src/sub_story/game/control/control_142329a00.h"
#include "americas/src/sub_story/game/control/control_14232a690.h"
#include "americas/src/sub_story/game/control/control_14232c3b0.h"
#include "americas/src/sub_story/game/network/network_1423c2710.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3d190.h"
#include "americas/src/sub_story/game/audio/audio_142a4f480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e640.h"
#include "americas/src/sub_story/game/text/text_1458c87b0.h"
#include "americas/src/sub_story/game/text/text_1458ca620.h"
#include "americas/src/sub_story/game/text/text_145999bb0.h"

int8_t class_1461bed90::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_14232ccd0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1461bc040__vf3(((uint64_t)((struct class_1461bc040 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1461bed90__vf4(uint64_t a1, void *a2)
{
    sub_14232ccd0(a2);
    return a2;
}

int32_t sub_14232c670(void)
{
    return 176;
}

int32_t class_1461bed90::vf21(void *a2)
{
    struct s_14232c680_32 *v1;
    uint32_t v2, v5, v6, v7, v10, v11, v12, v13;
    uint64_t v3, v4;
    struct s_142a26980_0 *v8;
    struct s_140591110_0 *v9;
    uint8_t local_80[12];
    uint8_t local_70[24];
    uint32_t local_58;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[6];
    uint8_t local_38[6];

    local_48 = this->f0x98_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, &local_48)   == 0) {
        return 0;
    }
    v1 = (struct s_14232c680_32 *)sub_142253530(a2);
    if (__builtin_expect(!!(v1 != NULL && v1->f0xc_8 == 1), 1)) {
        v2 = v1->f0x8_32;
        if (v2 != 2) {
            if (v2 == 1) {
                v3 = (uint64_t)local_80;
                v4 = 512;
            } else {
                if (v2 != 0) {
                    v5 = 1;
                    goto L_b17;
                }
                v3 = (uint64_t)local_80;
                v4 = 256;
            }
            sub_1458ca660(((void *)(v3)), v4);
            v6 = (uint32_t)sub_14232cc00(this, *(uint32_u *)v3);
            v5 = (uint32_t)(v6 == 1) + 1;
            goto L_b17;
        }
    }
    if (this->f0xa0_32 == 0) {
        v7 = 0;
    } else {
        v8 = (struct s_142a26980_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
        sub_141998570(local_80);
        v9 = (struct s_140591110_0 *)sub_142a26980(v8, local_80);
        if (v9 == NULL) {
            v7 = 0;
        } else {
            v10 = this->f0xa0_32;
            if (v10 != 0x62996ffd) {
                *(ptr_u *)local_80 = (void *)&g_146316ec0;
                *(uint32_u *)&local_80[8] = v10;
            } else {
                *(ptr_u *)local_80 = (void *)&g_146316f10;
                *(uint8_t *)&local_80[8] = 1;
            }
            sub_140591110(v9, ((uint64_t)(local_80)));
            v7 = 1;
        }
    }
    sub_1458ca660(local_80, 8);
    v11 = (uint32_t)sub_14232cc00(this, *(uint32_u *)local_80);
    v12 = v11 != 0 ? v11 : v7;
    v5 = (uint32_t)(v12 == 1) + 1;
L_b17:
    if (__builtin_expect(!!((this->f0xac_8 & 2) == 0), 0)) {
        VCALL(a2, 1)(a2, &local_4c);
        ((struct class_1461aa090 *)((struct class_1461aa090 *)local_80))->ctor(this);
        *(ptr_u *)local_80 = (void *)&g_1461bbff0;
        *(uint128_u *)local_70 = 0;
        *(uint64_u *)&local_70[16] = 0;
        ((struct class_146209118 *)((struct class_146209118 *)local_70))->ctor_14();
        local_58 = 0;
        *(ptr_u *)local_70 = (void *)&g_1461bbf80;
        *(ptr_u *)&local_70[16] = (void *)&g_1461af0a8;
        v13 = local_4c;
        if (v13 != 0) {
            local_44 = v13;
            *(uint16_u *)&local_38[4] = 7681;
            *(uint32_u *)local_38 = 11;
            *(uint32_u *)local_40 = 11;
            *(uint16_u *)&local_40[4] = 7681;
            sub_140592930(((struct s_14127ac00_0 *)(&local_58)), 4, ((uint64_t)local_38 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_40)), ((uint64_t)(&local_44)), 4, 11, ((uint64_t)(local_38)));
        }
        sub_144ec8b40();
        sub_1423c2cc0(((struct s_1423c2cc0_0 *)(sub_14583e680())), local_80);
        *(ptr_u *)local_80 = (void *)&g_1461bbff0;
        *(ptr_u *)local_70 = (void *)&g_146209118;
        sub_144faf870(((struct class_146209118 *)(local_70)));
        v5 = v5;
    }
    return v5;
}

int32_t class_1461bed90::vf22(void *a2)
{
    uint32_t v1, v2;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[6];
    uint8_t local_58[6];
    uint64_t local_50;
    uint8_t local_40[24];
    uint32_t local_28;

    local_68 = this->f0x98_32;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, &local_68)   == 0 || this->f0x8c_8 != 1 || (this->f0xac_8 & 2) != 0), 1)) {
        v1 = 0;
    } else {
        VCALL(a2, 1)(a2, &local_6c);
        ((struct class_1461aa090 *)((struct class_1461aa090 *)&local_50))->ctor(this);
        local_50 = (uint64_t)&g_1461bbf30;
        *(uint128_u *)local_40 = 0;
        *(uint64_u *)&local_40[16] = 0;
        ((struct class_146209118 *)((struct class_146209118 *)local_40))->ctor_14();
        local_28 = 0;
        *(ptr_u *)local_40 = (void *)&g_1461bbf80;
        *(ptr_u *)&local_40[16] = (void *)&g_1461af0a8;
        v2 = local_6c;
        if (v2 != 0) {
            local_64 = v2;
            *(uint16_u *)&local_58[4] = 7681;
            *(uint32_u *)local_58 = 11;
            *(uint32_u *)local_60 = 11;
            *(uint16_u *)&local_60[4] = 7681;
            sub_140592930(((struct s_14127ac00_0 *)(&local_28)), 4, ((uint64_t)local_58 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_60)), ((uint64_t)(&local_64)), 4, 11, ((uint64_t)(local_58)));
        }
        sub_144ec8b40();
        sub_1423c2cc0(((struct s_1423c2cc0_0 *)(sub_14583e680())), &local_50);
        local_50 = (uint64_t)&g_1461bbf30;
        *(ptr_u *)local_40 = (void *)&g_146209118;
        sub_144faf870(((struct class_146209118 *)(local_40)));
        v1 = 1;
    }
    return v1;
}

void class_1461bed90::vf23()
{
    if ((uint8_t)sub_140c80c60(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)))))) == 0) {
        return;
    }
    sub_14232cb20(this); return;
}

void class_1461bed90::sub_14232ca70()
{
    if ((uint8_t)sub_140c80c60(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)))))) == 0) {
        return;
    }
    sub_14232cab0(this); return;
}

void sub_14232cab0(struct class_1461bed90 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    sub_14232caf0(((struct class_1461b9c20 *)(a1)));
    sub_1422da2c0(v1, ((struct class_1461b8dd0 *)(a1)));
    sub_142329d70(((struct class_1461ba050 *)(a1))); return;
}

void sub_14232caf0(struct class_1461b9c20 *a1)
{
    if (a1->f0x94_8 != 1) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_14232cb10)(a1->f0x48_64, a1->f0x90_32); return;
}

void sub_14232cb10(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_1412e5a10(a1); return;
}

void sub_14232cb20(struct class_1461bed90 *a1)
{
    void *v1;
    uint32_t local_14;

    v1 = (void *)a1->f0x48_64;
    if (v1 != NULL) {
        sub_1422da100(v1, ((struct class_1461b8dd0 *)(a1)));
        sub_142329db0(((struct class_1461ba050 *)(a1)));
        sub_140f2c3e0(((struct class_1461b9c20 *)(a1)), __noarg);
        if (__builtin_expect(!!((uint8_t)sub_1400c3df0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x58_8) != 0), 0)) {
            sub_1458ca660(&local_14, 3);
            sub_14232cb80(a1, local_14);
        }
    }
    return;
}

void sub_14232cb80(struct class_1461bed90 *a1, uint32_t a2)
{
    sub_142329e60(((struct class_1461ba050 *)(a1)), ((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))), a2); return;
}

struct class_1461bbf30 *class_1461bbf30::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bbf30_vtbl *)((void *)&g_1461bbf30));
    this->f0x10_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int32_t sub_14232cc00(struct class_1461bed90 *a1, uint64_t a2)
{
    struct s_14232cc00_32 *v1;

    v1 = (struct s_14232cc00_32 *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
    if ((a1->f0x58_8 & 2) != 0) {
        if ((uint8_t)sub_142329df0(a1->f0x3c_8, (a2 & 0xffffffffffffff00) | a1->f0x50_8, v1->f0x153_8) != 0) {
            return sub_142329e60(((struct class_1461ba050 *)(a1)), ((struct s_14050c330_0 *)(v1)), (uint32_t)a2);
        }
    }
    return 0;
}

void sub_14232cc60(struct class_1461bed90 *a1)
{
    uint32_t local_14;

    sub_14232cab0(a1);
    if (__builtin_expect(!!((uint8_t)sub_1400c3df0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x58_8) != 0), 0)) {
        sub_1458ca660(&local_14, 1);
        sub_14232cb80(a1, local_14);
    }
    return;
}

void sub_14232cca0(struct class_1461bed90 *a1)
{
    struct s_14232cca0_32 *v1;

    if (a1->f0x94_8 == 1) {
        v1 = (struct s_14232cca0_32 *)a1->f0x48_64;
        if (v1 != NULL) {
            sub_142a26af0(((struct s_141b151d0_0 *)(v1->f0x18_64)), a1->f0x90_32); return;
        }
    }
    return;
}

void sub_14232ccd0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146868c70;
    return;
}

uint64_t sub_14232cce0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a924 : 0;
}

uint64_t sub_14232cd00(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a920 : 0;
}

struct class_14659e650 *class_1461bebd0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146868b58));
}

struct class_1461bebd0 *sub_14232cd30(void)
{
    struct class_1461bebd0 *v1;

    v1 = (struct class_1461bebd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        ((struct class_1461becb0 *)((struct class_1461becb0 *)v1))->ctor();
        v1->vt = ((struct class_1461bebd0_vtbl *)((void *)&g_1461bebd0));
        v1->f0x8_64 = (uint64_t)&g_1461beae0;
        v1->f0x10_64 = (uint64_t)&g_1461beaf0;
        v1->f0x18_64 = (uint64_t)&g_1461beb00;
        v1->f0x20_64 = (uint64_t)&g_1461beb10;
        v1->f0x28_64 = (uint64_t)&g_1461beb20;
        v1->f0xa0_32 = 0;
    }
    return v1;
}

void sub_14232cdb0(uint64_t a1, struct class_1461bebd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461becb0 *)((struct class_1461becb0 *)a2))->ctor();
        a2->vt = ((struct class_1461bebd0_vtbl *)((void *)&g_1461bebd0));
        a2->f0x8_64 = (uint64_t)&g_1461beae0;
        a2->f0x10_64 = (uint64_t)&g_1461beaf0;
        a2->f0x18_64 = (uint64_t)&g_1461beb00;
        a2->f0x20_64 = (uint64_t)&g_1461beb10;
        a2->f0x28_64 = (uint64_t)&g_1461beb20;
        a2->f0xa0_32 = 0;
    }
    return;
}

struct class_1461becb0 *class_1461becb0::ctor()
{
    ((struct class_1461bbb00 *)((struct class_1461bbb00 *)this))->ctor_2();
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->f0x8c_16 = 1;
    this->f0x90_32 = 0xffffffff;
    this->f0x94_8 = 0;
    this->vt = ((struct class_1461becb0_vtbl *)((void *)&g_1461becb0));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    this->f0x98_32 = 0;
    return this;
}

uint64_t sub_14232ceb0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14232cec0(((struct class_1461bba20 *)(((char *)(a1)) - 40)), a2)));
}

struct class_1461bba20 *sub_14232cec0(struct class_1461bba20 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;

    a1->vt = ((struct class_1461bba20_vtbl *)((void *)&g_1461bba20));
    a1->f0x8_64 = (uint64_t)&g_14619e6c8;
    a1->f0x10_64 = (uint64_t)&g_1461aa920;
    a1->f0x18_64 = (uint64_t)&g_1461aa930;
    a1->f0x20_64 = (uint64_t)&g_1461aa940;
    a1->f0x28_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(a1->f0x80_64)));
    a1->vt = ((struct class_1461bba20_vtbl *)((void *)&g_1461bbb00));
    a1->f0x8_64 = (uint64_t)&g_14619e6c8;
    a1->f0x10_64 = (uint64_t)&g_1461aa920;
    a1->f0x18_64 = (uint64_t)&g_1461aa930;
    a1->f0x20_64 = (uint64_t)&g_1461aa940;
    a1->f0x28_64 = (uint64_t)&g_1461aa950;
    v1 = (void *)a1->f0x68_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, 1);
    }
    v2 = (void *)a1->f0x70_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    v3 = (void *)a1->f0x60_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    ((struct class_1461b9c20 *)((struct class_1461b9c20 *)a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 168);
    }
    return a1;
}

uint64_t sub_14232cfc0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14232cec0(((struct class_1461bba20 *)(((char *)(a1)) - 32)), a2)));
}

uint64_t sub_14232cfd0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14232cec0(((struct class_1461bba20 *)(((char *)(a1)) - 24)), a2)));
}

uint64_t sub_14232cfe0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14232cec0(((struct class_1461bba20 *)(((char *)(a1)) - 16)), a2)));
}

uint64_t sub_14232cff0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14232cec0(((struct class_1461bba20 *)(((char *)(a1)) - 8)), a2)));
}

int8_t class_1461bebd0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14232d2d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461becb0__vf3(((uint64_t)((struct class_1461becb0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bebd0__vf4(uint64_t a1, void *a2)
{
    sub_14232d2d0(a2);
    return a2;
}

void *sub_14232d060(uint64_t a1, void *a2)
{
    class_1461becb0__vf4(((uint64_t)((struct class_1461becb0 *)__noarg)), a2);
    return a2;
}

void class_1461bebd0::vf18(void *a2, struct s_140040120_33 *a3)
{
    struct s_14232d080_32 *v1;
    uint8_t local_1c[4];

    *(uint8_t *)a2 = 0;
    if (a3 != NULL) {
        sub_141bbac30(local_1c);
        v1 = (struct s_14232d080_32 *)sub_14066b190(a3, local_1c);
        if (v1 != NULL) {
            this->f0xa0_32 = v1->f0x8_32;
        }
    }
    return;
}

int32_t class_1461bebd0::vf21(struct s_14023cc30_33 *a2)
{
    uint64_t v1;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[8];

    VCALL(a2, 1)(a2, &local_2c);
    sub_142a4f500(&local_30);
    if (local_2c != local_30) {
        v1 = 0;
    } else {
        sub_14232d1c0(((struct s_140008a30_3 *)(local_28)), a2->f0x10_32, a2->f0x14_32, this->f0xa0_32);
        v1 = sub_14232d230(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))), local_28);
    }
    return v1;
}

void class_1461bebd0::vf23()
{
    uint32_t local_14;

    sub_1422da100(((void *)(this->f0x48_64)), ((struct class_1461b8dd0 *)(this)));
    sub_142a4f500(&local_14);
    sub_142329e10(this, local_14); return;
}

void class_1461bebd0::vf24()
{
    uint32_t local_14;

    sub_142a4f500(&local_14);
    sub_142329e10(this, local_14); return;
}

void sub_14232d1c0(struct s_14232d1c0_0 *a1, float a2, float a3, uint32_t a4)
{
    float v1, v2;

    v1 = *(float_u *)sub_141a326f0(((struct s_1455aabc0_0 *)(*(uint64_u *)&g_14999abf0)), a4);
    v2 = v1 * as_f32((uint32_t)sub_1422d3ce0());
    a1->f0x4_f32 = v2 * a3;
    a1->f0x0_f32 = v2 * a2;
    return;
}

int32_t sub_14232d230(void *a1, void *a2)
{
    struct class_146311fe0 *v1;
    uint32_t v2;
    void *v3;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct class_146311fe0 *)sub_14232b3d0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_18 = *(uint64_u *)a2;
        if ((uint8_t)((struct class_146311fe0 *)(v1))->vf116(((struct s_140395ba0_33 *)(&local_18)), 0) == 0) {
            v2 = 1;
        } else {
            v3 = (void *)((struct class_146311fe0 *)(v1))->vf122();
            if (v3 == NULL) {
                v2 = 2;
            } else {
                local_20 = *(uint64_u *)a2;
                VCALL(v3, 81)(v3, &local_20);
                v2 = 2;
            }
        }
    }
    return v2;
}

void *class_1461becb0__vf4(uint64_t a1, void *a2)
{
    sub_14232a090(a2);
    return a2;
}

void sub_14232d2d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146868b68;
    return;
}

struct class_14659e650 *class_1461becb0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146868b10));
}

int32_t sub_14232d2f0(void)
{
    return 152;
}

struct class_14659e650 *class_1461ba1c0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146868ae0));
}

struct class_1461ba1c0 *sub_14232d310(void)
{
    struct class_1461ba1c0 *v1;

    v1 = (struct class_1461ba1c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_1461ba1c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14232d340(uint64_t a1, struct class_1461ba1c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ba1c0 *)(a2))->ctor(); return;
}

uint64_t sub_14232d350(uint64_t a1, struct class_1461bc120 *a2)
{
    return ((struct class_1461bc120 *)(a2))->ctor();
}

uint64_t class_1461bc120::ctor()
{
    this->vt = ((struct class_1461bc120_vtbl *)((void *)&g_1461bc120));
    this->f0x8_64 = (uint64_t)&g_1461bc1b8;
    this->f0x10_64 = (uint64_t)&g_1461bc1c8;
    this->f0x18_64 = (uint64_t)&g_1461bc1d8;
    this->f0x20_64 = (uint64_t)&g_1461bc1e8;
    this->f0x28_64 = (uint64_t)&g_1461bc1f8;
    this->f0x50_64 = (uint64_t)&g_1461bc208;
    this->f0x58_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x68_64)));
    return sub_14232d3e0(((struct class_1461a9ca0 *)(this)));
}

uint64_t sub_14232d3e0(struct class_1461a9ca0 *a1)
{
    return ((struct class_1461a9ca0 *)(a1))->dtor();
}

struct class_1461a9ca0 *class_1461bc208::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 80));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bc120));
    *(ptr_u *)(((char *)((void *)this)) - 72) = (void *)&g_1461bc1b8;
    *(ptr_u *)(((char *)((void *)this)) - 64) = (void *)&g_1461bc1c8;
    *(ptr_u *)(((char *)((void *)this)) - 56) = (void *)&g_1461bc1d8;
    *(ptr_u *)(((char *)((void *)this)) - 48) = (void *)&g_1461bc1e8;
    *(ptr_u *)(((char *)((void *)this)) - 40) = (void *)&g_1461bc1f8;
    this->vt = ((struct class_1461bc208_vtbl *)((void *)&g_1461bc208));
    this->f0x8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x18_64)));
    sub_14232d3e0(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    return v1;
}

struct class_1461a9ca0 *class_1461bc1f8::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bc120));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461bc1b8;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bc1c8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bc1d8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bc1e8;
    this->vt = ((struct class_1461bc1f8_vtbl *)((void *)&g_1461bc1f8));
    this->f0x28_64 = (uint64_t)&g_1461bc208;
    this->f0x30_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x40_64)));
    sub_14232d3e0(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    return v1;
}

struct class_1461a9ca0 *class_1461bc1e8::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 32));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bc120));
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bc1b8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bc1c8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bc1d8;
    this->vt = ((struct class_1461bc1e8_vtbl *)((void *)&g_1461bc1e8));
    this->f0x8_64 = (uint64_t)&g_1461bc1f8;
    this->f0x30_64 = (uint64_t)&g_1461bc208;
    this->f0x38_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x48_64)));
    sub_14232d3e0(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    return v1;
}

struct class_1461a9ca0 *class_1461bc1d8::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 24));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bc120));
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bc1b8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bc1c8;
    this->vt = ((struct class_1461bc1d8_vtbl *)((void *)&g_1461bc1d8));
    this->f0x8_64 = (uint64_t)&g_1461bc1e8;
    this->f0x10_64 = (uint64_t)&g_1461bc1f8;
    this->f0x38_64 = (uint64_t)&g_1461bc208;
    this->f0x40_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x50_64)));
    sub_14232d3e0(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    return v1;
}

struct class_1461a9ca0 *class_1461bc1c8::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bc120));
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bc1b8;
    this->vt = ((struct class_1461bc1c8_vtbl *)((void *)&g_1461bc1c8));
    this->f0x8_64 = (uint64_t)&g_1461bc1d8;
    this->f0x10_64 = (uint64_t)&g_1461bc1e8;
    this->f0x18_64 = (uint64_t)&g_1461bc1f8;
    this->f0x40_64 = (uint64_t)&g_1461bc208;
    this->f0x48_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x58_64)));
    sub_14232d3e0(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    return v1;
}

struct class_1461a9ca0 *class_1461bc1b8::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 8));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bc120));
    this->vt = ((struct class_1461bc1b8_vtbl *)((void *)&g_1461bc1b8));
    this->f0x8_64 = (uint64_t)&g_1461bc1c8;
    this->f0x10_64 = (uint64_t)&g_1461bc1d8;
    this->f0x18_64 = (uint64_t)&g_1461bc1e8;
    this->f0x20_64 = (uint64_t)&g_1461bc1f8;
    this->f0x48_64 = (uint64_t)&g_1461bc208;
    this->f0x50_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x60_64)));
    sub_14232d3e0(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    return v1;
}

struct class_1461bc120 *sub_14232d750(struct class_1461bc120 *a1, uint32_t a2)
{
    a1->vt = ((struct class_1461bc120_vtbl *)((void *)&g_1461bc120));
    a1->f0x8_64 = (uint64_t)&g_1461bc1b8;
    a1->f0x10_64 = (uint64_t)&g_1461bc1c8;
    a1->f0x18_64 = (uint64_t)&g_1461bc1d8;
    a1->f0x20_64 = (uint64_t)&g_1461bc1e8;
    a1->f0x28_64 = (uint64_t)&g_1461bc1f8;
    a1->f0x50_64 = (uint64_t)&g_1461bc208;
    a1->f0x58_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a1->f0x68_64)));
    sub_14232d3e0(((struct class_1461a9ca0 *)(a1)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 112);
    }
    return a1;
}

struct class_14659e650 *class_1461bc120__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146866d70));
}

int8_t sub_14232d7f0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14232d870)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461aa740__vf3(((uint64_t)((struct class_1461aa740 *)__noarg)), &local_18);
    }
    return v3;
}

void *sub_14232d830(uint64_t a1, void *a2)
{
    sub_14232d870(a2);
    return a2;
}

void *sub_14232d850(uint64_t a1, void *a2)
{
    class_1461aa740__vf4(((uint64_t)((struct class_1461aa740 *)__noarg)), a2);
    return a2;
}

void sub_14232d870(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146866158;
    return;
}

struct class_1461ba1c0 *class_1461ba1c0::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    ((struct class_1461b7070 *)((struct class_1461b7070 *)this))->ctor();
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x58_64 = (uint64_t)&g_146317120;
    this->vt = ((struct class_1461ba1c0_vtbl *)((void *)&g_1461ba1c0));
    this->f0x8_64 = (uint64_t)&g_1461ba258;
    this->f0x10_64 = (uint64_t)&g_1461ba268;
    this->f0x18_64 = (uint64_t)&g_1461ba278;
    this->f0x20_64 = (uint64_t)&g_1461ba288;
    this->f0x28_64 = (uint64_t)&g_1461ba298;
    this->f0x50_64 = (uint64_t)&g_1461ba2a8;
    this->f0x70_16 = 0;
    this->f0x72_8 = 0;
    this->f0x74_64 = 0;
    return this;
}

struct class_1461a9ca0 *class_1461bc208::ctor(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 80));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bc120));
    *(ptr_u *)(((char *)((void *)this)) - 72) = (void *)&g_1461bc1b8;
    *(ptr_u *)(((char *)((void *)this)) - 64) = (void *)&g_1461bc1c8;
    *(ptr_u *)(((char *)((void *)this)) - 56) = (void *)&g_1461bc1d8;
    *(ptr_u *)(((char *)((void *)this)) - 48) = (void *)&g_1461bc1e8;
    *(ptr_u *)(((char *)((void *)this)) - 40) = (void *)&g_1461bc1f8;
    this->vt = ((struct class_1461bc208_vtbl *)((void *)&g_1461bc208));
    this->f0x8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x18_64)));
    sub_14232d3e0(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461a9ca0 *class_1461bc1f8::ctor(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bc120));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461bc1b8;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bc1c8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bc1d8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bc1e8;
    this->vt = ((struct class_1461bc1f8_vtbl *)((void *)&g_1461bc1f8));
    this->f0x28_64 = (uint64_t)&g_1461bc208;
    this->f0x30_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x40_64)));
    sub_14232d3e0(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461a9ca0 *class_1461bc1e8::ctor(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 32));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bc120));
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bc1b8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bc1c8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bc1d8;
    this->vt = ((struct class_1461bc1e8_vtbl *)((void *)&g_1461bc1e8));
    this->f0x8_64 = (uint64_t)&g_1461bc1f8;
    this->f0x30_64 = (uint64_t)&g_1461bc208;
    this->f0x38_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x48_64)));
    sub_14232d3e0(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461a9ca0 *class_1461bc1d8::ctor(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 24));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bc120));
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bc1b8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bc1c8;
    this->vt = ((struct class_1461bc1d8_vtbl *)((void *)&g_1461bc1d8));
    this->f0x8_64 = (uint64_t)&g_1461bc1e8;
    this->f0x10_64 = (uint64_t)&g_1461bc1f8;
    this->f0x38_64 = (uint64_t)&g_1461bc208;
    this->f0x40_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x50_64)));
    sub_14232d3e0(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461a9ca0 *class_1461bc1c8::ctor(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bc120));
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bc1b8;
    this->vt = ((struct class_1461bc1c8_vtbl *)((void *)&g_1461bc1c8));
    this->f0x8_64 = (uint64_t)&g_1461bc1d8;
    this->f0x10_64 = (uint64_t)&g_1461bc1e8;
    this->f0x18_64 = (uint64_t)&g_1461bc1f8;
    this->f0x40_64 = (uint64_t)&g_1461bc208;
    this->f0x48_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x58_64)));
    sub_14232d3e0(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461a9ca0 *class_1461bc1b8::ctor(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 8));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bc120));
    this->vt = ((struct class_1461bc1b8_vtbl *)((void *)&g_1461bc1b8));
    this->f0x8_64 = (uint64_t)&g_1461bc1c8;
    this->f0x10_64 = (uint64_t)&g_1461bc1d8;
    this->f0x18_64 = (uint64_t)&g_1461bc1e8;
    this->f0x20_64 = (uint64_t)&g_1461bc1f8;
    this->f0x48_64 = (uint64_t)&g_1461bc208;
    this->f0x50_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x60_64)));
    sub_14232d3e0(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461ba1c0 *class_1461ba1c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461ba1c0_vtbl *)((void *)&g_1461bc120));
    this->f0x8_64 = (uint64_t)&g_1461bc1b8;
    this->f0x10_64 = (uint64_t)&g_1461bc1c8;
    this->f0x18_64 = (uint64_t)&g_1461bc1d8;
    this->f0x20_64 = (uint64_t)&g_1461bc1e8;
    this->f0x28_64 = (uint64_t)&g_1461bc1f8;
    this->f0x50_64 = (uint64_t)&g_1461bc208;
    this->f0x58_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x68_64)));
    sub_14232d3e0(((struct class_1461a9ca0 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

int8_t class_1461ba1c0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14232dd90)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14232d7f0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461ba1c0__vf4(uint64_t a1, void *a2)
{
    sub_14232dd90(a2);
    return a2;
}

void *sub_14232dd70(uint64_t a1, void *a2)
{
    sub_14232d830(__noarg, a2);
    return a2;
}

void sub_14232dd90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146868af0;
    return;
}

uint64_t sub_14232dda0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14232ddb0(((struct class_1461a9ca0 *)(((char *)(a1)) - 80)), a2)));
}

struct class_1461a9ca0 *sub_14232ddb0(struct class_1461a9ca0 *a1, uint32_t a2)
{
    sub_14232d3e0(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 88);
    }
    return a1;
}

uint64_t sub_14232dde0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14232ddb0(((struct class_1461a9ca0 *)(((char *)(a1)) - 40)), a2)));
}

uint64_t sub_14232ddf0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14232ddb0(((struct class_1461a9ca0 *)(((char *)(a1)) - 32)), a2)));
}

uint64_t sub_14232de00(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14232ddb0(((struct class_1461a9ca0 *)(((char *)(a1)) - 24)), a2)));
}

uint64_t sub_14232de10(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14232ddb0(((struct class_1461a9ca0 *)(((char *)(a1)) - 16)), a2)));
}

uint64_t sub_14232de20(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14232ddb0(((struct class_1461a9ca0 *)(((char *)(a1)) - 8)), a2)));
}

struct class_14659e650 *class_1461b7070__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146866148));
}

uint64_t sub_14232de40(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a91c : 0;
}

uint64_t sub_14232de60(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a918 : 0;
}

struct class_1461ba050 *sub_14232de80(void)
{
    struct class_1461ba050 *v1;

    v1 = (struct class_1461ba050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        ((struct class_1461ba050 *)(v1))->ctor();
    }
    return v1;
}

void sub_14232deb0(uint64_t a1, struct class_1461ba050 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ba050 *)(a2))->ctor(); return;
}

struct class_1461ba050 *class_1461ba050::ctor()
{
    struct class_1461ba050 *self = this;
    *(v256_u *)&self->f0x80_64 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x70_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
    ((struct class_1461b9c20 *)((struct class_1461b9c20 *)self))->ctor();
    self->f0x58_8 = 6;
    *(uint128_u *)(((char *)((void *)self)) + 96) = 0;
    self->f0x70_64 = 0;
    sub_1405d1570(((char *)((void *)self)) + 120);
    self->f0x80_64 = 0;
    self->f0x88_32 = 0;
    self->f0x8c_16 = 1;
    self->f0x90_32 = 0xffffffff;
    self->f0x94_8 = 0;
    self->f0x98_32 = 0;
    self->vt = ((struct class_1461ba050_vtbl *)((void *)&g_1461ba050));
    self->f0x8_64 = (uint64_t)&g_1461ba130;
    self->f0x10_64 = (uint64_t)&g_1461ba140;
    self->f0x18_64 = (uint64_t)&g_1461ba150;
    self->f0x20_64 = (uint64_t)&g_1461ba160;
    self->f0x28_64 = (uint64_t)&g_1461ba170;
    self->f0xa0_8 = 0;
    return self;
}

struct class_14659e650 *class_1461ba050__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468689f0));
}

int8_t class_1461ba050::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_14232e330)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1461bc040__vf3(((uint64_t)((struct class_1461bc040 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1461ba050__vf4(uint64_t a1, void *a2)
{
    sub_14232e330(a2);
    return a2;
}

void class_1461ba050::vf8(struct class_1463178b0 *a2)
{
    uint8_t local_1c[4];

    sub_140f2c1c0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_1c)   == 0) {
        sub_140f2c1b0(local_1c);
        if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_1c)   == 0) {
            sub_14230b420(local_1c);
            if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_1c)   == 0) {
                sub_14230b480(local_1c);
                if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_1c)   != 0) {
                    sub_14232e2b0(this);
                    sub_140f2c1d0(((struct class_1461b9c20 *)(this)), a2);
                    return;
                }
                sub_140f2c1d0(((struct class_1461b9c20 *)(this)), a2);
                return;
            }
        }
        sub_14232e2f0(this);
    } else {
        sub_14232e2b0(this);
    }
    sub_140f2c1d0(((struct class_1461b9c20 *)(this)), a2);
    return;
}

int32_t class_1461ba050::vf21(void *a2)
{
    struct s_14232e0b0_32 *v1;
    uint32_t v2, v3;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[6];
    uint8_t local_68[6];
    uint64_t local_60;
    uint8_t local_50[24];
    uint32_t local_38;

    local_78 = this->f0x98_32;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, &local_78)   == 0), 1)) {
        return 0;
    }
    if (this->f0x3c_8 != 1) {
        return 1;
    }
    v1 = (struct s_14232e0b0_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    if (v1->f0x153_8 == 1) {
        VCALL(a2, 1)(a2, &local_7c);
        ((struct class_1461aa090 *)((struct class_1461aa090 *)&local_60))->ctor(this);
        local_60 = (uint64_t)&g_1461bbff0;
        *(uint128_u *)local_50 = 0;
        *(uint64_u *)&local_50[16] = 0;
        ((struct class_146209118 *)((struct class_146209118 *)local_50))->ctor_14();
        local_38 = 0;
        *(ptr_u *)local_50 = (void *)&g_1461bbf80;
        *(ptr_u *)&local_50[16] = (void *)&g_1461af0a8;
        v2 = local_7c;
        if (v2 != 0) {
            local_74 = v2;
            *(uint16_u *)&local_68[4] = 7681;
            *(uint32_u *)local_68 = 11;
            *(uint32_u *)local_70 = 11;
            *(uint16_u *)&local_70[4] = 7681;
            sub_140592930(((struct s_14127ac00_0 *)(&local_38)), 4, ((uint64_t)local_68 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_70)), ((uint64_t)(&local_74)), 4, 11, ((uint64_t)(local_68)));
        }
        sub_144ec8b40();
        sub_1423c2cc0(((struct s_1423c2cc0_0 *)(sub_14583e680())), &local_60);
        sub_1458ca660(&local_80, 8);
        sub_142329e60(this, ((struct s_14050c330_0 *)(v1)), local_80);
        local_60 = (uint64_t)&g_1461bbff0;
        *(ptr_u *)local_50 = (void *)&g_146209118;
        sub_144faf870(((struct class_146209118 *)(local_50)));
        v3 = 2;
    } else {
        v3 = 1;
    }
    return v3;
}

void class_1461ba050::vf23()
{
    sub_14232e2f0(this); return;
}

void class_1461ba050::vf24()
{
    sub_142329db0(this);
    sub_140f2c3e0(((struct class_1461b9c20 *)(this)), __noarg);
    this->f0xa0_8 = 1;
    return;
}

void class_1461ba050::vf25()
{
    sub_142329d70(this);
    this->f0xa0_8 = 0;
    return;
}

void class_1461ba050::vf26()
{
    sub_14232e2b0(this); return;
}

void sub_14232e2b0(struct class_1461ba050 *a1)
{
    void *v1;

    if (a1->f0xa0_8 == 1) {
        v1 = (void *)a1->f0x48_64;
        if (v1 != NULL) {
            sub_1422da2c0(v1, ((struct class_1461b8dd0 *)(a1)));
            sub_142329d70(a1);
            sub_14232caf0(((struct class_1461b9c20 *)(a1)));
            a1->f0xa0_8 = 0;
        }
    }
    return;
}

void sub_14232e2f0(struct class_1461ba050 *a1)
{
    void *v1;

    if (a1->f0xa0_8 == 0) {
        v1 = (void *)a1->f0x48_64;
        if (v1 != NULL) {
            sub_1422da100(v1, ((struct class_1461b8dd0 *)(a1)));
            sub_142329db0(a1);
            sub_140f2c3e0(((struct class_1461b9c20 *)(a1)), __noarg);
            a1->f0xa0_8 = 1;
        }
    }
    return;
}

void sub_14232e330(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146868a00;
    return;
}
