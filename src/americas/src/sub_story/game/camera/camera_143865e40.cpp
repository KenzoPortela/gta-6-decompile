#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143865e40.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/stats/stats_140b49a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e5d140.h"
#include "americas/src/sub_story/game/camera/camera_143865780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465144d0 *class_14638af30::vf1(uint64_t a2, uint32_t a3)
{
    struct class_1465144d0 *v1;

    v1 = (struct class_1465144d0 *)sub_144f97130(320);
    if (v1 != NULL) {
        ((struct class_1465144d0 *)(v1))->ctor(a2, this, a3);
    }
    return v1;
}

struct class_1465144d0 *class_1465144d0::ctor(uint64_t a2, struct class_14638af30 *a3, uint32_t a4)
{
    ((struct class_146515970 *)((struct class_146515970 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1465144d0_vtbl *)((void *)&g_1465144d0));
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    return this;
}

struct class_146515970 *class_146515970::ctor(uint64_t a2, struct class_14638af30 *a3, uint32_t a4)
{
    ((struct class_146514310 *)((struct class_146514310 *)this))->ctor(a2, ((struct class_14638ae70 *)(a3)), a4);
    this->vt = ((struct class_146515970_vtbl *)((void *)&g_146515970));
    return this;
}
