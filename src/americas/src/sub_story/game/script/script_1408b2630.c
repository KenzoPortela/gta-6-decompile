#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1408b2630.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8070.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"

void sub_1408b2630(struct s_1408b2630_0 *a1, void *a2)
{
    uint32_t v1, v2, v6;
    struct s_1408b2630_32 *v3;
    struct s_1408b2630_33 *v4;
    uint8_t v5;
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return;
    }
    if (v1 == (uint32_t)sub_144e66270(a1->f0x60_32)) {
        return;
    }
    sub_1453cee00(&local_20, *(uint32_u *)a2, 0);
    v2 = local_20;
    if ((uint32_t)sub_144e66270(v2) == 0) {
        return;
    }
    a1->f0x60_32 = v2;
    v3 = (struct s_1408b2630_32 *)sub_145086440(v2, local_1c, 239);
    if (v3 != NULL && v3->f0x3c_8 == 1) {
        if ((uint32_t)sub_144e66270(v3->f0x44_32) != 0) {
            v4 = (struct s_1408b2630_33 *)sub_141aa9b90(*(uint64_u *)&g_14ab5cdf8, v3->f0x44_32);
            if (v4 == NULL) {
                v5 = 0;
                a1->f0x194_8 = v5;
                return;
            }
            v6 = v4->f0x61c_32;
            v5 = v6 != -1 ? v6 : 0;
            a1->f0x194_8 = v5;
            return;
        }
    }
    v5 = 0;
    a1->f0x194_8 = v5;
    return;
}
