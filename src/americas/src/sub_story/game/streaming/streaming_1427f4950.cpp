#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4950.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4410.h"
#include "americas/src/sub_story/game/control/control_142a560c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/streaming/streaming_145a1f3e0.h"

struct class_1462f2f50 *class_1462f2f50::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1462f2f50_vtbl *)((void *)&g_1462f2f50));
    sub_1427f4aa0(((struct class_1462f3000 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_1462f2f50_vtbl *)((void *)&g_14630dd50));
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = this->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

uint64_t class_1462f2f50::vf6()
{
    return sub_145a1f530(((char *)((void *)this)) + 48);
}

uint64_t class_1462f2f50::vf7()
{
    return sub_1456fb4f0(((struct s_142a560c0_0 *)(((char *)((void *)this)) + 48)));
}

void class_1462f2f50::vf8()
{
    sub_1456fb4c0(((struct s_142a560c0_0 *)(((char *)((void *)this)) + 48))); return;
}

void class_1462f2f50::vf17()
{
    struct class_1462f2f50 *self = this;
    struct s_1427f49e0_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1427f49e0_33 *v4;
    uint32_t v5;
    uint128_t local_38;

    v1 = (struct s_1427f49e0_32 *)self->f0x90_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) == 0 || *(uint64_u *)(v2 + 1216) == 0) {
        sub_142a560c0(((struct s_142a560c0_0 *)(((char *)((void *)self)) + 48)));
        return;
    }
    v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v3 != NULL) {
        v4 = (struct s_1427f49e0_33 *)self->f0x98_64;
        local_38 = *(uint128_u *)&self->f0x90_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        }
        sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
    }
    sub_142a560c0(((struct s_142a560c0_0 *)(((char *)((void *)self)) + 48)));
    return;
}

void *class_1462f2f50::vf20(void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(this->f0x90_64 + 1192);
    return a2;
}

void sub_1427f4aa0(struct s_1427f4aa0_0 *a1)
{
    struct s_1427f4aa0_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct class_146625660 *v4, *v6;
    uint32_t v5, v7, v8;
    uint128_t local_38;

    v1 = (struct s_1427f4aa0_32 *)a1->f0x68_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct class_146625660 *)a1->f0x70_64;
            local_38 = *(uint128_u *)&a1->f0x68_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v6 = (struct class_146625660 *)a1->f0x70_64;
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
    a1->f0x8_64 = (uint64_t)&g_14630df90;
    sub_144fb0750(((void *)(a1->f0x20_64)));
    return;
}

struct class_14630df90 *class_14630df90::deleting_dtor_3(uint32_t a2)
{
    this->vt = ((struct class_14630df90_vtbl *)((void *)&g_14630df90));
    sub_144fb0750(((void *)(this->f0x18_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_14659e650 *sub_1427f4bb0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146969f10));
}

struct class_1462f3000 *class_1462f3000::deleting_dtor(uint32_t a2)
{
    sub_1427f4aa0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
