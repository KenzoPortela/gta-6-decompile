#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283fbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"

void sub_14283fbd0(struct s_14283fbd0_0 *a1, uint8_t a2)
{
    struct s_14283fbd0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    struct s_140066b50_0 *v4;
    uint8_t v6;
    void *v7;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    if (a1->f0x3d1_8 != 1) {
        return;
    }
    v1 = (struct s_14283fbd0_32 *)a1->f0x268_64;
    if ((uint8_t)sub_14523a4d0(v1) == 0) {
        return;
    }
    if (a1->f0x3d0_8 != a2) {
        *(uint8_t *)(sub_144e371c0(v1->f0x9c_32) + 98) = 1;
        v1 = (struct s_14283fbd0_32 *)a1->f0x268_64;
    }
    a1->f0x3d0_8 = a2;
    v2 = v1->f0x9c_32;
    v3 = sub_144d9f7c0(v2);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(v2));
    v5 = sub_140066b50(v4, 0xfacf40bd);
    v6 = a1->f0x3d0_8;
    if (((v6 ^ 1) | (uint8_t)v5) == 0) {
        local_21 = 1;
        sub_140264ac0(v4, 0xfacf40bd, &local_21, 0x8000);
        local_22 = 1;
        sub_140264ac0(v4, 0x6cfa7647, &local_22, 0x8000);
        v7 = (void *)(v3 + 8144);
        sub_140a00d80(v7, 0);
        ((void (*)(FD_ANYARGS))sub_140a00ca0)(v7, 0);
        ((void (*)(FD_ANYARGS))sub_140fc8c50)(v7, 0);
        a1->f0x3d8_32 = *(uint32_u *)&g_14abbef40;
    } else if ((((uint8_t)v5 ^ 1) | v6) == 0) {
        local_23 = 0;
        sub_140264ac0(v4, 0xfacf40bd, &local_23, 0x8000);
        local_24 = 0;
        sub_140264ac0(v4, 0x6cfa7647, &local_24, 0x8000);
        a1->f0x3d4_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}
