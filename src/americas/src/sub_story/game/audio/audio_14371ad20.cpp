#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14371ad20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"

int8_t class_1464f6f50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371ad20_32 *v1;
    struct s_14371ad20_33 *v2;
    struct s_144dc4670_1 *v3;
    uint64_t v4;

    v1 = (struct s_14371ad20_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14371ad20_33 *)sub_144f1bf10(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144dc4670_1 *)sub_1451f88f0(v2->f0x24_32, ((void *)(v2->f0x30_64)), this->f0x14_32);
            if (v3 != NULL) {
                v4 = ((uint64_t)(sub_144dc4670(v1, v3, 0, 0)));
                return (uint8_t)v4 ^ 1;
            }
        }
    }
    return 0;
}
