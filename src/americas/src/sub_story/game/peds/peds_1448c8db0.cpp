#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448c8db0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_14042aba0.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00d00.h"

uint64_t class_146690190__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea100;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7610 + 104));
        *(uint64_u *)&g_149fea100 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671d6b8 *class_14671d6b8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671d6b8_vtbl *)((void *)&g_14671d6b8));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_14671d6b8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de81d0));
}

struct class_14668ffd0 *sub_1448c8e40(void)
{
    struct class_14668ffd0 *v1;

    v1 = (struct class_14668ffd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668ffd0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14668ffd0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea0e8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7578 + 104));
        *(uint64_u *)&g_149fea0e8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668ff70 *class_14668ff70::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668ff70_vtbl *)((void *)&g_14668ff70));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

uint64_t class_14668ff70__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea0b8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7510 + 104));
        *(uint64_u *)&g_149fea0b8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668ff70__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7510));
}

uint64_t class_14668ff70__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea0c0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7510 + 104));
        *(uint64_u *)&g_149fea0c0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668ff70__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea0c8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7510 + 104));
        *(uint64_u *)&g_149fea0c8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
