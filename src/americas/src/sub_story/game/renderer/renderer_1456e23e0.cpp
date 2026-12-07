#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e23e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_1409a3120.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417882d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_143a3bd60.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_146480670 *class_146480670::vf3(uint32_t a2)
{
    sub_1456e24a0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1465a5700 *class_1465a5700::deleting_dtor(uint32_t a2)
{
    struct s_1456e2410_32 *v1;

    sub_1456e2460(((struct class_1461d20b0 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa148));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_1456e2460(struct class_1461d20b0 *a1)
{
    ((struct class_1461d20b0 *)(a1))->ctor_3(); return;
}

int32_t class_1466295a0::vf3()
{
    uint64_t v1;
    struct s_1404a7ed0_0 *v2;

    v1 = ((struct class_146629a40 *)((struct class_146629a40 *)this))->vf3();
    v2 = (struct s_1404a7ed0_0 *)this->f0x6c8_64;
    if (v2 != NULL) {
        sub_1404a7ed0(v2);
        this->f0x6c8_64 = 0;
    }
    return v1;
}

void sub_1456e24a0(struct class_146480670 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x24_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 3)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}

void sub_1456e2510(struct s_1456e2510_0 *a1)
{
    struct s_14048ab40_0 *v1;
    struct s_1456e2510_32 *v2;
    struct s_1456e2510_33 *v3;
    uint64_t v4;

    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 8)), 0);
    v1 = (struct s_14048ab40_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_14048aae0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        sub_1455060a0(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    a1->f0x18_64 = 0;
    a1->f0x20_8 = 0;
    a1->f0x24_32 = 0;
    v3 = (struct s_1456e2510_33 *)a1->f0x0_64;
    if (v3 != NULL) {
        v4 = ((uint64_t)(sub_144fab120(v3->f0x9c_32)));
        if (v4 != 0) {
            sub_1456e26d0(((struct s_1456e26d0_0 *)(v4 + 24))); return;
        }
    }
    return;
}

void class_1461d20b0::ctor_3()
{
    void *v1, *v2, *v5;
    uint64_t v3;
    struct s_1456e25b0_32 *v4;
    struct s_1456e25b0_33 *v6;

    this->vt = ((struct class_1461d20b0_vtbl *)((void *)&g_1461d20b0));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x18_64 = 0;
    }
    v2 = (void *)this->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        this->f0x20_64 = 0;
    }
    v3 = this->f0x28_64;
    if (v3 != 0) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa138));
        sub_1455060a0(v4, ((void *)(v3)));
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, ((void *)(v3)));
        }
        this->f0x28_64 = 0;
    }
    v5 = (void *)this->f0x30_64;
    if (v5 != NULL) {
        sub_1440e3450(v5);
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa140));
        sub_1455060a0(v6, v5);
        if (v6->f0x18_64 != 0) {
            sub_140189080(v6, v5);
        }
        this->f0x30_64 = 0;
    }
    return;
}

struct class_146522430 *class_146522430::vf0(uint32_t a2)
{
    struct s_1456e2680_32 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa198));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_1456e26d0(struct s_1456e26d0_0 *a1)
{
    struct s_1456e26d0_33 *v1;
    float v2, v3;
    uint64_t v4, v5;

    v1 = (struct s_1456e26d0_33 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(*(uint32_u *)(a1->f0x150_64 + 156)))));
    v2 = v1->f0x7c_f32;
    v3 = v1->f0x80_f32;
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    a1->f0x13c_32 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3) * 1000.0f) + *(uint32_u *)&g_14abbef40;
    return;
}

struct class_146522510 *class_146522510::vf0(uint32_t a2)
{
    struct s_1456e2760_32 *v1;

    ((struct class_1465224f0 *)((struct class_1465224f0 *)this))->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa1a0));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1465224f0::ctor_2()
{
    this->vt = ((struct class_1465224f0_vtbl *)((void *)&g_146522510));
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 2624)));
    sub_1409a3120(((struct s_1409a3120_0 *)(((char *)((void *)this)) + 1936)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1600)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1272)));
    this->vt = ((struct class_1465224f0_vtbl *)((void *)&g_1465224f0));
    return;
}

void class_146522430::ctor_2()
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_146522430_vtbl *)((void *)&g_146522430));
    v1 = (struct s_1452e2b10_0 *)this->f0x1d40_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x1d38_16);
    }
    this->f0x1d40_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 7376)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3192)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3152)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3112)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3072)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3032)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2992)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2952)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2912)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2872)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2832)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2792)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2752)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2712)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2672)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2632)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2592)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2552)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2512)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2472)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2432)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2392)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2352)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2312)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2272)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2232)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2192)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2152)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2112)));
    ((struct class_146522400 *)((struct class_146522400 *)this))->ctor(); return;
}

void class_146522400::ctor()
{
    this->vt = ((struct class_146522400_vtbl *)((void *)&g_146522400));
    ((struct class_1465ce930 *)((struct class_1465ce930 *)((uint64_t)this + 1184)))->dtor(); return;
}
