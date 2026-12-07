#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a77c00.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/peds/peds_141d01ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435dd710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464705a8 *class_1464705a8::ctor()
{
    struct class_1464705a8 *self = this;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9;
    float v8;

    self->vt = ((struct class_1464705a8_vtbl *)((void *)&g_1464705a8));
    self->f0x8_64 = 0;
    self->f0x10_32 = 0;
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x28_64 = 0;
    self->f0x30_32 = 0;
    self->f0x38_64 = 0;
    self->f0x40_32 = 0;
    *(uint64_u *)&self->f0x58_32 = 0x500000020;
    *(uint64_u *)(((char *)((void *)self)) + 96) = 0x2400000020;
    self->f0x6c_32 = 0x40400000;
    sub_141d01ea0(((struct s_140145b90_0 *)(((char *)((void *)self)) + 8)), 33, 0);
    v1 = self->f0x60_32;
    v2 = self->f0x22_16;
    self->f0x10_16 = 33;
    v3 = v1 + 1;
    if (v3 > v2) {
        sub_141d01ea0(((struct s_140145b90_0 *)(((char *)((void *)self)) + 24)), v3, self->f0x20_16);
    }
    self->f0x20_16 = v3;
    v4 = self->f0x64_32 + 1;
    if (v4 > self->f0x32_16) {
        sub_145a77d30(((struct s_140145b90_0 *)(((char *)((void *)self)) + 40)), v4, self->f0x30_16);
    }
    self->f0x30_16 = v4;
    v5 = self->f0x58_32;
    v6 = v5 + 1;
    if (v6 <= self->f0x42_16) {
        v7 = v5;
    } else {
        sub_145a77d90(((struct s_140145b90_0 *)(((char *)((void *)self)) + 56)), v6, self->f0x40_16);
        v7 = self->f0x58_32;
    }
    self->f0x40_16 = v6;
    self->f0x48_32 = v7;
    self->f0x4c_32 = 0x3f800000;
    v8 = (float)(int64_t)(uint64_t)v7;
    self->f0x68_32 = 0;
    v9 = self->f0x64_32;
    self->f0x50_32 = v9 - 1;
    self->f0x70_f32 = f32_fma(v8, 45.0f, -45.0f) / v8;
    self->f0x74_64 = 0x43f800000;
    self->f0x54_32 = 0;
    self->f0x80_64 = 0;
    self->f0x88_8 = 0;
    return self;
}

void sub_145a77d30(struct s_145a77d30_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(16, (int64_t)a2 << 4);
    memcpy(v2, v1, (uint64_t)a3 << 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_145a77d90(struct s_145a77d90_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(16, (int64_t)a2 << 6);
    memcpy(v2, v1, (uint64_t)a3 << 6);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
