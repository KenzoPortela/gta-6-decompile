#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373ade0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c630.h"
#include "americas/src/sub_story/game/audio/audio_142ced1c0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_146356080::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373ade0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14373ade0_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1248_32 == this->f0x10_32;
    }
    return v2;
}
