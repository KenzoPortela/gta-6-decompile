#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144913410.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"

struct s_144913410_16 *sub_144913410(void *a1, struct s_144913410_1 *a2)
{
    struct s_144913410_16 *v1;

    v1 = (struct s_144913410_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x188_32 = *(uint32_u *)a1;
    }
    return v1;
}
