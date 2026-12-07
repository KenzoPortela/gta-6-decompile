#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ff0860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fdaef0.h"
#include "americas/src/sub_story/game/peds/peds_142db6d20.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"

int32_t sub_141ff0860(struct s_141ff0860_0 *a1, struct s_142db6d20_2 *a2, uint64_t a3)
{
    struct s_141ff0860_32 *v1;
    uint64_t v2, v3;
    uint8_t local_42;
    uint8_t local_41;

    v1 = (struct s_141ff0860_32 *)sub_144e58980(a1->f0x9c_32);
    if (v1 != NULL && v1->f0x30_8 == 2) {
        local_41 = 0;
        local_42 = 0;
        v2 = sub_1450e1ce0(v1->f0x9c_32, a1, 1, 1, 0);
        if ((uint8_t)sub_141fdaef0(v1, (uint32_t)v2, &local_41, &local_42, 0) != 0) {
            v3 = sub_142db6d20(a1, v1, a2, local_41, local_42, 0, 1, a3);
            return v3;
        }
    }
    return 0;
}
