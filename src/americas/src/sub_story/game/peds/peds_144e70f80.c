#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e70f80.h"
#include "americas/src/sub_story/game/physics/physics_140051a70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140660110.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"

int8_t sub_144e70f80(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_144e70f80_32 *v3;
    struct s_144e70f80_33 *v4;

    v1 = sub_144e70fe0(a1);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        if ((uint8_t)sub_144eb1320(a1) != 0) {
            v3 = (struct s_144e70f80_32 *)sub_144da10f0(a1);
            if (v3 != NULL) {
                v4 = (struct s_144e70f80_33 *)sub_140051a70(v3->f0x650_64);
                if (v4 != NULL) {
                    return (v4->f0x2f8_8 & 8) >> 3;
                }
            }
        }
        v2 = 0;
    }
    return v2;
}
