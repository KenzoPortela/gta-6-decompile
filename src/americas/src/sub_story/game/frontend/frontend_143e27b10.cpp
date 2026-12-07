#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27b10.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559a00 *class_146559a00::vf3()
{
    struct class_146559a00 *v1;
    uint128_t v2;

    v1 = (struct class_146559a00 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559a00_vtbl *)((void *)&g_146559a00));
        v2 = *(uint128_u *)(((char *)((void *)this)) + 21);
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        *(uint128_u *)(((char *)((void *)v1)) + 21) = v2;
    }
    return v1;
}
