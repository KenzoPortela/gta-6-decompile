#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f03160.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/scene/scene_144f031d0.h"

void *class_1462e6510::class_14633e180__vf95_off1()
{
    uint32_t v1;
    struct s_144f03160_32 *v2;
    struct s_144f03160_33 *v3;

    v1 = this->f0x9c_32;
    v2 = (struct s_144f03160_32 *)sub_144f031d0(v1);
    if (v2 != NULL) {
        v3 = (struct s_144f03160_33 *)sub_144de7c70(v2->f0x158_32);
        if (v3 != NULL) {
            return (void *)v3;
        }
    }
    if (sub_144eaa5a0(v1) != 0 || (this->f0xed_8 & 1) != 0) {
        v3 = (struct s_144f03160_33 *)sub_144de6230(v1);
        if (v3 != NULL && ((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
            return (void *)v3;
        }
    }
    return NULL;
}
