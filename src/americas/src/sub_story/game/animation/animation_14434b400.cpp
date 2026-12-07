#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14434b400.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_1418d3260.h"
#include "americas/src/sub_story/game/system/system_141946680.h"
#include "americas/src/sub_story/game/system/system_141946f10.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb4a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/animation/animation_14434b390.h"
#include "americas/src/sub_story/game/animation/animation_14434b3d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_1457e1800.h"

struct class_1465e8040 *class_1465e8040::ctor()
{
    ((struct class_1465e7fe0 *)((struct class_1465e7fe0 *)this))->ctor();
    this->vt = ((struct class_1465e8040_vtbl *)((void *)&g_1465e8040));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x10_64 = 0x8451f94f8451f94f;
    this->f0x18_32 = 0x2e8ffceb;
    return this;
}

struct class_1465e8160 *class_1465e8160::vf2()
{
    struct class_1465e8160 *v1;

    v1 = (struct class_1465e8160 *)sub_144f97130(64);
    ((struct class_1465e8160 *)(v1))->ctor();
    v1->f0x8_8 = this->f0x8_8;
    v1->f0x10_64 = this->f0x10_64;
    v1->f0x18_32 = this->f0x18_32;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    v1->f0x30_32 = this->f0x30_32;
    return v1;
}

uint64_t class_1465e8160::vf3(struct s_1400525e0_35 *a2)
{
    ((struct class_1465e8040 *)((struct class_1465e8040 *)this))->vf3(a2);
    return sub_141946f10(a2, this->f0x30_32);
}

struct class_14659e650 *class_1465e8160__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce4128));
}

uint64_t sub_14434b4d0(void *a1, struct s_1440ab850_0 *a2)
{
    return ((uint64_t)(sub_1440ab910(a2, 0xd2fb1715, *(uint8_t *)a1)));
}

struct class_1465e7fe0 *class_1465e7fe0::ctor()
{
    this->vt = ((struct class_1465e7fe0_vtbl *)((void *)&g_1465e7fe0));
    this->f0x8_16 = 0;
    return this;
}

struct class_14659e650 *class_1465e8040__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce3f40));
}

struct class_14659e650 *class_1465e7fe0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce3dd8));
}

struct class_1465e8130 *sub_14434b520(void)
{
    struct class_1465e8130 *v1;

    v1 = (struct class_1465e8130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1465e8130 *)(v1))->ctor();
    }
    return v1;
}

void sub_14434b550(uint64_t a1, struct class_1465e8130 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465e8130 *)(a2))->ctor(); return;
}

struct class_14659e650 *class_1465e8130__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce40d8));
}

struct class_1465e8100 *sub_14434b570(void)
{
    struct class_1465e8100 *v1;

    v1 = (struct class_1465e8100 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1465e8100 *)(v1))->ctor();
    }
    return v1;
}

void sub_14434b5a0(uint64_t a1, struct class_1465e8100 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465e8100 *)(a2))->ctor(); return;
}

struct class_14659e650 *class_1465e8100__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce4088));
}

struct class_1465e80d0 *sub_14434b5c0(void)
{
    struct class_1465e80d0 *v1;

    v1 = (struct class_1465e80d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1465e80d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14434b5f0(uint64_t a1, struct class_1465e80d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465e80d0 *)(a2))->ctor(); return;
}

struct class_1465e80d0 *class_1465e80d0::ctor()
{
    ((struct class_1465e8010 *)((struct class_1465e8010 *)this))->ctor();
    this->vt = ((struct class_1465e80d0_vtbl *)((void *)&g_1465e80d0));
    this->f0x30_32 = 0x8451f94f;
    return this;
}

struct class_1465e8010 *class_1465e8010::ctor()
{
    ((struct class_1465e7fe0 *)((struct class_1465e7fe0 *)this))->ctor();
    this->vt = ((struct class_1465e8010_vtbl *)((void *)&g_1465e8010));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x10_32 = 0x2e8ffceb;
    return this;
}
