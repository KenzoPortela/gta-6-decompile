#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142144910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

int32_t sub_142144910(struct s_142144910_0 *a1)
{
    struct s_142144910_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142144910_32 *)sub_144dd1230(a1->f0x9c_32);
        if (v1 != NULL) {
            return (uint32_t)(1.0f == v1->f0x44_f32);
        }
    }
    return 0;
}
