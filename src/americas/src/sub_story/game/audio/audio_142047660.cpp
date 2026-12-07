#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142047660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

int32_t class_1464f7970::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142047660_32 *v1;

    v1 = (struct s_142047660_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14528e7f0(v1->f0x9c_32);
}
