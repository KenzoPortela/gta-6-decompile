#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe38e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"

int8_t sub_141fe38e0(uint8_t a1, struct s_141fe38e0_1 *a2)
{
    uint32_t v1;
    struct s_141fe38e0_32 *v2;
    struct s_141fe38e0_33 *v3;
    struct s_141fe38e0_34 *v4;
    uint64_t v5;

    if ((a1 & 2) != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144f40600(v1) != 0 || ((a2->f0xb4_32 & 0x3e) == 10 && (a1 & 8) == 0)) {
        return 0;
    }
    if (a2->f0xc0_16 == 12 || a2->f0xc2_16 == 12) {
        return 0;
    }
    if ((uint8_t)sub_144eaa590(v1) != 0) {
        return 0;
    }
    v2 = (struct s_141fe38e0_32 *)sub_144dd11e0(v1);
    if (v2 != NULL && (v2->f0x306_8 & 0x10) != 0) {
        return 0;
    }
    v3 = (struct s_141fe38e0_33 *)sub_144dd1230(v1);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x10_8 & 1) != 0) {
        v4 = (struct s_141fe38e0_34 *)a2->f0x38_64;
        if (v4 == NULL || (v4->f0x1a_8 & 0x20) == 0) {
            v5 = sub_14526c7a0(a2);
            return (uint8_t)v5 ^ 1;
        }
    }
    return 0;
}
