#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559b5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140039480.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"

void *sub_14559b5b0(struct s_14559b5b0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_14559b5b0_32 *v2;
    uint32_t local_1c;
    uint64_t local_18;

    local_1c = a3;
    v1 = sub_144ece020(a1);
    if (v1 == 0) {
        if ((a1->f0x26e_8 & 2) != 0 && a1->f0x518_8 != 0) {
            v2 = (struct s_14559b5b0_32 *)a1->f0x8_64;
            if ((v2->f0x1d_8 & 2) != 0) {
                sub_144e43930(v2, &local_18);
                v3 = local_18;
                sub_140039480(a2, v3, &local_1c);
                return a2;
            }
        }
        a2 = NULL;
        return a2;
    }
    v3 = *(uint64_u *)v1;
    sub_140039480(a2, v3, &local_1c);
    return a2;
}
