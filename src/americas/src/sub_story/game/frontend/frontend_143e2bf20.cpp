#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bf20.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465597c0 *class_1465597c0::vf3()
{
    struct class_1465597c0 *v1;
    uint128_t v2;

    v1 = (struct class_1465597c0 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465597c0_vtbl *)((void *)&g_1465597c0));
        v2 = *(uint128_u *)(((char *)((void *)this)) + 20);
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        *(uint128_u *)(((char *)((void *)v1)) + 20) = v2;
    }
    return v1;
}
