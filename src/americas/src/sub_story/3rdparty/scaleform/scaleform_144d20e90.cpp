#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d20e90.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void sub_144d20e90(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method StyleSheet::styleNamesGet() is not supported because core dependencies have been removed\n"); return;
}

uint64_t sub_144d20eb0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method StyleSheet::clear() is not supported because core dependencies have been removed\n");
}

void sub_144d20ed0(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method StyleSheet::getStyle() is not supported because core dependencies have been removed\n"); return;
}

uint64_t sub_144d20ef0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method StyleSheet::parseCSS() is not supported because core dependencies have been removed\n");
}

uint64_t sub_144d20f10(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method StyleSheet::setStyle() is not supported because core dependencies have been removed\n");
}

void sub_144d20f30(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method StyleSheet::transform() is not supported because core dependencies have been removed\n"); return;
}

struct class_14672a950 *class_14672a950::ctor_3(struct class_14663e220 *a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_14672a950_vtbl *)((void *)&g_14672a950));
    return this;
}

struct class_14672a950 *class_14672a950::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

uint64_t sub_144d20fa0(uint64_t a1, struct s_144d20fa0_1 *a2, struct s_144d20fa0_2 *a3, struct s_140ea9f40_0 *a4)
{
    struct s_144d20fa0_32 *v1;
    uint8_t local_38[24];
    uint64_t local_20;

    v1 = (struct s_144d20fa0_32 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(ptr_u *)&local_38[16] = a4;
    local_20 = 0;
    sub_144d20e90(((void *)(*(uint64_u *)(v1->f0x40_64 + 56))));
    if (a2->f0xb8_8 == 0) {
        *(uint64_u *)local_38 = 0;
        sub_140ea9f40(a4, 0);
        sub_1417f3cb0(local_38);
    }
    return sub_1417f3cb0(&local_20);
}

uint64_t sub_144d21010(uint64_t a1, uint64_t a2, struct s_144d21010_2 *a3)
{
    return sub_144d20eb0(((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56))));
}

void sub_144d21030(uint64_t a1, struct s_144d21030_1 *a2, struct s_144d21030_2 *a3, struct s_140ea9f40_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144d21030_32 *v1;
    struct s_144d21030_33 *v2;
    struct s_144d21030_34 *v3;
    uint32_t v4, v9;
    uint8_t v5;
    uint64_t v6;
    void *v7, *v8;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];
    uint64_t local_20;

    v1 = (struct s_144d21030_32 *)a6;
    v2 = (struct s_144d21030_33 *)a3->f0x10_64;
    local_40 = (uint64_t)a2;
    local_38 = (uint64_t)a4;
    *(uint64_u *)local_30 = 0;
    v3 = (struct s_144d21030_34 *)v1->f0x10_64;
    v4 = v1->f0x0_32 & 0x1f;
    v5 = v4 == 12;
    v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    if (!(((v3 == NULL) & v5) != 1)) {
        v8 = *(ptr_u *)(a2->f0x10_64 + 536);
        v7 = ((char *)(v8)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v8)) + 128));
    } else {
        v7 = ((char *)((void *)v3)) + 24;
    }
    *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    *(ptr_u *)&local_30[8] = v3;
    if (a2->f0xb8_8 == 0) {
        sub_144d20ed0(((void *)(*(uint64_u *)(v2->f0x40_64 + 56))));
        v6 = __clobbered_rdx;
    }
    v9 = v3->f0x18_32;
    v3->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_140d0a190(v3, v6);
    }
    if (a2->f0xb8_8 == 0) {
        local_20 = 0;
        sub_140ea9f40(a4, 0);
        sub_140d05770(&local_20);
    }
    sub_140d05770(local_30);
    return;
}

uint64_t sub_144d21110(uint64_t a1, struct s_144d21110_1 *a2, struct s_144d21110_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d21110_36 *v1;
    struct s_144d21110_32 *v2;
    void *v3, *v4;
    struct s_144d21110_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d21110_36 *)a6;
    v2 = (struct s_144d21110_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d21110_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d20ef0(((void *)(*(uint64_u *)(v5->f0x40_64 + 56))));
        a2 = (struct s_144d21110_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v2, ((uint64_t)(a2)))));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d21190(uint64_t a1, struct s_144d21190_1 *a2, struct s_144d21190_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d21190_36 *v1;
    struct s_144d21190_32 *v2;
    void *v3, *v4;
    struct s_144d21190_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d21190_36 *)a6;
    v2 = (struct s_144d21190_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d21190_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d20f10(((void *)(*(uint64_u *)(v5->f0x40_64 + 56))));
        a2 = (struct s_144d21190_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v2, ((uint64_t)(a2)))));
    }
    return (uint64_t)v3;
}

void sub_144d21210(uint64_t a1, struct s_144d21210_1 *a2, struct s_144d21210_2 *a3, struct s_140ea9f40_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_144d21210_32 *v2;
    uint8_t v3, v4;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];
    uint64_t local_20;

    v1 = a6;
    v2 = (struct s_144d21210_32 *)a3->f0x10_64;
    local_40 = (uint64_t)a2;
    local_38 = (uint64_t)a4;
    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = v1;
    v3 = a2->f0xb8_8;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_144d20f30(((void *)(*(uint64_u *)(v2->f0x40_64 + 56))));
        v4 = a2->f0xb8_8;
    }
    if ((v4 & 1) == 0) {
        local_20 = 0;
        sub_140ea9f40(a4, 0);
        sub_1445dbb40(&local_20);
    }
    sub_1445dbb40(local_30);
    return;
}

struct class_14672ab80 *class_14672ab80::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673dbe0 *)((struct class_14673dbe0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146734108)));
    this->vt = ((struct class_14672ab80_vtbl *)((void *)&g_14672ab80));
    return this;
}

uint64_t class_14672ab80__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d212d0_2 *a3)
{
    struct class_14672a950 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14672a950 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14672a950 *)(v1))->ctor_3(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

struct class_1467288e0 *class_1467288e0::ctor_21(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_8(a2, ((struct s_140df03f0_2 *)(&g_146734108)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

void *sub_144d213a0(void *a1, struct s_144d213a0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14672ab80 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_21(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14672ab80 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14672ab80 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}
