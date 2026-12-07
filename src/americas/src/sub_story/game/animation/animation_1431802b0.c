#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431802b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1431802b0(struct s_1431802b0_0 *a1)
{
    uint32_t v1;
    struct s_1431802b0_32 *v2;
    uint64_t v3;
    struct s_140264ac0_0 *v4;
    uint8_t local_1;

    v1 = a1->f0x208_32;
    if (v1 == 0) {
        return;
    }
    a1->f0x208_32 = v1 - 1;
    if (v1 == 1) {
        v2 = (struct s_1431802b0_32 *)a1->f0x78_64;
        if (v2 != NULL) {
            v3 = sub_144e6ea40(v2->f0x9c_32);
            if (v3 != 0) {
                v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(v3);
                local_1 = 0;
                sub_140264ac0(v4, 0xf160218d, &local_1, 0x8000);
            }
        }
    }
    return;
}
