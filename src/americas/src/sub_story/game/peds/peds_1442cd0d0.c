#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442cd0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/task/ai_1402b5680.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void class_1465cd010__vf4_off1(struct s_1442cd0d0_0 *a1, struct s_14004dc20_0 *a2, void *a3)
{
    uint64_t v1, v6;
    struct s_1442cd0d0_32 *v2;
    struct s_1442cd0d0_33 *v3;
    struct s_1442cd0d0_34 *v4;
    uint32_t v5;

    if (a1->f0x8_8 != 1) {
        return;
    }
    v1 = *(uint32_u *)a3;
    v2 = (struct s_1442cd0d0_32 *)sub_144e6ea00(a2, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442cd0d0_33 *)sub_144da10f0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1442cd0d0_34 *)sub_144f3ea40(v3->f0x668_64, 61);
    if (v4 == NULL) {
        return;
    }
    v5 = (uint32_t)sub_143a521f0(v4->f0x498_64);
    if (v5 != 6) {
        if ((v5 & 0xd) != 5) {
            return;
        }
        v6 = 0x1f0103d;
    } else {
        v6 = (int8_t)v4->f0x96e_8 < 0 ? (uint32_t)0x5d263f53 : 0xf144808b;
    }
    sub_1402b5680(a3 + v1 * 2520 + 16, v6); return;
}
