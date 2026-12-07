#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142045300.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"

int32_t class_1464fb6f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142045300_32 *v1;

    v1 = (struct s_142045300_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
            return ((int8_t (*)(FD_ANYARGS))sub_1452efd70)(v1->f0x9c_32, 28);
        }
    }
    return 0;
}
