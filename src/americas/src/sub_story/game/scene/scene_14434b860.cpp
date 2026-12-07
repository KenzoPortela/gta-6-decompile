#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14434b860.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_14159c010.h"
#include "americas/src/sub_story/game/streaming/streaming_141718370.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/scene/scene_14434b820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1458bf440.h"

struct class_1465e7fc0 *class_1465e7fc0::ctor()
{
    ((struct class_1465e7f00 *)((struct class_1465e7f00 *)this))->ctor();
    this->vt = ((struct class_1465e7fc0_vtbl *)((void *)&g_1465e7fc0));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = 0;
    return this;
}

struct class_1465e7fc0 *class_1465e7fc0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_1465e7fc0 *class_1465e7fc0::vf1()
{
    struct class_1465e7fc0 *v1;
    void *v2, *v3, *v4;

    v1 = (struct class_1465e7fc0 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_1465e7fc0 *)(v1))->ctor();
    }
    ((struct class_1465e7f00 *)(this))->sub_1458bf440(((struct class_1465e7f00 *)(v1)));
    v2 = (void *)this->f0x30_64;
    v1->f0x30_64 = VCALL(v2, 1)(v2);
    v3 = (void *)this->f0x38_64;
    v1->f0x38_64 = VCALL(v3, 1)(v3);
    v4 = (void *)this->f0x40_64;
    v1->f0x40_64 = VCALL(v4, 1)(v4);
    return v1;
}

uint64_t class_1465e7fc0::vf2(struct s_1400525e0_35 *a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    v1 = ((struct class_1465e7f00 *)((struct class_1465e7f00 *)this))->vf2(a2);
    v2 = (void *)this->f0x30_64;
    if (v2 != NULL) {
        v1 = VCALL(v2, 2)(v2, a2);
    }
    v3 = (void *)this->f0x38_64;
    if (v3 != NULL) {
        v1 = VCALL(v3, 2)(v3, a2);
    }
    v4 = (void *)this->f0x40_64;
    if (v4 == NULL) {
        return v1;
    }
    return VCALL(v4, 2)(v4, a2);
}

struct class_14659e650 *class_1465e7fc0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce3d50));
}

uint64_t sub_14434b9b0(void *a1, struct s_1440ab850_0 *a2)
{
    return ((uint64_t)(sub_1440ab910(a2, 0xdbe0ee64, *(uint8_t *)a1)));
}

void class_1465e7fc0::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1465e7fc0_vtbl *)((void *)&g_1465e7fc0));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x38_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x40_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    ((struct class_1465e7f00 *)((struct class_1465e7f00 *)this))->dtor(); return;
}
