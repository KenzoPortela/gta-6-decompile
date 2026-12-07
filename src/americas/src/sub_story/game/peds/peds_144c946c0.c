#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c946c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"

uint64_t sub_144c946c0(struct class_1466fe7f0 *a1, struct s_142778520_0 *a2, struct s_144c946c0_2 *a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t local_58[12];
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 56) + 8);
    a3->f0x563_8 = a3->f0x563_8 | 0x10;
    if (a4 == 0) {
        *(v256_u *)local_28 = v256(0, 0, 0, 0);
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(uint64_u *)local_58 = a1->f0x98_64;
        *(uint32_u *)&local_58[8] = a1->f0xa0_32;
        a3 = (struct s_144c946c0_2 *)sub_142797dd0(a2, local_58, v1, local_48, local_28);
    }
    return (uint64_t)a3;
}
