#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143e31c30.h"
#include "americas/src/sub_story/game/physics/physics_143e31bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559580 *class_146559580::vf3()
{
    struct class_146559580 *v1;
    uint128_t v2;

    v1 = (struct class_146559580 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559580_vtbl *)((void *)&g_146559580));
        v2 = *(uint128_u *)(((char *)((void *)this)) + 20);
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        *(uint128_u *)(((char *)((void *)v1)) + 20) = v2;
    }
    return v1;
}
