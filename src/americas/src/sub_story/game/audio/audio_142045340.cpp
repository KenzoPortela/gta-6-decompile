#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142045340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14515d9e0.h"

int32_t class_1464fb690::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142045340_32 *v1;

    v1 = (struct s_142045340_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14515d9e0(v1->f0x30_8, v1->f0x9c_32);
}
