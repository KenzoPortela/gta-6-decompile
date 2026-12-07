#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373a970.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/task/ai_142cedeb0.h"
#include "americas/src/sub_story/game/task/ai_142cfd3b0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_146355660::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142cfd3b0_0 *v1;

    v1 = (struct s_142cfd3b0_0 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142cfd3b0(v1, this->f0x10_32, this->f0x14_32);
}
