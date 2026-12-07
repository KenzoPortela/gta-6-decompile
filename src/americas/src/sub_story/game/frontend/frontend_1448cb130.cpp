#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cb130.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_1400fc320.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/scene/scene_143e51c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146693bc0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9488;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7198 + 104));
        *(uint64_u *)&g_149fe9488 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693bc0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7198));
}

uint64_t class_146693bc0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9490;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7198 + 104));
        *(uint64_u *)&g_149fe9490 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693bc0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9498;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7198 + 104));
        *(uint64_u *)&g_149fe9498 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146693b90 *sub_1448cb230(void)
{
    struct class_146693b90 *v1;

    v1 = (struct class_146693b90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693b90_vtbl *)((void *)&g_146693b90));
    }
    return v1;
}

void sub_1448cb270(uint64_t a1, struct class_146693b90 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146693b90_vtbl *)((void *)&g_146693b90));
    }
    return;
}

uint64_t class_146693b90__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9470;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7158 + 104));
        *(uint64_u *)&g_149fe9470 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693b90__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7158));
}

uint64_t class_146693b90__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9478;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7158 + 104));
        *(uint64_u *)&g_149fe9478 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693b90__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9480;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7158 + 104));
        *(uint64_u *)&g_149fe9480 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146693b60 *sub_1448cb3a0(void)
{
    struct class_146693b60 *v1;

    v1 = (struct class_146693b60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693b60_vtbl *)((void *)&g_146693b60));
        sub_1407cc710(((char *)((void *)v1)) + 56);
    }
    return v1;
}

void sub_1448cb3f0(uint64_t a1, struct class_146693b60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
    a2->vt = ((struct class_146693b60_vtbl *)((void *)&g_146693b60));
    sub_1407cc710(((char *)((void *)a2)) + 56); return;
}

struct class_146693b60 *class_146693b60::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146693b60_vtbl *)((void *)&g_146693b60));
    sub_1400fc320((*(uint64_u *)((char *)(this) + 0x38)));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_146693b60__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9458;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7138 + 104));
        *(uint64_u *)&g_149fe9458 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693b60__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7138));
}

uint64_t class_146693b60__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9460;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7138 + 104));
        *(uint64_u *)&g_149fe9460 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693b60__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9468;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7138 + 104));
        *(uint64_u *)&g_149fe9468 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146693b30 *sub_1448cb580(void)
{
    struct class_146693b30 *v1;

    v1 = (struct class_146693b30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693b30_vtbl *)((void *)&g_146693b30));
        sub_143e51c50(((struct s_140004550_1 *)(((char *)((void *)v1)) + 56)));
    }
    return v1;
}

void sub_1448cb5d0(uint64_t a1, struct class_146693b30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
    a2->vt = ((struct class_146693b30_vtbl *)((void *)&g_146693b30));
    sub_143e51c50(((struct s_140004550_1 *)(((char *)((void *)a2)) + 56))); return;
}

struct class_146693b30 *class_146693b30::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146693b30_vtbl *)((void *)&g_146693b30));
    sub_140164010(((void *)((*(uint64_u *)((char *)(this) + 0x38)))));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t class_146693b30__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9440;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7118 + 104));
        *(uint64_u *)&g_149fe9440 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693b30__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7118));
}

uint64_t class_146693b30__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9448;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7118 + 104));
        *(uint64_u *)&g_149fe9448 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693b30__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9450;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7118 + 104));
        *(uint64_u *)&g_149fe9450 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
