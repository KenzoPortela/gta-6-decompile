#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420135e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a28e20.h"
#include "americas/src/sub_story/game/frontend/frontend_141b249a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

struct class_1463eb980 *class_1463eb980::ctor(struct s_140051d40_34 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint32_t a5)
{
    float v1;
    struct s_1420135e0_32 *v2;
    struct s_1420135e0_33 *v3;
    uint8_t v4;
    struct s_141a28e20_0 *v5;
    uint64_t v6;
    uint32_t v7, v9;
    struct s_1420135e0_35 *v8;

    v1 = as_f32(a5);
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eb980_vtbl *)((void *)&g_1463eb980));
    this->f0x10_64 = 0;
    this->f0x18_8 = 0;
    this->f0x19_8 = this->f0x19_8 & 0xfe;
    this->f0x1c_32 = 0x1ffff;
    if (a2 == NULL || a3 == NULL) {
        return this;
    }
    if (1.0f > v1) {
        return this;
    }
    if (a2->f0x30_8 != 3) {
        return this;
    }
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        return this;
    }
    v2 = (struct s_1420135e0_32 *)sub_1401a1810(a4);
    this->f0x10_64 = (uint64_t)v2;
    if (v2 == NULL || v2->f0x118_16 == 0) {
        return this;
    }
    v3 = ((struct s_1420135e0_33 *)(*(ptr_u *)v2->f0x110_64));
    if (v3 == NULL || *(uint32_u *)(v3->f0x10_64 + 28) != 7) {
        return this;
    }
    v4 = a3->f0x30_8;
    if (v4 == 2) {
        v5 = (struct s_141a28e20_0 *)sub_144eb3780(a3->f0x9c_32);
        if (v5 == NULL) {
            return this;
        }
        if ((uint8_t)sub_141a28e20(v5, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
            return this;
        }
        v6 = 0;
    } else if (v4 != 3) {
        v6 = 0;
    } else {
        if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
            return this;
        }
        v6 = sub_141b249a0(a3, 0);
    }
    this->f0x18_8 = v6;
    v7 = a3->f0x9c_32;
    this->f0x1c_32 = v7;
    v8 = (struct s_1420135e0_35 *)sub_144db7b80(v7);
    if (v8 != NULL) {
        v9 = v8->f0x10_32;
        this->f0x19_8 = (this->f0x19_8 & 0xfe) | (uint8_t)((v9 & 0x18000000) == 0 ? (uint32_t)((uint8_t)(v9 >> 26) & 1) : 1);
    }
    this->f0x8_8 = 1;
    return this;
}
