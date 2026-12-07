#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144912ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

struct s_144912ff0_16 *sub_144912ff0(void *a1, struct s_144912ff0_1 *a2)
{
    struct s_144912ff0_16 *v1;

    v1 = (struct s_144912ff0_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x170_32 = *(uint32_u *)a1;
    }
    return v1;
}
