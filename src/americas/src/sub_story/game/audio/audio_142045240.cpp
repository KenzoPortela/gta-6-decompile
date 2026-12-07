#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142045240.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

int32_t class_1464fb8d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142045240_32 *v1;

    v1 = (struct s_142045240_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14506c670(((struct s_14006bfa0_0 *)(v1->f0x20_64)), v1->f0x9c_32);
}
