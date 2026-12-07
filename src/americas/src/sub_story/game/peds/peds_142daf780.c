#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142daf780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_142daf780(struct s_142daf780_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v6, v7;
    struct s_140264ac0_0 *v8;
    uint8_t local_11;

    v1 = a1->f0x1524_32;
    if (v1 < 0) {
        v2 = *(uint32_u *)&g_149aa2848;
    } else {
        v3 = a1->f0x1520_32;
        v4 = sub_1407caee0(v3, (uint32_t)v1);
        v5 = *(uint32_u *)&g_149aa284c;
        if (((v3 == v5) | (uint8_t)v4) != 1) goto L_b5;
        v2 = v5;
    }
    a1->f0x1520_32 = v2;
    a1->f0x1524_32 = *(uint32_u *)&g_14abbef40;
L_b5:
    v6 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v6 != 0) {
        v7 = sub_144e6ea40(*(uint32_u *)(v6 + 156));
        if (v7 != 0) {
            v8 = (struct s_140264ac0_0 *)sub_144e6e9f0(v7);
            local_11 = 1;
            sub_140264ac0(v8, 0xa60d472a, &local_11, 2);
        }
    }
    return;
}
