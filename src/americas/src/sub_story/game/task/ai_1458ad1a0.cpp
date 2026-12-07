#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458ad1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1404d57b0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408a7b80.h"
#include "americas/src/sub_story/game/task/ai_1409750a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/scene/scene_1418f6dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141964f00.h"
#include "americas/src/sub_story/game/animation/animation_141bc5c00.h"
#include "americas/src/sub_story/game/animation/animation_141bc5c30.h"
#include "americas/src/sub_story/game/task/ai_142d163e0.h"
#include "americas/src/sub_story/game/task/ai_143bb9530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_145efaad0.h"

void sub_1458ad1a0(void)
{
    struct s_1458ad1a0_32 *v1;
    uint32_t v2;

    sub_1458ad270();
    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499748e8));
    if (v1 != NULL && *(uint32_u *)&g_149930e14 == 0) {
        sub_145520620(((struct s_140003fc0_36 *)(&g_149930e08)), v1->f0xc_32);
        v1 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499748e8));
    }
    v2 = v1->f0xc_32;
    if (v2 > *(uint16_u *)&g_147c324b0) {
        sub_1458ad210(v2, *(uint16_u *)&g_147c324a8);
    }
    sub_1458ad2f0(((struct s_1458ad2f0_0 *)(sub_1404d57b0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149975a58 + 8)))))), v2); return;
}

void sub_1458ad210(int32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_147c324a0;
    v2 = (void *)sub_144d9c140(8, (int64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_147c324b0 = a1;
    *(ptr_u *)&g_147c324a0 = v2;
    return;
}

void sub_1458ad270(void)
{
    struct s_1458ad270_32 *v1;
    struct s_1458ad270_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_1458ad270_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xa203ea4b, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 0x2afd0);
    }
    v4 = local_10;
    *(ptr_u *)&g_1499748e8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_1458ad2f0(struct s_1458ad2f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v6;
    uint32_t v2, v5;
    void *v3;
    struct class_146535150 *v4;
    uint64_t local_aa48;
    uint8_t local_aa40[32];
    uint8_t local_aa20[16];
    uint8_t local_aa10[43472];

    __chkstk();
    if (a1->f0x0_32 < a2) {
        sub_1458ad6f0(a1, a2);
    }
    if ((int32_t)a2 < 1) {
        return;
    }
    v1 = 0;
    do {
        ((struct class_146535130 *)((struct class_146535130 *)local_aa40))->ctor(a1);
        v2 = a1->f0x4_32;
        v3 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v2 + 1;
        if (v3 != NULL) {
            ((struct class_146535130 *)((struct class_146535130 *)((uint64_t)v3 + (uint64_t)v2 * 0xaa00)))->ctor_2(((struct s_1458ad640_1 *)(local_aa40)));
        }
        *(ptr_u *)local_aa40 = (void *)&g_146535130;
        sub_1458ad430(((struct s_1408a7dc0_0 *)(local_aa10)));
        sub_1458ad500(((struct s_1418f6dd0_32 *)(local_aa20)));
        v4 = ((struct class_146535150 *)(*(ptr_u *)&local_aa40[24]));
        v5 = *(uint32_u *)&local_aa40[20];
        if (v5 != 0) {
            local_aa48 = ((uint64_t)v5 << 5) + ((uint64_t)v5 << 7);
            do {
                ((struct class_146535150 *)(v4))->ctor_3();
                v6 = local_aa48;
                local_aa48 = v6 - 160;
                v4 = ((struct class_146535150 *)(((char *)((void *)v4)) + 160));
            } while (v6 != 160);
            v4 = ((struct class_146535150 *)(*(ptr_u *)&local_aa40[24]));
        }
        *(uint32_u *)&local_aa40[20] = 0;
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        *(uint32_u *)&local_aa40[16] = 0;
        *(uint64_u *)&local_aa40[24] = 0;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)local_aa40))->dtor();
        sub_141bc5c00(((struct s_141bc5c00_0 *)(v1 * 0xaa00 + a1->f0x8_64)));
        v1 = v1 + 1;
    } while (v1 != a2);
    return;
}

void sub_1458ad430(struct s_1458ad430_0 *a1)
{
    uint64_t v1;

    sub_140248650(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0xa930)));
    v1 = a1->f0xa938_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa938_64 = 0;
    sub_1458ad480(((struct s_1458ad480_0 *)(a1))); return;
}

void sub_1458ad480(struct s_1458ad480_0 *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    struct s_1408a9380_0 *v3;

    a1->f0xa90c_32 = 0;
    v1 = a1->f0xa910_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa908_32 = 0;
    a1->f0xa910_64 = 0;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((struct s_1408a9380_0 *)(((char *)((void *)a1)) + 8));
        v4 = (uint64_t)v2 * 1352;
        for (;;) {
            sub_1408a9380(v3);
            v3 = ((struct s_1408a9380_0 *)(((char *)((void *)v3)) + 1352));
            v5 = v4 - 1352;
            if (v4 == 1352) break;
            v4 = v5;
        }
    }
    a1->f0x0_64 = 32;
    return;
}

void sub_1458ad500(struct s_1458ad500_0 *a1)
{
    struct class_146535150 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct class_146535150 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 7) + (uint64_t)v1;
        do {
            v1->vt = ((struct class_146535150_vtbl *)((void *)&g_146535150));
            v1->f0x14_32 = 0;
            v4 = v1->f0x18_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v1->f0x10_32 = 0;
            v1->f0x18_64 = 0;
            v1 = ((struct class_146535150 *)(((char *)((void *)v1)) + 128));
        } while ((uint64_t)v1 != v3);
        v1 = (struct class_146535150 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_146535130 *class_146535130::ctor(void *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_146535130_vtbl *)((void *)&g_146535130));
    sub_14002fc10(((char *)((void *)this)) + 16);
    sub_141bc5c30(((struct s_1408a7dc0_0 *)(((char *)((void *)this)) + 48)));
    this->f0xa978_64 = (uint64_t)a2;
    this->f0xa9f0_16 = 2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xa9f4_32 = 0;
    }
    this->f0xa9f8_32 = 0;
    return this;
}

struct class_146535130 *class_146535130::ctor_2(struct s_1458ad640_1 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_146535130_vtbl *)((void *)&g_146535130));
    sub_14002fc10(((char *)((void *)this)) + 16);
    sub_141bc5c30(((struct s_1408a7dc0_0 *)(((char *)((void *)this)) + 48)));
    this->f0xa978_64 = a2->f0xa978_64;
    this->f0xa9f0_8 = a2->f0xa9f0_8;
    this->f0xa9f1_8 = a2->f0xa9f1_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xa9f4_32 = 0;
    }
    this->f0xa9f8_32 = a2->f0xa9f8_32;
    return this;
}

void sub_1458ad6f0(struct s_1458ad6f0_0 *a1, uint32_t a2)
{
    struct s_1458ad6f0_32 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8;
    uint64_t local_48;

    v1 = (struct s_1458ad6f0_32 *)sub_144d9c140(8, (uint64_t)a2 * 0xaa00);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1458ad6f0_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 0xaa00;
        local_48 = (uint64_t)v1;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                ((struct class_146535130 *)((struct class_146535130 *)v5))->ctor_2(((struct s_1458ad640_1 *)(v6)));
            }
            v5 = ((struct class_146535130 *)(((char *)((void *)v5)) + 0xaa00));
            v6 = ((struct class_146535130 *)(((char *)((void *)v6)) + 0xaa00));
            v7 = v7 - 0xaa00;
        } while (v7 != 0);
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((struct class_146535130 *)(((char *)((void *)v3)) + 0xaa00));
            v4 = v4 - 0xaa00;
        } while (v4 != 0);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
