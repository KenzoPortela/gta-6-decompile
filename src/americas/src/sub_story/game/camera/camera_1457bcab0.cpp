#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457bcab0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/system/system_1417508f0.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"
#include "americas/src/sub_story/game/animation/animation_144618a20.h"
#include "americas/src/sub_story/game/peds/peds_144618a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465b05c0 *class_1466408e0::vf2()
{
    struct class_1465b05c0 *v1;

    v1 = (struct class_1465b05c0 *)sub_144f97130(152);
    if (v1 != NULL) {
        ((struct class_1465b05c0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b05c0 *class_1465b05c0::ctor(struct class_1466408e0 *a2)
{
    ((struct class_1465b0660 *)((struct class_1465b0660 *)this))->ctor(((struct class_1466408c0 *)(a2)));
    this->vt = ((struct class_1465b05c0_vtbl *)((void *)&g_1465b05c0));
    this->f0x58_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x78_64 = 127;
    this->f0x70_64 = 0xffffffff00000000;
    this->f0x80_32 = 0;
    this->f0x8c_64 = 0x1ffff000003e8;
    this->f0x94_32 = 0;
    return this;
}

struct class_1465b0660 *class_1465b0660::ctor(struct class_1466408c0 *a2)
{
    ((struct class_1465b0700 *)((struct class_1465b0700 *)this))->ctor_2(((struct s_140f31930_1 *)(a2)));
    this->vt = ((struct class_1465b0660_vtbl *)((void *)&g_1465b0660));
    this->f0x38_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x4d_64 = 0;
    return this;
}
