#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fc84a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_140691060.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/animation/animation_14479eb00.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/network/network_14502f1a0.h"

uint64_t sub_141fc84a0(struct s_141fc84a0_0 *a1)
{
    struct s_141fc84a0_32 *v1;
    struct s_140252c30_0 *v2;
    struct s_1447a0de0_0 *v3;

    v1 = (struct s_141fc84a0_32 *)sub_14502f2b0(a1);
    if (v1 != NULL) {
        return sub_1410cdb50(v1->f0xa0_32);
    }
    v2 = (struct s_140252c30_0 *)sub_144db7b80(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1447a0de0_0 *)sub_140252c30(v2, 0xd95d39a4);
        if (v3 != NULL) {
            if ((uint8_t)sub_14502f240(v3) != 0) {
                return sub_1447a0de0(v3);
            }
        }
    }
    return 0;
}
