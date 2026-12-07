#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448bb020.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146692b30__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea8e0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd9088 + 104));
        *(uint64_u *)&g_149fea8e0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692b30__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9088));
}

uint64_t class_146692b30__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea8e8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd9088 + 104));
        *(uint64_u *)&g_149fea8e8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692b30__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea8f0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd9088 + 104));
        *(uint64_u *)&g_149fea8f0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146692b00 *sub_1448bb120(void)
{
    struct class_146692b00 *v1;

    v1 = (struct class_146692b00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146692b00 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bb150(uint64_t a1, struct class_146692b00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692b00 *)(a2))->ctor(); return;
}

struct class_146692b00 *class_146692b00::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692b00_vtbl *)((void *)&g_146692b00));
    this->f0x38_32 = 0;
    this->f0x54_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x4f_32 = 0;
    return this;
}

struct class_14671b360 *class_14671b360::class_146692b00__deleting_dtor(uint32_t a2)
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_14671b360_vtbl *)((void *)&g_146692b00));
    *(uint32_u *)(((char *)((void *)this)) + 68) = 0;
    v1 = ((char *)((void *)this)) + 72;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)v1 = 0;
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint64_t class_146692b00__vf1_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea8c8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8db8 + 104));
        *(uint64_u *)&g_149fea8c8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692b00__vf2_off1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8db8));
}

uint64_t class_146692b00__vf3_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea8d0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8db8 + 104));
        *(uint64_u *)&g_149fea8d0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692b00__vf4_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea8d8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8db8 + 104));
        *(uint64_u *)&g_149fea8d8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
