#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144913330.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"

struct s_144913330_16 *sub_144913330(void *a1, struct s_144913330_1 *a2)
{
    struct s_144913330_16 *v1;

    v1 = (struct s_144913330_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x138_32 = *(uint32_u *)a1;
    }
    return v1;
}
