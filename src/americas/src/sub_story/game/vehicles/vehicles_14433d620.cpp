#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14433d620.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5cc00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14638b080::vf1(void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3;

    v1 = sub_144e6ea40(*(uint32_u *)(a6 + 156));
    if (v1 == 0) {
        v2 = 12;
        v3 = 8;
    } else if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x63e8c281) == 0) {
        v2 = 12;
        v3 = 8;
    } else {
        v2 = 20;
        v3 = 16;
    }
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
    *(uint32_u *)a3 = *(uint32_u *)(((char *)((void *)this)) + v3);
    return v3;
}
