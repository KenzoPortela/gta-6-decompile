#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c1b50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146691f80__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea550;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8398 + 104));
        *(uint64_u *)&g_149fea550 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146691f80__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8398));
}

uint64_t class_146691f80__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea558;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8398 + 104));
        *(uint64_u *)&g_149fea558 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146691f80__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea560;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8398 + 104));
        *(uint64_u *)&g_149fea560 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146691f50 *sub_1448c1c50(void)
{
    struct class_146691f50 *v1;

    v1 = (struct class_146691f50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146691f50 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c1c80(uint64_t a1, struct class_146691f50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691f50 *)(a2))->ctor(); return;
}

struct class_146691f50 *class_146691f50::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146691f50_vtbl *)((void *)&g_146691f50));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->f0x3c_8 = 0;
    return this;
}

uint64_t class_146691f50__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea538;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8370 + 104));
        *(uint64_u *)&g_149fea538 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146691f50__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8370));
}

uint64_t class_146691f50__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea540;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8370 + 104));
        *(uint64_u *)&g_149fea540 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146691f50__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea548;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8370 + 104));
        *(uint64_u *)&g_149fea548 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
