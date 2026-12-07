#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c13020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"

uint64_t sub_142c13020(uint64_t a1)
{
    struct s_142c13020_32 *v1;
    struct s_142c13020_33 *v2;

    v1 = (struct s_142c13020_32 *)sub_140686700(a1);
    if (v1 != NULL) {
        v2 = (struct s_142c13020_33 *)sub_1454aa3e0(v1->f0x2c_32);
        if (v2 != NULL) {
            return sub_144fbbe70(v2->f0x9c_32);
        }
    }
    return 0;
}
