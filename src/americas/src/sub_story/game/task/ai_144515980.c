#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_14082c910.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_144515980(void)
{
    struct s_144515980_32 *v1;
    struct s_144515980_33 *v2;
    struct s_144515980_34 *v3;
    struct s_144515980_35 *v4;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144515980_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_144515980_34 *)v2->f0x898_64;
        if (v3 != NULL) {
            v4 = (struct s_144515980_35 *)sub_14082c910(v3->f0x9c_32, v3->f0xfa_8, 0);
            if (v4 == NULL) {
                return 0;
            }
            return (uint32_t)(v4->f0x2d4_8 == 2);
        }
    }
    return 0;
}
