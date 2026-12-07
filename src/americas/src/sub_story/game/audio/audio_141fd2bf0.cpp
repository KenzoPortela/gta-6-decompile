#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd2bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int8_t class_146361ef0::vf21(struct s_14004dc20_0 *a2, struct s_1401013c0_1 *a3)
{
    struct s_145224ba0_1 *v1;

    v1 = (struct s_145224ba0_1 *)sub_144e6ea20(a2, this->f0x68_32);
    if (v1 != NULL) {
        sub_145224ba0(a3, v1, 0);
    }
    return v1 != NULL;
}
