#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140333bd0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee170.h"

uint64_t sub_140333bd0(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 2)(a2, a1 + 16);
    if (v1 == 0) {
        return 0;
    }
    return sub_1451ee1d0(a1, v1);
}
