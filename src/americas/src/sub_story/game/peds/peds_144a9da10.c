#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a9da10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_144a9da10(struct s_144a9da10_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint8_t v2;
    struct s_144a9da10_32 *v3;
    struct s_144a9da10_33 *v4;
    uint32_t local_24;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144dd09f0(v1) == 0) {
        v2 = a1->f0xfa_8;
        if (v2 > 14 || !(((uint32_t)0x707f >> ((uint32_t)v2 & 0x1f)) & 1)) {
            return;
        }
    }
    v3 = (struct s_144a9da10_32 *)sub_144f1bf10(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144a9da10_33 *)sub_14099b8c0(v3->f0x24_32, v3->f0x30_64, a2);
    if (v4 == NULL) {
        return;
    }
    if ((*(uint8_t *)(v4->f0x8_64 + 24) & 1) != 0) {
        return;
    }
    if ((v4->f0x58_32 & 0x40000) != 0) {
        return;
    }
    if (a3 == 0) {
        local_24 = 0;
        sub_141aba480(v4, 0.0, 0, &local_24, 0, 1);
        return;
    }
    sub_1405d4080(v4, 0); return;
}
