#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba1770.h"
#include "americas/src/sub_story/game/physics/physics_14207eb90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146531680 *class_146531680::vf1()
{
    struct class_146531680 *v1;
    v256_t v2, v3;

    v1 = (struct class_146531680 *)sub_144f97130(128);
    if (v1 != NULL) {
        v2 = *(v256_u *)(((char *)((void *)this)) + 8);
        v3 = *(v256_u *)(((char *)((void *)this)) + 40);
        *(v256_u *)(((char *)((void *)v1)) + 68) = *(v256_u *)(((char *)((void *)this)) + 68);
        *(v256_u *)(((char *)((void *)v1)) + 40) = v3;
        *(v256_u *)(((char *)((void *)v1)) + 8) = v2;
        v1->vt = ((struct class_146531680_vtbl *)((void *)&g_146531680));
        *(uint128_t *)(((char *)((void *)v1)) + 112) = *(uint128_t *)(((char *)((void *)this)) + 112);
    }
    return v1;
}
