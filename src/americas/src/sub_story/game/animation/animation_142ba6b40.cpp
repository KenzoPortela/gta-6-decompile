#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba6b40.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

uint64_t class_14633c140::vf6()
{
    struct s_142ba6b40_32 *v1;
    uint64_t v2;

    v1 = (struct s_142ba6b40_32 *)sub_144dd0bd0(this->f0x28_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x38_64;
    }
    return v2;
}
