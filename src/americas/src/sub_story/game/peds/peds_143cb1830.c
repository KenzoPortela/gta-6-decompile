#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cb1830.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_143cb1830(struct s_143cb1830_0 *a1)
{
    uint64_t v1;
    uint8_t v2, v4;
    struct s_14004d4a0_0 *v3;
    uint8_t local_19;

    if (a1 == NULL) {
        return;
    }
    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v1);
        local_19 = 0;
        sub_14004d4a0(v3, 0x1c1f0f7a6, &local_19);
        v4 = local_19;
        if (v4 != 0) {
            v2 = v4;
        } else {
            local_19 = 0;
            sub_14004d4a0(v3, 0xc1f0f7a6, &local_19);
            v2 = local_19;
        }
    }
    a1->f0x3158_8 = v2;
    return;
}
