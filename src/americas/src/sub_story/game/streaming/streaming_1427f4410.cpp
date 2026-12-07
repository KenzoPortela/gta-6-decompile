#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/audio/audio_14225b870.h"
#include "americas/src/sub_story/game/audio/audio_14225baf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/streaming/streaming_1423583f0.h"
#include "americas/src/sub_story/game/control/control_142a560c0.h"
#include "americas/src/sub_story/game/control/control_142a560e0.h"
#include "americas/src/sub_story/game/control/control_142a560f0.h"
#include "americas/src/sub_story/game/control/control_142a56130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

struct class_1462f30b0 *class_1462f30b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1462f30b0_vtbl *)((void *)&g_1462f30b0));
    sub_1427f4590(((struct class_1462f3160 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_1462f30b0_vtbl *)((void *)&g_14630dd50));
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = this->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

uint64_t sub_1427f4470(struct s_1427f4470_0 *a1)
{
    return VCALL(&a1->f0x30_64, 4)(((char *)((void *)a1)) + 48);
}

uint64_t sub_1427f4480(struct s_1427f4480_0 *a1)
{
    return VCALL(&a1->f0x30_64, 5)(((char *)((void *)a1)) + 48);
}

void sub_1427f4490(uint64_t a1, struct s_142a560e0_0 *a2)
{
    sub_142a560e0(a2); return;
}

void sub_1427f44a0(void *a1)
{
    sub_142a560f0(((struct s_142a560f0_0 *)(((char *)(a1)) + 48))); return;
}

void sub_1427f44b0(void *a1, struct s_142a56130_1 *a2)
{
    sub_142a56130(((struct s_142a56130_0 *)(((char *)(a1)) + 48)), a2); return;
}

uint64_t sub_1427f44c0(void *a1)
{
    return sub_140bb7060(((char *)(a1)) + 48);
}

void class_1462f30b0::vf17()
{
    struct class_1462f30b0 *self = this;
    struct s_1427f44d0_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1427f44d0_33 *v4;
    uint32_t v5;
    uint128_t local_38;

    v1 = (struct s_1427f44d0_32 *)self->f0x1a0_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) == 0 || *(uint64_u *)(v2 + 1216) == 0) {
        sub_142a560c0(((struct s_142a560c0_0 *)(((char *)((void *)self)) + 48)));
        return;
    }
    v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v3 != NULL) {
        v4 = (struct s_1427f44d0_33 *)self->f0x1a8_64;
        local_38 = *(uint128_u *)&self->f0x1a0_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        }
        sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
    }
    sub_142a560c0(((struct s_142a560c0_0 *)(((char *)((void *)self)) + 48)));
    return;
}

void *class_1462f30b0::vf20(void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(this->f0x1a0_64 + 1192);
    return a2;
}

void sub_1427f4590(struct s_1427f4590_0 *a1)
{
    struct s_1427f4590_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct class_146625660 *v4, *v6;
    uint32_t v5, v7, v8;
    uint128_t local_38;

    v1 = (struct s_1427f4590_32 *)a1->f0x178_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct class_146625660 *)a1->f0x180_64;
            local_38 = *(uint128_u *)&a1->f0x178_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v6 = (struct class_146625660 *)a1->f0x180_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            v6->vt->vf1(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                v6->vt->vf2(v6);
            }
        }
    }
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a1 + 64)))->dtor();
    sub_1427f46c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)));
    a1->f0x8_64 = (uint64_t)&g_14630df90;
    sub_144fb0750(((void *)(a1->f0x20_64)));
    return;
}

struct class_14630dd50 *class_14630dd50::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14630dd50_vtbl *)((void *)&g_14630dd50));
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = this->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void sub_1427f46c0(struct s_1427f46c0_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_28;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 7;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 112))));
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 16))));
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 8))));
            v4 = v4 + 128;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    a1->f0x8_64 = 0;
    return;
}

struct class_14630df90 *class_14630df90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14630df90_vtbl *)((void *)&g_14630df90));
    sub_144fb0750(((void *)(this->f0x18_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void sub_1427f47b0(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0;
    return;
}

struct class_14659e650 *class_14630df90__vf13(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14696a2c0));
}

struct class_14630df90 *class_14630df90::deleting_dtor_2(uint32_t a2)
{
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)this + 56)))->dtor();
    sub_1427f46c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_14630df90_vtbl *)((void *)&g_14630df90));
    sub_144fb0750(((void *)(this->f0x18_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

int8_t sub_1427f4820(struct s_1427f4820_0 *a1)
{
    return a1->f0x2c_32 != 0;
}

struct class_14659e650 *sub_1427f4830(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146969e38));
}

struct class_1462f3160 *class_1462f3160::deleting_dtor(uint32_t a2)
{
    sub_1427f4590(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
