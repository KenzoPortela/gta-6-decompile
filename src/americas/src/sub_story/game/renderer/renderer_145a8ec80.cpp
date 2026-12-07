#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ec80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113e660.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/peds/peds_14143b1a0.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/network/network_141a356a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acefe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60820.h"
#include "americas/src/sub_story/game/audio/audio_141d0f750.h"
#include "americas/src/sub_story/game/audio/audio_141d0f8a0.h"
#include "americas/src/sub_story/game/audio/audio_141d0fe70.h"
#include "americas/src/sub_story/game/network/network_141de67f0.h"
#include "americas/src/sub_story/game/network/network_141df5ac0.h"
#include "americas/src/sub_story/game/physics/physics_141e10dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/scene/scene_142c11450.h"
#include "americas/src/sub_story/game/renderer/renderer_142c11900.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/renderer/renderer_145997590.h"

struct class_146399310 *class_146399310::vf0(uint32_t a2)
{
    struct s_145a8ec80_32 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02ceb8));
        sub_1455060a0(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_146399310::ctor_2()
{
    void *v1;
    struct class_14652d640 *v2, *v3;
    struct class_14652dd80 *v4, *v5;
    uint32_t v6;
    struct s_141531360_0 *v7;
    struct s_142c11900_0 *v8;

    v1 = ((char *)((void *)this)) + 0x4a00;
    this->vt = ((struct class_146399310_vtbl *)((void *)&g_146399310));
    this->f0x8_64 = (uint64_t)"pH";
    ((struct class_14652df90 *)((struct class_14652df90 *)v1))->vf19();
    v2 = (struct class_14652d640 *)this->f0x49f8_64;
    if (v2 != NULL) {
        v2->vt->vf19(v2);
        v3 = (struct class_14652d640 *)this->f0x49f8_64;
        if (v3 != NULL) {
            v3->vt->vf0_deleting_dtor(v3, 1);
        }
    }
    this->f0x49f8_64 = 0;
    v4 = (struct class_14652dd80 *)this->f0xab70_64;
    if (v4 != NULL) {
        v4->vt->vf19(v4);
        v5 = (struct class_14652dd80 *)this->f0xab70_64;
        if (v5 != NULL) {
            v5->vt->vf0_deleting_dtor(v5, 1);
        }
    }
    this->f0xab70_64 = 0;
    sub_145a8ee60(this);
    sub_1459975a0(((struct s_1459975a0_0 *)(this)));
    v6 = this->f0xacfc_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (struct s_141531360_0 *)sub_140982620(v6);
        if (v7 != NULL) {
            v8 = (struct s_142c11900_0 *)sub_142c0ffc0(v7, 1, 0, 0);
            if (v8 != NULL) {
                sub_142c11900(v8, 0xe704e412, 0);
            }
        }
    }
    sub_145a8eea0(((struct s_141a357c0_0 *)(((char *)((void *)this)) + 0xac48)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 0xabb8)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 0xab98)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 0xab78)));
    ((struct class_14652df90 *)((struct class_14652df90 *)v1))->dtor();
    ((struct class_146398538 *)((struct class_146398538 *)((uint64_t)this + 0x3420)))->dtor();
    this->f0x3210_64 = 126;
    this->f0x3100_64 = 16;
    this->f0x30e0_64 = 2;
    ((struct class_146398d60 *)((struct class_146398d60 *)this))->ctor(); return;
}

int8_t class_14652df90::vf19()
{
    return sub_1408491a0(((struct s_1408491a0_0 *)(this)));
}

int32_t class_14652d640::vf19()
{
    return sub_141d0f750(this);
}

uint64_t class_14652dd80::vf19()
{
    return sub_145a8ef80(this);
}

void sub_145a8ee60(struct class_146399310 *a1)
{
    struct s_141acefe0_1 *v1;

    v1 = (struct s_141acefe0_1 *)a1->f0x49e0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_141acefe0(((struct class_146683730 *)(&g_14a9ecd60)), v1);
        a1->f0x49e0_64 = 0;
    }
    return;
}

void sub_145a8eea0(struct s_145a8eea0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    sub_145a8f170(a1);
    v1 = (struct s_1450cb0e0_0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 72);
    }
    a1->f0x48_64 = 0;
    a1->f0x38_64 = 1;
    a1->f0x0_64 = 6;
    return;
}

struct class_14652d640 *class_14652d640::deleting_dtor(uint32_t a2)
{
    struct s_145a8eee0_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149296ea8));
        sub_14551cc70(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

struct class_14652dd80 *class_14652dd80::deleting_dtor(uint32_t a2)
{
    struct s_145a8ef30_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492977c8));
        sub_14551cc70(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

uint64_t sub_145a8ef80(struct class_14652dd80 *a1)
{
    uint128_t local_28;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b38)));
    sub_141d0f8a0(a1);
    a1->f0x1444_32 = 0;
    local_28 = 0;
    sub_145a8f0d0(a1, &local_28, 0);
    sub_14113e660(a1, *(uint32_u *)&g_1492977e0);
    sub_145a8f020(a1);
    sub_145a8eff0(a1->f0x10_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38)))));
}

void sub_145a8eff0(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14117b7b0(a1)));
    if (v1 == 0) {
        return;
    }
    sub_140cf2580(((struct s_140cf2580_0 *)(v1 + 40))); return;
}

void sub_145a8f020(struct s_145a8f020_0 *a1)
{
    uint64_t v1;

    a1->f0x1648_32 = 0xffffffff;
    a1->f0x163a_8 = 0;
    v1 = ((uint64_t)(sub_145a8f060(a1->f0x10_32)));
    if (v1 == 0) {
        return;
    }
    sub_140cf2580(((struct s_140cf2580_0 *)(v1 + 40))); return;
}

void *sub_145a8f060(uint32_t a1)
{
    struct s_145a8f060_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;
    uint64_t v6;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff) {
        return NULL;
    }
    v4 = v1->f0x30_32;
    if ((v3 & v4) != v4) {
        return NULL;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 != NULL) {
        v6 = sub_14117b820(((struct s_140f373b0_0 *)(*(uint64_u *)(((char *)(v5)) + v2 * v1->f0x8_32 + 0x2aa0))));
        return (void *)(v6 == 0 ? v6 : v6 + 2800);
    }
    return NULL;
}

void sub_145a8f0d0(struct class_14652dd80 *a1, void *a2, void *a3)
{
    struct s_145a8f0d0_32 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_145a8f0d0_33 *v4;
    uint128_t v6;

    *(uint128_t *)(((char *)((void *)a1)) + 5712) = *(uint128_t *)a2;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = (struct s_145a8f0d0_32 *)VCALL(a3, 2)(a3);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v2 = 0x1ffff;
        } else {
            v3 = v1->f0x30_8;
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
            v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x1644_32 = v2;
        v6 = *(uint128_t *)(((char *)(a3)) + 32);
    } else {
        a1->f0x1644_32 = 0x1ffff;
        v6 = 0;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 5728) = v6;
    return;
}

struct s_145a8f170_0 *sub_145a8f170(struct s_145a8f170_0 *a1)
{
    void *v1, *v7;
    int32_t v2;
    uint64_t v3, v6;
    struct s_145a8f170_32 *v4;
    struct s_145a8f170_33 *v5;

    v1 = (void *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a1->f0x4_32;
        if (v2 < 1) {
            VCALL(v1, 0)(v1, 1);
            sub_140872980(((char *)((void *)a1)) + 72, 0);
        } else {
            v3 = 0;
            do {
                v4 = ((struct s_1400bf940_16 *)(*(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 8)));
                if (v4 == NULL) goto continue_b8;
                v5 = (struct s_145a8f170_33 *)sub_144f3a220(v4->f0x58_32);
                if (v5 == NULL) goto continue_b8;
                v6 = ((uint64_t)(sub_144edb7b0(v5->f0x9c_32)));
                if (v6 != 0) {
                    sub_141b60820(((struct s_14081c390_0 *)(v6 + 7024)), 3);
                }
            continue_b8:
                v3 = v3 + 1;
            } while ((uint64_t)v2 != v3);
            v7 = (void *)a1->f0x48_64;
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
            }
            sub_140872980(((char *)((void *)a1)) + 72, 0);
        }
    }
    a1->f0x4_32 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x50_32 = 0x1ffff;
    a1->f0x54_8 = 0;
    return a1;
}

void class_14652d640::dtor()
{
    int32_t v1, v7;
    uint64_t v2, v3, v8, v9, v10;
    void *v4, *v5;
    struct s_1452e2b10_0 *v6;

    this->vt = ((struct class_14652d640_vtbl *)((void *)&g_14652d640));
    this->f0x2e50_64 = 256;
    v1 = this->f0x264c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 << 5;
        v3 = 0;
        for (;;) {
            v4 = ((char *)((void *)this)) + v3;
            v5 = ((char *)(v4)) + 9816;
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                sub_1452e2b10(v6, *(uint16_u *)(((char *)(v4)) + 9808));
            }
            *(uint64_u *)v5 = 0;
            v3 = v3 + 32;
            if (v2 == v3) break;
        }
    }
    this->f0x2648_64 = 64;
    this->f0x2440_64 = 64;
    v7 = this->f0x34_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 8);
        v9 = 0;
        for (;;) {
            *(uint64_u *)(((char *)((void *)this)) + v9 + 64) = 32;
            v9 = v9 + 288;
            if (v8 == v9) break;
        }
    }
    this->f0x30_64 = 32;
    if (__builtin_expect(!!(this->f0x2a_16 != 0), 0)) {
        v10 = this->f0x20_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void class_146398538::dtor()
{
    struct class_146398538 *self = this;
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    self->vt = ((struct class_146398538_vtbl *)((void *)&g_146398538));
    VCALL(&self->f0x180_64, 2)(((char *)((void *)self)) + 384);
    VCALL(&self->f0x9f0_64, 2)(((char *)((void *)self)) + 2544);
    self->f0x9f0_64 = (uint64_t)&g_1463a42f0;
    v1 = self->f0xa24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)self)) + 2600;
        v3 = (uint64_t)v1 * 120;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 120;
            v4 = v3 - 120;
            if (v3 == 120) break;
            v3 = v4;
        }
    }
    self->f0xa20_64 = 20;
    self->f0x180_64 = (uint64_t)&g_1463a4310;
    v5 = self->f0x1b4_32;
    if (v5 != 0) {
        v6 = ((char *)((void *)self)) + 440;
        v7 = (uint64_t)v5 * 104;
        for (;;) {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 104;
            v8 = v7 - 104;
            if (v7 == 104) break;
            v7 = v8;
        }
    }
    self->f0x1b0_64 = 20;
    sub_145a8f3e0(((struct s_145a8f3e0_0 *)(((char *)((void *)self)) + 48))); return;
}

void sub_145a8f3e0(struct s_145a8f3e0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x128_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_140255b70)(v1);
        a1->f0x128_32 = 0;
    }
    a1->f0x110_64 = 16;
    a1->f0x0_64 = 16;
    return;
}
