#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6430.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668c5b0 *sub_1448d6430(void)
{
    struct class_14668c5b0 *v1;

    v1 = (struct class_14668c5b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_14668c5b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d6460(uint64_t a1, struct class_14668c5b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668c5b0 *)(a2))->ctor(); return;
}

struct class_14668c5b0 *class_14668c5b0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668c5b0_vtbl *)((void *)&g_14668c5b0));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_64 = (uint64_t)&g_14671def8;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x68_16 = 0;
    return this;
}

struct class_14668c5b0 *class_14668c5b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t class_14668c5b0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9950;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd5d48 + 104));
        *(uint64_u *)&g_149fe9950 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668c5b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5d48));
}

uint64_t class_14668c5b0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9958;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd5d48 + 104));
        *(uint64_u *)&g_149fe9958 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668c5b0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9960;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd5d48 + 104));
        *(uint64_u *)&g_149fe9960 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_14668c5b0::dtor()
{
    void *v1, *v2, *v3;
    uint32_t v4;
    uint64_t v5;

    this->vt = ((struct class_14668c5b0_vtbl *)((void *)&g_14668c5b0));
    v1 = (void *)this->f0x58_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x60_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    this->f0x40_64 = (uint64_t)&g_14671def8;
    v3 = (void *)this->f0x50_64;
    v4 = this->f0x4c_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 24;
            v5 = v5 - 24;
        } while (v5 != 0);
        v3 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}
