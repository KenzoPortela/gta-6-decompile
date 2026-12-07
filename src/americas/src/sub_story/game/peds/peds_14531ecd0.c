#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14531ecd0.h"
#include "americas/src/sub_story/game/physics/physics_144e8b220.h"

void *sub_14531ecd0(void *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1;

    v1 = (void *)sub_144e8b220(a1, a2, a4);
    *(uint128_t *)a3 = *(uint128_t *)v1;
    return v1;
}
