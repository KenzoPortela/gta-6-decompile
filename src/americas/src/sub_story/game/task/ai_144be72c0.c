#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be72c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int8_t sub_144be72c0(struct s_144be72c0_0 *a1)
{
    uint32_t v1;
    struct s_144be72c0_32 *v2;
    struct s_145234ca0_0 *v3;
    struct s_144be72c0_33 *v4;
    int32_t v5;
    uint64_t v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144be72c0_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140bee4e0() != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450e1ac0(v1) != 0) {
        return 0;
    }
    v3 = (struct s_145234ca0_0 *)sub_144dd7540(v1);
    if (v3 == NULL) {
        return 1;
    }
    v4 = (struct s_144be72c0_33 *)sub_144da10f0(v1);
    if ((v4->f0x3c0_8 & 4) != 0) {
        v5 = v4->f0x3b8_32;
        if (v5 >= 1) {
            v6 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v4 + (v6 << 2) + 850) << 16 == 0x20000) {
                    return 0;
                }
                v6 = v6 + 1;
            } while ((uint64_t)v5 != v6);
        }
    }
    v3 = (struct s_145234ca0_0 *)sub_145234ca0(v3, 1);
    if ((uint8_t)(uint64_t)v3 != 0) {
        return 0;
    }
    return 1;
}
