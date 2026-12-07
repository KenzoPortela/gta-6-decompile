#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144427c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_1437e84d0.h"
#include "americas/src/sub_story/game/task/ai_144427bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"

int32_t class_146603770::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144427c60_32 *v1;
    struct s_1452fbe00_1 *v2;

    v1 = (struct s_144427c60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1452fbe00_1 *)sub_144f3f020(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_1437e8c60(v2, this->f0x14_32);
        }
    }
    return 0;
}
