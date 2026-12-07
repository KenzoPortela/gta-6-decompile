#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204bd40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"

int8_t class_146358900__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14204bd40_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_14204bd40_32 *)sub_144f01370(a2, 0, 1);
    if (v1 != NULL) {
        v2 = sub_14546afb0(v1->f0xfd8_64);
        v3 = 1;
        if (v2 != 0 || (v1->f0x12dc_8 & 0x20) != 0) {
            return v3;
        }
    }
    return 0;
}
