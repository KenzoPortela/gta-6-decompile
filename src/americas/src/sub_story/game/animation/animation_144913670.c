#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144913670.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"

struct s_144913670_16 *sub_144913670(void *a1, struct s_144913670_1 *a2)
{
    struct s_144913670_16 *v1;

    v1 = (struct s_144913670_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x88_32 = *(uint32_u *)a1;
    }
    return v1;
}
