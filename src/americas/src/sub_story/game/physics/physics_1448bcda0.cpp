#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448bcda0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146692700__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea7c0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8b48 + 104));
        *(uint64_u *)&g_149fea7c0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692700__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8b48));
}

uint64_t class_146692700__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea7c8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8b48 + 104));
        *(uint64_u *)&g_149fea7c8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692700__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea7d0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8b48 + 104));
        *(uint64_u *)&g_149fea7d0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_1466926d0 *sub_1448bcea0(void)
{
    struct class_1466926d0 *v1;

    v1 = (struct class_1466926d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_1466926d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bced0(uint64_t a1, struct class_1466926d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466926d0 *)(a2))->ctor(); return;
}

struct class_1466926d0 *class_1466926d0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_1466926d0_vtbl *)((void *)&g_1466926d0));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 72)), 0, 0);
    this->f0x68_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    return this;
}

struct class_1466926d0 *class_1466926d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466926d0_vtbl *)((void *)&g_1466926d0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 72)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t class_1466926d0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea7a8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8b08 + 104));
        *(uint64_u *)&g_149fea7a8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466926d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8b08));
}

uint64_t class_1466926d0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea7b0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8b08 + 104));
        *(uint64_u *)&g_149fea7b0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466926d0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea7b8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8b08 + 104));
        *(uint64_u *)&g_149fea7b8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
