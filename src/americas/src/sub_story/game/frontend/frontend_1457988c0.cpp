#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/system/system_1406b9a90.h"
#include "americas/src/sub_story/game/camera/camera_14080b2d0.h"
#include "americas/src/sub_story/game/task/ai_140fde930.h"
#include "americas/src/sub_story/game/network/network_141223420.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b5b0.h"
#include "americas/src/sub_story/game/script/script_1416a5250.h"
#include "americas/src/sub_story/game/streaming/streaming_1416a8280.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"
#include "americas/src/sub_story/game/script/script_1416a9050.h"
#include "americas/src/sub_story/game/script/script_1416a9fc0.h"
#include "americas/src/sub_story/game/peds/peds_1416a9ff0.h"
#include "americas/src/sub_story/game/physics/physics_1416ab230.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ac0e0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/system/system_1416ad3b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/network/network_141a44f30.h"
#include "americas/src/sub_story/game/network/network_141d40070.h"
#include "americas/src/sub_story/game/audio/audio_142ce83c0.h"
#include "americas/src/sub_story/game/camera/camera_14363d1d0.h"
#include "americas/src/sub_story/game/animation/animation_1442ac350.h"
#include "americas/src/sub_story/game/network/network_1445ff1b0.h"
#include "americas/src/sub_story/game/audio/audio_144618e20.h"
#include "americas/src/sub_story/game/script/script_144cac8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/physics/physics_145515410.h"
#include "americas/src/sub_story/game/frontend/frontend_145798700.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a75a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dc2c0.h"

struct class_14634d990 *sub_1457988c0(struct class_14634d990 *a1, uint32_t a2)
{
    ((struct class_14634d990 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}

struct class_14638b0b0 *sub_1457988f0(struct class_14638b0b0 *a1, uint32_t a2)
{
    ((struct class_14638b0b0 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    }
    return a1;
}

struct class_14638b0b0 *sub_145798920(struct class_14638b0b0 *a1, uint32_t a2)
{
    ((struct class_14638b0b0 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}

struct class_1463d5cd0 *sub_145798950(struct class_1463d5cd0 *a1, uint32_t a2)
{
    ((struct class_1463d5cd0 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 200);
    }
    return a1;
}

struct class_1463d5c40 *sub_145798980(struct class_1463d5c40 *a1, uint32_t a2)
{
    ((struct class_1463d5c40 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 216);
    }
    return a1;
}

struct class_1463d5c40 *sub_1457989b0(struct class_1463d5c40 *a1, uint32_t a2)
{
    ((struct class_1463d5c40 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 184);
    }
    return a1;
}

struct class_14647c7f0 *sub_1457989e0(struct class_14647c7f0 *a1, uint32_t a2)
{
    ((struct class_14647c7f0 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16);
    }
    return a1;
}

struct class_1464805c0 *class_1464805c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14647eca0 *sub_145798a40(struct class_14647eca0 *a1, uint32_t a2)
{
    ((struct class_14647eca0 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}

void class_14647eca0::dtor()
{
    void *v1;

    this->vt = ((struct class_14647eca0_vtbl *)((void *)&g_14647eca0));
    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}

struct class_1466c7160 *class_1466c7160::sub_145798aa0(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_146506310 *sub_145798ad0(struct class_146506310 *a1, uint32_t a2)
{
    ((struct class_146506310 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}

struct class_1465cff50 *sub_145798b00(struct class_1465cff50 *a1, uint32_t a2)
{
    ((struct class_1465cff50 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 104);
    }
    return a1;
}

struct class_146647ba0 *sub_145798b30(struct class_146647ba0 *a1, uint32_t a2)
{
    ((struct class_146647ba0 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 96);
    }
    return a1;
}

struct class_146647d20 *sub_145798b60(struct class_146647d20 *a1, uint32_t a2)
{
    ((struct class_146647d20 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64);
    }
    return a1;
}

void class_146647d20::dtor()
{
    void *v1;

    this->vt = ((struct class_146647d20_vtbl *)((void *)&g_146647d20));
    v1 = (void *)this->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 16)))->dtor(); return;
}

struct class_146647d20 *sub_145798bd0(struct class_146647d20 *a1, uint32_t a2)
{
    ((struct class_146647d20 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80);
    }
    return a1;
}

struct class_1466412a0 *sub_145798c00(struct class_1466412a0 *a1, uint32_t a2)
{
    ((struct class_1466412a0 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80);
    }
    return a1;
}

struct class_146647120 *class_146647120::deleting_dtor(uint32_t a2)
{
    ((struct class_146647100 *)((struct class_146647100 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

struct class_146645dc0 *sub_145798c60(struct class_146645dc0 *a1, uint32_t a2)
{
    ((struct class_146645dc0 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40);
    }
    return a1;
}

struct class_1466412a0 *sub_145798c90(struct class_1466412a0 *a1, uint32_t a2)
{
    ((struct class_1466412a0 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40);
    }
    return a1;
}

struct class_146641560 *sub_145798cc0(struct class_146641560 *a1, uint32_t a2)
{
    ((struct class_146641560 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    }
    return a1;
}

struct class_1466406a0 *sub_145798cf0(struct class_1466406a0 *a1, uint32_t a2)
{
    ((struct class_1466406a0 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64);
    }
    return a1;
}

struct class_14671b360 *sub_145798d20(struct class_14671b360 *a1, uint32_t a2)
{
    ((struct class_14671b360 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80);
    }
    return a1;
}

struct class_14671b360 *sub_145798d50(struct class_14671b360 *a1, uint32_t a2)
{
    ((struct class_14671b360 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    }
    return a1;
}

struct class_146719ff0 *sub_145798d80(struct class_146719ff0 *a1, uint32_t a2)
{
    ((struct class_146719ff0 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}

struct class_14671af20 *class_14671af20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_14671a430 *sub_145798de0(struct class_14671a430 *a1, uint32_t a2)
{
    ((struct class_14671a430 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}

struct class_14638cea0 *sub_145798e10(struct class_14638cea0 *a1, uint32_t a2)
{
    a1->vt = ((struct class_14638cea0_vtbl *)((void *)&g_14638cea0));
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)a1 + 48)))->dtor();
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)a1 + 8)))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 88);
    }
    return a1;
}

void class_146310470::dtor()
{
    int32_t v1;
    uint64_t v2;
    struct s_145798e60_32 *v3;
    uint64_t local_20;

    this->vt = ((struct class_146310470_vtbl *)((void *)&g_146310470));
    this->f0x8_64 = (uint64_t)&g_1463107c8;
    this->f0x10_64 = (uint64_t)&g_1463107d8;
    this->f0x18_64 = (uint64_t)&g_1463107e8;
    this->f0x20_64 = (uint64_t)&g_1463107f8;
    this->f0x28_64 = (uint64_t)&g_146310808;
    v1 = this->f0x16c_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = 0;
        for (;;) {
            v3 = ((struct s_140505490_0 *)(*(ptr_u *)(this->f0x170_64 + (v2 << 3))));
            if ((v3->f0x148_8 & 0x10) == 0) {
                sub_1406b9a90(v3);
            }
            v2 = v2 + 1;
            if ((uint32_t)v1 == v2) break;
        }
    }
    sub_1416a8280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 424)));
    sub_145507240(((void *)(this->f0x1b0_64)));
    this->f0x1b0_64 = 0;
    this->f0x16c_32 = 0;
    sub_145507240(((void *)(this->f0x170_64)));
    this->f0x170_64 = 0;
    this->f0x168_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x170_64 = 0;
    sub_1457990e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 344)));
    sub_145507240(((void *)(this->f0x160_64)));
    this->f0x160_64 = 0;
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->dtor();
    return;
}

void class_14630f060::dtor()
{
    this->vt = ((struct class_14630f060_vtbl *)((void *)&g_14630f060));
    this->f0x8_64 = (uint64_t)&g_14630f248;
    this->f0x10_64 = (uint64_t)&g_14630f258;
    this->f0x18_64 = (uint64_t)&g_14630f268;
    this->f0x20_64 = (uint64_t)&g_14630f278;
    this->f0x28_64 = (uint64_t)&g_14630f288;
    this->sub_1416a5250();
    sub_145799010(((char *)((void *)this)) + 216);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)this + 200)))->dtor();
    if (__builtin_expect(!!(this->f0xc2_16 != 0), 0)) {
        sub_145507240(((void *)(this->f0xb8_64))); return;
    }
    return;
}

void sub_145799010(void *a1)
{
    sub_145799020(a1); return;
}

void sub_145799020(void *a1)
{
    int16_t v1, v2, v7;
    struct s_145799020_32 *v3;
    uint32_t v4;
    void *v5;
    struct s_145799020_33 *v6;

    if (__builtin_expect(!!(*(uint16_u *)a1 == 0xffff), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = *(uint16_u *)a1;
    if (v1 == 0xffff) {
        *(uint16_u *)a1 = 0xffff;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v2 = v1;
    do {
        v3 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
        v4 = v2;
        v5 = (void *)(((uint32_t)*(uint8_t *)(v3->f0x28_64 + (v4 >> 3)) >> (v4 & 7)) & 1 ? v4 * v3->f0x8_32 + v3->f0x0_64 : 0);
        *(uint64_u *)*(uint64_u *)v5 = 0;
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        v7 = *(uint16_u *)(((char *)(v5)) + 10);
        ((void (*)(FD_ANYARGS))sub_145515410)(v6, v5, __noarg);
        if (v6->f0x18_64 != 0) {
            sub_140189080(v6, v5);
        }
        v2 = v7;
    } while (v2 != 0xffff);
    *(uint16_u *)a1 = 0xffff;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void sub_1457990e0(struct s_1457990e0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_145507240(v1);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct class_1465d21c0 *sub_145799210(struct class_1465d21c0 *a1, uint64_t a2)
{
    uint64_t v1;

    a1->vt = ((struct class_1465d21c0_vtbl *)((void *)&g_1465d21c0));
    a1->f0xc_32 = 0;
    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}

void class_14634d990::dtor()
{
    void *v1;

    this->vt = ((struct class_14634d990_vtbl *)((void *)&g_14634d990));
    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x8_64 = 0;
    return;
}
