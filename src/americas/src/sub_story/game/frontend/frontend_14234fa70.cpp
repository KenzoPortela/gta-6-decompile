#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234fa70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/audio/audio_140b1fd20.h"
#include "americas/src/sub_story/game/audio/audio_140b1fe60.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b80.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdc0.h"
#include "americas/src/sub_story/game/audio/audio_1411fc9a0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34450.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c4e00.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234db00.h"
#include "americas/src/sub_story/game/frontend/frontend_14234f5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234f680.h"
#include "americas/src/sub_story/game/frontend/frontend_14234f9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234f9f0.h"
#include "americas/src/sub_story/game/audio/audio_142a850d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3130.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461b38d0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234fcb0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b34d0__vf3(((uint64_t)((struct class_1461b34d0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b38d0__vf4(uint64_t a1, void *a2)
{
    sub_14234fcb0(a2);
    return a2;
}

uint64_t class_1461b38d0::vf8(struct class_1463178b0 *a2)
{
    uint64_t v1, v13, v18;
    uint32_t v2, v3, v6;
    bool v4, v5, v8;
    uint8_t v7, v12, v14, v15, v16, v17;
    void *v9;
    struct s_14530dc70_0 *v10;
    struct s_14234fad0_32 *v11;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a2->vt->vf1(a2, &local_44);
    sub_1405916c0(&local_48);
    v2 = local_44;
    v3 = local_48;
    v4 = v2 != v3;
    sub_14105bdc0(&local_4c);
    v5 = v2 != local_4c;
    sub_141860a60(&local_50);
    v6 = local_50;
    v7 = v2 != v6;
    if ((v5 & v4 & v7) != 0) {
        return (v1 & 0xffffffffffffff00) | v7;
    }
    v8 = v2 == v3;
    v9 = (void *)sub_140c80b80();
    v10 = (struct s_14530dc70_0 *)this->f0x30_64;
    v11 = (struct s_14234fad0_32 *)sub_14530dc70(v10);
    v12 = v11->f0x155_8;
    v13 = sub_14530e200((uint16_t)v11->f0x148_32);
    v14 = this->f0x44_8;
    v15 = v14 ^ 1;
    if ((v8 | v15) == 0) {
        if (__builtin_expect(!!(v5), 0)) {
            v16 = v2 == v6;
            if ((v16 & v14) != 0) goto L_14234fbc4;
            return (v13 & 0xffffffffffffff00) | v16;
        }
        v17 = (((uint8_t)v13 ^ 1) & v12) | v15;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            return (v13 & 0xffffffffffffff00) | v17;
        }
    } else if (v14 == 0) {
        return v13;
    }
    if (v12 != 0) {
        local_54 = this->f0x40_32;
        v18 = ((uint64_t)(sub_14530dc70(v10)));
        v13 = VCALL(v9, 3)(v9, v18, &local_54);
        return v13;
    }
L_14234fbc4:
    local_58 = this->f0x40_32;
    v13 = VCALL(v9, 4)(v9, &local_58);
    return v13;
}

void class_1461b38d0::vf14()
{
    sub_14234fc90(this, 0, 1); return;
}

void *class_1461b38d0::vf16(void *a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 68;
    if (v1 == a2) {
        return ((void *)(sub_14234fc10(this)));
    }
    return v1;
}

uint64_t sub_14234fc10(struct class_1461b38d0 *a1)
{
    struct s_14234fc10_32 *v1;
    uint8_t v2, v3, v4;
    void *v5;
    uint32_t v6;
    uint64_t v7;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_14234fc10_32 *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v2 = v1->f0x155_8;
    v3 = (uint8_t)sub_14530e200((uint16_t)v1->f0x148_32) ^ 1;
    v4 = a1->f0x44_8 & v2;
    v5 = (void *)sub_140c80b80();
    v6 = a1->f0x40_32;
    if ((v2 & v3) != 0 || v4 == 0) {
        local_30 = v6;
        v7 = VCALL(v5, 4)(v5, &local_30);
    } else {
        local_2c = v6;
        v7 = VCALL(v5, 3)(v5, v1, &local_2c);
    }
    return v7;
}

void sub_14234fc90(struct class_1461b38d0 *a1, uint8_t a2, uint8_t a3)
{
    if (a1->f0x44_8 != a2) {
        a1->f0x44_8 = a2;
        if (a3 != 0) {
            sub_14234fc10(a1); return;
        }
    }
    return;
}

void sub_14234fcb0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468627e0;
    return;
}

uint64_t sub_14234fcc0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a724 : 0;
}

struct class_14659e650 *class_1461b37c0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146862748));
}

struct class_1461b37c0 *sub_14234fcf0(void)
{
    struct class_1461b37c0 *v1;

    v1 = (struct class_1461b37c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1461b37c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14234fd20(uint64_t a1, struct class_1461b37c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b37c0 *)(a2))->ctor(); return;
}

uint64_t sub_14234fd30(uint64_t a1, struct s_14234fd40_0 *a2)
{
    return sub_14234fd40(a2);
}

uint64_t sub_14234fd40(struct s_14234fd40_0 *a1)
{
    uint64_t v1;
    uint64_t local_20;

    a1->f0x54_32 = 0;
    v1 = a1->f0x58_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    a1->f0x58_64 = 0;
    a1->f0x50_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x58_64 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 64)))->dtor();
    return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a1))->dtor();
}

struct class_1461b37c0 *class_1461b37c0::ctor()
{
    struct class_1461b37c0 *self = this;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)self))->ctor();
    self->vt = ((struct class_1461b37c0_vtbl *)((void *)&g_1461b37c0));
    self->f0x8_64 = (uint64_t)&g_1461b3858;
    self->f0x10_64 = (uint64_t)&g_1461b3868;
    self->f0x18_64 = (uint64_t)&g_1461b3878;
    self->f0x20_64 = (uint64_t)&g_1461b3888;
    self->f0x28_64 = (uint64_t)&g_1461b3898;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x40_64))->ctor();
    self->f0x40_64 = (uint64_t)&g_14658ff50;
    *(uint128_u *)(((char *)((void *)self)) + 80) = 0;
    self->f0x60_64 = 0;
    return self;
}

uint64_t sub_14234fe40(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b37c0 *)((struct class_1461b37c0 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_1461b37c0 *class_1461b37c0::deleting_dtor(uint32_t a2)
{
    sub_14234fd40(((struct s_14234fd40_0 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

uint64_t sub_14234fe80(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b37c0 *)((struct class_1461b37c0 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

uint64_t sub_14234fe90(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b37c0 *)((struct class_1461b37c0 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

uint64_t sub_14234fea0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b37c0 *)((struct class_1461b37c0 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t sub_14234feb0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b37c0 *)((struct class_1461b37c0 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

int8_t class_1461b37c0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142350040)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b37c0__vf4(uint64_t a1, void *a2)
{
    sub_142350040(a2);
    return a2;
}

uint64_t class_1461b37c0::vf8(struct class_1463178b0 *a2)
{
    struct class_146209ce0 *v1;
    struct s_140593f40_0 *v2;
    struct s_140b1fe60_0 *v3;
    struct s_14234ff20_32 *v4;
    uint8_t local_60[4];
    uint8_t local_5c[4];
    uint8_t local_58;

    sub_1411fcb80(local_5c);
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_5c)   == 0) {
        sub_140591570(local_60);
        v1 = (struct class_146209ce0 *)a2->vt->vf0(a2, local_60);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct class_146209ce0 *)sub_142350000(this);
        }
    } else {
        v2 = (struct s_140593f40_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
        sub_1422c4e60(&local_58);
        v1 = (struct class_146209ce0 *)sub_140593f40(v2, &local_58);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            v3 = (struct s_140b1fe60_0 *)((struct class_146209ce0 *)(v1))->vf113();
            local_58 = 0;
            v4 = (struct s_14234ff20_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
            sub_140b1fd20(&local_58, ((void *)("%p_%p_AdornmentMask")), v4->f0x70_64, v4);
            v1 = (struct class_146209ce0 *)sub_140b1fe60(v3, ((struct s_14052fd40_0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(&local_58)), 2);
        }
    }
    return (uint64_t)v1;
}

void class_1461b37c0::vf14()
{
    sub_1452f3130(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 64))); return;
}

uint64_t sub_142350000(struct s_142350000_0 *a1)
{
    void *v1, *v2, *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_147bc7ec8;
    v2 = ((char *)((void *)a1)) + 80;
    v3 = ((char *)((void *)a1)) + 64;
    v4 = ((uint64_t)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)))));
    return VCALL(v1, 10)(v1, v4, v3, v2);
}

void sub_142350040(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146862758;
    return;
}

struct class_14659e650 *class_1461b36d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146862728));
}

struct class_1461b36d0 *sub_142350060(void)
{
    struct class_1461b36d0 *v1;

    v1 = (struct class_1461b36d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1461b36d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142350090(uint64_t a1, struct class_1461b36d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b36d0 *)(a2))->ctor(); return;
}

struct class_1461b36d0 *class_1461b36d0::ctor()
{
    ((struct class_1461b38d0 *)((struct class_1461b38d0 *)this))->ctor();
    this->vt = ((struct class_1461b36d0_vtbl *)((void *)&g_1461b36d0));
    this->f0x8_64 = (uint64_t)&g_1461b3768;
    this->f0x10_64 = (uint64_t)&g_1461b3778;
    this->f0x18_64 = (uint64_t)&g_1461b3788;
    this->f0x20_64 = (uint64_t)&g_1461b3798;
    this->f0x28_64 = (uint64_t)&g_1461b37a8;
    this->f0x48_32 = 0xffffffff;
    return this;
}

int8_t class_1461b36d0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423502d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b38d0__vf3(((uint64_t)((struct class_1461b38d0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b36d0__vf4(uint64_t a1, void *a2)
{
    sub_1423502d0(a2);
    return a2;
}

void *class_1461b36d0::vf5(void *a2)
{
    class_1461b38d0__vf4(((uint64_t)((struct class_1461b38d0 *)__noarg)), a2);
    return a2;
}

uint64_t class_1461b36d0::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1, v4;
    struct s_142350180_32 *v2;
    struct s_142350180_33 *v3;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    a2->vt->vf1(a2, &local_2c);
    sub_14105bdc0(&local_30);
    v1 = local_2c;
    if (v1 != local_30) {
        sub_142a850d0(&local_34);
        if (v1 == local_34) {
            v2 = (struct s_142350180_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
            v3 = (struct s_142350180_33 *)v2->f0x70_64;
            if (v3 != NULL) {
                v4 = (uint32_t)sub_1405918f0(v3->f0x16c_32, ((void *)(v3->f0x170_64)), v2);
                if (this->f0x48_32 != v4) {
                    a2->f0x8_32 = v4;
                    this->f0x48_32 = v4;
                    sub_141a34450(this, ((char *)((void *)this)) + 72);
                    sub_14234fc90(((struct class_1461b38d0 *)(this)), 1, 1);
                }
            }
        }
    } else {
        this->sub_142350260();
    }
    return ((struct class_1461b38d0 *)((struct class_1461b38d0 *)this))->vf8(a2);
}

void class_1461b36d0::vf14()
{
    this->f0x48_32 = 0xffffffff;
    ((struct class_1461b38d0 *)((struct class_1461b38d0 *)this))->vf14(); return;
}

void class_1461b36d0::vf16(void *a2)
{
    if ((uint64_t)this + 72 == (uint64_t)a2) {
        this->sub_142350260(); return;
    }
    return;
}

void class_1461b36d0::sub_142350260()
{
    uint64_t r8;
    struct s_142350260_32 *v1;
    struct s_142350260_33 *v2;
    uint32_t v3, v4;
    void *v5;
    uint64_t v6, v7;

    v1 = (struct s_142350260_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    v2 = (struct s_142350260_33 *)v1->f0x70_64;
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x48_32;
    if (v3 >= 0) {
        v4 = v2->f0x16c_32;
        if (v3 < v4) {
            v5 = (void *)v2->f0x170_64;
            v6 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == (uint32_t)sub_1405918f0((uint32_t)v4, v5, v1));
            v7 = (uint32_t)v6;
            sub_14234fc90(((struct class_1461b38d0 *)(this)), v6, v7); return;
        }
    }
    v6 = 0;
    v7 = (r8 & 0xffffffffffffff00) | 1;
    sub_14234fc90(((struct class_1461b38d0 *)(this)), v6, v7); return;
}

void sub_1423502d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146862738;
    return;
}
