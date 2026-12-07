#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c0460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/animation/animation_1405009a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"

int32_t sub_1443c0460(uint32_t a1, void *a2)
{
    struct s_1443c0460_32 *v1;
    struct s_1443c0460_33 *v2;
    uint64_t v3;

    v1 = (struct s_1443c0460_32 *)sub_144eb3780(a1);
    if (v1 != NULL && (int8_t)v1->f0x14_8 <= -1) {
        v2 = (struct s_1443c0460_33 *)sub_144e4f2a0(a1);
        if (v2 != NULL) {
            v3 = sub_1450e1d80((void *)v1 + 64, a2);
            if ((uint8_t)sub_1409713a0(v2, (uint32_t)v3) != 0) {
                return sub_1405009a0(v2->f0x9c_32);
            }
        }
    }
    return 0;
}
