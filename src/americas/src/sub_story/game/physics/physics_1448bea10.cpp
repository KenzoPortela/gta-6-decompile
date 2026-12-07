#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448bea10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146692420__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea6e8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd88a0 + 104));
        *(uint64_u *)&g_149fea6e8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692420__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd88a0));
}

uint64_t class_146692420__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea6f0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd88a0 + 104));
        *(uint64_u *)&g_149fea6f0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692420__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea6f8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd88a0 + 104));
        *(uint64_u *)&g_149fea6f8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146692390 *sub_1448beb10(void)
{
    struct class_146692390 *v1;

    v1 = (struct class_146692390 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146692390 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448beb40(uint64_t a1, struct class_146692390 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692390 *)(a2))->ctor(); return;
}

struct class_146692390 *class_146692390::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692390_vtbl *)((void *)&g_146692390));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_8 = 1;
    return this;
}

struct class_146692390 *class_146692390::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146692390_vtbl *)((void *)&g_146692390));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_14671def8;
    v1 = (void *)this->f0x48_64;
    v2 = this->f0x44_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t class_146692390__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea6d0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8878 + 104));
        *(uint64_u *)&g_149fea6d0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692390__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8878));
}

uint64_t class_146692390__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea6d8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8878 + 104));
        *(uint64_u *)&g_149fea6d8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692390__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea6e0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8878 + 104));
        *(uint64_u *)&g_149fea6e0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
