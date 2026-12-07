#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575c930.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_14575c930(struct s_14575c930_0 *a1)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0xb8_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(v1);
        local_19 = a1->f0xd7_8 ^ 1;
        sub_140264ac0(v2, 0x98baa270, &local_19, 2);
        sub_140264ac0(v2, 0xaf8ce4f, (void *)a1 + 219, 2);
        local_1a = 1;
        sub_140264ac0(v2, 0xafe757c1, &local_1a, 2);
    }
    return;
}
