#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f73ab0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"

void class_1461d96f0::vf39(struct s_1400b2cf0_38 *a2)
{
    struct s_141f73ab0_32 *v1;
    struct s_140223f00_0 *v2;

    v1 = (struct s_141f73ab0_32 *)this->f0x410_64;
    if (v1 != NULL) {
        v2 = (struct s_140223f00_0 *)v1->f0x100_64;
        if (v2 != NULL) {
            sub_140223f00(v2, a2); return;
        }
    }
    return;
}
