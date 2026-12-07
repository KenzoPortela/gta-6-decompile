#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fbbf30.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140111840.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbfa0.h"

void *sub_144fbbf30(struct s_144fbbfa0_0 *a1, struct s_144fbbf30_1 *a2)
{
    void *v1;
    struct s_144fbbf30_32 *v2;

    if (a2->f0x40_64 == 0) {
        v1 = (void *)a2 + 264;
        sub_140004b40(v1);
        if (a2->f0x40_64 == 0) {
            sub_144fbbfa0(a1, a2, 0);
        }
        sub_144d9dab0(v1);
    }
    v2 = (struct s_144fbbf30_32 *)a2->f0x40_64;
    if (v2 == NULL || v2->f0x94_8 == 0) {
        v2 = NULL;
    }
    return (void *)v2;
}
