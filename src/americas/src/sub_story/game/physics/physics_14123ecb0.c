#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14123ecb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140d9c1b0.h"

void *sub_14123ecb0(struct s_14123ecb0_0 *a1, void *a2)
{
    void *v1, *v2;
    v256_t v3;

    v1 = (void *)a1->f0x58_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1 + 64;
    } else {
        v2 = (void *)a1 + 16;
    }
    v3 = *(v256_u *)v2;
    *(v256_u *)(a2 + 32) = *(v256_u *)(v2 + 32);
    *(v256_u *)a2 = v3;
    return v2;
}
