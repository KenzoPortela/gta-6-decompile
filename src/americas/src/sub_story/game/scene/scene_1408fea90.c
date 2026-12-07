#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1408fea90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144f031d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t sub_1408fea90(uint8_t a1, uint32_t a2)
{
    struct s_1408fea90_33 *v1;
    struct s_1408fea90_32 *v2;

    if (a1 != 4) {
        if (a1 == 3) {
            v1 = (struct s_1408fea90_33 *)sub_144da10f0(a2);
            if (v1 != NULL) {
                return sub_144f3ea40(v1->f0x668_64, 322);
            }
        }
    } else {
        v2 = (struct s_1408fea90_32 *)sub_144f031d0(a2);
        if (v2 != NULL) {
            return sub_144f3ea60(v2->f0x70_64, 322, 0);
        }
    }
    return 0;
}
