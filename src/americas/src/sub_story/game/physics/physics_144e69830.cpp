#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e69830.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_14004bc80.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6fa0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86b50.h"
#include "americas/src/sub_story/game/physics/physics_144e69940.h"
#include "americas/src/sub_story/game/physics/physics_144e69970.h"

struct class_14659e800 *class_14659e800::ctor(struct class_14659e730 *a2, struct class_1465a13c0 *a3, void *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    this->vt = ((struct class_14659e800_vtbl *)((void *)&g_14659e800));
    this->f0x8_64 = (uint64_t)a4;
    v1 = *(uint64_u *)(a2->f0x0_64 + 32);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_14004bc80), 0)) {
        v2 = ((fn_t)v1)(a2);
    } else {
        v2 = sub_14004bc80(a2);
    }
    v3 = (uint64_t)a3->vt->vf4;
    if (v3 != (uint64_t)class_1465a13c0__vf4) {
        v4 = ((fn_t)v3)(a3);
    } else {
        v4 = class_1465a13c0__vf4(a3);
    }
    v5 = *(uint64_u *)(a2->f0x0_64 + 40);
    if (__builtin_expect(!!(v5 != (uint64_t)sub_14004bc60), 0)) {
        v6 = ((fn_t)v5)(a2);
    } else {
        v6 = sub_14004bc60(a2);
    }
    v7 = (uint64_t)a3->vt->vf5;
    if (__builtin_expect(!!(v7 != (uint64_t)class_1465a13c0__vf5), 0)) {
        v8 = ((fn_t)v7)(a3);
    } else {
        v8 = class_1465a13c0__vf5(a3);
    }
    v9 = -v8 & (v2 + v8 - 1);
    v10 = v6 > v8 ? v6 : v8;
    this->f0x10_64 = v9;
    this->f0x18_64 = -v10 & (v9 + (v4 + v10) - 1);
    this->f0x20_32 = 0;
    return this;
}
