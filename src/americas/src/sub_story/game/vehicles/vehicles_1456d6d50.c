#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/control/control_140784830.h"
#include "americas/src/sub_story/game/control/control_140785000.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"

void sub_1456d6d50(struct s_1456d6d50_0 *a1)
{
    struct s_140785000_2 *v1;

    if ((uint8_t)sub_1456d6de0(a1) != 0) {
        v1 = (struct s_140785000_2 *)sub_145264c40(a1->f0x3d0_64 + 32, 0);
        if (v1 != NULL) {
            a1->f0x96a_8 = 1;
            sub_140785000(a1, *(uint32_u *)(a1->f0x478_64 + 24), v1, 0);
            a1->f0x901_8 = 1;
            sub_140784830(a1, *(uint32_u *)(a1->f0x478_64 + 24));
            VCALL(a1, 45)(a1, *(uint32_u *)&g_14abbef4c); return;
        }
    }
    return;
}

int8_t sub_1456d6de0(struct s_1456d6de0_0 *a1)
{
    return atomic_xchg32((uint64_t)&a1->f0x4b0_32, 0) != 0;
}
