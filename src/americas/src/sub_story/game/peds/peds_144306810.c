#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144306810.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"

uint64_t sub_144306810(struct s_144306810_0 *a1, uint32_t a2, void *a3)
{
    struct s_144306810_32 *v1;
    struct s_144306810_33 *v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_144306810_32 *)a1->f0x0_64;
    v1->f0x28_32 = a2;
    v1->f0x20_64 = (uint64_t)a3;
    v2 = (struct s_144306810_33 *)a1->f0x8_64;
    v3 = VCALL(a3, 1)(a3, v1, a3);
    v4 = v2->f0x0_64;
    v5 = v2->f0x8_64;
    if (v4 == 0) {
        return ((fn_t)v5)(v3);
    }
    return ((fn_t)v5)(v4, v3);
}
