#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141934010.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/system/system_1417508f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465b0cc0 *class_1466408a0::vf2()
{
    struct class_1465b0cc0 *v1;

    v1 = (struct class_1465b0cc0 *)sub_144f97130(104);
    if (v1 != NULL) {
        ((struct class_1465b0cc0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b0cc0 *class_1465b0cc0::ctor(struct class_1466408a0 *a2)
{
    ((struct class_1465b0700 *)((struct class_1465b0700 *)this))->ctor_2(((struct s_140f31930_1 *)(a2)));
    this->vt = ((struct class_1465b0cc0_vtbl *)((void *)&g_1465b0cc0));
    this->f0x38_64 = 0x3f800000ffffffff;
    this->f0x40_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 85) = 0;
    return this;
}
