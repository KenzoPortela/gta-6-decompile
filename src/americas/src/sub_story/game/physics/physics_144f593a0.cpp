#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f593a0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/physics/physics_144f59440.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

struct class_14667c190 *class_14667c190::ctor(struct s_1400ebd90_0 *a2, uint32_t a3)
{
    struct s_144f593a0_33 *v1;
    uint64_t v2, v3, v4;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_14667c190_vtbl *)((void *)&g_14667c190));
    v1 = (struct s_144f593a0_33 *)sub_144f59440(((void *)(a2->f0x230_64)), ((void *)(*(uint64_u *)(a2->f0x2f8_64 + 8))), a3);
    if (v1 == NULL) {
        return this;
    }
    v2 = v1->f0x48_64;
    v3 = *(uint64_u *)(v1->f0x0_64 + 16);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_144f73280), 0)) {
        v4 = ((fn_t)v3)(v1);
    } else {
        v4 = *(uint32_u *)(v1->f0x68_64 + 20);
    }
    this->f0x18_32 = v4;
    this->f0x10_64 = v2;
    this->f0x30_64 = v2;
    return this;
}
