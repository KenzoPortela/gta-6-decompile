#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6ab0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d67a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/text/text_145abf2a0.h"

uint64_t class_1466932d0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe91a0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd5d28 + 104));
        *(uint64_u *)&g_149fe91a0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466932d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5d28));
}

uint64_t class_1466932d0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe91a8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd5d28 + 104));
        *(uint64_u *)&g_149fe91a8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466932d0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe91b0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd5d28 + 104));
        *(uint64_u *)&g_149fe91b0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *sub_1448d6bb0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d83008));
}

struct s_1448d6de0_0 *sub_1448d6bc0(void)
{
    struct s_1448d6de0_0 *v1;

    v1 = (struct s_1448d6de0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(344, 8);
    if (v1 != NULL) {
        sub_1448d6de0(v1);
    }
    return v1;
}

void sub_1448d6bf0(uint64_t a1, struct s_1448d6de0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1448d6de0(a2); return;
}

void sub_1448d6c00(uint64_t a1, struct s_1448d6c00_1 *a2)
{
    void *v1, *v4, *v7, *v10;
    uint32_t v2, v5, v8, v11;
    uint64_t v3, v6, v9, v12;

    a2->f0x140_64 = (uint64_t)&g_14671def8;
    v1 = (void *)a2->f0x150_64;
    v2 = a2->f0x14c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 24;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)a2->f0x150_64;
    }
    a2->f0x14c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x148_32 = 0;
    a2->f0x150_64 = 0;
    a2->f0x128_64 = (uint64_t)&g_14671def8;
    v4 = (void *)a2->f0x138_64;
    v5 = a2->f0x134_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 24;
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 24;
            v6 = v6 - 24;
        } while (v6 != 0);
        v4 = (void *)a2->f0x138_64;
    }
    a2->f0x134_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a2->f0x130_32 = 0;
    a2->f0x138_64 = 0;
    a2->f0x110_64 = (uint64_t)&g_14671def8;
    v7 = (void *)a2->f0x120_64;
    v8 = a2->f0x11c_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 * 24;
        do {
            VCALL(v7, 0)(v7, 0);
            v7 = ((char *)(v7)) + 24;
            v9 = v9 - 24;
        } while (v9 != 0);
        v7 = (void *)a2->f0x120_64;
    }
    a2->f0x11c_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a2->f0x118_32 = 0;
    a2->f0x120_64 = 0;
    a2->f0xf8_64 = (uint64_t)&g_14671def8;
    v10 = (void *)a2->f0x108_64;
    v11 = a2->f0x104_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 * 24;
        do {
            VCALL(v10, 0)(v10, 0);
            v10 = ((char *)(v10)) + 24;
            v12 = v12 - 24;
        } while (v12 != 0);
        v10 = (void *)a2->f0x108_64;
    }
    a2->f0x104_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a2->f0x100_32 = 0;
    a2->f0x108_64 = 0;
    ((struct class_14671dfd8 *)((struct class_14671dfd8 *)a2))->dtor(); return;
}

struct s_1448d6de0_0 *sub_1448d6de0(struct s_1448d6de0_0 *a1)
{
    ((struct class_14671dfd8 *)((struct class_14671dfd8 *)a1))->ctor();
    a1->f0xf8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)a1)) + 256) = 0;
    a1->f0x110_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)a1)) + 280) = 0;
    a1->f0x128_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)a1)) + 304) = 0;
    a1->f0x140_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)a1)) + 328) = 0;
    return a1;
}

struct class_1466932a0 *sub_1448d6e40(void)
{
    struct class_1466932a0 *v1;

    v1 = (struct class_1466932a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_1466932a0_vtbl *)((void *)&g_1466932a0));
    }
    return v1;
}

void sub_1448d6e80(uint64_t a1, struct class_1466932a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_1466932a0_vtbl *)((void *)&g_1466932a0));
    }
    return;
}

uint64_t class_1466932a0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9188;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd5d08 + 104));
        *(uint64_u *)&g_149fe9188 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466932a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5d08));
}

uint64_t class_1466932a0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9190;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd5d08 + 104));
        *(uint64_u *)&g_149fe9190 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466932a0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9198;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd5d08 + 104));
        *(uint64_u *)&g_149fe9198 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
