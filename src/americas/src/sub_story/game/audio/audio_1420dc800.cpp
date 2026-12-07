#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dc800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_146621790::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dc800_32 *v1;
    struct s_1420dc800_33 *v2;

    v1 = (struct s_1420dc800_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420dc800_33 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_140299090(((void *)(v2->f0x17b8_64)));
        }
    }
    return 0;
}
