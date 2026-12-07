#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7d290.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"

uint64_t sub_140c7d290(struct s_140c7d290_0 *a1, struct s_140c7d290_1 *a2)
{
    struct s_140c7d290_32 *v1;

    a1->f0x7c0_64 = (uint64_t)a2;
    v1 = (struct s_140c7d290_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1 = (struct s_140c7d290_32 *)v1->f0x200_64;
        a1->f0x4a0_64 = (uint64_t)v1;
    }
    return (uint64_t)v1;
}
