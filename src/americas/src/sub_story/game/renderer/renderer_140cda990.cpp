#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda9d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

int32_t class_14661dd70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140cda9d0_1 *v1;
    void *v2;

    v1 = (struct s_140cda9d0_1 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (void *)sub_14504fd10(v1);
        if (v2 != NULL) {
            return sub_140cda9d0(v2, v1);
        }
    }
    return 0;
}
