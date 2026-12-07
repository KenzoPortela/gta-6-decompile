#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141d116f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073f0.h"
#include "americas/src/sub_story/game/task/ai_145a92680.h"

struct class_14668ad08 *class_14668ad08::ctor(uint32_t a2, uint32_t a3)
{
    struct class_14668ad08 *self = this;
    void *v1, *v7;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3;

    v1 = ((char *)((void *)self)) + 8;
    self->vt = ((struct class_14668ad08_vtbl *)((void *)&g_14668ad08));
    *(v256_u *)&self->f0x28_32 = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x38_32 = v256(0, 0, 0, 0);
    sub_141d118c0(((struct s_1402ac110_0 *)(((char *)((void *)self)) + 96)), a3 << 2);
    self->f0x78_32 = a3 << 1;
    self->sub_145a92680();
    v2 = a3 + a2;
    self->f0x58_16 = 0;
    sub_141d11850(((struct s_1400f9e50_32 *)(v1)), v2);
    if (self->f0x18_32 < v2) {
        sub_1452febe0(((struct s_140054850_0 *)(((char *)((void *)self)) + 24)), v2);
    }
    if (self->f0x38_32 < v2) {
        sub_141d117e0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 56)), v2);
    }
    if (self->f0x48_32 < v2) {
        sub_141d117e0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 72)), v2);
    }
    if (self->f0x28_32 < v2) {
        sub_1452febe0(((struct s_140054850_0 *)(((char *)((void *)self)) + 40)), v2);
    }
    if ((int32_t)v2 >= 1) {
        v3 = a3 + (uint64_t)a2;
        v4 = v3 + 1;
        v5 = v3 - 1;
        do {
            v6 = self->f0x2c_32;
            v7 = (void *)self->f0x30_64;
            v8 = v4 - 1;
            self->f0x2c_32 = v6 + 1;
            *(uint16_u *)(((char *)(v7)) + ((uint64_t)v6 << 1)) = v5;
            v4 = v8;
            v5 = v5 - 1;
        } while (v4 > 1);
    }
    return self;
}

void sub_141d117e0(struct s_141d117e0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9c140(2, (uint64_t)a2 << 1);
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)a1->f0x4_32 << 1);
    }
    v2 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_141d11850(struct s_141d11850_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    struct s_141d11850_32 *v4;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_1458073f0(a1, a2);
        v2 = a1->f0x4_32;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = (uint64_t)v2 << 4;
    v4 = (struct s_141d11850_32 *)(a1->f0x8_64 + v3);
    v5 = ((uint64_t)a2 << 4) - v3;
    do {
        if (v4 != NULL) {
            v4->f0x0_64 = 0;
            v4->f0x8_16 = 0;
        }
        v4 = ((struct s_140038110_0 *)(((char *)((void *)v4)) + 16));
        v5 = v5 - 16;
    } while (v5 != 0);
    a1->f0x4_32 = a2;
    return;
}

struct s_141d118c0_0 *sub_141d118c0(struct s_141d118c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2, *v3;
    uint32_t v5;

    v1 = a2;
    *(uint128_u *)&a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x6_16 = 0;
    a1->f0x4_16 = 0xffff;
    v2 = (void *)sub_144d9c140(16, (v1 << 4) + (v1 << 6));
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x10_32 = a2;
    a1->f0x14_32 = 80;
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    a1->f0x6_16 = a2;
    if (__builtin_expect(!!(a2 < 2), 0)) {
        v3 = v2;
    } else {
        v4 = (__clobbered_rcx & 0xffffffffffff0000) | 2;
        v5 = 1;
        v3 = v2;
        for (;;) {
            *(uint16_u *)v3 = v4 - 1;
            v3 = ((char *)(v2)) + v5 * 80;
            if ((uint16_t)v4 < a2) {
                v5 = (uint16_t)v4;
                v4 = (uint32_t)v4 + 1;
            } else {
                break;
            }
        }
    }
    *(uint16_u *)v3 = 0xffff;
    a1->f0x18_64 = 0;
    return a1;
}
