#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148da0.h"

void sub_141148d40(struct s_141148d40_0 *a1)
{
    void *v1;
    struct s_141148d40_32 *v2;
    uint64_t v3;
    uint128_t v4;

    v1 = (void *)a1->f0x780_64;
    if (v1 != NULL) {
        VCALL(v1, 10)(v1);
    }
    v2 = (struct s_141148d40_32 *)a1->f0x7c0_64;
    v3 = (v2 != NULL ? (uint64_t)v2 : (uint64_t)a1 + 1520) + 80;
    if (*(uint64_u *)v3 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_141148da0)(a1,   &v4);
    sub_14042fa70(*(uint64_u *)v3, 0xa27f482b, v4); return;
}
