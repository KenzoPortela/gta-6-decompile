#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14434c0a0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/audio/audio_1415608b0.h"
#include "americas/src/sub_story/game/scene/scene_14159c010.h"
#include "americas/src/sub_story/game/streaming/streaming_1419471b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb4a70.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_14576fde0.h"

struct class_1465e7e00 *class_1465e7e00::ctor()
{
    ((struct class_1465e7da0 *)((struct class_1465e7da0 *)this))->ctor();
    this->vt = ((struct class_1465e7e00_vtbl *)((void *)&g_1465e7e00));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x10_64 = 0x8451f94f8451f94f;
    this->f0x18_32 = 0x2e8ffceb;
    return this;
}

struct class_14659e650 *class_1465e7ec0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce3868));
}

struct class_1465e7da0 *class_1465e7da0::ctor()
{
    this->vt = ((struct class_1465e7da0_vtbl *)((void *)&g_1465e7da0));
    this->f0x8_8 = 0;
    return this;
}

struct class_14659e650 *class_1465e7e00__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce3720));
}

struct class_14659e650 *class_1465e7da0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce35b8));
}

struct class_1465e7e90 *sub_14434c130(void)
{
    struct class_1465e7e90 *v1;

    v1 = (struct class_1465e7e90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1465e7e90 *)(v1))->ctor();
    }
    return v1;
}

void sub_14434c160(uint64_t a1, struct class_1465e7e90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465e7e90 *)(a2))->ctor(); return;
}

struct class_1465e7e90 *class_1465e7e90::ctor()
{
    ((struct class_1465e7e00 *)((struct class_1465e7e00 *)this))->ctor();
    this->vt = ((struct class_1465e7e90_vtbl *)((void *)&g_1465e7e90));
    this->f0x30_32 = 0x8451f94f;
    return this;
}

struct class_1465e7e90 *class_1465e7e90::vf2()
{
    struct class_1465e7e90 *v1;

    v1 = (struct class_1465e7e90 *)sub_144f97130(64);
    ((struct class_1465e7e90 *)(v1))->ctor();
    v1->f0x8_8 = this->f0x8_8;
    v1->f0x10_64 = this->f0x10_64;
    v1->f0x18_32 = this->f0x18_32;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    v1->f0x30_32 = this->f0x30_32;
    return v1;
}

uint64_t class_1465e7e90::vf3(struct s_1400525e0_35 *a2)
{
    uint32_t local_14;

    ((struct class_1465e7e00 *)((struct class_1465e7e00 *)this))->vf3(a2);
    sub_1404610e0(&local_14, this->f0x30_32);
    return sub_1419471b0(a2, local_14);
}

struct class_14659e650 *class_1465e7e90__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce3818));
}

struct class_1465e7e60 *sub_14434c240(void)
{
    struct class_1465e7e60 *v1;

    v1 = (struct class_1465e7e60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1465e7e60 *)(v1))->ctor();
    }
    return v1;
}

void sub_14434c270(uint64_t a1, struct class_1465e7e60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465e7e60 *)(a2))->ctor(); return;
}

struct class_1465e7e60 *class_1465e7e60::ctor()
{
    ((struct class_1465e7dd0 *)((struct class_1465e7dd0 *)this))->ctor();
    this->vt = ((struct class_1465e7e60_vtbl *)((void *)&g_1465e7e60));
    this->f0x30_32 = 0x8451f94f;
    return this;
}

struct class_1465e7dd0 *class_1465e7dd0::ctor()
{
    ((struct class_1465e7da0 *)((struct class_1465e7da0 *)this))->ctor();
    this->vt = ((struct class_1465e7dd0_vtbl *)((void *)&g_1465e7dd0));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x10_32 = 0x2e8ffceb;
    return this;
}
