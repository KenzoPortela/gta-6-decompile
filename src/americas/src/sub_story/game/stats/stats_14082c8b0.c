#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14082c8b0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_14082c910.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int8_t sub_14082c8b0(uint32_t a1)
{
    struct s_14082c8b0_32 *v1;
    struct s_14082c8b0_33 *v2;
    uint32_t v3;
    struct s_14082c910_2 *v4;
    struct s_14082c8b0_34 *v5;

    v1 = (struct s_14082c8b0_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14082c8b0_33 *)v1->f0x898_64;
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
        v4 = (struct s_14082c910_2 *)sub_144fe39f0(v3);
        if (v4 != NULL) {
            v5 = (struct s_14082c8b0_34 *)sub_14082c910(v3, v2->f0xfa_8, v4);
            if (v5 != NULL) {
                return v5->f0x2d4_8 == 2;
            }
        }
    }
    return 0;
}
