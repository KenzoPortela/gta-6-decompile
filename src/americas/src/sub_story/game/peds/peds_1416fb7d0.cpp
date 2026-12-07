#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/scene/scene_140be8f20.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/scene/scene_141323950.h"
#include "americas/src/sub_story/game/scene/scene_14132fa10.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/task/ai_1414f2ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414f2ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/peds/peds_141657570.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/peds/peds_1416fd7a0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/audio/audio_141b9c880.h"
#include "americas/src/sub_story/game/renderer/renderer_141b9c8f0.h"
#include "americas/src/sub_story/game/camera/camera_142531860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286eb20.h"
#include "americas/src/sub_story/game/task/ai_142d44270.h"
#include "americas/src/sub_story/game/task/ai_1434f2de0.h"
#include "americas/src/sub_story/game/peds/peds_1442b3970.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0bc0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/frontend/frontend_145800c80.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void class_1465cfb50::vf4()
{
    uint64_t v1, v3, v12;
    struct s_1416fb960_0 *v2;
    uint32_t v4, v9, v10, v11, v13;
    void *v5;
    struct s_1416fb7d0_32 *v6;
    struct s_1416fb7d0_33 *v7;
    uint8_t v8;
    struct class_1462b03e0 *v14;
    uint32_t local_15c;
    uint8_t local_158[52];
    uint8_t local_120[224];

    sub_1416fb980(((struct class_1465cf8b0 *)(this)));
    v1 = ((uint64_t)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)))));
    if (v1 == 0) {
        return;
    }
    sub_1416fbb50(this);
    sub_1416fbab0(this);
    sub_1416fbbf0(this);
    this->vt->vf14(this);
    v2 = (struct s_1416fb960_0 *)this->f0x10_64;
    v3 = sub_140de5eb0(v2);
    if (v3 == 0) {
        return;
    }
    v4 = this->f0x98_32;
    v5 = (void *)(v3 + (uint64_t)v4 * 1392);
    this->f0x101_8 = (uint8_t)sub_140de5300((uint8_t)*(uint32_u *)(((char *)(v5)) + 1420));
    v6 = (struct s_1416fb7d0_32 *)sub_1414f2ef0(v2);
    v7 = (struct s_1416fb7d0_33 *)this->f0x90_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 0;
    } else {
        v8 = v7->f0x108_32 == 1;
    }
    if (v6 == NULL || v8 != 0) {
        return;
    }
    v9 = *(uint32_u *)(((char *)(v5)) + 176);
    if (__builtin_expect(!!(v4 >= v6->f0x1e8_16), 0)) {
        sub_1416fb960(v2, &local_15c);
        v10 = 0;
        v11 = 0;
    } else {
        v12 = v6->f0x1e0_64 + (uint64_t)v4 * 656;
        v11 = *(uint32_u *)(v12 + 632);
        sub_1416fb960(v2, &local_15c);
        v10 = *(uint32_u *)v12;
    }
    v13 = local_15c;
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[32] = v10;
    *(uint32_u *)&local_158[36] = v13;
    *(uint32_u *)&local_158[40] = v11;
    *(uint32_u *)&local_158[44] = v9;
    *(uint32_u *)&local_158[48] = 0;
    ((struct class_146248410 *)((struct class_146248410 *)local_120))->ctor(local_158, ((void *)(v1)), v6);
    v14 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v14->vt->vf1(v14, local_120, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_120))->dtor();
    return;
}

void sub_1416fb960(struct s_1416fb960_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1416fb960_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1416fb960_32 *)a1->f0x8_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x10_32;
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}

struct s_1416fbcb0_0 *sub_1416fb980(struct class_1465cf8b0 *a1)
{
    struct s_1416fbcb0_0 *v1;

    v1 = (struct s_1416fbcb0_0 *)sub_140de5e80(((struct s_140214df0_32 *)(a1->f0x10_64)), a1->f0x98_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_1416fbcb0_0 *)(sub_1416fbcb0(v1, ((struct class_1465cfd10 *)(a1)))));
}

struct class_146248410 *class_146248410::ctor(void *a2, void *a3, void *a4)
{
    v256_t v1;
    uint32_t v2, v4, v5, v7;
    struct s_1416fb9c0_32 *v3;
    struct s_1416fb9c0_33 *v6;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146248410_vtbl *)((void *)&g_1462d37b0));
    v1 = *(v256_u *)(((char *)(a2)) + 20);
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 180) = v1;
    this->f0x10_32 = 433;
    this->vt = ((struct class_146248410_vtbl *)((void *)&g_146248410));
    this->f0xd8_32 = 0x1ffff;
    if (a3 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0xd8_32 = v2;
    this->f0xdc_32 = 0x1ffff;
    if (a4 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14aa552d8));
        v7 = (uint32_t)(((uint64_t)a4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    this->f0xdc_32 = v5;
    return this;
}

void sub_1416fbab0(struct class_1465cfb50 *a1)
{
    struct s_1416fbab0_32 *v1;
    struct class_1465d0040 *v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = (struct s_1416fbab0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(sub_140de5ee0(v1->f0x9c_32))) + 5720) != 0), 1)) {
        return;
    }
    v2 = (struct class_1465d0040 *)a1->f0xe0_64;
    if (v2->f0xa0_16 != 0) {
        v3 = ((char *)((void *)a1)) + 48;
        v4 = 0;
        for (;;) {
            v5 = v4 << 3;
            sub_1416fc850(a1, ((void *)(*(uint64_u *)(v2->f0x98_64 + v5))));
            v6 = *(ptr_u *)(a1->f0xf0_64 + v5);
            VCALL(v6, 1)(v6, v1, v3);
            a1->f0x100_8 = 1;
            v4 = v4 + 1;
            v2 = (struct class_1465d0040 *)a1->f0xe0_64;
            if (v4 >= v2->f0xa0_16) break;
        }
    }
    return;
}

void sub_1416fbb50(struct class_1465cfb50 *a1)
{
    struct s_144db7a60_0 *v1;
    struct s_1416fbb50_32 *v2;
    uint64_t v3, v7, v8;
    struct class_1465d0040 *v4;
    uint32_t v5;
    void *v6, *v9;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_1416fbb50_32 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52850(v2->f0x9c_32) == 0) {
        return;
    }
    v3 = ((uint64_t)(sub_140de5e80(v1, a1->f0x98_32)));
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = (struct class_1465d0040 *)a1->f0xe0_64;
    v5 = v4->f0xac_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v4->f0xb0_64;
    v7 = (uint64_t)v5 << 2;
    v8 = 0;
    for (;;) {
        v9 = (void *)sub_140504440(((void *)(a1->f0x30_64)), a1->f0x38_32, *(uint32_u *)(((char *)(v6)) + v8));
        if (v9 != NULL) {
            VCALL(v9, 60)(v9, v3);
        }
        v8 = v8 + 4;
        if (v7 == v8) break;
    }
    return;
}

void sub_1416fbbf0(struct class_1465cfb50 *a1)
{
    struct s_144db7a60_0 *v1;
    struct s_1416fbbf0_32 *v2;
    struct s_1416fbbf0_33 *v3;
    uint64_t v4;
    struct s_1416fbbf0_34 *v5;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_1416fbbf0_32 *)sub_140de5e80(v1, a1->f0x98_32);
    if (v2 == NULL) {
        return;
    }
    a1->f0xd8_8 = 0;
    v3 = (struct s_1416fbbf0_33 *)sub_144db7a60(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_140de5230(a1, 0)));
    v5 = (struct s_1416fbbf0_34 *)sub_140de5ee0(v3->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v5->f0x1658_8 == 1), 0)) {
        sub_1442b3970(a1);
    } else if (v5->f0x1710_32 == a1->f0x98_32) {
        sub_1416fbf80(a1);
    }
    if (v4 != 0) {
        v2->f0x4d0_32 = *(uint32_u *)&g_14abbef40;
        sub_1416fbe40(((struct s_140214df0_32 *)(a1->f0x10_64)), a1->f0x98_32); return;
    }
    return;
}

uint64_t sub_1416fbcb0(struct s_1416fbcb0_0 *a1, struct s_1416fbcb0_1 *a2)
{
    uint16_t v1, v5, v6, v7;
    uint64_t v2, v4, v8;
    void *v3, *v9;
    uint32_t v10;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x5af436cc)   == 0), 0)) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x5f4ffadd)   != 0), 0)) {
            v1 = a1->f0x468_16;
            if (v1 == a1->f0x46a_16) {
                sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1120)), (uint64_t)v1 + 16, v1);
                v2 = a1->f0x468_16;
            } else {
                v2 = v1;
            }
            a1->f0x468_16 = v2 + 1;
            v3 = (void *)a1->f0x460_64;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0xf9a536ed)   == 0) {
            v4 = VCALL(a2, 0)(a2, 0x4ca2d761);
            if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
                return v4;
            }
            v5 = a1->f0x488_16;
            if (v5 != a1->f0x48a_16) {
                v2 = v5;
            } else {
                sub_14045f0d0(((struct s_14045f0d0_0 *)(((char *)((void *)a1)) + 1152)), (uint64_t)v5 + 16, v5);
                v2 = a1->f0x488_16;
            }
            v3 = (void *)a1->f0x480_64;
            a1->f0x488_16 = v2 + 1;
        } else {
            v6 = a1->f0x478_16;
            if (__builtin_expect(!!(v6 == a1->f0x47a_16), 0)) {
                sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1136)), (uint64_t)v6 + 16, v6);
                v2 = a1->f0x478_16;
            } else {
                v2 = v6;
            }
            v3 = (void *)a1->f0x470_64;
            a1->f0x478_16 = v2 + 1;
        }
        v4 = (uint16_t)v2;
        *(ptr_u *)(((char *)(v3)) + (v4 << 3)) = a2;
    } else {
        v7 = a1->f0x458_16;
        if (__builtin_expect(!!(v7 == a1->f0x45a_16), 0)) {
            sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1104)), (uint64_t)v7 + 16, v7);
            v8 = a1->f0x458_16;
        } else {
            v8 = v7;
        }
        v9 = (void *)a1->f0x450_64;
        a1->f0x458_16 = v8 + 1;
        *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v8 << 3)) = a2;
        v10 = *(uint32_u *)(a2->f0x8_64 + 16);
        if (a1->f0x78_32 == v10) {
            v4 = v10;
        } else {
            a1->f0x78_32 = v10;
            v4 = v10;
        }
    }
    return v4;
}

uint64_t sub_1416fbe40(struct s_144db7a60_0 *a1, uint32_t a2)
{
    struct s_1416fbe40_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v9;
    struct s_1416fbe40_34 *v5;
    struct s_1416fbe40_35 *v6;
    int32_t v7, v12;
    void *v8, *v11;
    struct s_1416fbe40_36 *v10;
    int64_t v13;
    uint8_t local_40[12];

    v1 = (struct s_1416fbe40_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1416fbe40_32 *)sub_144e52850(v1->f0x9c_32);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1416fbe40_32 *)sub_140de5e80(a1, a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint16_u *)(((char *)((void *)v1)) + 1112);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (uint64_t)v2 + 1;
    do {
        v4 = *(uint64_u *)(((char *)((void *)v1)) + 1104);
        v5 = ((struct s_1416fbe40_34 *)(*(ptr_u *)(v4 + (v3 << 3) - 16)));
        if (v5 == NULL) goto continue_b8;
        v4 = VCALL(v5, 0)(v5, 0x67263d50);
        if ((uint8_t)v4 == 0) goto continue_b8;
        v6 = (struct s_1416fbe40_35 *)v5->f0xe0_64;
        v4 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v6->f0x50_8);
        if ((uint8_t)v4 == 0 || v6->f0xac_32 != 0) goto continue_b8;
        v5->f0x103_8 = 1;
        sub_141b9c8f0(((struct s_14128b5a0_37 *)(local_40)), ((struct s_14046d820_33 *)(((char *)((void *)v5)) + 48)));
        v7 = *(uint32_u *)&local_40[8];
        if (v7 < 1) {
            v1 = (struct s_1416fbe40_32 *)sub_141b9c880(((struct s_14128b5a0_37 *)(local_40)));
            return (uint64_t)v1;
        }
        v8 = *(ptr_u *)local_40;
        v9 = 0;
        for (;;) {
            v10 = ((struct s_1416fbe40_36 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3))));
            if (v10 != NULL) break;
            v9 = v9 + 1;
            if (__builtin_expect(!!((uint64_t)v7 == v9), 1)) {
                v1 = (struct s_1416fbe40_32 *)sub_141b9c880(((struct s_14128b5a0_37 *)(local_40)));
                return (uint64_t)v1;
            }
        }
        do {
            v11 = (void *)v10->f0x8_64;
            if (v11 != NULL) {
                VCALL(v11, 60)(v11, v1);
            }
            v10 = (struct s_1416fbe40_36 *)v10->f0x10_64;
            if (v10 != NULL) continue;
            v12 = v9 + 1;
            if (v12 >= v7) continue;
            v13 = (int64_t)v12 + 1;
            for (;;) {
                v10 = ((struct s_1416fbe40_36 *)(*(ptr_u *)(((char *)(v8)) + (v13 << 3) - 8)));
                if (v10 != NULL) break;
                if (v13 < v7) {
                    v13 = v13 + 1;
                } else {
                    break;
                }
            }
            v9 = v13 - 1;
        } while (v10 != NULL);
        v1 = (struct s_1416fbe40_32 *)sub_141b9c880(((struct s_14128b5a0_37 *)(local_40)));
        return (uint64_t)v1;
    continue_b8:
        v3 = v3 - 1;
    } while (v3 > 1);
    return v4;
}

void sub_1416fbf80(struct class_1465cfb50 *a1)
{
    struct s_1416fbf80_33 *v1;
    void *v2, *v5;
    uint32_t v3, v12;
    struct s_1416fbf80_34 *v4;
    struct s_1416fbf80_35 *v6;
    struct s_1416fbf80_36 *v7;
    bool v8;
    struct s_1416fbf80_37 *v9;
    uint128_t v10;
    struct s_1416fbf80_39 *v11;
    uint8_t local_78[60];

    v1 = (struct s_1416fbf80_33 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_140de5230(a1, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1416fbf80_34 *)sub_140bb8540(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_144e52850(v3) != 0) {
            v4->f0x2b_8 = v4->f0x2b_8 | 4;
        }
    }
    v5 = ((char *)((void *)a1)) + 48;
    VCALL(v2, 8)(v2, v1, v5, a1->f0x10_64, a1->f0x98_32);
    v6 = (struct s_1416fbf80_35 *)VCALL(v2, 11)(v2, v1, v5, a1->f0x98_32);
    v7 = (struct s_1416fbf80_36 *)sub_140de5ee0(v1->f0x9c_32);
    v8 = v7 == NULL;
    if (!v8) {
        v7->f0x1718_8 = 1;
    }
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14506d5a0(v1->f0x9c_32) == 0), 1)) {
        VCALL(v6, 0)(v6, 1); return;
    }
    v9 = (struct s_1416fbf80_37 *)sub_140871a00();
    if (v9 == NULL) {
        VCALL(v6, 0)(v6, 1); return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v10 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_78[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_78[32] = v10;
    *(ptr_u *)local_78 = local_78;
    *(uint32_u *)&local_78[8] = 0;
    *(uint32_u *)&local_78[24] = 0;
    *(uint8_t *)&local_78[28] = 0;
    *(uint64_u *)&local_78[16] = 0xffffffff00000000;
    *(uint32_u *)&local_78[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_78)));
    ((struct class_1462165a0 *)((struct class_1462165a0 *)v9))->ctor(v6, ((uint64_t)(local_78)));
    if (!v8) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 27))(v2)   != 0) {
            v7->f0x1718_8 = 0;
        }
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = (uint32_t)(((uint64_t)v1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9->f0x100_32 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    }
    sub_140871790(v1->f0x9c_32, v9);
    return;
}

uint64_t sub_1416fc1c0(uint64_t a1, struct s_1416fc1c0_1 *a2)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a2->f0x9c_32;
    local_18 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    return sub_1416fc1f0(&local_18, v1);
}

uint64_t sub_1416fc1f0(void *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_1416fc1f0_32 *v2;
    struct s_1416fc1f0_33 *v3;
    uint32_t v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = (struct s_1416fc1f0_32 *)sub_144da6540(a2);
    if (v2 != NULL) {
        v3 = (struct s_1416fc1f0_33 *)v2->f0x2788_64;
        if (v3 != NULL) {
            local_48 = v1;
            sub_144dc3790(&local_48, &local_38);
            *(uint128_t *)(((char *)((void *)v3)) + 224) = local_38;
            v4 = *(uint32_u *)&g_14abbef40;
            v3->f0xdc_32 = v4;
            v2 = (struct s_1416fc1f0_32 *)(uint64_t)v4;
        }
    }
    return (uint64_t)v2;
}

struct class_1462165a0 *class_1462165a0::ctor(struct s_1400016d0_33 *a2, uint64_t a3)
{
    ((struct class_146216120 *)((struct class_146216120 *)this))->ctor(4, a2, 0, 405, a3, 0, 0, 0);
    this->vt = ((struct class_1462165a0_vtbl *)((void *)&g_1462165a0));
    this->f0x10_32 = 383;
    return this;
}

struct class_146216120 *class_146216120::ctor(uint32_t a2, struct s_1400016d0_33 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    struct class_146216120 *self = this;
    uint32_t v1;
    struct s_1416fc2c0_32 *v2;
    uint8_t v3;
    uint128_t v4;

    v1 = a5;
    v2 = (struct s_1416fc2c0_32 *)a6;
    v3 = a7;
    v4 = insert128(insert128(insert128((uint128_t)a4, v3, 32, 8), a8, 64, 8), a9, 96, 8);
    ((struct class_146209880 *)((struct class_146209880 *)self))->ctor((uint64_t)(v3));
    self->vt = ((struct class_146216120_vtbl *)((void *)&g_146216120));
    self->f0xa0_64 = 0xbf800000bf800000;
    self->f0xa8_32 = a2;
    self->f0xac_32 = v1;
    self->f0xb0_64 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_1450caf90(a3, ((char *)((void *)self)) + 176);
    }
    *(v256_u *)&self->f0xb8_64 = *(v256_u *)v2;
    *(uint128_u *)(((char *)((void *)self)) + 216) = *(uint128_u *)(((char *)((void *)v2)) + 32);
    self->f0xe8_64 = v2->f0x30_64;
    self->f0xf0_32 = v2->f0x38_32;
    self->f0xb8_64 = (uint64_t)&self->f0xb8_64;
    self->f0xf8_32 = pshufb(v4, 0xc080400) & u128(0x101010101010101, 0x101010101010101);
    self->f0xfc_16 = 0;
    self->f0x100_32 = 0x1ffff;
    sub_14525fbb0(((char *)((void *)self)) + 260);
    self->f0x10_32 = 45;
    if (__builtin_expect(!!(self->f0xa8_32 > 5), 0)) {
        self->f0xa8_32 = 0;
    }
    return self;
}

uint64_t class_14636b4e0::vf60(struct s_1416fcf60_0 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v10;
    struct s_1416fc410_33 *v3;
    struct s_1416fc410_32 *v4;
    uint8_t v7, v8, v9;
    uint8_t local_228[126];
    uint8_t local_1a8[64];
    uint8_t local_168[8];
    uint8_t local_160[56];
    uint8_t local_128[44];

    this->vt->vf65(this, local_168);
    v1 = *(uint32_u *)&local_128[40];
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = NULL;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = NULL;
                } else {
                    v3 = (struct s_1416fc410_33 *)((uint32_t)v2 * v4->f0x8_32 + v4->f0x0_64);
                }
            }
        }
    }
    sub_140ae4a50(((struct s_140ae4a50_0 *)(local_228)));
    sub_145072400(((struct s_1400ff690_0 *)(local_1a8)), ((struct s_1404e9720_34 *)(local_128)));
    *(uint32_u *)&local_228[8] = 3;
    v7 = *(uint8_t *)&local_228[125];
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v8 = 0;
    } else {
        v9 = v3->f0x30_8;
        if (__builtin_expect(!!(v9 != 3), 0)) {
            v8 = v9 == 2;
        } else {
            v8 = 1;
        }
    }
    *(uint8_t *)&local_228[125] = (v7 & 0xe6) | v8 | 0x18;
    sub_1416fcf60(a2, ((struct s_1400b9980_0 *)(local_228)), this);
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_160,   &v10);
    return v10;
}

struct s_1416fc720_0 *class_14636b720::vf65(struct s_1416fc720_0 *a2)
{
    struct s_145224ba0_1 *v1;
    uint8_t local_58[72];

    v1 = (struct s_145224ba0_1 *)this->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14286eb20(((struct s_14286eb20_0 *)(a2)));
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v1);
        sub_1416fc720(a2, 0x68ddf75c, ((struct s_1404e9720_34 *)(local_58)));
    }
    return a2;
}

uint64_t class_146372470::vf8(struct s_1400016d0_33 *a2)
{
    struct s_1416fc580_33 *v1;
    uint64_t v2;
    void *v3;
    uint8_t local_74[28];
    uint8_t local_58[48];

    v1 = (struct s_1416fc580_33 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_1416fc580_33 *)v1->f0x2788_64;
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 216) = 1;
        }
    }
    if (__builtin_expect(!!(this->f0x28_8 != 0), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1416fc580_33 *)sub_1451cada0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a2, 0, 0))));
    if (__builtin_expect(!!((uint32_t)v2 == 4), 0)) {
        v1 = (struct s_1416fc580_33 *)v2;
    } else {
        *(uint32_u *)local_74 = 0;
        v3 = ((char *)((void *)v1)) + 5136;
        *(uint128_u *)&local_74[5] = 0;
        *(uint8_t *)&local_74[21] = 1;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint64_u *)local_58 = 0x300000002;
        *(uint32_u *)&local_74[24] = 1;
        *(uint8_t *)&local_74[4] = 0;
        *(uint8_t *)&local_74[12] = 1;
        *(uint32_u *)&local_58[8] = 0;
        *(uint8_t *)&local_58[12] = 0;
        *(uint16_u *)&local_58[13] = 257;
        *(uint32_u *)&local_58[15] = 0;
        *(uint16_u *)&local_58[19] = 0;
        *(uint128_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[40] = 0;
        v1 = (struct s_1416fc580_33 *)sub_1416fc6a0(((struct s_140407090_0 *)(v3)), ((struct s_140532b80_3 *)(local_58)), ((struct s_14014ede0_33 *)(local_74)), 1);
    }
    return (uint64_t)v1;
}

uint64_t sub_1416fc6a0(struct s_1416fc6a0_0 *a1, struct s_140532b80_3 *a2, struct s_141323950_1 *a3, uint8_t a4)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_1416fd7a0(a1, a3, a4)));
    if (v1 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0xa0_64 != 0 && a1->f0xa8_64 != 0), 0)) {
        sub_142531860(a1);
    }
    v2 = ((uint64_t)(sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v2 != 0) {
        return ((uint64_t)(sub_140532b80(((void *)(v2 + 16)), ((void *)(v1 + 32)), 0, a2)));
    }
    return 0;
}

struct s_1416fc720_0 *sub_1416fc720(struct s_1416fc720_0 *a1, uint32_t a2, struct s_1416fc720_2 *a3)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    uint64_t v2;
    struct s_1416fc720_32 *v4;
    void *v9, *v10;

    a1->f0x0_32 = a2;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 8)), 0, 0);
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0x43b40000;
    *(uint64_u *)(((char *)((void *)a1)) + 36) = 0xe4df46d500000000;
    *(uint64_u *)(((char *)((void *)a1)) + 44) = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 64)), a3);
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 128)));
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 225) = v256(0, 0, 0, 0);
    a1->f0xc0_64 = (uint64_t)&g_1462f9ce8;
    a1->f0x110_8 = 0;
    a1->f0x120_32 = 0;
    v1 = a3->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0x3ea8f5c3;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0x3ea8f5c3;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v6 = (v5 >> 17) & 0x3ff;
            if (v6 != v1 >> 22) {
                v3 = 0x3ea8f5c3;
            } else {
                v7 = v4->f0x30_32;
                v8 = v5 & v7;
                if (v8 != v7) {
                    v3 = 0x3ea8f5c3;
                } else {
                    v9 = (void *)v4->f0x0_64;
                    if (v9 == NULL) {
                        v3 = 0x3ea8f5c3;
                    } else {
                        v10 = ((char *)(v9)) + (uint32_t)v2 * v4->f0x8_32;
                        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 66))(v10, v9, v8, v6);
                    }
                }
            }
        }
    }
    a1->f0x124_32 = v3;
    a1->f0x128_64 = 0xbf800000bf800000;
    *(uint128_t *)(((char *)((void *)a1)) + 304) = 0;
    return a1;
}

void sub_1416fc850(struct class_1465cfb50 *a1, void *a2)
{
    struct class_14636fe80 *v1;
    uint32_t v2, v6, v7, v8;
    uint64_t v3, v9;
    void *v4, *v5;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x49a6db00)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x143fcfe3)   == 0) {
            return;
        }
        v1 = (struct class_14636fe80 *)sub_144f97130(224);
        if (v1 != NULL) {
            ((struct class_14636feb0 *)((struct class_14636feb0 *)v1))->ctor(a2);
        }
        v2 = a1->f0xec_32;
        if (v2 != a1->f0xe8_32) {
            v3 = v2;
            v4 = ((char *)((void *)a1)) + 236;
            v5 = (void *)a1->f0xf0_64;
        } else {
            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 232)), (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a1->f0xec_32;
            v4 = ((char *)((void *)a1)) + 236;
            v5 = (void *)a1->f0xf0_64;
        }
    } else {
        v1 = (struct class_14636fe80 *)sub_144f97130(24);
        if (v1 != NULL) {
            ((struct class_14636fe80 *)(v1))->ctor(a2);
        }
        v6 = a1->f0xec_32;
        if (v6 != a1->f0xe8_32) {
            v3 = v6;
            v4 = ((char *)((void *)a1)) + 236;
            v5 = (void *)a1->f0xf0_64;
        } else {
            v7 = (v6 > 1 ? v6 >> 1 : 1) + v6;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            v8 = a1->f0xec_32;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                memcpy(v5, ((void *)(a1->f0xf0_64)), (uint64_t)v8 << 3);
            }
            v9 = a1->f0xf0_64;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                sub_144d9c130(v9);
            }
            a1->f0xf0_64 = (uint64_t)v5;
            a1->f0xe8_32 = v7;
            v3 = a1->f0xec_32;
            v4 = ((char *)((void *)a1)) + 236;
        }
    }
    *(uint32_u *)v4 = v3 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    return;
}

struct class_14636fe80 *class_14636fe80::ctor(void *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->vt = ((struct class_14636fe80_vtbl *)((void *)&g_14636fe80));
    this->f0x10_64 = 0;
    return this;
}

uint64_t class_146372470::vf11(struct s_1400016d0_33 *a2, struct s_140004ce0_1 *a3)
{
    void *v1, *v11, *v12, *v13;
    struct s_145224ba0_1 *v2;
    struct s_1416fca00_32 *v3;
    uint64_t v4, v5, v6, v7, v10, v15;
    bool v8;
    uint32_t v9;
    struct s_1416fca00_34 *v14;

    v1 = (void *)sub_140504440(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xc210d548);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145224ba0_1 *)VCALL(v1, 7)(v1, __noarg, 0xc210d548);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(this->f0x28_8 != 1), 1)) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (__builtin_expect(!!(v4 == v7), 0)) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_14665f830 *)((struct class_14665f830 *)v12))->ctor_2(v2);
                sub_1416fcb80(((struct class_14665f830 *)(v12)), 2);
                v13 = ((char *)(v12)) + 840;
                *(uint8_t *)v13 = *(uint8_t *)v13 | 0x80;
                *(uint64_u *)(((char *)(v12)) + 608) = 0x3300000001;
                if ((uint8_t)sub_140de63c0(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xb794a627, (__clobbered_r9 & 0xffffffffffffff00) | this->f0x29_8) == 0) {
                    return (uint64_t)v12;
                }
                v14 = (struct s_1416fca00_34 *)sub_1452da260(a2);
                if (v14 == NULL) {
                    return (uint64_t)v12;
                }
                v14->f0x15d1_8 = v14->f0x15d1_8 & 0xf7;
                return (uint64_t)v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    v15 = VCALL(v1, 10)(v1);
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v12 = (void *)sub_14130ca10();
        ((struct class_146660100 *)((struct class_146660100 *)v12))->ctor_2(((void *)(v15)));
        *(uint32_u *)(((char *)(v12)) + 304) = *(uint32_u *)(((char *)(v12)) + 304) | 0x88000002;
        sub_1418a7be0(a2, 1, 1);
        return (uint64_t)v12;
    }
    return 0;
}

void sub_1416fcb80(struct s_1416fcb80_0 *a1, uint32_t a2)
{
    a1->f0x324_32 = a2 != 3 ? (a2 == 2 ? (uint32_t)14 : 91) : 59;
    return;
}

uint64_t class_1463734b0::vf11(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    struct s_1416fcbb0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    struct class_1463fa7c0 *v5;
    struct class_14665b220 *v6;
    uint16_t v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    uint8_t local_5c8[16];
    uint8_t local_5b0[212];
    uint128_t local_4d8;
    uint8_t local_4c8[16];
    uint8_t local_4b8[96];
    uint64_t local_108;
    uint8_t local_100[36];

    v1 = (struct s_1416fcbb0_32 *)sub_144dd7510(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint64_t)(sub_145234970(v1, 0, 0))) == (uint64_t)a2) {
            if (sub_144e24670(v1->f0x9c_32) == 0) {
                return 0;
            }
            ((struct class_146714218 *)((struct class_146714218 *)local_4b8))->ctor();
            v2 = (void *)sub_1414f26b0(((void *)(a3->f0x0_64)), a3->f0x8_32);
            if (v2 == NULL) {
                return 0;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 41))(v2)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 42))(v2)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 34))(v2)   == 0) goto L_1416fccc7;
                    sub_14126a770(((struct s_140fdecc0_1 *)(local_4b8)), ((struct s_1400016d0_33 *)(VCALL(v2, 7)(v2))));
                    goto L_1416fccc7;
                }
            }
            sub_1414f2660(((void *)(a3->f0x0_64)), a3->f0x8_32, local_4c8);
            sub_1452fe1a0(local_4b8, local_4c8);
        L_1416fccc7:
            *(v256_u *)&local_5b0[8] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_5b0[40] = 0;
            *(ptr_u *)local_5b0 = (void *)&g_146714220;
            *(uint32_u *)&local_4b8[92] = 0;
            *(uint128_u *)&local_5b0[48] = 0;
            *(uint32_u *)&local_5b0[64] = 3;
            *(uint128_u *)&local_5b0[72] = 0;
            *(uint32_u *)&local_5b0[88] = 0;
            *(uint8_t *)&local_5b0[100] = 0;
            *(uint128_u *)&local_5b0[104] = 0;
            *(uint32_u *)&local_5b0[120] = 0;
            *(uint8_t *)&local_5b0[132] = 0;
            *(uint128_u *)&local_5b0[136] = 0;
            *(uint32_u *)&local_5b0[152] = 0;
            *(uint8_t *)&local_5b0[164] = 0;
            *(uint128_u *)&local_5b0[168] = 0;
            *(uint128_u *)&local_5b0[192] = 0;
            *(uint32_u *)&local_5b0[208] = 3;
            v3 = *(uint32_u *)&local_4b8[64];
            *(uint64_u *)&local_5b0[92] = 0x41a00000;
            *(uint64_u *)&local_5b0[124] = 0xbf800000;
            *(uint64_u *)&local_5b0[156] = 0x40800000;
            *(uint8_t *)&local_5b0[184] = 1;
            if (v3 != 0x104083) {
                *(uint32_u *)&local_4b8[64] = 0x104083;
            }
            sub_141b7e470(((struct class_146714220 *)(local_5b0)), 0);
            v4 = ((uint64_t)(sub_141854320(v1->f0xfa_8, ((struct s_140fdecc0_1 *)(local_4b8)), ((struct class_146714220 *)(local_5b0)))));
            *(uint64_u *)local_5c8 = v4;
            if (v4 == 0) {
                return 0;
            }
            sub_1412129f0(v1, local_5c8);
            v5 = (struct class_1463fa7c0 *)sub_14130ca10();
            if (v5 != NULL) {
                ((struct class_14666b350 *)((struct class_14666b350 *)v5))->ctor(v1, 2, 0);
            }
            return (uint64_t)v5;
        }
    }
    *(uint128_u *)local_5b0 = *(uint128_t *)&g_14a954e40;
    if (this->f0x28_8 == 1) {
        *(uint128_u *)local_5b0 = *(uint128_u *)&g_14a954e50;
    }
    sub_1414f2660(((void *)(a3->f0x0_64)), a3->f0x8_32, local_5c8);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_5c8)) & 7) == 0) {
        return 0;
    }
    local_4d8 = *(uint128_t *)local_5c8;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4b8))->ctor(((struct s_140007b80_0 *)(local_5b0)), &local_4d8);
    *(uint32_u *)&local_100[32] = *(uint32_u *)&local_100[32] | 0x800002;
    v5 = (struct class_1463fa7c0 *)sub_14130ca10();
    if (v5 != NULL) {
        ((struct class_146414ec0 *)((struct class_146414ec0 *)v5))->ctor_21(((struct s_145800d60_1 *)(local_4b8)));
    }
    if (this->f0x29_8 == 1) {
        v6 = (struct class_14665b220 *)sub_14130ca10();
        if (v6 != NULL) {
            ((struct class_14665b220 *)(v6))->ctor(2.0f, 1);
        }
        sub_1434f2de0(((struct class_146414ec0 *)(v5)), ((struct class_1463ca1c0 *)(v6)));
    }
    *(ptr_u *)local_4b8 = (void *)&g_1466e1680;
    v7 = *(uint16_u *)&local_100[18];
    if (v7 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_100[8])), v7);
    }
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
    if (v8 != NULL) {
        sub_1450cb0e0(v8, local_100);
    }
    *(uint64_u *)local_100 = 0;
    v9 = (struct s_1450cb0e0_0 *)local_108;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, &local_108);
    }
    return (uint64_t)v5;
}

void sub_1416fcf60(struct s_1416fcf60_0 *a1, struct s_1416fcf60_1 *a2, struct class_14636b4e0 *a3)
{
    uint32_t v1, v5, v6, v8, v9, v10, v12, v19;
    uint64_t v2, v7, v13, v15, v21;
    struct s_1451d0bc0_0 *v3;
    struct s_1416fcf60_32 *v4;
    void *v11, *v14, *v18, *v20;
    struct s_1416fcf60_34 *v16, *v17;
    struct s_1416fcf60_33 *v22;

    v1 = a2->f0xa8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1451d0bc0_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    a2->f0x7c_8 = (uint8_t)sub_1451d0bc0(v3);
    v7 = sub_1400b9980(a2);
    v8 = a1->f0x4b8_32;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 1200)));
        v9 = a1->f0x4b8_32;
    } else {
        v9 = v8;
    }
    v10 = a1->f0x4c0_32 + 1;
    a1->f0x4c0_32 = v10;
    if (__builtin_expect(!!(v10 != v9 || a1->f0x4c7_8 == 0), 1)) {
        v11 = (void *)a1->f0x4b0_64;
    } else {
        v12 = (uint32_t)sub_1400f6200(v9);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = (void *)a1->f0x4b0_64;
        if (v9 != 0) {
            v15 = 0;
            do {
                v16 = ((struct s_1416fcf60_34 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3))));
                while (v16 != NULL) {
                    v17 = (struct s_1416fcf60_34 *)v16->f0x10_64;
                    v18 = ((char *)(v11)) + ((uint64_t)(v16->f0x0_32 % v12) << 3);
                    v16->f0x10_64 = *(uint64_u *)v18;
                    *(ptr_u *)v18 = v16;
                    v16 = v17;
                }
                v15 = v15 + 1;
            } while (v15 != v9);
        }
        a1->f0x4b8_32 = v12;
        if (v14 == NULL) {
            v19 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v14)));
            v19 = a1->f0x4b8_32;
        }
        a1->f0x4b0_64 = (uint64_t)v11;
        v9 = v19;
    }
    v20 = ((char *)(v11)) + ((uint64_t)((uint32_t)(uint64_t)a3 % v9) << 3);
    v21 = *(uint64_u *)v20;
    v22 = (struct s_1416fcf60_33 *)sub_144f97130(24);
    if (v22 != NULL) {
        v22->f0x0_64 = (uint64_t)a3;
        v22->f0x8_32 = v7;
        v22->f0x10_64 = v21;
    }
    *(ptr_u *)v20 = v22;
    return;
}
