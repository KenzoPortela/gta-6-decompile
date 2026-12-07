#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400f6230.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/system/system_140327e00.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/task/ai_1406908f0.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/system/system_140885e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/network/network_140b58c40.h"
#include "americas/src/sub_story/game/physics/physics_140b803f0.h"
#include "americas/src/sub_story/game/audio/audio_140d7ba70.h"
#include "americas/src/sub_story/game/control/control_141035560.h"
#include "americas/src/sub_story/game/audio/audio_14109a240.h"
#include "americas/src/sub_story/game/renderer/renderer_141391fe0.h"
#include "americas/src/sub_story/game/network/network_1413deb10.h"
#include "americas/src/sub_story/game/streaming/streaming_14156c110.h"
#include "americas/src/sub_story/game/streaming/streaming_14157d2a0.h"
#include "americas/src/sub_story/game/physics/physics_142115880.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/system/system_14221f1a0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_14523f9e0.h"
#include "americas/src/sub_story/game/task/ai_14523fa10.h"
#include "americas/src/sub_story/game/task/ai_1453de3f0.h"
#include "americas/src/sub_story/game/physics/physics_14554ca50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_14667a640 *sub_1447a8bf0(void)
{
    struct class_14667a640 *v1;

    v1 = (struct class_14667a640 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_14667a640 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_1447a8c20(struct class_14667a640 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_14667a640 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_14667a6d0 *sub_1447a8c30(void)
{
    struct class_14667a6d0 *v1;

    v1 = (struct class_14667a6d0 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_14667a6d0 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_1447a8c60(struct class_14667a6d0 *a1)
{
    if (a1 != NULL) {
        ((struct class_14667a6d0 *)(a1))->ctor(); return;
    }
    return;
}

struct class_14667a760 *sub_1447a8c70(void)
{
    struct class_14667a760 *v1;

    v1 = (struct class_14667a760 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14667a760 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_1447a8ca0(struct class_14667a760 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_14667a760 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_14667a7f0 *sub_1447a8cb0(void)
{
    struct class_14667a7f0 *v1;

    v1 = (struct class_14667a7f0 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14667a7f0 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_1447a8ce0(struct class_14667a7f0 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_14667a7f0 *)(a1))->ctor(a2); return;
    }
    return;
}

uint128_t sub_1447a8cf0(void)
{
    return sub_14094c990(&g_149e4e9d8);
}

uint128_t sub_1447a8d00(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e4ea20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e4ea24 = 0;
    *(uint128_u *)&g_149e4ea14 = 0;
    return 0;
}

int32_t sub_1447a8d30(void)
{
    uint32_t v1, v3;
    uint64_t v2, v7;
    struct s_1447a8d30_32 *v4, *v6;
    struct s_1447a8d30_33 *v5;

    v1 = *(uint32_u *)&g_149e4ea30;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1447a8d30_32 *)(*(ptr_u *)(*(uint64_u *)&g_149e4ea28 + (v2 << 3))));
            v5 = ((struct s_1447a8d30_33 *)(*(ptr_u *)&g_149e4ea40));
            if (((v5 == NULL) | (v4 == NULL)) != 0) goto continue_b8;
            for (;;) {
                v6 = (struct s_1447a8d30_32 *)v4->f0x10_64;
                if (v5 != NULL) {
                    v4->f0x0_64 = v5->f0x10_64;
                    v5->f0x10_64 = (uint64_t)v4;
                    v5->f0x8_32 = v5->f0x8_32 - 1;
                }
                if (v6 == NULL) break;
                v4 = v6;
                v5 = ((struct s_1447a8d30_33 *)(*(ptr_u *)&g_149e4ea40));
            }
            v3 = *(uint32_u *)&g_149e4ea30;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = *(uint64_u *)&g_149e4ea28;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_149e4ea28 = 0;
    *(uint32_u *)&g_149e4ea38 = 0;
    *(uint32_u *)&g_149e4ea30 = 0;
    return 0;
}

void sub_1447a8dd0(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_149e4ea68))); return;
}

struct class_14667a960 *sub_1447a8de0(void)
{
    struct class_14667a960 *v1;

    v1 = (struct class_14667a960 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14667a960 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_1447a8e10(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149e4eac0 == 1) {
        v1 = *(uint64_u *)&g_149e4eab0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1447a8e30(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_149e4eac8))); return;
}

void sub_1447a8e40(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_149e4eae0))); return;
}

void sub_1447a8e50(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_149e4eaf8))); return;
}

void sub_1447a8e60(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_149e4eb20))); return;
}

void sub_1447a8e70(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_149e4eb48))); return;
}

void sub_1447a8e80(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_149e4eb70))); return;
}

void sub_1447a8e90(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_149e4ebe8))); return;
}

void sub_1447a8ea0(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_149e4ec00))); return;
}

void sub_1447a8eb0(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_149e4ec28))); return;
}

void sub_1447a8ec0(struct s_1447a8ec0_0 *a1)
{
    sub_1447a8ee0(a1);
    a1->f0x8_64 = 0;
    return;
}

void sub_1447a8ee0(struct s_1447a8ee0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    a1->f0x8_64 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1); return;
    }
    return;
}

void *sub_1447a8f00(void *a1, void *a2)
{
    sub_140008d40(((struct s_140008d40_0 *)(((char *)(a1)) + 8)), ((void *)(*(uint64_u *)a2)));
    sub_140008d40(((struct s_140008d40_0 *)(((char *)(a1)) + 24)), ((void *)(*(uint64_u *)a2)));
    return a1;
}

int32_t sub_1447a8f30(struct s_1447a8f30_0 *a1, struct s_1447a8f30_1 *a2)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)a1->f0x28_32 << 32) | a1->f0x0_32;
    v2 = ((uint64_t)a2->f0x28_32 << 32) | a2->f0x0_32;
    return v1 >= v2 ? (uint32_t)(v1 > v2) : 0xffffffff;
}

struct class_14667a960 *class_14667a960::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int8_t class_14667a960::vf1()
{
    sub_1447a9f00(this);
    return ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->vf1();
}

struct class_14667a960 *class_14667a960::vf2()
{
    struct class_14667a960 *self = this;
    struct class_14667a960 *v1;
    void *v2, *v8;
    uint16_t v3, v7;
    uint64_t v4, v9;
    struct s_1447a8fb0_32 *v5, *v6;
    struct s_1447a8fb0_34 *v10;
    struct s_1447a8fb0_33 *v11;

    v1 = (struct class_14667a960 *)sub_144f97130(64);
    if (v1 == NULL) {
        return v1;
    }
    v2 = ((char *)((void *)v1)) + 24;
    *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)self)) + 8);
    if ((int8_t)self->f0x27_8 < 0) {
        *(uint128_u *)v2 = *(uint128_u *)&self->f0x18_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), ((void *)(self->f0x18_64)), self->f0x20_16);
    }
    v1->vt = ((struct class_14667a960_vtbl *)((void *)&g_14667a960));
    v1->f0x28_64 = 0;
    v1->f0x30_32 = 0;
    v3 = self->f0x30_16;
    if (v3 == 0) {
        v1->f0x38_64 = self->f0x38_64;
        return v1;
    }
    v1->f0x30_16 = v3;
    v1->f0x32_16 = v3;
    v4 = (uint64_t)((uint32_t)v3 << 4) * 3;
    v5 = (struct s_1447a8fb0_32 *)sub_144d9c140(8, v4);
    v6 = v5;
    do {
        if (v6 != NULL) {
            v6->f0x0_64 = 0xffffffff;
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v6)) + 8)), 0, 0);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v6)) + 24)), 0, 0);
            v6->f0x28_32 = 0;
            v6->f0x2c_8 = 0;
        }
        v6 = ((struct s_141391fe0_0 *)(((char *)((void *)v6)) + 48));
        v4 = v4 - 48;
    } while (v4 != 0);
    v1->f0x28_64 = (uint64_t)v5;
    v7 = v1->f0x30_16;
    if (v7 != 0) {
        v8 = (void *)self->f0x28_64;
        v9 = ((uint32_t)((uint64_t)v7 * 3) << 4) + (uint64_t)v8;
        v10 = ((struct s_140008d40_0 *)(((char *)(v8)) + 24));
        v11 = ((struct s_140008d40_0 *)(((char *)((void *)v5)) + 24));
        for (;;) {
            *(uint64_u *)(((char *)((void *)v11)) - 24) = *(uint64_u *)(((char *)((void *)v10)) - 24);
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v11)) - 16)), ((struct s_140008d40_0 *)(((char *)((void *)v10)) - 16)));
            sub_14047eb00(v11, v10);
            v11->f0x10_64 = v10->f0x10_64;
            if ((uint64_t)v10 + 24 != v9) {
                v10 = ((struct s_140008d40_0 *)(((char *)((void *)v10)) + 48));
                v11 = ((struct s_140008d40_0 *)(((char *)((void *)v11)) + 48));
            } else {
                break;
            }
        }
    }
    v1->f0x38_64 = self->f0x38_64;
    return v1;
}

struct s_140086830_43 *class_14667a960::vf3(struct s_140086830_43 *a2)
{
    uint32_t local_14;

    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->vf3(a2);
    local_14 = 1;
    VCALL(a2, 5)(a2, &local_14);
    if ((a2->f0x8_8 & 1) == 0 || local_14 == 1) {
        return (struct s_1447a9d20_0 *)sub_1447a9d20(a2, ((struct s_140123730_33 *)(((char *)((void *)this)) + 40)));
    }
    exit(1);
}

int8_t class_14667a960::vf4(uint32_t a2)
{
    if (a2 != 14) {
        return sub_14221c5d0(__noarg, a2);
    }
    return 1;
}

int32_t class_14667a960::vf5(uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_1447a9630_3 *v2;
    struct s_1447a9180_32 *v3;
    float v4;

    v1 = (void *)a5;
    v2 = ((struct s_140050480_35 *)(*(ptr_u *)a4));
    if (v2 != NULL) {
        v3 = (struct s_1447a9180_32 *)sub_1447a9c50(this, a2, a3, v2);
        if (v3 != NULL) {
            v4 = v3->f0x4_f32;
            *(float_u *)v1 = v4;
            return (uint32_t)(0.0f != v4);
        }
    }
    *(uint32_u *)v1 = 0;
    return 0;
}

int32_t class_14667a2e0::vf12(void *a2)
{
    struct s_1447a91d0_32 *v1;
    int32_t v2, v6;
    uint32_t v3;
    int64_t v4;
    uint64_t v5, v8, v9, v10;
    struct s_1447a91d0_33 *v7;

    v1 = ((struct s_140050480_35 *)(*(ptr_u *)a2));
    v2 = v1->f0x14_32;
    if (v2 < 1) {
        v3 = 4;
    } else {
        v4 = 0;
        v5 = 0;
        v6 = v2;
        do {
            v7 = ((struct s_140489a30_33 *)(*(ptr_u *)(((char *)((void *)v1)) + (v4 << 3) + 24)));
            if (v7->f0x6c_16 == 0) goto continue_b6;
            v8 = 0;
            v9 = 0;
            do {
                v10 = this->sub_1447a9450(a2, ((struct s_140489770_32 *)(v7->f0x28_64 + v8)));
                v9 = v9 + 1;
                v5 = (uint32_t)v5 + (uint8_t)v10;
                v8 = v8 + 80;
            } while (v9 < v7->f0x6c_16);
            v6 = v1->f0x14_32;
        continue_b6:
            v4 = v4 + 1;
        } while (v4 < v6);
        v3 = (v5 << 1) + 4;
    }
    return v3;
}

int32_t class_14667a2e0::vf13(void *a2, void *a3)
{
    struct s_1447a9260_32 *v1;
    int32_t v2, v6;
    uint64_t v3, v8, v9;
    int64_t v4;
    void *v5, *v10;
    struct s_1447a9260_33 *v7;

    v1 = ((struct s_140050480_35 *)(*(ptr_u *)a2));
    v2 = v1->f0x14_32;
    if (v2 < 1) {
        v3 = *(uint32_u *)a3;
    } else {
        v4 = 0;
        v3 = 0;
        v5 = ((char *)(a3)) + 4;
        v6 = v2;
        do {
            v7 = ((struct s_140328660_32 *)(*(ptr_u *)(((char *)((void *)v1)) + (v4 << 3) + 24)));
            if (v7->f0x6c_16 == 0) goto continue_b8;
            v8 = 0;
            v9 = 0;
            do {
                v10 = (void *)(v7->f0x28_64 + v8);
                if ((uint8_t)this->sub_1447a9450(a2, ((struct s_140489770_32 *)(v10))) != 0) {
                    *(uint16_u *)v5 = *(uint16_u *)(((char *)(v10)) + 72);
                    v3 = (uint32_t)v3 + 1;
                    v5 = ((char *)(v5)) + 2;
                }
                v9 = v9 + 1;
                v8 = v8 + 80;
            } while (v9 < v7->f0x6c_16);
            v6 = v1->f0x14_32;
        continue_b8:
            v4 = v4 + 1;
            *(uint32_u *)a3 = v3;
        } while (v4 < v6);
    }
    return (v3 << 1) + 4;
}

uint64_t class_14667a960__vf16(void)
{
    return (uint64_t)&g_149e4ea88;
}

uint64_t class_14667a960::vf17()
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    struct s_1447a9380_0 *v3;

    v1 = this->f0x30_16;
    if (v1 == 0) {
        v2 = 0x55f5b477;
    } else {
        v3 = (struct s_1447a9380_0 *)this->f0x28_64;
        v4 = 0;
        v5 = v1;
        do {
            v4 = sub_1447a9380(v3, (uint32_t)v4);
            v3 = ((struct s_1447a9380_0 *)(((char *)((void *)v3)) + 48));
            v5 = v5 - 1;
        } while (v5 != 0);
        v2 = (uint32_t)v4 ^ 0x55f5b477;
    }
    return v2;
}

int32_t sub_1447a9380(struct s_1447a9380_0 *a1, uint32_t a2)
{
    uint8_t v1, v6;
    bool v2, v7;
    uint32_t v3, v8;
    uint64_t v4, v10, v11, v12;
    struct s_1453de3f0_1 *v5;
    struct s_1453de3f0_1 *v9;

    v1 = a1->f0x17_8;
    v2 = v1 < 0;
    v3 = v2 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x10_16;
    if (v3 == 0) {
        v4 = a2;
    } else {
        v5 = (struct s_1453de3f0_1 *)a1->f0x8_64;
        v4 = sub_1407e0400(a2, ((struct s_1453de3f0_1 *)(v2 ? (uint64_t)&a1->f0x8_64 : (v5 != NULL ? (uint64_t)v5 : (uint64_t)&g_14678d1bb))), v3);
    }
    v6 = a1->f0x27_8;
    v7 = v6 < 0;
    v8 = v7 ? (uint32_t)(uint8_t)v6 & 0x7f : (uint32_t)a1->f0x20_16;
    if (v8 != 0) {
        v9 = (struct s_1453de3f0_1 *)a1->f0x18_64;
        v4 = sub_1407e0400((uint32_t)v4, ((struct s_1453de3f0_1 *)(v7 ? (uint64_t)&a1->f0x18_64 : (v9 != NULL ? (uint64_t)v9 : (uint64_t)&g_14678d1bb))), v8);
    }
    v10 = sub_1407e0400((uint32_t)v4, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 4)), 4);
    v11 = sub_1407e0400((uint32_t)v10, ((struct s_1453de3f0_1 *)(a1)), 4);
    v12 = sub_1407e0400((uint32_t)v11, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 44)), 1);
    return sub_1407e0400((uint32_t)v12, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 40)), 4);
}

int8_t class_14667a2e0::sub_1447a9450(void *a2, struct s_140489770_32 *a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6;
    uint8_t local_24[4];

    v1 = a3->f0x1c_32;
    v2 = a3->f0x40_32;
    if (((uint8_t)v2 & 7) == 0) {
        v3 = v2;
    } else {
        v4 = this->vt->vf5(this, 0x98e1750c, v1, a2, local_24);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
        v3 = a3->f0x40_32;
    }
    if (((uint8_t)v3 & 0x70) != 0) {
        v5 = this->vt->vf5(this, 0xf791a95f, v1, a2, local_24);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        v3 = a3->f0x40_32;
    }
    if ((v3 & 0x700) != 0) {
        v6 = this->vt->vf5(this, 0x7aaa9f60, v1, a2, local_24);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1447a9500(void *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a6;
    v2 = a5;
    v3 = (uint32_t)((a7 - (uint64_t)a1) >> 4) * 0xaaaaaaab;
    if (((uint8_t)v1 & 0x70) != 0) {
        *(uint32_u *)(((char *)(a3)) + ((uint64_t)*(uint32_u *)(((char *)(a4)) + (v2 << 3) + 4) << 3) + 4) = v3;
    }
    if (((uint8_t)v1 & 7) != 0) {
        *(uint32_u *)(((char *)(a3)) + ((uint64_t)(uint32_t)(a2 + *(uint32_u *)(((char *)(a4)) + (v2 << 3) + 4) + 1) << 3) + 4) = v3;
    }
    if ((v1 & 0x700) != 0) {
        *(uint32_u *)(((char *)(a3)) + ((uint64_t)(uint32_t)(*(uint32_u *)(((char *)(a4)) + (v2 << 3) + 4) + (a2 << 1) + 2) << 3) + 4) = v3;
    }
    return;
}

int32_t sub_1447a9560(struct class_14667a960 *a1, uint32_t a2, uint32_t a3, struct s_1447a9630_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_1447a9560_32 *v2;
    uint32_t v3, v4;
    float v5;

    v1 = (void *)a6;
    v2 = (struct s_1447a9560_32 *)sub_1447a95b0(a1, a2, a3, a4, a5);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v2->f0x4_f32;
        v3 = as_u32(v5);
        v4 = 0.0f != v5;
    }
    *(uint32_u *)v1 = v3;
    return v4;
}

void *sub_1447a95b0(struct class_14667a960 *a1, uint32_t a2, uint32_t a3, struct s_1447a9630_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v4;
    uint16_t v2;
    void *v5;

    v1 = a5;
    v2 = a1->f0x30_16;
    if (v2 != 0) {
        v3 = (uint64_t)((uint32_t)v2 << 4) * 3;
        v4 = 0;
        do {
            v5 = (void *)(a1->f0x28_64 + v4);
            if ((uint8_t)sub_1447a9630(((struct s_1447a9630_0 *)(v5)), a2, a3, a4, v1) != 0) {
                return v5;
            }
            v4 = v4 + 48;
        } while (v3 != v4);
    }
    return NULL;
}

int32_t sub_1447a9630(struct s_1447a9630_0 *a1, uint32_t a2, uint32_t a3, struct s_1447a9630_3 *a4, uint64_t a5)
{
    struct s_1447a9630_33 *v1;
    uint32_t v2, v3, v9;
    uint8_t v4;
    uint64_t v5, v7, v8, v10, v11, v12;
    struct s_1447a9630_32 *v6;

    v1 = (struct s_1447a9630_33 *)a5;
    v2 = a1->f0x28_32;
    if (((v2 == a2) | (v2 == 0)) != 1) {
        return 0;
    }
    v3 = a1->f0x0_32;
    v4 = a1->f0x2c_8;
    v5 = sub_1447a9730(v3, v4, a3);
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    if (v3 == -1) {
        if ((v4 & 2) == 0) {
            if (v1->f0x0_8 != 1) {
                v6 = (struct s_1447a9630_32 *)sub_140266500(((struct class_146699e40 *)(v1->f0x10_64)), a3);
                v1->f0x0_8 = 1;
                v1->f0x8_64 = (uint64_t)v6;
            } else {
                v6 = (struct s_1447a9630_32 *)v1->f0x8_64;
            }
            if (v6 == NULL) {
                return 0;
            }
            v7 = a1->f0x8_64;
            v8 = sub_14221f200(((void *)((int8_t)a1->f0x17_8 < 0 ? (uint64_t)&a1->f0x8_64 : (v7 != 0 ? v7 : (uint64_t)&g_14678d1bb))), ((void *)(v6->f0x30_64)), 1);
            return (v8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v8 == 0);
        }
    } else if ((v4 & 2) == 0) {
        return 0;
    }
    v9 = a4->f0x14_32;
    if (v9 == 0) {
        return 0;
    }
    v10 = (uint64_t)v9 - 1;
    v11 = 0;
    for (;;) {
        v12 = sub_1447a9750(a1, a3, ((struct s_14002cb00_35 *)(*(uint64_u *)(((char *)((void *)a4)) + (v11 << 3) + 24))));
        if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
            return v12;
        }
        if (v10 != v11) {
            v11 = v11 + 1;
        } else {
            break;
        }
    }
    return v12;
}

int8_t sub_1447a9730(uint32_t a1, uint8_t a2, uint32_t a3)
{
    if (a1 == -1) {
        if ((a2 & 1) == 0) {
            return (a2 & 4) == 0;
        }
    } else if (a1 == a3) {
        return (a2 & 4) == 0;
    }
    return 0;
}

int32_t sub_1447a9750(struct s_1447a9750_0 *a1, uint32_t a2, struct s_1447a9750_2 *a3)
{
    uint64_t rbx;
    int32_t v1;
    int32_t v2, v3;
    void *v4, *v9, *v17, *v18;
    int8_t v5, v13;
    bool v6, v14;
    uint64_t v7, v8, v11, v12, v15, v16;
    uint8_t v10;
    uint16_t v19;
    int16_t v20;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != -1), 1)) {
        if ((a1->f0x2c_8 & 2) == 0) {
            rbx = 0;
            return rbx;
        }
        local_40 = 0xffffffff;
        if ((uint8_t)sub_140047dc0(a3, v1, &local_40) == 0) {
            rbx = 0;
            return rbx;
        }
        local_44 = 0xffffffff;
        if ((uint8_t)sub_140047dc0(a3, a2, &local_44) == 0) {
            rbx = 0;
            return rbx;
        }
        v2 = local_40;
        v3 = local_44;
        if (v3 <= v2) {
            rbx = 0;
            return rbx;
        }
        v4 = (void *)a3->f0x28_64;
        if (v3 >= *(uint16_u *)(((char *)(v4)) + (int64_t)v2 * 80 + 78)) {
            rbx = 0;
            return rbx;
        }
        v5 = a1->f0x27_8;
        v6 = v5 < 0;
        if ((v6 ? (uint32_t)(uint8_t)v5 & 0x7f : (uint32_t)a1->f0x20_16) == 0) {
            rbx = 1;
            return rbx;
        }
        v7 = a1->f0x18_64;
        rbx = (uint32_t)sub_14221f200(((void *)(v6 ? (uint64_t)&a1->f0x18_64 : (v7 != 0 ? v7 : (uint64_t)&g_14678d1bb))), ((void *)(*(uint64_u *)(((char *)(v4)) + (int64_t)v3 * 80 + 48))), 1) == 0;
        return rbx;
    }
    v8 = sub_140047dc0(a3, a2, &local_3c);
    v9 = (void *)a3->f0x28_64;
    if (((v9 != NULL) & (uint8_t)v8) != 1) {
        rbx = 0;
        return rbx;
    }
    v10 = a1->f0x2c_8;
    v11 = (int64_t)(int32_t)local_3c * 80 + (uint64_t)v9;
    if ((v10 & 4) == 0) {
        v12 = a1->f0x8_64;
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint32_t)sub_14221f200(((void *)((int8_t)a1->f0x17_8 < 0 ? (uint64_t)&a1->f0x8_64 : (v12 != 0 ? v12 : (uint64_t)&g_14678d1bb))), ((void *)(*(uint64_u *)(v11 + 48))), 1) == 0) {
            return rbx;
        }
    }
    if ((v10 & 2) == 0) {
        rbx = 0;
        return rbx;
    }
    v13 = a1->f0x27_8;
    v14 = v13 < 0;
    if ((v14 ? (uint32_t)(uint8_t)v13 & 0x7f : (uint32_t)a1->f0x20_16) != 0) {
        v15 = a1->f0x18_64;
        if ((uint32_t)sub_14221f200(((void *)(v14 ? (uint64_t)&a1->f0x18_64 : (v15 != 0 ? v15 : (uint64_t)&g_14678d1bb))), ((void *)(*(uint64_u *)(v11 + 48))), 1) != 0) {
            rbx = 0;
            return rbx;
        }
    }
    if ((v10 & 1) == 0) {
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(*(int16_u *)(v11 + 70) > -1);
        return rbx;
    }
    v16 = a1->f0x8_64;
    v17 = (void *)a3->f0x40_64;
    v18 = (void *)((int8_t)a1->f0x17_8 < 0 ? (uint64_t)&a1->f0x8_64 : (v16 != 0 ? v16 : (uint64_t)&g_14678d1bb));
    v19 = *(uint16_u *)(v11 + 72);
    for (;;) {
        v20 = *(uint16_u *)(((char *)(v17)) + ((uint64_t)v19 << 1));
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v20 > -1);
        if (v20 < 0) {
            return rbx;
        }
        if ((uint32_t)sub_14221f200(v18, ((void *)(*(uint64_u *)(((char *)(v9)) + (int64_t)v20 * 80 + 48))), 1) != 0) {
            v19 = v20;
        } else {
            break;
        }
    }
    return rbx;
}

struct s_1447a9980_16 *sub_1447a9980(struct s_1447a9980_0 *a1)
{
    struct s_1447a9980_16 *v1, *v2;

    v1 = (struct s_1447a9980_16 *)sub_144f97130(32);
    v2 = (struct s_1447a9980_16 *)a1->f0x12e8_64;
    if (v2 != NULL) {
        v2->f0x10_64 = (uint64_t)v1;
    }
    v1->f0x10_64 = 0;
    v1->f0x18_64 = (uint64_t)v2;
    a1->f0x12e8_64 = (uint64_t)v1;
    a1->f0x12e0_32 = a1->f0x12e0_32 + 1;
    return v1;
}

void sub_1447a99d0(struct s_1447a99d0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v7, v10, v12, v15, v16, v20;
    struct s_1447a99d0_32 *v5;
    void *v6, *v8, *v9, *v11, *v14, *v17;
    uint64_t v13;
    struct s_1447a99d0_33 *v18, *v19, *v26;
    uint32_t v21, v23, v24;
    bool v22, v25;
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x1308_64;
    v2 = a1->f0x1310_64;
    v3 = v1 - v2;
    v4 = (((a1->f0x12e0_32 + v3) << 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (struct s_1447a99d0_32 *)a1->f0x12e8_64;
    *(ptr_u *)&local_58[8] = ((char *)((void *)local_58)) - v4;
    v6 = *(ptr_u *)&local_58[8];
    v7 = 0;
    while (v5 != NULL) {
        if (v5->f0x8_16 == 0) {
            *(uint16_u *)(((char *)(v6)) + (v7 << 1)) = v5->f0xa_16;
            v7 = v7 + 1;
        }
        v5 = (struct s_1447a99d0_32 *)v5->f0x18_64;
    }
    if (((v1 != v2) & (v1 != 0)) == 1) {
        v8 = (void *)a1->f0x1300_64;
        if (v8 != NULL) {
            v9 = (void *)a1->f0x1330_64;
            v10 = a1->f0x1318_64;
            v11 = *(ptr_u *)&local_58[8];
            v12 = 0;
            v13 = 0;
            do {
                if ((int32_t)v1 > (int32_t)v12 && (*(uint32_u *)(((char *)(v9)) + ((uint64_t)((uint32_t)v12 >> 5) << 2)) >> ((uint32_t)v12 & 0x1f)) & 1) {
                    v3 = v3 - 1;
                    v14 = ((char *)(v8)) + (v13 >> 32) * v10;
                    if (*(uint16_u *)(((char *)(v14)) + 8) == 0) {
                        *(uint16_u *)(((char *)(v11)) + (v7 << 1)) = *(uint16_u *)(((char *)(v14)) + 10);
                        v7 = v7 + 1;
                    }
                }
                v12 = v12 + 1;
                if (v12 >= v1) break;
                v13 = v13 + 4294967296;
            } while (v3 != 0);
        }
    }
    if (v7 == 0) {
        return;
    }
    v15 = 0;
    do {
        v16 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_58[8] + (v15 << 1)) << 4;
        v17 = (void *)(a1->f0x12d0_64 + v16);
        v18 = ((struct s_14109a240_1 *)(*(ptr_u *)v17));
        if (v18 == NULL) goto L_b31;
        do {
            v19 = v18;
            for (;;) {
                if (*(uint16_u *)(v19->f0x8_64 + 8) != 0) break;
                v20 = a1->f0x12d0_64 + v16 + 8;
                v21 = atomic_cas32(v20, 0, 1);
                v22 = v21 == 0;
                if ((uint32_t)(v22 ? 0 : (uint64_t)v21) == 1) {
                    v23 = 8;
                    do {
                        *(uint32_u *)&local_58[20] = 0;
                        for (;;) {
                            if (*(uint32_u *)&local_58[20] >= v23) break;
                            *(uint32_u *)&local_58[20] = *(uint32_u *)&local_58[20] + 1;
                        }
                        v24 = atomic_cas32(v20, 0, 1);
                        v25 = v24 == 0;
                        v23 = shl32(v23, (uint8_t)(v23 < 1024));
                    } while ((uint32_t)(v25 ? 0 : (uint64_t)v24) == 1);
                }
                if (*(uint16_u *)(v19->f0x8_64 + 8) != 0) {
                    *(uint32_u *)v20 = 0;
                    break;
                }
                *(uint64_u *)v17 = v19->f0x10_64;
                *(uint32_u *)v20 = 0;
                v26 = (struct s_1447a99d0_33 *)v19->f0x10_64;
                sub_14109a240(((struct s_140d7ba70_0 *)(a1)), v19);
                if (v26 == NULL) goto L_b31;
                v19 = v26;
            }
            v18 = (struct s_1447a99d0_33 *)v19->f0x10_64;
            v17 = ((char *)((void *)v19)) + 16;
        } while (v18 != NULL);
    L_b31:
        v15 = v15 + 1;
    } while (v15 != v7);
    return;
}

void sub_1447a9bf0(struct s_1447a9bf0_0 *a1, struct s_1447a9bf0_1 *a2)
{
    struct s_1447a9bf0_32 *v1;
    struct s_1447a9bf0_33 *v2;
    struct s_1447a9bf0_34 *v3;

    v1 = (struct s_1447a9bf0_32 *)a1->f0x12e8_64;
    if ((void *)v1 == a2) {
        a1->f0x12e8_64 = v1->f0x18_64;
        if (a2 == NULL) {
            a1->f0x12e0_32 = a1->f0x12e0_32 - 1;
            return;
        }
    } else {
        v2 = (struct s_1447a9bf0_33 *)a2->f0x10_64;
        v3 = (struct s_1447a9bf0_34 *)a2->f0x18_64;
        if (v2 != NULL) {
            v2->f0x18_64 = (uint64_t)v3;
        }
        if (v3 != NULL) {
            v3->f0x10_64 = (uint64_t)v2;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 32);
    a1->f0x12e0_32 = a1->f0x12e0_32 - 1;
    return;
}

void *sub_1447a9c50(struct class_14667a960 *a1, uint64_t a2, uint32_t a3, struct s_1447a9630_3 *a4)
{
    uint16_t v1;
    void *v2, *v7;
    uint64_t v3, v4, v5, v8;
    uint32_t v6;
    bool v9;
    uint8_t local_28[24];

    if ((a1->f0x38_8 & 1) != 0) {
        v1 = a1->f0x30_16;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return NULL;
        }
        v2 = (void *)a1->f0x28_64;
        v3 = a3 | (a2 << 32);
        v4 = 0;
        v5 = (uint32_t)v1 - 1;
        for (;;) {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 48;
            v8 = ((uint64_t)*(uint32_u *)(((char *)(v7)) + 40) << 32) | *(uint32_u *)v7;
            v9 = v3 < v8;
            if (v3 == v8) break;
            if (v9) {
                v5 = v6 - 1;
            } else {
                v4 = v6 + 1;
            }
            if ((int32_t)v4 > (int32_t)v5) {
                return NULL;
            }
        }
    } else {
        *(uint8_t *)local_28 = 0;
        *(uint64_u *)&local_28[8] = 0;
        *(ptr_u *)&local_28[16] = a4;
        v7 = (void *)sub_1447a95b0(a1, a2, a3, a4, ((uint64_t)(local_28)));
    }
    return v7;
}

int32_t class_14667a2e0::vf3(void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    local_14 = this->f0x10_32;
    VCALL(a2, 5)(a2, &local_14);
    v1 = local_14;
    this->f0x10_32 = v1;
    return v1;
}

struct s_1447a9d20_0 *sub_1447a9d20(struct s_1447a9d20_0 *a1, struct s_1447a9d20_1 *a2)
{
    uint16_t v1, v2, v4, v5, v8;
    void *v3, *v9, *v11;
    struct s_1403c9020_0 *v6;
    uint64_t v7, v10, v12, v13;
    uint16_t local_32;

    local_32 = a2->f0x8_16;
    VCALL(a1, 8)(a1, &local_32);
    v1 = local_32;
    if ((a1->f0x8_8 & 1) == 0 || a2->f0x8_16 >= v1) {
        v2 = v1;
    } else {
        v3 = (void *)a2->f0x0_64;
        if (v3 == NULL) {
            v4 = v1;
        } else {
            v5 = a2->f0xa_16;
            if (v5 != 0) {
                v6 = ((struct s_140008d40_0 *)(((char *)(v3)) + 24));
                v7 = (uint64_t)((uint32_t)v5 << 4) * 3;
                do {
                    sub_1403c9020(v6);
                    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v6)) - 16)));
                    v6 = ((struct s_140008d40_0 *)(((char *)((void *)v6)) + 48));
                    v7 = v7 - 48;
                } while (v7 != 0);
            }
            sub_144d9c130(((uint64_t)(v3)));
            v8 = local_32;
            if (v8 == 0) {
                v9 = NULL;
                v2 = 0;
                goto L_b13;
            }
            v4 = v8;
        }
        v10 = (uint64_t)((uint32_t)v4 << 4) * 3;
        v9 = (void *)sub_144d9c140(8, v10);
        v11 = v9;
        do {
            if (v11 != NULL) {
                *(uint64_u *)v11 = 0xffffffff;
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v11)) + 8)), 0, 0);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v11)) + 24)), 0, 0);
                *(uint32_u *)(((char *)(v11)) + 40) = 0;
                *(uint8_t *)(((char *)(v11)) + 44) = 0;
            }
            v11 = ((char *)(v11)) + 48;
            v10 = v10 - 48;
        } while (v10 != 0);
        v2 = local_32;
    L_b13:
        a2->f0x0_64 = (uint64_t)v9;
        a2->f0xa_16 = v2;
        a2->f0x8_16 = v2;
    }
    if (v2 != 0) {
        v12 = 0;
        v13 = 0;
        do {
            sub_1447a9e60(a1, ((void *)(a2->f0x0_64 + v12)));
            v13 = v13 + 1;
            v12 = v12 + 48;
        } while (v13 < local_32);
    }
    return a1;
}

struct s_1447a9e80_1 *sub_1447a9e60(struct s_1447a9e80_1 *a1, void *a2)
{
    sub_1447a9e80(a2, a1);
    return a1;
}

void sub_1447a9e80(void *a1, struct s_1447a9e80_1 *a2)
{
    VCALL(a2, 10)(a2, ((char *)(a1)) + 44);
    VCALL(a2, 6)(a2, ((char *)(a1)) + 40);
    VCALL(a2, 6)(a2, a1);
    VCALL(a2, 2)(a2, ((char *)(a1)) + 4);
    sub_1447a9ee0(a2, ((struct s_140008d40_0 *)(((char *)(a1)) + 8)));
    sub_1447a9ee0(a2, ((struct s_140008d40_0 *)(((char *)(a1)) + 24))); return;
}

struct s_1428d82b0_1 *sub_1447a9ee0(struct s_1428d82b0_1 *a1, struct s_1428d82b0_0 *a2)
{
    sub_1428d82b0(a2, a1);
    return a1;
}

uint64_t sub_1447a9f00(struct class_14667a960 *a1)
{
    uint16_t v1;
    void *v2;
    struct s_1403c9020_0 *v3;
    uint64_t v4;

    v1 = a1->f0x32_16;
    v2 = (void *)a1->f0x28_64;
    if (v1 != 0) {
        v3 = ((struct s_140008d40_0 *)(((char *)(v2)) + 24));
        v4 = (uint64_t)((uint32_t)v1 << 4) * 3;
        do {
            sub_1403c9020(v3);
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v3)) - 16)));
            v3 = ((struct s_140008d40_0 *)(((char *)((void *)v3)) + 48));
            v4 = v4 - 48;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_8 = 0;
    return sub_1447a9f70(a1);
}

uint64_t sub_1447a9f70(struct class_14667a960 *a1)
{
    uint64_t v1;

    sub_14156c110(a1);
    v1 = a1->vt->vf17__purecall(a1);
    a1->f0xc_32 = v1;
    return v1;
}

void class_14667a960::dtor()
{
    uint16_t v1;
    void *v2;
    struct s_1403c9020_0 *v3;
    uint64_t v4;

    this->vt = ((struct class_14667a960_vtbl *)((void *)&g_14667a960));
    this->vf1();
    v1 = this->f0x32_16;
    if (v1 == 0) {
        ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->dtor(); return;
    }
    v2 = (void *)this->f0x28_64;
    v3 = ((struct s_140008d40_0 *)(((char *)(v2)) + 24));
    v4 = (uint64_t)((uint32_t)v1 << 4) * 3;
    do {
        sub_1403c9020(v3);
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v3)) - 16)));
        v3 = ((struct s_140008d40_0 *)(((char *)((void *)v3)) + 48));
        v4 = v4 - 48;
    } while (v4 != 0);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->dtor(); return;
}

struct class_14667a960 *class_14667a960::ctor_2()
{
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor_2(14);
    this->vt = ((struct class_14667a960_vtbl *)((void *)&g_14667a960));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_8 = 0;
    this->f0xc_32 = (uint32_t)this->vf17();
    return this;
}

struct class_14667a7f0 *class_14667a7f0::ctor(void *a2)
{
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor(a2);
    this->vt = ((struct class_14667a7f0_vtbl *)((void *)&g_14667a7f0));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    return this;
}

struct class_14667a7f0 *class_14667a7f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int8_t class_14667a7f0::vf1()
{
    sub_1447aa340(this);
    return ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->vf1();
}

struct class_14667a7f0 *class_14667a7f0::vf2()
{
    struct class_14667a7f0 *self = this;
    struct class_14667a7f0 *v1;
    void *v2, *v7, *v9;
    uint16_t v3;
    uint64_t v4, v5, v6, v8, v10;

    v1 = (struct class_14667a7f0 *)sub_144f97130(64);
    if (v1 == NULL) {
        return v1;
    }
    v2 = ((char *)((void *)v1)) + 24;
    *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)self)) + 8);
    if ((int8_t)self->f0x27_8 < 0) {
        *(uint128_u *)v2 = *(uint128_u *)&self->f0x18_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), ((void *)(self->f0x18_64)), self->f0x20_16);
    }
    v1->vt = ((struct class_14667a7f0_vtbl *)((void *)&g_14667a7f0));
    v1->f0x28_64 = 0;
    v1->f0x30_32 = 0;
    v3 = self->f0x30_16;
    if (v3 == 0) {
        v1->f0x38_64 = self->f0x38_64;
        return v1;
    }
    v4 = (uint64_t)v3 << 3;
    v1->f0x30_16 = v3;
    v1->f0x32_16 = v3;
    v5 = sub_144d9c140(8, v4);
    v6 = 0;
    do {
        v7 = (void *)(v5 + v6);
        if (v7 != NULL) {
            sub_140b59340(v7);
        }
        v6 = v6 + 8;
    } while (v4 != v6);
    v1->f0x28_64 = v5;
    v8 = (uint32_t)v3 << 3;
    v9 = (void *)self->f0x28_64;
    v10 = 0;
    do {
        *(uint64_u *)(v5 + v10) = *(uint64_u *)(((char *)(v9)) + v10);
        v10 = v10 + 8;
    } while (v8 != v10);
    v1->f0x38_64 = self->f0x38_64;
    return v1;
}

int32_t class_14667a7f0::vf3(void *a2)
{
    return ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->vf3(a2);
}

int8_t class_14667a7f0::vf4(uint32_t a2)
{
    if (a2 != 13) {
        return sub_14221c5d0(__noarg, a2);
    }
    return 1;
}

int8_t class_14667a7f0::vf5(uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rax;
    void *v1, *v5, *v6, *v8, *v9;
    int16_t v2;
    float v3, v11;
    uint64_t v4, v7;
    uint32_t v10;
    uint64_t local_58;
    uint32_t local_44;

    v1 = (void *)a5;
    v2 = this->f0x30_16;
    if (this->f0x38_8 == 1) {
        if (v2 == 0) {
            v3 = *(float_u *)v1;
            return v3 > 0.0f;
        }
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(this->f0x28_64 + (v4 << 3));
            v6 = *(ptr_u *)v5;
            local_58 = (uint64_t)v1;
            rax = VTCALL(v6, 5)(v5, a2, a3);
            if ((uint8_t)rax == 0) break;
            v4 = v4 + 1;
            if (v2 == v4) {
                v3 = *(float_u *)v1;
                return v3 > 0.0f;
            }
        }
        return 0;
    }
    if (v2 == 0) {
        *(uint32_u *)v1 = 0;
        v3 = *(float_u *)v1;
        return v3 > 0.0f;
    }
    v7 = 0;
    for (;;) {
        local_44 = *(uint32_u *)v1;
        v8 = *(ptr_u *)(this->f0x28_64 + (v7 << 3));
        v9 = *(ptr_u *)v8;
        local_58 = (uint64_t)&local_44;
        rax = VTCALL(v9, 5)(v8, a2, a3);
        if ((uint8_t)rax != 0) break;
        v7 = v7 + 1;
        if (v2 == v7) {
            *(uint32_u *)v1 = 0;
            v3 = *(float_u *)v1;
            return v3 > 0.0f;
        }
    }
    v10 = local_44;
    *(uint32_u *)v1 = v10;
    v11 = as_f32(v10);
    return v11 > 0.0f;
}

uint64_t class_14667a7f0__vf16(void)
{
    return (uint64_t)&g_149e4e998;
}

int32_t class_14667a7f0::vf17()
{
    uint64_t v1, v5;
    uint16_t v2;
    uint32_t v3, v6;
    void *v4;

    v1 = sub_1413deb10(((void *)("crFrameFilters")));
    v2 = this->f0x30_16;
    v3 = ((uint32_t)v1 << (this->f0x38_8 & 0x1f)) ^ v2;
    if (v2 != 0) {
        v4 = (void *)this->f0x28_64;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(*(uint64_u *)(((char *)(v4)) + (v5 << 3)) + 12);
            if (v6 == 0) break;
            v5 = v5 + 1;
            v3 = v6 ^ ror32(v3, 25);
            if (v2 == v5) {
                return v3;
            }
        }
        v3 = 0;
    }
    return v3;
}

uint64_t sub_1447aa340(struct class_14667a7f0 *a1)
{
    int16_t v1;
    uint64_t v2, v5, v6;
    struct s_1447aa340_32 *v3;
    uint32_t v4;

    if (a1->f0x39_8 == 1) {
        v1 = a1->f0x30_16;
        if (v1 != 0) {
            v2 = 0;
            do {
                v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)(a1->f0x28_64 + (v2 << 3))));
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    VCALL(v3, 0)(v3, 1);
                }
                v2 = v2 + 1;
            } while (v1 != v2);
        }
    }
    v5 = a1->f0x28_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    v6 = a1->vt->vf17__purecall(a1);
    a1->f0xc_32 = v6;
    return v6;
}

void class_14667a7f0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14667a7f0_vtbl *)((void *)&g_14667a7f0));
    this->vf1();
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->dtor(); return;
}

struct class_14667a7f0 *class_14667a7f0::ctor_2()
{
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor_2(13);
    this->vt = ((struct class_14667a7f0_vtbl *)((void *)&g_14667a7f0));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_16 = 257;
    return this;
}

struct class_14667a760 *class_14667a760::ctor(void *a2)
{
    uint64_t v1;
    void *v2;

    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor(a2);
    this->vt = ((struct class_14667a760_vtbl *)((void *)&g_14667a760));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        this->f0x28_64 = 0;
    } else if (this->f0x28_64 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
        }
        sub_140038160(((void *)(*(uint64_u *)v2)), ((char *)((void *)this)) + 40);
    }
    return this;
}

struct class_14667a760 *class_14667a760::vf2()
{
    struct class_14667a760 *self = this;
    struct class_14667a760 *v1;
    void *v2;

    v1 = (struct class_14667a760 *)sub_144f97130(48);
    if (v1 == NULL) {
        return v1;
    }
    v2 = ((char *)((void *)v1)) + 24;
    *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)self)) + 8);
    if ((int8_t)self->f0x27_8 < 0) {
        *(uint128_u *)v2 = *(uint128_u *)&self->f0x18_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), ((void *)(self->f0x18_64)), self->f0x20_16);
    }
    v1->vt = ((struct class_14667a760_vtbl *)((void *)&g_14667a760));
    v1->f0x28_64 = self->f0x28_64;
    return v1;
}

int8_t class_14667a760::vf4(uint32_t a2)
{
    if (a2 != 15) {
        return sub_14221c5d0(__noarg, a2);
    }
    return 1;
}

int8_t class_14667a760::vf5(int32_t a2, uint32_t a3)
{
    struct s_1447aa560_32 *v1;

    if (!(a2 > 1888976340)) {
        if (__builtin_expect(!!(a2 == -1730054900), 0)) {
            return 1;
        }
        if (a2 == -141448865) {
            v1 = (struct s_1447aa560_32 *)this->f0x28_64;
            if (v1 != NULL && *(uint32_u *)(v1->f0x28_64 + 28) == a3) {
                return 1;
            }
        } else if (a2 == 272409482) {
            return 1;
        }
    } else {
        if (a2 == 1888976341 || a2 == 1892841257 || a2 == 2119745696) {
            return 1;
        }
    }
    return 0;
}

uint64_t class_14667a760__vf16(void)
{
    return (uint64_t)&g_149e4e978;
}

int32_t class_14667a760::vf17()
{
    struct s_1447aa5d0_32 *v1;

    v1 = (struct s_1447aa5d0_32 *)this->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x60_32;
}

struct class_14667a760 *class_14667a760::ctor_2()
{
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor_2(15);
    this->vt = ((struct class_14667a760_vtbl *)((void *)&g_14667a760));
    this->f0x28_64 = 0;
    return this;
}

struct class_14667a6d0 *class_14667a6d0::ctor()
{
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor_2(0xffffffff);
    this->vt = ((struct class_14667a6d0_vtbl *)((void *)&g_14667a6d0));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    return this;
}

struct class_14667a6d0 *class_14667a6d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t class_14667a6d0::vf1()
{
    return sub_1447aa910(this);
}

struct class_14667a6d0 *class_14667a6d0::vf2()
{
    struct class_14667a6d0 *self = this;
    struct class_14667a6d0 *v1;
    void *v2, *v7;
    uint16_t v3;
    uint64_t v4, v6;
    struct s_14047eb00_0 *v5;
    struct s_14047eb00_1 *v8;
    struct s_1447aa690_32 *v9;
    uint32_t v10;

    v1 = (struct class_14667a6d0 *)sub_144f97130(72);
    if (v1 == NULL) {
        return v1;
    }
    v2 = ((char *)((void *)v1)) + 24;
    *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)self)) + 8);
    if ((int8_t)self->f0x27_8 < 0) {
        *(uint128_u *)v2 = *(uint128_u *)&self->f0x18_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), ((void *)(self->f0x18_64)), self->f0x20_16);
    }
    v1->vt = ((struct class_14667a6d0_vtbl *)((void *)&g_14667a6d0));
    v1->f0x28_64 = 0;
    v1->f0x30_32 = 0;
    v3 = self->f0x30_16;
    if (v3 != 0) {
        v1->f0x30_16 = v3;
        v1->f0x32_16 = v3;
        v4 = (uint32_t)v3 << 4;
        v5 = (struct s_14047eb00_0 *)sub_144d9c140(8, v4);
        v6 = 0;
        do {
            v7 = ((char *)((void *)v5)) + v6;
            if (v7 != NULL) {
                sub_1401bd1f0(((struct s_140008d40_0 *)(v7)), 0, 0);
            }
            v6 = v6 + 16;
        } while (v4 != v6);
        v1->f0x28_64 = (uint64_t)v5;
        v8 = (struct s_14047eb00_1 *)self->f0x28_64;
        do {
            sub_14047eb00(v5, v8);
            v5 = ((struct s_140008d40_0 *)(((char *)((void *)v5)) + 16));
            v8 = ((struct s_140008d40_0 *)(((char *)((void *)v8)) + 16));
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    v9 = (struct s_1447aa690_32 *)self->f0x38_64;
    v1->f0x38_64 = (uint64_t)v9;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
    }
    v1->f0x40_8 = self->f0x40_8;
    return v1;
}

int8_t class_14667a6d0::vf4(uint32_t a2)
{
    if (a2 != 11) {
        return sub_14221c5d0(__noarg, a2);
    }
    return 1;
}

int8_t class_14667a6d0::vf5(uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rax;
    void *v1, *v3;
    struct s_1447aa7b0_32 *v2;
    int16_t v4;
    struct s_1447aa7b0_33 *v5, *v7;
    uint64_t v6;
    uint32_t local_34;

    v1 = (void *)a5;
    if (a2 == 0x98e1750c || a2 == 0x7aaa9f60 || a2 == 0xf791a95f) {
        v2 = (struct s_1447aa7b0_32 *)this->f0x38_64;
        if (v2 != NULL) {
            rax = sub_140047dc0(v2, a3, &local_34);
            if ((uint8_t)rax != 0) {
                rax = (int64_t)(int32_t)local_34 * 80;
                v3 = *(ptr_u *)(v2->f0x28_64 + rax + 48);
                if (v3 != NULL && *(uint8_t *)v3 != 0) {
                    v4 = this->f0x30_16;
                    if (v4 != 0) {
                        v5 = (struct s_1447aa7b0_33 *)this->f0x28_64;
                        v6 = v4;
                        do {
                            v7 = (struct s_1447aa7b0_33 *)v5->f0x0_64;
                            rax = sub_14221f200(((void *)((int8_t)v5->f0xf_8 < 0 ? (uint64_t)v5 : (v7 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v7))), v3, 1);
                            if ((uint32_t)rax == 0) {
                                if (this->f0x40_8 != 1) {
                                    return *(float_u *)v1 > 0.0f;
                                }
                                *(uint32_u *)v1 = 0;
                                return 0;
                            }
                            v5 = ((struct s_1447aa7b0_33 *)(((char *)((void *)v5)) + 16));
                            v6 = v6 - 1;
                        } while (v6 != 0);
                    }
                }
            }
        }
    }
    if (this->f0x40_8 != 1) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    return *(float_u *)v1 > 0.0f;
}

uint64_t class_14667a6d0__vf16(void)
{
    return (uint64_t)&g_149e4e958;
}

int32_t class_14667a6d0::vf17()
{
    int16_t v1;
    uint64_t v2, v4;
    struct s_1447aa8b0_32 *v3, *v5;

    v1 = this->f0x30_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1447aa8b0_32 *)this->f0x28_64;
        v2 = 0;
        v4 = v1;
        do {
            v5 = (struct s_1447aa8b0_32 *)v3->f0x0_64;
            v2 = sub_144fc21d0(((void *)((int8_t)v3->f0xf_8 < 0 ? (uint64_t)v3 : (v5 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v5))), (uint32_t)v2);
            v3 = ((struct s_1447aa8b0_32 *)(((char *)((void *)v3)) + 16));
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return -(uint32_t)this->f0x40_8 ^ (uint32_t)v2;
}

uint64_t sub_1447aa910(struct class_14667a6d0 *a1)
{
    uint16_t v1;
    struct s_1403c9020_0 *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0x32_16;
    v2 = (struct s_1403c9020_0 *)a1->f0x28_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint32_t)v1 << 4;
        do {
            sub_1403c9020(v3);
            v3 = ((struct s_140008d40_0 *)(((char *)((void *)v3)) + 16));
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    v5 = a1->vt->vf17__purecall(a1);
    a1->f0xc_32 = v5;
    return v5;
}

void class_14667a6d0::dtor()
{
    struct s_1447aa980_32 *v1;
    uint32_t v2;
    uint16_t v3;
    uint64_t v4, v5, v6;

    this->vt = ((struct class_14667a6d0_vtbl *)((void *)&g_14667a6d0));
    this->vf1();
    v1 = (struct s_1447aa980_32 *)this->f0x38_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = this->f0x32_16;
    if (v3 == 0) {
        ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->dtor(); return;
    }
    v4 = this->f0x28_64;
    v5 = (uint32_t)v3 << 4;
    v6 = 0;
    do {
        sub_1403c9020(((struct s_140008d40_0 *)(v4 + v6)));
        v6 = v6 + 16;
    } while (v5 != v6);
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->dtor(); return;
}

struct class_14667a6d0 *class_14667a6d0::ctor_2()
{
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor_2(11);
    this->vt = ((struct class_14667a6d0_vtbl *)((void *)&g_14667a6d0));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_8 = 0;
    return this;
}

struct class_14667a640 *class_14667a640::ctor(void *a2)
{
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor(a2);
    this->vt = ((struct class_14667a640_vtbl *)((void *)&g_14667a640));
    return this;
}

struct class_14667a640 *class_14667a640::deleting_dtor(uint32_t a2)
{
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14667a640 *class_14667a640::vf2()
{
    struct class_14667a640 *self = this;
    struct class_14667a640 *v1;
    void *v2;

    v1 = (struct class_14667a640 *)sub_144f97130(56);
    if (v1 == NULL) {
        return v1;
    }
    v2 = ((char *)((void *)v1)) + 24;
    *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)self)) + 8);
    if ((int8_t)self->f0x27_8 < 0) {
        *(uint128_u *)v2 = *(uint128_u *)&self->f0x18_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), ((void *)(self->f0x18_64)), self->f0x20_16);
    }
    v1->vt = ((struct class_14667a640_vtbl *)((void *)&g_14667a640));
    *(uint128_u *)(((char *)((void *)v1)) + 40) = *(uint128_u *)(((char *)((void *)self)) + 40);
    return v1;
}

uint64_t class_14667a640::vf3(void *a2)
{
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->vf3(a2);
    VCALL(a2, 2)(a2, ((char *)((void *)this)) + 40);
    VCALL(a2, 2)(a2, ((char *)((void *)this)) + 44);
    VCALL(a2, 6)(a2, ((char *)((void *)this)) + 48);
    return VCALL(a2, 11)(a2, ((char *)((void *)this)) + 52);
}

int8_t class_14667a640::vf4(uint32_t a2)
{
    if (a2 != 6) {
        return sub_14221c5d0(__noarg, a2);
    }
    return 1;
}

int8_t class_14667a640::vf5(uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    float v2;

    v1 = (void *)a5;
    if (a2 == 0x70d27729) {
        if (this->f0x30_32 == a3) {
            v2 = as_f32(this->f0x2c_32);
            *(float_u *)v1 = v2;
            return v2 > 0.0f;
        }
    } else if (a2 == 0x70977dd5 && this->f0x30_32 == a3) {
        v2 = as_f32(this->f0x28_32);
        *(float_u *)v1 = v2;
        return v2 > 0.0f;
    }
    if (this->f0x34_8 != 1) {
        *(uint32_u *)v1 = 0;
        return (uint32_t)0.0f > 0.0f;
    }
    return *(float_u *)v1 > 0.0f;
}

uint64_t class_14667a640__vf16(void)
{
    return (uint64_t)&g_149e4e938;
}

int32_t class_14667a640::vf17()
{
    uint64_t v1, v2, v3;

    v1 = sub_1407e0400(0, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 40)), 4);
    v2 = sub_1407e0400((uint32_t)v1, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 44)), 4);
    v3 = sub_1407e0400((uint32_t)v2, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 48)), 2);
    return sub_1407e0400((uint32_t)v3, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 52)), 1);
}

struct class_14667a640 *class_14667a640::ctor_2()
{
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor_2(6);
    this->vt = ((struct class_14667a640_vtbl *)((void *)&g_14667a640));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x34_8 = 1;
    return this;
}
