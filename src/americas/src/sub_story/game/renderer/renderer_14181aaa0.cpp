#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14181aaa0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/peds/peds_1403929d0.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/control/control_1409d25f0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db62b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6340.h"
#include "americas/src/sub_story/game/script/script_14154ef30.h"
#include "americas/src/sub_story/game/audio/audio_1417aa170.h"
#include "americas/src/sub_story/game/scene/scene_1418f9c40.h"
#include "americas/src/sub_story/game/script/script_14196a660.h"
#include "americas/src/sub_story/game/task/ai_1419d0e40.h"
#include "americas/src/sub_story/game/task/ai_142705ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f86de0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_14181aaa0(struct class_146627e80 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3, *v5, *v7;
    uint32_t v6;

    if (a1->f0x644_32 <= a2) {
        return;
    }
    v1 = a2;
    if (a1->f0x564_32 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x568_64 + (v2 << 3));
            VCALL(v3, 1)(v3, *(uint64_u *)(a1->f0x648_64 + (v1 << 3)));
            v2 = v2 + 1;
        } while (v2 < a1->f0x564_32);
    }
    v4 = v1 << 3;
    sub_14181adc0(((struct s_140db62b0_0 *)(*(uint64_u *)(a1->f0x648_64 + v4))));
    v5 = *(ptr_u *)(a1->f0x648_64 + v4);
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = a1->f0x644_32 - 1;
    if (v6 != a2) {
        v7 = (void *)a1->f0x648_64;
        *(uint64_u *)(((char *)(v7)) + v4) = *(uint64_u *)(((char *)(v7)) + ((uint64_t)v6 << 3));
        v1 = a1->f0x644_32 - 1;
    }
    a1->f0x644_32 = v1;
    return;
}

void class_1466264d0::vf1()
{
    void *v1, *v2;

    v1 = (void *)this->f0x578_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
    }
    v2 = (void *)this->f0x580_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 1)(v2); return;
    }
    return;
}

void class_1466266f0::vf1()
{
    void *v1, *v2;

    v1 = (void *)this->f0x4b8_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
    }
    v2 = (void *)this->f0x4c0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 1)(v2); return;
    }
    return;
}

void class_1466263c0::vf1(uint64_t a2)
{
    if (__builtin_expect(!!(this->f0x4b8_64 == a2), 0)) {
        this->f0x4b8_64 = 0;
    }
    return;
}

struct class_146627bd0 *class_146627bd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_146627bd0::dtor()
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint64_t v7, v8, v9, v10, v11, v12;

    this->vt = ((struct class_146627bd0_vtbl *)((void *)&g_146627bd0));
    sub_1419d0e40(this);
    v1 = this->f0x544_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        do {
            sub_14196a660(((struct s_140db62b0_0 *)(this)), v2);
            v2 = v2 - 1;
        } while (v2 != -1);
    }
    v3 = this->f0x554_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        do {
            sub_1417aa170(((struct s_140db62b0_0 *)(this)), v4);
            v4 = v4 - 1;
        } while (v4 != -1);
    }
    v5 = this->f0x564_32;
    if (v5 != 0) {
        v6 = v5 - 1;
        do {
            sub_1418f9c40(((struct s_140db62b0_0 *)(this)), v6);
            v6 = v6 - 1;
        } while (v6 != -1);
    }
    v7 = this->f0x608_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x608_64 = 0;
    this->f0x610_32 = 0;
    this->f0x5a0_64 = 2;
    this->f0x574_32 = 0;
    v8 = this->f0x578_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x570_32 = 0;
    this->f0x578_64 = 0;
    this->f0x564_32 = 0;
    v9 = this->f0x568_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x560_32 = 0;
    this->f0x568_64 = 0;
    this->f0x554_32 = 0;
    v10 = this->f0x558_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x550_32 = 0;
    this->f0x558_64 = 0;
    this->f0x544_32 = 0;
    v11 = this->f0x548_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x540_32 = 0;
    this->f0x548_64 = 0;
    this->f0x6c_32 = 0;
    v12 = this->f0x70_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    ((struct class_146307460 *)((struct class_146307460 *)this))->dtor(); return;
}

void sub_14181adc0(struct s_14181adc0_0 *a1)
{
    struct class_1462b03e0 *v1;
    struct class_1462b03e0 *v2;
    uint32_t v3, v4, v6, v7, v9, v10;
    uint64_t v5, v8, v11, v12;
    uint8_t local_c0[168];

    if ((uint8_t)sub_140db62b0(a1) != 0) {
        v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_14624b4e0 *)((struct class_14624b4e0 *)local_c0))->ctor(a1->f0x5e4_32);
        v1->vt->vf1(v1, local_c0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
    }
    if ((uint8_t)sub_140db6340(a1) != 0) {
        v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_14624b4e0 *)((struct class_14624b4e0 *)local_c0))->ctor(a1->f0x5e4_32);
        v2->vt->vf1(v2, local_c0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
    }
    sub_1419d0e40(((struct class_146627bd0 *)(a1)));
    v3 = a1->f0x544_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        do {
            sub_14196a660(a1, v4);
            v4 = v4 - 1;
        } while (v4 != -1);
    }
    a1->f0x544_32 = 0;
    v5 = a1->f0x548_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x548_64 = 0;
    a1->f0x540_32 = 0;
    v6 = a1->f0x554_32;
    if (v6 != 0) {
        v7 = v6 - 1;
        do {
            sub_1417aa170(a1, v7);
            v7 = v7 - 1;
        } while (v7 != -1);
    }
    a1->f0x554_32 = 0;
    v8 = a1->f0x558_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x558_64 = 0;
    a1->f0x550_32 = 0;
    v9 = a1->f0x564_32;
    if (v9 != 0) {
        v10 = v9 - 1;
        do {
            sub_1418f9c40(a1, v10);
            v10 = v10 - 1;
        } while (v10 != -1);
    }
    a1->f0x564_32 = 0;
    v11 = a1->f0x568_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x568_64 = 0;
    a1->f0x560_32 = 0;
    sub_140bf2610(((struct s_140bf2610_0 *)(((char *)((void *)a1)) + 104)));
    sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1176)));
    a1->f0x574_32 = 0;
    v12 = a1->f0x578_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x578_64 = 0;
    a1->f0x570_32 = 0;
    a1->f0x5a0_64 = 2;
    *(uint128_u *)(((char *)((void *)a1)) + 1464) = 0;
    a1->f0x5e4_32 = 28;
    *(v256_u *)(((char *)((void *)a1)) + 1512) = v256(0, 0, 0, 0);
    a1->f0x618_64 = 0x3f8000003f800000;
    a1->f0x620_64 = 0x3f800000;
    a1->f0x628_32 = 0;
    a1->f0x630_32 = 0;
    a1->f0x634_8 = 0;
    sub_14154ef30(((struct class_146627d10 *)(a1)));
    return;
}
