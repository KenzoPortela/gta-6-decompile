#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142005e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_142005e20(struct s_142005e20_0 *a1)
{
    struct s_1402648b0_0 *v1;
    uint64_t v2, v3;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_1402648b0_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)));
    v2 = sub_1402648b0(v1, 0x648cde51);
    if (a1->f0x800_64 == 0) {
        local_1c = 0;
        v3 = (uint64_t)&local_1c;
    } else {
        local_18 = v2;
        sub_1404b8950(v1, 0xd994c57e, &local_18, 0x8000);
        local_14 = a1->f0x810_32;
        v3 = (uint64_t)&local_14;
    }
    sub_1404b8950(v1, 0x648cde51, v3, 0x8000);
    return;
}
