#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c34d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142126e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbb0b0.h"

struct class_146691c70 *sub_1448c34d0(void)
{
    struct class_146691c70 *v1;

    v1 = (struct class_146691c70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146691c70 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c3500(uint64_t a1, struct class_146691c70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691c70 *)(a2))->ctor(); return;
}

struct class_146691c70 *class_146691c70::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146691c70_vtbl *)((void *)&g_146691c70));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 60) = 0x400000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 68) = 0x3dcccccd40000000;
    this->f0x50_64 = 0;
    return this;
}

struct class_146691c70 *class_146691c70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t class_146691c70__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea4c0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd81f8 + 104));
        *(uint64_u *)&g_149fea4c0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146691c70__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd81f8));
}

uint64_t class_146691c70__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea4c8;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd81f8 + 104));
        *(uint64_u *)&g_149fea4c8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146691c70__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea4d0;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd81f8 + 104));
        *(uint64_u *)&g_149fea4d0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_146691c70::dtor()
{
    struct s_1457b52e0_0 *v1;

    this->vt = ((struct class_146691c70_vtbl *)((void *)&g_146691c70));
    v1 = (struct s_1457b52e0_0 *)this->f0x50_64;
    if (v1 != NULL) {
        sub_1457b52e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

struct class_146691ab0 *sub_1448c3710(void)
{
    struct class_146691ab0 *v1;

    v1 = (struct class_146691ab0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 8);
    if (v1 != NULL) {
        ((struct class_146691ab0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_146691ab0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea4a8;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8120 + 104));
        *(uint64_u *)&g_149fea4a8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
