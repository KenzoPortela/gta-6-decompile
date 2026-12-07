#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14434a8b0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_141946f10.h"
#include "americas/src/sub_story/game/audio/audio_141c7ed60.h"
#include "americas/src/sub_story/game/audio/audio_141d0cdc0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_144348ea0.h"
#include "americas/src/sub_story/game/audio/audio_14434a840.h"
#include "americas/src/sub_story/game/audio/audio_14434a880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145847d90.h"

struct class_1465e8250 *class_1465e8250::ctor()
{
    ((struct class_1465e81f0 *)((struct class_1465e81f0 *)this))->ctor();
    this->vt = ((struct class_1465e8250_vtbl *)((void *)&g_1465e8250));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x18_64 = 0x8451f94f8451f94f;
    this->f0x20_32 = 0x2e8ffceb;
    return this;
}

struct class_1465e81f0 *sub_14434a900(struct class_1465e81f0 *a1, uint32_t a2)
{
    ((struct class_1465e81f0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 96);
    }
    return a1;
}

struct class_1465e8370 *class_1465e8370::vf3()
{
    struct class_1465e8370 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct class_1465e8370 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465e8370 *)(v1))->ctor();
    }
    v1->f0x8_8 = this->f0x8_8;
    v1->f0x18_64 = this->f0x18_64;
    v1->f0x20_32 = this->f0x20_32;
    *(uint128_t *)(((char *)((void *)v1)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
    *(uint128_t *)(((char *)((void *)v1)) + 64) = *(uint128_t *)(((char *)((void *)this)) + 64);
    v2 = (void *)this->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = VCALL(v2, 1)(v2);
    }
    v1->f0x10_64 = v3;
    v1->f0x50_32 = this->f0x50_32;
    return v1;
}

uint64_t sub_14434a9b0(struct s_14434a9b0_0 *a1, struct s_1440ab850_0 *a2)
{
    ((struct class_1465e8250 *)((struct class_1465e8250 *)a1))->vf4(a2);
    return sub_141946f10(a2, a1->f0x50_32);
}

struct class_14659e650 *class_1465e8370__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce4768));
}

uint64_t sub_14434a9f0(struct s_14434a9f0_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0xc0ca2cc3, a1->f0x8_32);
}

uint64_t sub_14434aa10(struct s_14434aa10_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0x563dd3d3, a1->f0x8_32);
}

uint64_t sub_14434aa30(void *a1, struct s_1440ab850_0 *a2)
{
    return ((uint64_t)(sub_1440ab930(a2, 0x9b8a8460, *(uint32_u *)a1)));
}

uint64_t sub_14434aa40(struct s_14434aa40_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0x381aee19, a1->f0x8_32);
}

uint64_t sub_14434aa60(void *a1, struct s_1440ab850_0 *a2)
{
    return ((uint64_t)(sub_1440ab910(a2, 0xab31edc3, *(uint8_t *)a1)));
}

int8_t sub_14434aa70(void *a1, struct s_14434aa70_1 *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)a1;
    a2->f0x8_8 = v1;
    return v1;
}

struct class_14659e650 *class_1465e81f0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce43a0));
}

struct class_1465e81f0 *class_1465e81f0::ctor()
{
    this->vt = ((struct class_1465e81f0_vtbl *)((void *)&g_1465e81f0));
    this->f0x8_8 = 0;
    this->f0x10_64 = 0;
    return this;
}

struct class_14659e650 *class_1465e8250__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce4578));
}

struct class_1465e8340 *sub_14434aac0(void)
{
    struct class_1465e8340 *v1;

    v1 = (struct class_1465e8340 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_1465e8340 *)(v1))->ctor();
    }
    return v1;
}

void sub_14434aaf0(uint64_t a1, struct class_1465e8340 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465e8340 *)(a2))->ctor(); return;
}

struct class_1465e8340 *class_1465e8340::ctor()
{
    ((struct class_1465e8250 *)((struct class_1465e8250 *)this))->ctor();
    this->vt = ((struct class_1465e8340_vtbl *)((void *)&g_1465e8340));
    this->f0x50_32 = 0x8451f94f;
    return this;
}

struct class_1465e8340 *class_1465e8340::vf3()
{
    struct class_1465e8340 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct class_1465e8340 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465e8340 *)(v1))->ctor();
    }
    v1->f0x8_8 = this->f0x8_8;
    v1->f0x18_64 = this->f0x18_64;
    v1->f0x20_32 = this->f0x20_32;
    *(uint128_t *)(((char *)((void *)v1)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
    *(uint128_t *)(((char *)((void *)v1)) + 64) = *(uint128_t *)(((char *)((void *)this)) + 64);
    v2 = (void *)this->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = VCALL(v2, 1)(v2);
    }
    v1->f0x10_64 = v3;
    v1->f0x50_32 = this->f0x50_32;
    return v1;
}

struct class_14659e650 *class_1465e8340__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce4718));
}

struct class_1465e8310 *sub_14434abc0(void)
{
    struct class_1465e8310 *v1;

    v1 = (struct class_1465e8310 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_1465e8310 *)(v1))->ctor();
    }
    return v1;
}

void sub_14434abf0(uint64_t a1, struct class_1465e8310 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465e8310 *)(a2))->ctor(); return;
}

struct class_14659e650 *class_1465e8310__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce46c8));
}

uint64_t sub_14434ac10(struct s_14434ac10_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0x1a527ab7, a1->f0x8_32);
}

struct class_1465e82e0 *sub_14434ac30(void)
{
    struct class_1465e82e0 *v1;

    v1 = (struct class_1465e82e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_1465e82e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14434ac60(uint64_t a1, struct class_1465e82e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465e82e0 *)(a2))->ctor(); return;
}

struct class_1465e82e0 *class_1465e82e0::ctor()
{
    ((struct class_1465e8220 *)((struct class_1465e8220 *)this))->ctor();
    this->vt = ((struct class_1465e82e0_vtbl *)((void *)&g_1465e82e0));
    this->f0x40_32 = 0x8451f94f;
    return this;
}

struct class_1465e8220 *class_1465e8220::ctor()
{
    ((struct class_1465e81f0 *)((struct class_1465e81f0 *)this))->ctor();
    this->vt = ((struct class_1465e8220_vtbl *)((void *)&g_1465e8220));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x18_32 = 0x2e8ffceb;
    return this;
}
