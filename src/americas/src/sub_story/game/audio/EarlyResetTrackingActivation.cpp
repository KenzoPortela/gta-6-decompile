#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/EarlyResetTrackingActivation.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/scene/scene_14159d980.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/vfx/vfx_142f14140.h"
#include "americas/src/sub_story/game/network/network_142f14330.h"
#include "americas/src/sub_story/game/audio/RollingReset.h"
#include "americas/src/sub_story/game/audio/audio_142f169a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639c5e0 *class_14639c5e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14639c5e0 *class_14639c5e0::vf4()
{
    struct class_14639c5e0 *v1;

    v1 = (struct class_14639c5e0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639c5e0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639c5e0 *class_14639c5e0::ctor(struct class_14639c5e0 *a2)
{
    void *v1;
    uint64_t v2;

    ((struct class_14639b640 *)((struct class_14639b640 *)this))->ctor_2(((void *)(a2->f0x8_64)));
    this->vt = ((struct class_14639c5e0_vtbl *)((void *)&g_14639c5e0));
    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 4)(v1);
    }
    this->f0x10_64 = v2;
    return this;
}

struct class_14639c610 *class_14639c610::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_14639c610_vtbl *)((void *)&g_14639c610));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14639b670 *)((struct class_14639b670 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14639c610 *class_14639c610::vf45()
{
    struct class_14639c610 *v1;

    v1 = (struct class_14639c610 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_14639c610_vtbl *)((void *)&g_14639c610));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    }
    return v1;
}

int32_t class_14639c610::vf52()
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 52))(v1);
    }
    v3 = (void *)this->f0x10_64;
    if (v3 != NULL) {
        v2 = v2 + ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 52))(v3);
    }
    return v2;
}

uint64_t class_14639c610::vf53(uint32_t a2)
{
    void *v1, *v4, *v5, *v6;
    uint32_t v2, v3;

    v1 = (void *)this->f0x8_64;
    v2 = a2;
    if (v1 != NULL) {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 52))(v1);
        if (a2 < v3) {
            v4 = ((char *)((void *)this)) + 8;
            v5 = *(ptr_u *)v4;
            return VCALL(v5, 53)(v5, v2);
        }
        v2 = a2 - v3;
    }
    v6 = (void *)this->f0x10_64;
    if (v6 != NULL) {
        if (v2 < ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 52))(v6)) {
            v4 = ((char *)((void *)this)) + 16;
            v2 = v2;
            v5 = *(ptr_u *)v4;
            return VCALL(v5, 53)(v5, v2);
        }
    }
    return 0;
}

uint64_t class_14639c610__vf68(void)
{
    return (uint64_t)"earlyParam";
}

uint64_t class_14639c610__vf69(void)
{
    return (uint64_t)"EarlyResetTrackingActivation";
}

void class_14639c5e0::dtor()
{
    void *v1;

    this->vt = ((struct class_14639c5e0_vtbl *)((void *)&g_14639c5e0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->dtor(); return;
}
