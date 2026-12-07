#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144120520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_141014620.h"
#include "americas/src/sub_story/game/scene/scene_14241dc10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_1457ede60.h"

void sub_144120520(struct s_144120520_0 *a1)
{
    uint32_t v1;
    struct s_144120520_32 *v2;
    struct s_14004b3f0_0 *v3;

    v1 = a1->f0x4c_32;
    v2 = (struct s_144120520_32 *)sub_141014680(a1->f0xa8_64);
    if (v2 != NULL) {
        v3 = (struct s_14004b3f0_0 *)sub_144dd7510(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_1457ede60(v3, v1); return;
        }
    }
    return;
}
