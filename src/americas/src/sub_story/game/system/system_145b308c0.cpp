#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b308c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b9100.h"
#include "americas/src/sub_story/game/weapons/weapons_14421e980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465b7b90 *class_1466459f0::vf2()
{
    struct class_1465b7b90 *v1;

    v1 = (struct class_1465b7b90 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465b7b90 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b7b90 *class_1465b7b90::ctor(struct class_1466459f0 *a2)
{
    this->vt = ((struct class_1465b7b90_vtbl *)((void *)&g_1465b7b90));
    this->f0x8_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    this->f0x54_64 = 0xffffffff00000000;
    this->f0x5c_8 = 16;
    this->f0x5d_8 = this->f0x5d_8 & 4;
    return this;
}
