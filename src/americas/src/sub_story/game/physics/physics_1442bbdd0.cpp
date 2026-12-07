#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1442bbdd0.h"
#include "americas/src/sub_story/game/peds/peds_1442bbd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465ce9d0 *class_1465d8260::vf3()
{
    struct class_1465ce9d0 *v1;

    v1 = (struct class_1465ce9d0 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_1465ce9d0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ce9d0 *class_1465ce9d0::ctor(struct class_1465d8260 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_1465ce9d0_vtbl *)((void *)&g_1465ce9d0));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    return this;
}
