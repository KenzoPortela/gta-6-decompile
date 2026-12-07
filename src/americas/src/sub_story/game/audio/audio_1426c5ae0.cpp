#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c5ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/control/control_1426b94b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

int32_t class_1462978b0::vf8()
{
    uint64_t rsi;
    struct s_1426c5ae0_32 *v1;
    uint64_t v2;
    struct s_1426c5ae0_33 *v3;
    struct s_1408f0f80_0 *v4;

    v1 = (struct s_1426c5ae0_32 *)sub_145245810(((struct class_14626b050 *)(this)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1426c5ae0_33 *)sub_144dc3fe0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1408f0f80_0 *)v3->f0x40_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_1408f0f80(v4, 0) == 0) {
                return 0;
            }
            v2 = 0;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
