#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444097b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/text/text_144409760.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146611870::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444097b0_32 *v1;
    struct s_1444097b0_33 *v2;

    v1 = (struct s_1444097b0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_1444097b0_33 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v2 == NULL || !(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)) {
        v2 = NULL;
    }
    return sub_1418b7fa0(v1, v2, v1);
}
