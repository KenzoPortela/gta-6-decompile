#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144427dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/audio/audio_1426a1e40.h"
#include "americas/src/sub_story/game/task/ai_144427d60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466036b0::vf4(struct s_144427dd0_1 *a2)
{
    struct s_144427dd0_32 *v1;
    uint32_t v2;
    struct s_1426a2960_0 *v3;

    v1 = (struct s_144427dd0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (v2 == 7) {
            return v1->f0xd4_8;
        }
        if (v2 == 189) {
            return v1->f0x141_8;
        }
    }
    v3 = (struct s_1426a2960_0 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v3 == NULL) {
        return 0;
    }
    return sub_1426a2960(v3);
}
