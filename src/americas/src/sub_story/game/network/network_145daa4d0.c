#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145daa4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/control/control_141979c80.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

int32_t sub_145daa4d0(uint32_t a1, struct s_145daa4d0_1 *a2)
{
    struct s_145daa4d0_32 *v1;
    struct s_1451131b0_0 *v2;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        v1 = (struct s_145daa4d0_32 *)((uint64_t (*)(FD_ANYARGS))sub_141979c80)(a1, 28);
        if (v1 != NULL) {
            v2 = (struct s_1451131b0_0 *)sub_145112f30(v1->f0x90_32);
            if (v2 != NULL) {
                return sub_1451131b0(v2, a2);
            }
        }
    }
    return 0;
}
