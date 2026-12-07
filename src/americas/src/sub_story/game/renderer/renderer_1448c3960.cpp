#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3960.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140e16570.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8a960.h"

struct class_146691850 *sub_1448c3960(void)
{
    struct class_146691850 *v1;

    v1 = (struct class_146691850 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146691850 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c3990(uint64_t a1, struct class_146691850 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691850 *)(a2))->ctor(); return;
}

struct class_146691850 *class_146691850::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146691850_vtbl *)((void *)&g_146691850));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    return this;
}

struct class_146691850 *class_146691850::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_146691850__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea490;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd80e0 + 104));
        *(uint64_u *)&g_149fea490 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146691850__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd80e0));
}

uint64_t class_146691850__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea498;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd80e0 + 104));
        *(uint64_u *)&g_149fea498 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146691850__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea4a0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd80e0 + 104));
        *(uint64_u *)&g_149fea4a0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_146691850::dtor()
{
    void *v1;

    this->vt = ((struct class_146691850_vtbl *)((void *)&g_146691850));
    v1 = (void *)(*(uint64_u *)((char *)(this) + 0x38));
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

struct class_1466940c8 *sub_1448c3b40(void)
{
    struct class_1466940c8 *v1;

    v1 = (struct class_1466940c8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466940c8_vtbl *)((void *)&g_1466940c8));
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_1448c3b70(uint64_t a1, struct class_1466940c8 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1466940c8_vtbl *)((void *)&g_1466940c8));
        a2->f0x8_32 = 0;
    }
    return;
}

struct class_14659e650 *class_1466940c8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8100));
}

struct class_146691820 *sub_1448c3ba0(void)
{
    struct class_146691820 *v1;

    v1 = (struct class_146691820 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(288, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146691820 *)(v1))->ctor_2();
    }
    return v1;
}

uint64_t class_146691820__vf1_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea478;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6498 + 104));
        *(uint64_u *)&g_149fea478 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void sub_1448c3c20(struct s_1457b52e0_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_1457b52e0(a1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16); return;
    }
    return;
}

struct class_1466915e0 *class_1466915e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

uint64_t class_1466915e0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea448;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8008 + 104));
        *(uint64_u *)&g_149fea448 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466915e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8008));
}

uint64_t class_1466915e0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea450;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8008 + 104));
        *(uint64_u *)&g_149fea450 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466915e0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea458;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8008 + 104));
        *(uint64_u *)&g_149fea458 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
