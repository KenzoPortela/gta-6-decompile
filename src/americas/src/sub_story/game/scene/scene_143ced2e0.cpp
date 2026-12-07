#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143ced2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

struct class_146542a40 *sub_143ced2e0(void)
{
    struct class_146542a40 *v1;

    v1 = (struct class_146542a40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146542a40 *)(v1))->ctor();
    }
    return v1;
}

void sub_143ced310(uint64_t a1, struct class_146542a40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146542a40 *)(a2))->ctor(); return;
}

struct class_146542a40 *class_146542a40::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146542a40_vtbl *)((void *)&g_146542a40));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return this;
}

struct class_146542a40 *class_146542a40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_146542a40::vf1(struct s_14002dec0_36 *a2)
{
    struct s_143ced380_32 *v1;
    uint64_t v2, v3, v7, v10, v11;
    struct s_143ced380_33 *v4;
    uint32_t v5;
    void *v6, *v9;
    uint16_t v8;
    struct s_143ced380_34 *v12;

    if (this->f0x20_16 == 0) {
        return;
    }
    v1 = (struct s_143ced380_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = ((uint64_t)(sub_144e6e9f0(((void *)(v2)))));
    v4 = (struct s_143ced380_33 *)sub_144f96a30(a2->f0x80_64);
    if (v4 == NULL) {
        return;
    }
    v5 = this->f0x10_32;
    if (v5 == 1) {
        v6 = (void *)v4->f0x10_64;
    } else {
        if (v5 != 0) {
            return;
        }
        v6 = (void *)v4->f0x18_64;
    }
    if (v6 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x30141933)   == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x30141933)   == 0) {
        return;
    }
    v7 = VCALL(v6, 31)(v6);
    v8 = this->f0x20_16;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)this->f0x18_64;
    v10 = (uint32_t)v8 << 3;
    v11 = 0;
    do {
        v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)(((char *)(v9)) + v11)));
        if (v12->f0x8_32 != 0) {
            VCALL(v12, 1)(v12, v7, v3);
        }
        v11 = v11 + 8;
    } while (v10 != v11);
    return;
}

struct class_14659e650 *class_146542a40__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c30300));
}

void class_146542a40::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_146542a40_vtbl *)((void *)&g_146542a40));
    v1 = this->f0x20_16;
    if (v1 == 0) {
        if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
            v2 = this->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(this->f0x18_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x20_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
