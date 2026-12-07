#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a33d20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aa780.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/scene/scene_141fbd330.h"
#include "americas/src/sub_story/game/control/control_142a24090.h"
#include "americas/src/sub_story/game/control/control_142a24180.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/network/selectionComponent.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/network/network_14589d210.h"
#include "americas/src/sub_story/game/text/text_1458ca620.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e4380.h"
#include "americas/src/sub_story/game/control/control_145b6e0e0.h"

struct class_14631bb50 *sub_142a33d20(void)
{
    struct class_14631bb50 *v1;

    v1 = (struct class_14631bb50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(648, 8);
    if (v1 != NULL) {
        ((struct class_146312eb0 *)((struct class_146312eb0 *)v1))->ctor();
        v1->vt = ((struct class_14631bb50_vtbl *)((void *)&g_14631bb50));
        v1->f0x8_64 = (uint64_t)&g_146313218;
        v1->f0x10_64 = (uint64_t)&g_146313228;
        v1->f0x18_64 = (uint64_t)&g_146313238;
        v1->f0x20_64 = (uint64_t)&g_146313248;
        v1->f0x28_64 = (uint64_t)&g_146313258;
        v1->f0x1c8_64 = (uint64_t)&g_146313268;
    }
    return v1;
}

void sub_142a33da0(uint64_t a1, struct class_14631bb50 *a2)
{
    if (a2 != NULL) {
        ((struct class_146312eb0 *)((struct class_146312eb0 *)a2))->ctor();
        a2->vt = ((struct class_14631bb50_vtbl *)((void *)&g_14631bb50));
        a2->f0x8_64 = (uint64_t)&g_146313218;
        a2->f0x10_64 = (uint64_t)&g_146313228;
        a2->f0x18_64 = (uint64_t)&g_146313238;
        a2->f0x20_64 = (uint64_t)&g_146313248;
        a2->f0x28_64 = (uint64_t)&g_146313258;
        a2->f0x1c8_64 = (uint64_t)&g_146313268;
    }
    return;
}

void sub_142a33e10(uint64_t a1, struct class_146312eb0 *a2)
{
    void *v1, *v2, *v3;

    a2->vt = ((struct class_146312eb0_vtbl *)((void *)&g_146312eb0));
    a2->f0x10_64 = (uint64_t)&g_146313228;
    a2->f0x8_64 = (uint64_t)&g_146313218;
    a2->f0x20_64 = (uint64_t)&g_146313248;
    a2->f0x18_64 = (uint64_t)&g_146313238;
    a2->f0x1c8_64 = (uint64_t)&g_146313268;
    a2->f0x1d0_64 = (uint64_t)&g_1463174e0;
    a2->f0x28_64 = (uint64_t)&g_146313258;
    a2->f0x1d8_64 = (uint64_t)&g_14619e6c8;
    a2->f0x1e0_64 = (uint64_t)&g_1461aa920;
    a2->f0x1e8_64 = (uint64_t)&g_1461aa930;
    a2->f0x1f0_64 = (uint64_t)&g_1461aa940;
    a2->f0x1f8_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(a2->f0x250_64)));
    a2->f0x1d0_64 = (uint64_t)&g_1463175c0;
    a2->f0x1d8_64 = (uint64_t)&g_14619e6c8;
    a2->f0x1e0_64 = (uint64_t)&g_1461aa920;
    a2->f0x1e8_64 = (uint64_t)&g_1461aa930;
    a2->f0x1f0_64 = (uint64_t)&g_1461aa940;
    a2->f0x1f8_64 = (uint64_t)&g_1461aa950;
    v1 = (void *)a2->f0x238_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, 1);
    }
    v2 = (void *)a2->f0x240_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    v3 = (void *)a2->f0x230_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)&a2->f0x1d0_64))->dtor();
    ((struct class_146310470 *)((struct class_146310470 *)a2))->dtor(); return;
}

struct class_146310470 *class_146313268::vf0(uint32_t a2)
{
    struct class_146313268 *self = this;
    struct class_146310470 *v1;
    void *v2, *v3, *v4;

    v1 = ((struct class_146310470 *)(((char *)((void *)self)) - 456));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146312eb0));
    *(ptr_u *)(((char *)((void *)self)) - 448) = (void *)&g_146313218;
    *(ptr_u *)(((char *)((void *)self)) - 440) = (void *)&g_146313228;
    *(ptr_u *)(((char *)((void *)self)) - 432) = (void *)&g_146313238;
    *(ptr_u *)(((char *)((void *)self)) - 424) = (void *)&g_146313248;
    *(ptr_u *)(((char *)((void *)self)) - 416) = (void *)&g_146313258;
    self->vt = ((struct class_146313268_vtbl *)((void *)&g_146313268));
    self->f0x8_64 = (uint64_t)&g_1463174e0;
    self->f0x10_64 = (uint64_t)&g_14619e6c8;
    self->f0x18_64 = (uint64_t)&g_1461aa920;
    self->f0x20_64 = (uint64_t)&g_1461aa930;
    self->f0x28_64 = (uint64_t)&g_1461aa940;
    self->f0x30_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(self->f0x88_64)));
    self->f0x8_64 = (uint64_t)&g_1463175c0;
    self->f0x10_64 = (uint64_t)&g_14619e6c8;
    self->f0x18_64 = (uint64_t)&g_1461aa920;
    self->f0x20_64 = (uint64_t)&g_1461aa930;
    self->f0x28_64 = (uint64_t)&g_1461aa940;
    self->f0x30_64 = (uint64_t)&g_1461aa950;
    v2 = (void *)self->f0x70_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    v3 = (void *)self->f0x78_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    v4 = (void *)self->f0x68_64;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, 1);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)&self->f0x8_64))->dtor();
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
    }
    return v1;
}

uint64_t class_146313268::vf1(uint64_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 456;
    VCALL(v1, 108)(v1);
    return a2;
}

struct class_146310470 *class_146313258::vf0(uint32_t a2)
{
    struct class_146313258 *self = this;
    struct class_146310470 *v1;
    void *v2, *v3, *v4;

    v1 = ((struct class_146310470 *)(((char *)((void *)self)) - 40));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146312eb0));
    *(ptr_u *)(((char *)((void *)self)) - 32) = (void *)&g_146313218;
    *(ptr_u *)(((char *)((void *)self)) - 24) = (void *)&g_146313228;
    *(ptr_u *)(((char *)((void *)self)) - 16) = (void *)&g_146313238;
    *(ptr_u *)(((char *)((void *)self)) - 8) = (void *)&g_146313248;
    self->vt = ((struct class_146313258_vtbl *)((void *)&g_146313258));
    self->f0x1a8_64 = (uint64_t)&g_1463174e0;
    self->f0x1a0_64 = (uint64_t)&g_146313268;
    self->f0x1b0_64 = (uint64_t)&g_14619e6c8;
    self->f0x1b8_64 = (uint64_t)&g_1461aa920;
    self->f0x1c0_64 = (uint64_t)&g_1461aa930;
    self->f0x1c8_64 = (uint64_t)&g_1461aa940;
    self->f0x1d0_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(self->f0x228_64)));
    self->f0x1a8_64 = (uint64_t)&g_1463175c0;
    self->f0x1b0_64 = (uint64_t)&g_14619e6c8;
    self->f0x1b8_64 = (uint64_t)&g_1461aa920;
    self->f0x1c0_64 = (uint64_t)&g_1461aa930;
    self->f0x1c8_64 = (uint64_t)&g_1461aa940;
    self->f0x1d0_64 = (uint64_t)&g_1461aa950;
    v2 = (void *)self->f0x210_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    v3 = (void *)self->f0x218_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    v4 = (void *)self->f0x208_64;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, 1);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)&self->f0x1a8_64))->dtor();
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
    }
    return v1;
}

struct class_146310470 *class_146313248::vf0(uint32_t a2)
{
    struct class_146313248 *self = this;
    struct class_146310470 *v1;
    void *v2, *v3, *v4;

    v1 = ((struct class_146310470 *)(((char *)((void *)self)) - 32));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146312eb0));
    *(ptr_u *)(((char *)((void *)self)) - 24) = (void *)&g_146313218;
    *(ptr_u *)(((char *)((void *)self)) - 16) = (void *)&g_146313228;
    *(ptr_u *)(((char *)((void *)self)) - 8) = (void *)&g_146313238;
    self->vt = ((struct class_146313248_vtbl *)((void *)&g_146313248));
    self->f0x1a8_64 = (uint64_t)&g_146313268;
    self->f0x1b0_64 = (uint64_t)&g_1463174e0;
    self->f0x8_64 = (uint64_t)&g_146313258;
    self->f0x1b8_64 = (uint64_t)&g_14619e6c8;
    self->f0x1c0_64 = (uint64_t)&g_1461aa920;
    self->f0x1c8_64 = (uint64_t)&g_1461aa930;
    self->f0x1d0_64 = (uint64_t)&g_1461aa940;
    self->f0x1d8_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(self->f0x230_64)));
    self->f0x1b0_64 = (uint64_t)&g_1463175c0;
    self->f0x1b8_64 = (uint64_t)&g_14619e6c8;
    self->f0x1c0_64 = (uint64_t)&g_1461aa920;
    self->f0x1c8_64 = (uint64_t)&g_1461aa930;
    self->f0x1d0_64 = (uint64_t)&g_1461aa940;
    self->f0x1d8_64 = (uint64_t)&g_1461aa950;
    v2 = (void *)self->f0x218_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    v3 = (void *)self->f0x220_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    v4 = (void *)self->f0x210_64;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, 1);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)&self->f0x1b0_64))->dtor();
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
    }
    return v1;
}

struct class_146310470 *class_146313238::vf0(uint32_t a2)
{
    struct class_146313238 *self = this;
    struct class_146310470 *v1;
    void *v2, *v3, *v4;

    v1 = ((struct class_146310470 *)(((char *)((void *)self)) - 24));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146312eb0));
    *(ptr_u *)(((char *)((void *)self)) - 16) = (void *)&g_146313218;
    *(ptr_u *)(((char *)((void *)self)) - 8) = (void *)&g_146313228;
    self->vt = ((struct class_146313238_vtbl *)((void *)&g_146313238));
    self->f0x10_64 = (uint64_t)&g_146313258;
    self->f0x8_64 = (uint64_t)&g_146313248;
    self->f0x1b8_64 = (uint64_t)&g_1463174e0;
    self->f0x1b0_64 = (uint64_t)&g_146313268;
    self->f0x1c0_64 = (uint64_t)&g_14619e6c8;
    self->f0x1c8_64 = (uint64_t)&g_1461aa920;
    self->f0x1d0_64 = (uint64_t)&g_1461aa930;
    self->f0x1d8_64 = (uint64_t)&g_1461aa940;
    self->f0x1e0_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(self->f0x238_64)));
    self->f0x1b8_64 = (uint64_t)&g_1463175c0;
    self->f0x1c0_64 = (uint64_t)&g_14619e6c8;
    self->f0x1c8_64 = (uint64_t)&g_1461aa920;
    self->f0x1d0_64 = (uint64_t)&g_1461aa930;
    self->f0x1d8_64 = (uint64_t)&g_1461aa940;
    self->f0x1e0_64 = (uint64_t)&g_1461aa950;
    v2 = (void *)self->f0x220_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    v3 = (void *)self->f0x228_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    v4 = (void *)self->f0x218_64;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, 1);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)&self->f0x1b8_64))->dtor();
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
    }
    return v1;
}

struct class_146310470 *class_146313228::vf0(uint32_t a2)
{
    struct class_146313228 *self = this;
    struct class_146310470 *v1;
    void *v2, *v3, *v4;

    v1 = ((struct class_146310470 *)(((char *)((void *)self)) - 16));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146312eb0));
    *(ptr_u *)(((char *)((void *)self)) - 8) = (void *)&g_146313218;
    self->vt = ((struct class_146313228_vtbl *)((void *)&g_146313228));
    self->f0x10_64 = (uint64_t)&g_146313248;
    self->f0x8_64 = (uint64_t)&g_146313238;
    self->f0x1b8_64 = (uint64_t)&g_146313268;
    self->f0x1c0_64 = (uint64_t)&g_1463174e0;
    self->f0x18_64 = (uint64_t)&g_146313258;
    self->f0x1c8_64 = (uint64_t)&g_14619e6c8;
    self->f0x1d0_64 = (uint64_t)&g_1461aa920;
    self->f0x1d8_64 = (uint64_t)&g_1461aa930;
    self->f0x1e0_64 = (uint64_t)&g_1461aa940;
    self->f0x1e8_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(self->f0x240_64)));
    self->f0x1c0_64 = (uint64_t)&g_1463175c0;
    self->f0x1c8_64 = (uint64_t)&g_14619e6c8;
    self->f0x1d0_64 = (uint64_t)&g_1461aa920;
    self->f0x1d8_64 = (uint64_t)&g_1461aa930;
    self->f0x1e0_64 = (uint64_t)&g_1461aa940;
    self->f0x1e8_64 = (uint64_t)&g_1461aa950;
    v2 = (void *)self->f0x228_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    v3 = (void *)self->f0x230_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    v4 = (void *)self->f0x220_64;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, 1);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)&self->f0x1c0_64))->dtor();
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
    }
    return v1;
}

struct class_146310470 *class_146313218::vf0(uint32_t a2)
{
    struct class_146313218 *self = this;
    struct class_146310470 *v1;
    void *v2, *v3, *v4;

    v1 = ((struct class_146310470 *)(((char *)((void *)self)) - 8));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146312eb0));
    self->vt = ((struct class_146313218_vtbl *)((void *)&g_146313218));
    self->f0x10_64 = (uint64_t)&g_146313238;
    self->f0x8_64 = (uint64_t)&g_146313228;
    self->f0x20_64 = (uint64_t)&g_146313258;
    self->f0x18_64 = (uint64_t)&g_146313248;
    self->f0x1c8_64 = (uint64_t)&g_1463174e0;
    self->f0x1c0_64 = (uint64_t)&g_146313268;
    self->f0x1d0_64 = (uint64_t)&g_14619e6c8;
    self->f0x1d8_64 = (uint64_t)&g_1461aa920;
    self->f0x1e0_64 = (uint64_t)&g_1461aa930;
    self->f0x1e8_64 = (uint64_t)&g_1461aa940;
    self->f0x1f0_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(self->f0x248_64)));
    self->f0x1c8_64 = (uint64_t)&g_1463175c0;
    self->f0x1d0_64 = (uint64_t)&g_14619e6c8;
    self->f0x1d8_64 = (uint64_t)&g_1461aa920;
    self->f0x1e0_64 = (uint64_t)&g_1461aa930;
    self->f0x1e8_64 = (uint64_t)&g_1461aa940;
    self->f0x1f0_64 = (uint64_t)&g_1461aa950;
    v2 = (void *)self->f0x230_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    v3 = (void *)self->f0x238_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    v4 = (void *)self->f0x228_64;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, 1);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)&self->f0x1c8_64))->dtor();
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
    }
    return v1;
}

struct class_146312eb0 *class_146312eb0::deleting_dtor(uint32_t a2)
{
    struct class_146312eb0 *self = this;
    void *v1, *v2, *v3;

    self->vt = ((struct class_146312eb0_vtbl *)((void *)&g_146312eb0));
    self->f0x10_64 = (uint64_t)&g_146313228;
    self->f0x8_64 = (uint64_t)&g_146313218;
    self->f0x20_64 = (uint64_t)&g_146313248;
    self->f0x18_64 = (uint64_t)&g_146313238;
    self->f0x1c8_64 = (uint64_t)&g_146313268;
    self->f0x1d0_64 = (uint64_t)&g_1463174e0;
    self->f0x28_64 = (uint64_t)&g_146313258;
    self->f0x1d8_64 = (uint64_t)&g_14619e6c8;
    self->f0x1e0_64 = (uint64_t)&g_1461aa920;
    self->f0x1e8_64 = (uint64_t)&g_1461aa930;
    self->f0x1f0_64 = (uint64_t)&g_1461aa940;
    self->f0x1f8_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(self->f0x250_64)));
    self->f0x1d0_64 = (uint64_t)&g_1463175c0;
    self->f0x1d8_64 = (uint64_t)&g_14619e6c8;
    self->f0x1e0_64 = (uint64_t)&g_1461aa920;
    self->f0x1e8_64 = (uint64_t)&g_1461aa930;
    self->f0x1f0_64 = (uint64_t)&g_1461aa940;
    self->f0x1f8_64 = (uint64_t)&g_1461aa950;
    v1 = (void *)self->f0x238_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, 1);
    }
    v2 = (void *)self->f0x240_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    v3 = (void *)self->f0x230_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)&self->f0x1d0_64))->dtor();
    ((struct class_146310470 *)((struct class_146310470 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 136);
    }
    return self;
}

struct class_14659e650 *class_146312eb0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146975528));
}

int8_t class_146312eb0__vf3(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a34c00(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2fd20(v1);
    }
    return 1;
}

void *class_146312eb0__vf4(uint64_t a1, void *a2)
{
    sub_142a34c00(a2);
    return a2;
}

int32_t class_146312eb0__vf6(void)
{
    return 648;
}

void class_146312eb0::vf26()
{
    sub_1419c36b0(((struct s_14050c330_0 *)(this)), ((struct class_1461aa0e0 *)(((char *)((void *)this)) + 464)));
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->vf26(); return;
}

void class_146312eb0::vf51()
{
    uint32_t local_14;

    sub_142a26b40(&local_14);
    sub_142a2faf0(((struct s_140669d40_32 *)(this->f0x78_64)), local_14);
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->vf51(); return;
}

void *class_146312eb0::vf108(void *a2, struct s_140086830_43 *a3)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    sub_1458ca660(&local_34, 0);
    VCALL(a3, 1)(a3, &local_30);
    sub_142a268e0(&local_2c);
    if (local_30 != local_2c) {
        *(uint32_u *)a2 = local_34;
        return a2;
    }
    v1 = a3->f0x8_8;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        this->f0x280_8 = 0;
        v2 = 8;
    } else {
        if (__builtin_expect(!!(v1 != 1), 1)) {
            sub_140b85100(((struct s_14050c330_0 *)(this)), 0xef445889);
            *(uint32_u *)a2 = local_34;
            return a2;
        }
        this->f0x280_8 = 1;
        v2 = 0;
    }
    sub_1458ca660(&local_30, v2);
    local_34 = local_30;
    sub_140b85100(((struct s_14050c330_0 *)(this)), 0xef445889);
    *(uint32_u *)a2 = local_34;
    return a2;
}

void sub_142a34c00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975538;
    return;
}

struct class_146312eb0 *class_146312eb0::ctor()
{
    struct class_146312eb0 *self = this;
    memset(self, 0, 456);
    ((struct class_1463127c0 *)((struct class_1463127c0 *)self))->ctor();
    self->vt = ((struct class_146312eb0_vtbl *)((void *)&g_146312eb0));
    self->f0x8_64 = (uint64_t)&g_146313218;
    self->f0x10_64 = (uint64_t)&g_146313228;
    self->f0x18_64 = (uint64_t)&g_146313238;
    self->f0x20_64 = (uint64_t)&g_146313248;
    self->f0x28_64 = (uint64_t)&g_146313258;
    self->f0x1c8_64 = (uint64_t)&g_146313268;
    *(v256_u *)(((char *)((void *)self)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 608) = v256(0, 0, 0, 0);
    ((struct class_146315220 *)((struct class_146315220 *)&self->f0x1d0_64))->ctor();
    self->f0x270_32 = 0;
    self->f0x1d0_64 = (uint64_t)&g_146317400;
    self->f0x1d8_64 = (uint64_t)&g_1463150b8;
    self->f0x1e0_64 = (uint64_t)&g_1463150c8;
    self->f0x1e8_64 = (uint64_t)&g_1463150d8;
    self->f0x1f0_64 = (uint64_t)&g_1463150e8;
    self->f0x1f8_64 = (uint64_t)&g_1463150f8;
    self->f0x278_32 = 0;
    self->f0x280_8 = 0;
    return self;
}

int8_t class_14631bb50__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a34db0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146312eb0__vf3(((uint64_t)((struct class_146312eb0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14631bb50__vf4(uint64_t a1, void *a2)
{
    sub_142a34db0(a2);
    return a2;
}

void *class_14631bb50::vf5(void *a2)
{
    class_146312eb0__vf4(((uint64_t)((struct class_146312eb0 *)__noarg)), a2);
    return a2;
}

void sub_142a34db0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975458;
    return;
}

struct class_14659e650 *class_146312b20__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146975428));
}

struct class_146312b20 *sub_142a34dd0(void)
{
    struct class_146312b20 *v1;

    v1 = (struct class_146312b20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(456, 8);
    if (v1 != NULL) {
        ((struct class_146312b20 *)(v1))->ctor();
    }
    return v1;
}

void sub_142a34e00(uint64_t a1, struct class_146312b20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146312b20 *)(a2))->ctor(); return;
}

struct class_146312b20 *class_146312b20::ctor()
{
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->ctor();
    this->vt = ((struct class_146312b20_vtbl *)((void *)&g_146312b20));
    this->f0x8_64 = (uint64_t)&g_1461a34b8;
    this->f0x10_64 = (uint64_t)&g_1461a34c8;
    this->f0x18_64 = (uint64_t)&g_1461a34d8;
    this->f0x20_64 = (uint64_t)&g_1461a34e8;
    this->f0x28_64 = (uint64_t)&g_1461a34f8;
    return this;
}

int8_t class_146312b20__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a34ef0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1463127c0__vf3(((uint64_t)((struct class_1463127c0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146312b20__vf4(uint64_t a1, void *a2)
{
    sub_142a34ef0(a2);
    return a2;
}

void *class_146312b20::vf5(void *a2)
{
    class_1463127c0__vf4(((uint64_t)((struct class_1463127c0 *)__noarg)), a2);
    return a2;
}

void sub_142a34ef0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975438;
    return;
}
