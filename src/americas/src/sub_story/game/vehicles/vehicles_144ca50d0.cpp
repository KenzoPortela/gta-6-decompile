#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca50d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c15c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c1910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14671d1f8 *class_14671d1f8::ctor()
{
    this->vt = ((struct class_14671d1f8_vtbl *)((void *)&g_14671d1f8));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    ((struct class_14671d1d0 *)((struct class_14671d1d0 *)((uint64_t)this + 24)))->ctor();
    this->f0x38_64 = 0;
    return this;
}

struct class_14671d1d0 *class_14671d1d0::ctor()
{
    this->vt = ((struct class_14671d1d0_vtbl *)((void *)&g_14671d1d0));
    this->f0x8_64 = (uint64_t)&g_146720420;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return this;
}

struct class_14671d1d0 *class_14671d1d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_14671d1d0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbba68;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146deb338 + 104));
        *(uint64_u *)&g_14abbba68 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671d1d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146deb338));
}

uint64_t class_14671d1d0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbba70;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146deb338 + 104));
        *(uint64_u *)&g_14abbba70 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671d1d0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbba78;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146deb338 + 104));
        *(uint64_u *)&g_14abbba78 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_14671d1d0::dtor()
{
    void *v1;

    this->vt = ((struct class_14671d1d0_vtbl *)((void *)&g_14671d1d0));
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

struct class_14671d1f8 *class_14671d1f8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_14659e650 *class_14671d1f8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146deb628));
}

void class_14671d1f8::dtor()
{
    void *v1;
    struct s_144ca5340_0 *v2;

    this->vt = ((struct class_14671d1f8_vtbl *)((void *)&g_14671d1f8));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_144ca5340_0 *)this->f0x38_64;
    if (v2 != NULL) {
        sub_144ca5340(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
    }
    ((struct class_14671d1d0 *)((struct class_14671d1d0 *)((uint64_t)this + 24)))->dtor(); return;
}

void sub_144ca5340(struct s_144ca5340_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}

struct class_14659e650 *sub_144ca5380(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146deb4b0));
}

struct s_144ca53e0_0 *sub_144ca5390(void)
{
    struct s_144ca53e0_0 *v1;

    v1 = (struct s_144ca53e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_144ca53e0(v1);
    }
    return v1;
}

void sub_144ca53c0(uint64_t a1, struct s_144ca53e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144ca53e0(a2); return;
}

void sub_144ca53d0(uint64_t a1, struct s_144ca5340_0 *a2)
{
    sub_144ca5340(a2); return;
}

struct s_144ca53e0_0 *sub_144ca53e0(struct s_144ca53e0_0 *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_32 = 0;
    }
    a1->f0x4_64 = 0xbf8000003f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    return a1;
}
