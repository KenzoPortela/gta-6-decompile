#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141faa590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

void sub_141faa590(struct s_141faa590_0 *a1, struct s_141faa590_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_25[1];
    uint8_t local_24[4];

    if (a2->f0x5b_8 == 1) {
        v1 = a1->f0x9c_32;
        v2 = sub_144e23c00(v1);
        v3 = sub_1450a16e0(v1);
        if (((v3 == 0) | (v2 == 0)) == 0) {
            if ((uint8_t)sub_140abf950(v3) != 0) {
                sub_141ad8d40(local_24, local_25, 1);
                sub_141d4ee70((void *)a2 + 48, local_24);
                sub_141ad8a60(a1, a2->f0x30_32); return;
            }
        }
    }
    return;
}
