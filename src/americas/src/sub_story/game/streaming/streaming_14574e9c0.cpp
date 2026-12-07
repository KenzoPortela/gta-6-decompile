#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14574e9c0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/script/script_14080c3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/audio/audio_1412cf6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0dc90.h"
#include "americas/src/sub_story/game/streaming/streaming_142f12150.h"
#include "americas/src/sub_story/game/physics/physics_142f13950.h"
#include "americas/src/sub_story/game/physics/physics_142f139b0.h"
#include "americas/src/sub_story/game/physics/physics_142f139d0.h"
#include "americas/src/sub_story/game/peds/peds_142f1bbf0.h"
#include "americas/src/sub_story/game/peds/peds_142f1bc00.h"
#include "americas/src/sub_story/game/animation/animation_142f1bfc0.h"
#include "americas/src/sub_story/game/network/network_142f616f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e840.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e910.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/animation/animation_1458737a0.h"

struct class_14639ace0 *class_14639abd0::vf1()
{
    struct class_14639ace0 *v1;

    v1 = (struct class_14639ace0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14639ace0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639acb0 *sub_14574e9f0(struct s_1458737a0_1 *a1)
{
    struct class_14639acb0 *v1;

    v1 = (struct class_14639acb0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639acb0 *)(v1))->ctor(a1);
    }
    return v1;
}

struct class_14639acb0 *class_14639acb0::ctor(struct class_14639abb0 *a2)
{
    ((struct class_14639ac80 *)((struct class_14639ac80 *)this))->ctor_2(a2);
    this->vt = ((struct class_14639acb0_vtbl *)((void *)&g_14639acb0));
    return this;
}

struct class_14639fda0 *class_1463aac40::vf1()
{
    struct class_14639fda0 *v1;

    v1 = (struct class_14639fda0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639fda0 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_14639fda0 *class_14639fda0::ctor_2(struct class_1463aac40 *a2)
{
    ((struct class_14639fcd0 *)((struct class_14639fcd0 *)this))->ctor(a2);
    this->vt = ((struct class_14639fda0_vtbl *)((void *)&g_14639fda0));
    return this;
}

struct class_14639fcd0 *class_1463aac20::vf1()
{
    struct class_14639fcd0 *v1;

    v1 = (struct class_14639fcd0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639fcd0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639ff40 *class_1463aad00::vf1()
{
    struct class_14639ff40 *v1;

    v1 = (struct class_14639ff40 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14639ff40 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639ff40 *class_14639ff40::ctor(struct class_1463aad00 *a2)
{
    ((struct class_1463a0030 *)((struct class_1463a0030 *)this))->ctor(((struct class_14639f3e0 *)(a2)));
    this->vt = ((struct class_14639ff40_vtbl *)((void *)&g_14639ff40));
    return this;
}

struct s_14574eb70_0 *sub_14574eb10(struct s_14574eb10_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    struct s_14574eb70_0 *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_14574ed50(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = ((struct s_1412cfa50_32 *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 6)));
    if (v3 != NULL) {
        sub_14574eb70(v4);
    }
    return v4;
}

struct s_14574eb70_0 *sub_14574eb70(struct s_14574eb70_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    return a1;
}

void sub_14574eba0(void *a1, void *a2, void *a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_14574ec00(((struct s_140107cf0_0 *)(local_b8)));
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(ptr_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    sub_141621a70(((struct s_140107cf0_0 *)(local_b8)), a1, a2, ((struct s_140324330_1 *)(local_a0)));
    return;
}

void sub_14574ec00(struct s_14574ec00_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146a63900;
    return;
}

struct class_14639ace0 *class_14639ace0::ctor(struct class_14639abd0 *a2)
{
    struct class_14639ace0 *self = this;
    void *v1, *v3, *v7, *v10;
    uint64_t v2, v4, v6, v9;
    uint16_t v5, v8;

    ((struct class_14639ac80 *)((struct class_14639ac80 *)self))->ctor();
    self->vt = ((struct class_14639ace0_vtbl *)((void *)&g_14639ace0));
    *(uint128_u *)&self->f0x20_64 = 0;
    self->f0x18_64 = a2->f0x8_64;
    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 1)(v1);
        self->f0x20_64 = v2;
    }
    v3 = (void *)a2->f0x18_64;
    if (v3 != NULL) {
        self->f0x28_64 = VCALL(v3, 1)(v3);
        v2 = self->f0x20_64;
    }
    if (v2 == 0) {
        v4 = self->f0x28_64;
        self->f0x20_64 = v4;
    } else {
        v5 = self->f0x10_16;
        if (v5 != self->f0x12_16) {
            v6 = v5;
        } else {
            sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)self)) + 8)), (uint64_t)v5 + 2, v5);
            v6 = self->f0x10_16;
            v2 = self->f0x20_64;
        }
        v7 = (void *)self->f0x8_64;
        self->f0x10_16 = v6 + 1;
        *(uint64_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v6 << 3)) = v2;
        v4 = self->f0x28_64;
    }
    if (v4 == 0) {
        self->f0x28_64 = self->f0x20_64;
    } else {
        v8 = self->f0x10_16;
        if (v8 == self->f0x12_16) {
            sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)self)) + 8)), (uint64_t)v8 + 1, v8);
            v9 = self->f0x10_16;
            v4 = self->f0x28_64;
        } else {
            v9 = v8;
        }
        v10 = (void *)self->f0x8_64;
        self->f0x10_16 = v9 + 1;
        *(uint64_u *)(((char *)(v10)) + ((uint64_t)(uint16_t)v9 << 3)) = v4;
    }
    return self;
}

struct class_14639ac80 *class_14639ac80::ctor()
{
    this->vt = ((struct class_14639ac80_vtbl *)((void *)&g_14639ac80));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}

void sub_14574ed50(struct s_14574ed50_0 *a1, uint32_t a2)
{
    struct s_142f0dc90_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8;

    v1 = (struct s_142f0dc90_0 *)sub_144d9c140(8, (uint64_t)a2 << 6);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_142f0dc90_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 6;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_142f61930(v5, v6);
            }
            v5 = ((struct s_142f0dc90_0 *)(((char *)((void *)v5)) + 64));
            v6 = ((struct s_142f0dc90_0 *)(((char *)((void *)v6)) + 64));
            v7 = v7 - 64;
        } while (v7 != 0);
        do {
            sub_142f0dc90(v3);
            v3 = ((struct s_142f0dc90_0 *)(((char *)((void *)v3)) + 64));
            v4 = v4 - 64;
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
