#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d94b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140876b40.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c456c0.h"
#include "americas/src/sub_story/game/scene/scene_1418f83e0.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_1456d94b0(struct s_1456d94b0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1456d94b0_33 *v1;
    uint64_t v2;
    struct s_140876f40_0 *v3;
    void *v4;

    if ((uint32_t)a3 == 4) {
        v1 = (struct s_1456d94b0_33 *)sub_1452da260(a1->f0x10_64);
        a3 = (uint32_t)a3;
        if (v1 != NULL) {
            v1->f0x15b0_32 = 1;
        }
    } else if (a2 == 4) {
        sub_142786200(a1->f0x10_64);
        a3 = (uint32_t)a3;
    }
    if ((uint32_t)a3 != 5 && a1->f0x898_32 == 0) {
        return;
    }
    v2 = sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != 0) {
        v3 = (struct s_140876f40_0 *)sub_145451dc0(v2);
        v4 = (void *)a1 + 2184;
        if ((a1->f0xa04_32 & 0x3f) != 5) {
            sub_140876cc0(v3, v4); return;
        }
        sub_140c456c0(v3, 41, v4, 0, 35);
    }
    return;
}
