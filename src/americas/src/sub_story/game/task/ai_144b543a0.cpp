#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b543a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87e0.h"
#include "americas/src/sub_story/game/peds/peds_14304cce0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_1466d96a0 *class_1466d96a0::ctor(struct s_1400016d0_33 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466d96a0_vtbl *)((void *)&g_1466d96a0));
    this->f0x100_64 = 0xffffffff00000000;
    this->f0x108_32 = 0xbf800000;
    this->f0x110_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 272);
    }
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x12d_64 = 0;
    this->f0x138_64 = 0x3f00000000000000;
    this->f0x140_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_32 = 0;
    this->f0x190_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    this->f0x192_8 = 1;
    this->f0x193_8 = a3;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 440)))->ctor_5();
    this->f0x248_64 = 0xffffffff00000000;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xaa;
    if ((*(uint8_t *)&g_14a955025 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955020, 0x40000000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x40000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a0, 0x40000000000);
    }
    return this;
}
