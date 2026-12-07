#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3560.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb4010.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/renderer/renderer_142128750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d34c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/network/network_1459c9e00.h"
#include "americas/src/sub_story/game/network/network_1459c9e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145b67520.h"

uint64_t class_14668d130__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9b18;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6300 + 104));
        *(uint64_u *)&g_149fe9b18 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668d130__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6300));
}

uint64_t class_14668d130__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9b20;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6300 + 104));
        *(uint64_u *)&g_149fe9b20 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668d130__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9b28;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6300 + 104));
        *(uint64_u *)&g_149fe9b28 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668d0a0 *class_14668d0a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_14659e650 *class_14668d0a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d85d58));
}

struct class_14668d100 *sub_1448d36a0(void)
{
    struct class_14668d100 *v1;

    v1 = (struct class_14668d100 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_14668d100 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d36d0(uint64_t a1, struct class_14668d100 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668d100 *)(a2))->ctor(); return;
}

struct class_14668d100 *class_14668d100::ctor()
{
    ((struct class_14668d0a0 *)((struct class_14668d0a0 *)this))->ctor();
    this->vt = ((struct class_14668d100_vtbl *)((void *)&g_14668d100));
    this->f0x50_32 = 0;
    return this;
}

uint64_t class_14668d100__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9b00;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd62e0 + 104));
        *(uint64_u *)&g_149fe9b00 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668d100__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd62e0));
}

uint64_t class_14668d100__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9b08;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd62e0 + 104));
        *(uint64_u *)&g_149fe9b08 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668d100__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9b10;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd62e0 + 104));
        *(uint64_u *)&g_149fe9b10 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668d0d0 *sub_1448d3810(void)
{
    struct class_14668d0d0 *v1;

    v1 = (struct class_14668d0d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668d0d0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14668d0d0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9ae8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd62c0 + 104));
        *(uint64_u *)&g_149fe9ae8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14668d040 *sub_1448d3890(void)
{
    struct class_14668d040 *v1;

    v1 = (struct class_14668d040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668d040 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14668d040__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9ad0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6268 + 104));
        *(uint64_u *)&g_149fe9ad0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
