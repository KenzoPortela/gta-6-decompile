#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143180310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_143180310(struct s_143180310_0 *a1, uint32_t a2)
{
    struct s_140e408b0_0 *v1;

    if (a1->f0x10_8 == 1) {
        v1 = (struct s_140e408b0_0 *)sub_144f12500(a2);
        if (v1 != NULL) {
            sub_143180350(sub_140e408b0(v1));
            a1->f0x10_8 = 0;
        }
    }
    return;
}

void sub_143180350(struct s_143180350_0 *a1)
{
    uint32_t v1;
    struct s_143180350_32 *v2;
    uint64_t v3;
    struct s_140264ac0_0 *v4;
    uint8_t local_1;

    v1 = a1->f0x20c_32;
    if (v1 == 0) {
        return;
    }
    a1->f0x20c_32 = v1 - 1;
    if (v1 == 1) {
        v2 = (struct s_143180350_32 *)a1->f0x78_64;
        if (v2 != NULL) {
            v3 = sub_144e6ea40(v2->f0x9c_32);
            if (v3 != 0) {
                v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(v3);
                local_1 = 0;
                sub_140264ac0(v4, 0xcfc8831, &local_1, 0x8000);
            }
        }
    }
    return;
}
