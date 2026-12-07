#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439915d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/scene/scene_14053c780.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

void sub_1439915d0(uint64_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v4;
    struct s_140264ac0_0 *v3;
    uint32_t v5;
    uint16_t v6;
    uint8_t local_1d;
    uint32_t local_1c;

    local_1c = a2;
    local_1d = a3;
    if (a2 == 0) {
        return;
    }
    v1 = a1 & 0xfffffffffffffff0;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612)) == 0) {
        return;
    }
    v2 = sub_144e6ea40(*(uint32_u *)(v1 + 156));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(v2);
    v4 = sub_14053c780(*(uint64_u *)&g_14abb6490, &local_1c);
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 4) == 0) {
        v6 = v5;
    } else {
        sub_140264ac0(v3, 0x1dae2d5b, &local_1d, 0x8000);
        v6 = *(uint32_u *)v4;
    }
    if (((uint8_t)v6 & 0x10) != 0) {
        sub_140264ac0(v3, 0x640f5d25, &local_1d, 0x8000);
        v6 = *(uint32_u *)v4;
    }
    if (((uint8_t)v6 & 0x20) != 0) {
        sub_140264ac0(v3, 0xdf6e73f5, &local_1d, 0x8000);
        v6 = *(uint32_u *)v4;
    }
    if ((v6 >> 8) & 1) {
        sub_140264ac0(v3, 0xeb5432e0, &local_1d, 0x8000);
        v6 = *(uint32_u *)v4;
    }
    if ((int8_t)v6 <= -1) {
        sub_140264ac0(v3, 0xdb7bf214, &local_1d, 0x8000);
    }
    return;
}
