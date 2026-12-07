#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444036a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/audio/audio_144403630.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t class_1466145d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145234a80_0 *v1;
    struct s_1444036a0_32 *v2;
    uint64_t v3, v6;
    struct s_1444036a0_33 *v4;
    uint8_t v5;

    v1 = (struct s_145234a80_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1444036a0_32 *)sub_145234a80(v1, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (v3 != 0) {
        v4 = (struct s_1444036a0_33 *)sub_144eb3640(v2->f0x9c_32);
        if (v4 == NULL) {
            v5 = (uint8_t)(uint64_t)v4;
        } else {
            v6 = sub_144dc3fb0(v4->f0x3e04_32);
            v5 = v6 == v3;
        }
        return (uint32_t)((v4 != NULL) & v5);
    }
    return 0;
}
