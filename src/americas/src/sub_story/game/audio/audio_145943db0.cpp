#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145943db0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/audio/audio_141c69980.h"
#include "americas/src/sub_story/game/audio/audio_1422b8610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

int32_t sub_145943db0(struct s_145943db0_0 *a1, uint64_t a2, uint32_t a3, struct s_141c69980_1 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct class_14663bde0 *v1;
    uint32_t v2, v6;
    uint64_t v3;
    void *v4;
    struct class_1461a5900 *v5;
    uint64_t local_58;
    uint64_t local_50;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = a7;
    v3 = a5;
    v4 = (void *)a6;
    v5 = (struct class_1461a5900 *)v1->vt->vf10__purecall(v1, 128, 0);
    local_58 = *(uint64_u *)v4;
    ((struct class_1461a5900 *)(v5))->ctor(a2, a3, a4, v3, ((uint64_t)(&local_58)), v2);
    local_50 = (uint64_t)v5;
    sub_145943e70(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), &local_50);
    v6 = a1->f0x1c_32;
    sub_14503e5c0(((struct class_146568df0 *)(v5)));
    return v6 - 1;
}

void sub_145943e70(struct s_145943e70_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3;
    struct s_14503e5b0_0 *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145943fc0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v3 = (void *)a1->f0x8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct class_146568df0 *)(*(ptr_u *)a2));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0;
    } else {
        sub_14503e5b0(v4);
        v5 = *(uint64_u *)a2;
    }
    *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = v5;
    return;
}

struct class_1461a5900 *class_1461a5900::ctor(uint64_t a2, uint32_t a3, struct s_14001b020_1 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct class_1461a5900 *self = this;
    struct s_145943fa0_1 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_145943fa0_1 *)a5;
    v2 = (void *)a6;
    v3 = a7;
    self->f0x8_32 = 1;
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)self)) + 16)));
    self->vt = ((struct class_1461a5900_vtbl *)((void *)&g_1461a5900));
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x30_64))->ctor_4(v1);
    self->f0x30_64 = (uint64_t)&g_14658ff50;
    self->f0x40_64 = *(uint64_u *)v2;
    *(uint64_u *)(((char *)((void *)self)) + 72) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 80) = 0;
    sub_141c69980(((struct s_14001b020_1 *)(((char *)((void *)self)) + 88)), a4);
    self->f0x68_64 = a2;
    self->f0x70_32 = a3;
    self->f0x74_32 = v3;
    self->f0x78_16 = 1;
    return self;
}

struct class_1461ac380 *class_1461ac380::ctor_4(struct class_1461ac380 *a2)
{
    this->vt = ((struct class_1461ac380_vtbl *)((void *)&g_1461ac380));
    this->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    return this;
}

void sub_145943fc0(struct s_145943fc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v10, v11;
    uint32_t v3;
    void *v4, *v7, *v8;
    struct s_14503e5b0_0 *v9;
    struct s_14503e5c0_0 *v12;
    uint64_t local_40;

    v1 = (uint64_t)a2 << 3;
    sub_144fc9930(&local_40, 0);
    v2 = sub_144d9c140(8, v1);
    sub_144fd9d80(local_40);
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x8_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 == NULL) goto continue_145944052;
            v8 = ((char *)(v4)) + v6;
            v9 = ((struct class_146568df0 *)(*(ptr_u *)v8));
            if (__builtin_expect(!!(v9 == NULL), 0)) {
                v10 = 0;
            } else {
                sub_14503e5b0(v9);
                v10 = *(uint64_u *)v8;
            }
            *(uint64_u *)v7 = v10;
        continue_145944052:
            v6 = v6 + 8;
        } while (v5 != v6);
        v11 = 0;
        do {
            v12 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v4)) + v11)));
            if (v12 != NULL) {
                sub_14503e5c0(v12);
            }
            v11 = v11 + 8;
        } while (v5 != v11);
    }
    sub_145507240(((void *)(a1->f0x8_64)));
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
