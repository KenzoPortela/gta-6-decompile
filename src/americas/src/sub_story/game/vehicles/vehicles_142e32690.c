#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32690.h"
#include "americas/src/sub_story/game/peds/peds_140de96b0.h"

void sub_142e32690(struct s_142e32690_0 *a1, struct s_142e32690_1 *a2)
{
    v256_t v1;

    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        v1 = *(v256_u *)((void *)a2 + 48);
        *(v256_u *)((void *)a1 + 16) = *(v256_u *)((void *)a2 + 16);
        *(v256_u *)((void *)a1 + 48) = v1;
        a1->f0x50_32 = a2->f0x50_32;
    }
    return;
}
