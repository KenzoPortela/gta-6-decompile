#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142f14e40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/scene/scene_1412cff10.h"
#include "americas/src/sub_story/game/scene/scene_14159d980.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/vfx/vfx_142f14140.h"
#include "americas/src/sub_story/game/network/network_142f14330.h"
#include "americas/src/sub_story/game/audio/RollingReset.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639d810 *class_14639d810::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14639d810 *class_14639d810::vf4()
{
    struct class_14639d810 *v1;

    v1 = (struct class_14639d810 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14639d810 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_14659e650 *class_14639d810__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a61aa8));
}

struct class_14639d810 *class_14639d810::ctor_2(struct class_14639d810 *a2)
{
    void *v1;
    uint64_t v2;

    ((struct class_14639b640 *)((struct class_14639b640 *)this))->ctor_2(((void *)(a2->f0x8_64)));
    this->vt = ((struct class_14639d810_vtbl *)((void *)&g_14639d810));
    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 4)(v1);
    }
    this->f0x10_64 = v2;
    this->f0x18_8 = a2->f0x18_8;
    return this;
}

struct class_14639d840 *class_14639d840::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_14639d840_vtbl *)((void *)&g_14639d840));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14639b670 *)((struct class_14639b670 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_14639d840::vf6()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v15;
    uint64_t v8;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x10_64 == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1)   == 0) {
        v2 = (void *)this->f0x10_64;
        VCALL(v2, 57)(v2, 1);
    }
    if (__builtin_expect(!!(this->f0x18_8 == 0), 1)) {
        v3 = (void *)this->f0x10_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   != 0) {
            v4 = (void *)this->f0x10_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 50))(v4)   != 0) {
                v5 = (void *)this->f0x10_64;
                VCALL(v5, 57)(v5, 0);
                v6 = (void *)this->f0x10_64;
                VCALL(v6, 5)(v6);
                v7 = (void *)this->f0x8_64;
                v8 = VCALL(v7, 5)(v7);
                return (v8 & 0xffffffffffffff00) | 1;
            }
        }
        v9 = (void *)this->f0x8_64;
        if (v9 == NULL) {
            return 0;
        }
        return VCALL(v9, 6)(v9);
    }
    v10 = (void *)this->f0x8_64;
    if (v10 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10)   != 0) {
            v7 = (void *)this->f0x10_64;
            v8 = VCALL(v7, 5)(v7);
            return (v8 & 0xffffffffffffff00) | 1;
        }
    }
    v11 = (void *)this->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 6))(v11)   == 0) {
        return 0;
    }
    v12 = (void *)this->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 50))(v12)   == 0) {
        return 0;
    }
    v13 = (void *)this->f0x8_64;
    VCALL(v13, 5)(v13);
    v14 = (void *)this->f0x10_64;
    VCALL(v14, 5)(v14);
    v15 = (void *)this->f0x10_64;
    v8 = VCALL(v15, 57)(v15, 0);
    return (v8 & 0xffffffffffffff00) | 1;
}

struct class_14639d840 *class_14639d840::vf45()
{
    struct class_14639d840 *v1;

    v1 = (struct class_14639d840 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_64 = this->f0x8_64;
        v1->vt = ((struct class_14639d840_vtbl *)((void *)&g_14639d840));
        v1->f0x10_64 = this->f0x10_64;
        v1->f0x18_8 = this->f0x18_8;
    }
    return v1;
}

uint64_t class_14639d840__vf69(void)
{
    return (uint64_t)"Resetable";
}

void class_14639d810::dtor()
{
    void *v1;

    this->vt = ((struct class_14639d810_vtbl *)((void *)&g_14639d810));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->dtor(); return;
}
