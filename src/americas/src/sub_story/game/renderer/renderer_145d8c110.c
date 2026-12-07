#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8c110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

int32_t class_146356980__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_145d8c110_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_145d8c110_33 *v4;

    v1 = (struct s_145d8c110_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f01400(v1->f0x9c_32);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_145d8c110_33 *)sub_14060bdf0(v2 + 16, 0);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = sub_144e58980(v4->f0x9c_32) == 0;
        }
    }
    return v3;
}
