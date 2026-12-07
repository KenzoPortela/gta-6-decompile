#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448be380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146694420__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe97b8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8950 + 104));
        *(uint64_u *)&g_149fe97b8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146694420__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8950));
}

uint64_t class_146694420__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe97c0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8950 + 104));
        *(uint64_u *)&g_149fe97c0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146694420__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe97c8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8950 + 104));
        *(uint64_u *)&g_149fe97c8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_1466943f0 *sub_1448be480(void)
{
    struct class_1466943f0 *v1;

    v1 = (struct class_1466943f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_1466943f0_vtbl *)((void *)&g_1466943f0));
    }
    return v1;
}

void sub_1448be4c0(uint64_t a1, struct class_1466943f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_1466943f0_vtbl *)((void *)&g_1466943f0));
    }
    return;
}

uint64_t class_1466943f0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe97a0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8930 + 104));
        *(uint64_u *)&g_149fe97a0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466943f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8930));
}

uint64_t class_1466943f0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe97a8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8930 + 104));
        *(uint64_u *)&g_149fe97a8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466943f0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe97b0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8930 + 104));
        *(uint64_u *)&g_149fe97b0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_1466943c0 *sub_1448be5f0(void)
{
    struct class_1466943c0 *v1;

    v1 = (struct class_1466943c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_1466943c0_vtbl *)((void *)&g_1466943c0));
    }
    return v1;
}

void sub_1448be630(uint64_t a1, struct class_1466943c0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_1466943c0_vtbl *)((void *)&g_1466943c0));
    }
    return;
}

uint64_t class_1466943c0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9788;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8910 + 104));
        *(uint64_u *)&g_149fe9788 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466943c0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8910));
}

uint64_t class_1466943c0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9790;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8910 + 104));
        *(uint64_u *)&g_149fe9790 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466943c0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9798;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8910 + 104));
        *(uint64_u *)&g_149fe9798 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146694390 *sub_1448be760(void)
{
    struct class_146694390 *v1;

    v1 = (struct class_146694390 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146694390_vtbl *)((void *)&g_146694390));
        (*(uint64_u *)((char *)(v1) + 0x38)) = (uint64_t)&g_14671def8;
        *(uint128_u *)(((char *)((void *)v1)) + 64) = 0;
    }
    return v1;
}

void sub_1448be7b0(uint64_t a1, struct class_146694390 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146694390_vtbl *)((void *)&g_146694390));
        (*(uint64_u *)((char *)(a2) + 0x38)) = (uint64_t)&g_14671def8;
        *(uint128_u *)(((char *)((void *)a2)) + 64) = 0;
    }
    return;
}

struct class_146694390 *class_146694390::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146694390_vtbl *)((void *)&g_146694390));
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
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_146694390__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9770;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd88c8 + 104));
        *(uint64_u *)&g_149fe9770 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146694390__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd88c8));
}

uint64_t class_146694390__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9778;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd88c8 + 104));
        *(uint64_u *)&g_149fe9778 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146694390__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9780;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd88c8 + 104));
        *(uint64_u *)&g_149fe9780 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
