#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436713c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#include "americas/src/sub_story/game/camera/camera_1402e5250.h"
#include "americas/src/sub_story/game/stats/stats_141cc6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/network/network_1436668d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146487700 *sub_1436713c0(void)
{
    struct class_146487700 *v1;

    v1 = (struct class_146487700 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(344, 8);
    if (v1 != NULL) {
        ((struct class_146487700 *)(v1))->ctor();
    }
    return v1;
}

void sub_1436713f0(uint64_t a1, struct class_146487700 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146487700 *)(a2))->ctor(); return;
}

uint64_t sub_143671400(void)
{
    return sub_143655340();
}

struct class_146487700 *class_146487700::ctor()
{
    struct class_146487700 *self = this;
    ((struct class_1464844a0 *)((struct class_1464844a0 *)self))->ctor();
    self->f0x8_32 = 0;
    self->vt = ((struct class_146487700_vtbl *)((void *)&g_146487700));
    ((struct class_146484c40 *)((struct class_146484c40 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_1464862b0;
    ((struct class_1464855e0 *)((struct class_1464855e0 *)((uint64_t)self + 80)))->ctor();
    self->f0x148_64 = 0;
    self->f0x150_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 280) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 292) = v256(0, 0, 0, 0);
    return self;
}

struct class_14659e650 *class_1464862b0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b78398));
}

struct class_146487700 *class_146487700::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

int8_t class_146487700__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xa865766d && a2 != 0x6f2472a4) {
        v1 = (a2 == 0x71b753d2) | (a2 == 0x781699ad);
    }
    return v1;
}

void *class_146487700__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6f2472a4;
    return a2;
}

struct class_14659e650 *class_146487700__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b7a698));
}

void class_146487700::dtor()
{
    struct s_143671520_32 *v1;
    uint64_t v2, v4, v8, v12, v15, v16, v17;
    uint32_t v3, v5, v7, v9;
    void *v6, *v10, *v14;
    uint16_t v11, v13;

    this->vt = ((struct class_146487700_vtbl *)((void *)&g_146487700));
    if (this->f0x148_64 != 0) {
        sub_1436670d0(((struct class_1464844a0 *)(this)));
        v1 = (struct s_143671520_32 *)this->f0x148_64;
        if (v1 != NULL) {
            v1->f0x4_32 = 0;
            v2 = v1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        }
        this->f0x148_64 = 0;
    }
    v3 = this->f0x11c_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(ptr_u *)(this->f0x120_64 + (v4 << 3));
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = this->f0x11c_32;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v7 = this->f0x12c_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = *(ptr_u *)(this->f0x130_64 + (v8 << 3));
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
                v9 = this->f0x12c_32;
            }
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v11 = this->f0x140_16;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = *(ptr_u *)(this->f0x138_64 + (v12 << 3));
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1);
                v13 = this->f0x140_16;
            }
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    if (this->f0x142_16 != 0) {
        v15 = this->f0x138_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    this->f0x12c_32 = 0;
    v16 = this->f0x130_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->f0x11c_32 = 0;
    v17 = this->f0x120_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x118_32 = 0;
    this->f0x120_64 = 0;
    ((struct class_1464855e0 *)((struct class_1464855e0 *)((uint64_t)this + 80)))->dtor();
    ((struct class_146484c40 *)((struct class_146484c40 *)((uint64_t)this + 16)))->dtor(); return;
}
