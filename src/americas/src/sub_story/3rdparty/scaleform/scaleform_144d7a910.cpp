#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d7a910.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/peds/peds_14130e080.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/text/text_1418a5250.h"
#include "americas/src/sub_story/game/renderer/renderer_141900100.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83da0.h"
#include "americas/src/sub_story/game/physics/physics_14269a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d4a150.h"

void *sub_144d7a910(void *a1, struct s_144d7a910_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467392b0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_104(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467392b0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467392b0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

uint64_t sub_144d7a9b0(uint64_t a1, struct s_144d7a9b0_1 *a2, struct s_144d7a9b0_2 *a3, uint64_t a4)
{
    struct s_144d7a9b0_32 *v1;
    struct s_144d7a9b0_34 *v2;
    struct s_144d7a9b0_35 *v3;
    struct s_144d7a9b0_36 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d7a9b0_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_141d83da0(((struct s_1402bd670_32 *)(v1->f0x50_64)), &local_10);
    v3 = (struct s_144d7a9b0_35 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d7a9b0_35 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d7a9b0_36 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d7aa20(uint64_t a1, struct s_144d7aa20_1 *a2, struct s_144d7aa20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7aa20_34 *v1;
    struct s_144d7aa20_32 *v2;
    void *v3, *v4;
    struct s_144d7b050_0 *v5;
    uint32_t v6;

    v1 = (struct s_144d7aa20_34 *)a6;
    v2 = (struct s_144d7aa20_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d7b050_0 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d7b050(v5, v2);
        a2 = (struct s_144d7aa20_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v2, ((uint64_t)(a2)))));
    }
    return (uint64_t)v3;
}

void sub_144d7aaa0(uint64_t a1, struct s_144d7aaa0_1 *a2, struct s_144d7aaa0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7aaa0_32 *v1;

    v1 = (struct s_144d7aaa0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d7af10(((struct s_14269bb30_33 *)(a3->f0x10_64)), v1->f0x10_64, v1->f0x30_64, v1->f0x50_64, v1->f0x70_64, v1->f0x90_64, v1->f0xb0_64);
    }
    return;
}

void sub_144d7ab00(uint64_t a1, struct s_144d7ab00_1 *a2, struct s_144d7ab00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7ab00_32 *v1;

    v1 = (struct s_144d7ab00_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d7ae30(((struct s_14269bb30_33 *)(a3->f0x10_64)), v1->f0x10_64, v1->f0x30_64, v1->f0x50_64, v1->f0x70_64);
    }
    return;
}

void sub_144d7ab40(uint64_t a1, struct s_144d7ab40_1 *a2, struct s_144d7ab40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7ab40_32 *v1;

    v1 = (struct s_144d7ab40_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d7adb0(((struct s_14269bb30_33 *)(a3->f0x10_64)), v1->f0x10_64, v1->f0x30_64); return;
    }
    return;
}

void sub_144d7ab70(uint64_t a1, struct s_144d7ab70_1 *a2, struct s_144d7ab70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7ab70_32 *v1;

    v1 = (struct s_144d7ab70_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d7ad30(((struct s_14269bb30_33 *)(a3->f0x10_64)), v1->f0x10_64, v1->f0x30_64); return;
    }
    return;
}

void sub_144d7aba0(uint64_t a1, struct s_144d7aba0_1 *a2, struct s_144d7aba0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7aba0_32 *v1;

    v1 = (struct s_144d7aba0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d7abd0(((struct s_14269bb30_33 *)(a3->f0x10_64)), v1->f0x10_64, v1->f0x30_64); return;
    }
    return;
}

uint64_t sub_144d7abd0(struct s_144d7abd0_0 *a1, double a2, double a3)
{
    void *v1, *v2, *v3;
    uint8_t local_40[8];

    v1 = (void *)a1->f0x40_64;
    *(uint32_u *)local_40 = 4;
    sub_144d7ac50(((struct s_14130e080_0 *)(((char *)(v1)) + 64)), local_40);
    v2 = (void *)a1->f0x48_64;
    *(double_u *)local_40 = a2;
    sub_144d4ac00(((struct s_14130e080_0 *)(((char *)(v2)) + 64)), local_40);
    v3 = (void *)a1->f0x48_64;
    *(double_u *)local_40 = a3;
    return sub_144d4ac00(((struct s_14130e080_0 *)(((char *)(v3)) + 64)), local_40);
}

uint64_t sub_144d7ac50(struct s_144d7ac50_0 *a1, void *a2)
{
    void *v1, *v11;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v12, v13, v14, v16, v17;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v15;
    uint8_t local_25;
    uint32_t local_24;

    v1 = (void *)sub_141848cd0(a1, &local_25);
    if (local_25 != 1) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x20_64;
    v3 = a1->f0x28_64;
    v4 = v2 + 1;
    if (__builtin_expect(!!(v2 == -1), 0)) {
        if (v3 >> 1 <= v4) goto L_b9;
    } else {
        if (v3 >= v4) goto L_b9;
        v5 = (v4 >> 2) + v4;
        if (v3 == v5) goto L_b9;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = a1->f0x18_64;
            v7 = (v5 + 3) & 0xfffffffffffffffc;
            v8 = v7 << 2;
            if (v6 != 0) {
                v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v10 = v9->vt->vf11__purecall(v9, v6, v8);
                a1->f0x18_64 = v10;
                a1->f0x28_64 = v7;
                goto L_b9;
            }
            v11 = (void *)a1->f0x30_64;
            local_24 = 2;
            v12 = VCALL(v11, 10)(v11, v8, &local_24);
            a1->f0x18_64 = v12;
            a1->f0x28_64 = v7;
            goto L_b9;
        }
    }
    v13 = a1->f0x18_64;
    if (v13 == 0) {
        v14 = 0;
        a1->f0x28_64 = v14;
    } else {
        v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v15->vt->vf12__purecall(v15, v13);
        v16 = 0;
        v17 = 0;
        a1->f0x18_64 = v16;
        a1->f0x28_64 = v17;
    }
L_b9:
    a1->f0x20_64 = v4;
    v1 = (void *)a1->f0x18_64;
    *(uint32_u *)(((char *)(v1)) + (v4 << 2) - 4) = *(uint32_u *)a2;
    return (uint64_t)v1;
}

uint64_t sub_144d7ad30(struct s_144d7ad30_0 *a1, double a2, double a3)
{
    void *v1, *v2, *v3;
    uint8_t local_40[8];

    v1 = (void *)a1->f0x40_64;
    *(uint32_u *)local_40 = 5;
    sub_144d7ac50(((struct s_14130e080_0 *)(((char *)(v1)) + 64)), local_40);
    v2 = (void *)a1->f0x48_64;
    *(double_u *)local_40 = a2;
    sub_144d4ac00(((struct s_14130e080_0 *)(((char *)(v2)) + 64)), local_40);
    v3 = (void *)a1->f0x48_64;
    *(double_u *)local_40 = a3;
    return sub_144d4ac00(((struct s_14130e080_0 *)(((char *)(v3)) + 64)), local_40);
}

uint64_t sub_144d7adb0(struct s_144d7adb0_0 *a1, double a2, double a3)
{
    void *v1, *v2, *v3;
    uint8_t local_40[8];

    v1 = (void *)a1->f0x40_64;
    *(uint32_u *)local_40 = 2;
    sub_144d7ac50(((struct s_14130e080_0 *)(((char *)(v1)) + 64)), local_40);
    v2 = (void *)a1->f0x48_64;
    *(double_u *)local_40 = a2;
    sub_144d4ac00(((struct s_14130e080_0 *)(((char *)(v2)) + 64)), local_40);
    v3 = (void *)a1->f0x48_64;
    *(double_u *)local_40 = a3;
    return sub_144d4ac00(((struct s_14130e080_0 *)(((char *)(v3)) + 64)), local_40);
}

void sub_144d7ae30(struct s_144d7ae30_0 *a1, double a2, double a3, double a4, uint64_t a5)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v6;
    uint8_t local_60[8];

    v1 = a5;
    v2 = (void *)a1->f0x40_64;
    *(uint32_u *)local_60 = 3;
    sub_144d7ac50(((struct s_14130e080_0 *)(((char *)(v2)) + 64)), local_60);
    v3 = (void *)a1->f0x48_64;
    *(double_u *)local_60 = a2;
    sub_144d4ac00(((struct s_14130e080_0 *)(((char *)(v3)) + 64)), local_60);
    v4 = (void *)a1->f0x48_64;
    *(double_u *)local_60 = a3;
    sub_144d4ac00(((struct s_14130e080_0 *)(((char *)(v4)) + 64)), local_60);
    v5 = (void *)a1->f0x48_64;
    *(double_u *)local_60 = a4;
    sub_144d4ac00(((struct s_14130e080_0 *)(((char *)(v5)) + 64)), local_60);
    v6 = (void *)a1->f0x48_64;
    *(uint64_u *)local_60 = v1;
    sub_144d4ac00(((struct s_14130e080_0 *)(((char *)(v6)) + 64)), local_60);
    return;
}

void sub_144d7af10(struct s_144d7af10_0 *a1, double a2, double a3, double a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10;
    uint8_t local_80[8];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = (void *)a1->f0x40_64;
    *(uint32_u *)local_80 = 6;
    sub_144d7ac50(((struct s_14130e080_0 *)(((char *)(v4)) + 64)), local_80);
    v5 = (void *)a1->f0x48_64;
    *(double_u *)local_80 = a2;
    sub_144d4ac00(((struct s_14130e080_0 *)(((char *)(v5)) + 64)), local_80);
    v6 = (void *)a1->f0x48_64;
    *(double_u *)local_80 = a4;
    sub_144d4ac00(((struct s_14130e080_0 *)(((char *)(v6)) + 64)), local_80);
    v7 = (void *)a1->f0x48_64;
    *(double_u *)local_80 = a3;
    sub_144d4ac00(((struct s_14130e080_0 *)(((char *)(v7)) + 64)), local_80);
    v8 = (void *)a1->f0x48_64;
    *(uint64_u *)local_80 = v3;
    sub_144d4ac00(((struct s_14130e080_0 *)(((char *)(v8)) + 64)), local_80);
    v9 = (void *)a1->f0x48_64;
    *(uint64_u *)local_80 = v2;
    sub_144d4ac00(((struct s_14130e080_0 *)(((char *)(v9)) + 64)), local_80);
    *(uint64_u *)local_80 = v1;
    v10 = (void *)a1->f0x48_64;
    sub_144d4ac00(((struct s_14130e080_0 *)(((char *)(v10)) + 64)), local_80);
    return;
}

uint64_t sub_144d7b050(struct s_144d7b050_0 *a1, struct s_144d7b050_1 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_144d7b050_33 *v3;
    struct s_144d7b050_35 *v4;
    uint32_t v5, v7;
    struct s_144d7b050_1 *v6;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x0_64;
    v2 = strcmp(v1, ((void *)("evenOdd")));
    if ((uint32_t)v2 != 0) {
        v2 = strcmp(v1, ((void *)("nonZero")));
        if ((uint32_t)v2 != 0) {
            v3 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_28)), 2015, ((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))));
            v2 = sub_1445daf30(v3, local_28);
            v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_28[8]));
            v5 = v4->f0x18_32;
            v4->f0x18_32 = v5 - 1;
            if (v5 != 1) {
                return v2;
            }
            v2 = ((uint64_t)(sub_140d0a190(v4, __noarg)));
            return v2;
        }
    }
    a2->f0x18_32 = a2->f0x18_32 + 1;
    v6 = (struct s_144d7b050_1 *)a1->f0x50_64;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        v2 = ((uint64_t)(sub_140d0a190(v6, __noarg)));
    }
    a1->f0x50_64 = (uint64_t)a2;
    return v2;
}

struct class_1467288e0 *class_1467288e0::ctor_104(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146732fc8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_1467392b0 *class_1467392b0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146732fc8)));
    this->vt = ((struct class_1467392b0_vtbl *)((void *)&g_1467392b0));
    return this;
}
