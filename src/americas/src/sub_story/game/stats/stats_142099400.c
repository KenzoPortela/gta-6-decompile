#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142099400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400709b0.h"
#include "americas/src/sub_story/game/scene/scene_1400709f0.h"
#include "americas/src/sub_story/game/peds/peds_141bdd7a0.h"
#include "americas/src/sub_story/game/network/network_144045fa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142099400(struct s_142099400_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5;

    if (a1->f0x0_32 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x210_32 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208);
    v1 = a1->f0x214_32;
    if (v1 == 0) {
        v2 = (uint64_t)a1->f0x0_32 << 3;
        sub_1400709f0(a1->f0x8_64, v2, v2 + 2); return;
    }
    v3 = v1 - 1;
    if (v3 >= 4) {
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        v4 = (uint64_t)a1->f0x0_32 << 3;
        sub_144046b90(a1->f0x8_64, v4, v4 + 2); return;
    case 1:
        sub_1400709b0(a1->f0x8_64, (uint64_t)a1->f0x0_32 << 3); return;
    case 2:
        sub_141bdd7a0(a1->f0x8_64, (uint64_t)a1->f0x0_32 << 3); return;
    case 3:
        v5 = (uint64_t)a1->f0x0_32 << 3;
        sub_144046bd0(a1->f0x8_64, v5, v5 + 2); return;
    default:
        __unreachable();
    }
}
