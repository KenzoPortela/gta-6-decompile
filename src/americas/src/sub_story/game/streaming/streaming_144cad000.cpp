#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_140607760.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14214a240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/script/script_14487a120.h"
#include "americas/src/sub_story/game/script/script_14487a250.h"
#include "americas/src/sub_story/game/script/script_14487b240.h"
#include "americas/src/sub_story/game/streaming/streaming_144cacdb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a89150.h"
#include "americas/src/sub_story/game/network/network_145a9d160.h"

uint64_t class_146720360__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbce18;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df5430 + 104));
        *(uint64_u *)&g_14abbce18 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146720360__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df5430));
}

uint64_t class_146720360__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbce20;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df5430 + 104));
        *(uint64_u *)&g_14abbce20 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146720360__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbce28;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146df5430 + 104));
        *(uint64_u *)&g_14abbce28 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_1467203c0 *sub_144cad100(void)
{
    struct class_1467203c0 *v1;

    v1 = (struct class_1467203c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1467203c0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_1467203c0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbce48;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df5650 + 104));
        *(uint64_u *)&g_14abbce48 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146720390 *sub_144cad180(void)
{
    struct class_146720390 *v1;

    v1 = (struct class_146720390 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(320, 16);
    if (v1 != NULL) {
        ((struct class_146720390 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_146720390__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbce30;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df5568 + 104));
        *(uint64_u *)&g_14abbce30 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146720390__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df5568));
}

struct class_146720360 *sub_144cad210(void)
{
    struct class_146720360 *v1;

    v1 = (struct class_146720360 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)v1))->ctor();
        v1->vt = ((struct class_146720360_vtbl *)((void *)&g_146720360));
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
    }
    return v1;
}

void sub_144cad250(uint64_t a1, struct class_146720360 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)a2))->ctor();
        a2->vt = ((struct class_146720360_vtbl *)((void *)&g_146720360));
        a2->f0x38_64 = 0;
        a2->f0x40_32 = 0;
    }
    return;
}

struct class_146720300 *sub_144cad280(void)
{
    struct class_146720300 *v1;

    v1 = (struct class_146720300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146720300 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cad2b0(uint64_t a1, struct class_146720300 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146720300 *)(a2))->ctor(); return;
}

struct class_146720300 *class_146720300::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_146720300_vtbl *)((void *)&g_146720300));
    this->f0x38_64 = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_8 = 0;
    return this;
}

struct class_146720300 *class_146720300::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146720300_vtbl *)((void *)&g_146720300));
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t class_146720300__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbce00;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df5360 + 104));
        *(uint64_u *)&g_14abbce00 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146720300__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df5360));
}

uint64_t class_146720300__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbce08;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df5360 + 104));
        *(uint64_u *)&g_14abbce08 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146720300__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbce10;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146df5360 + 104));
        *(uint64_u *)&g_14abbce10 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146720290__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcdd0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df4bb8 + 104));
        *(uint64_u *)&g_14abbcdd0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146720290__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df4bb8));
}

uint64_t class_146720290__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcdd8;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df4bb8 + 104));
        *(uint64_u *)&g_14abbcdd8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146720290__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcde0;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146df4bb8 + 104));
        *(uint64_u *)&g_14abbcde0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1467202d0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcde8;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df5248 + 104));
        *(uint64_u *)&g_14abbcde8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
