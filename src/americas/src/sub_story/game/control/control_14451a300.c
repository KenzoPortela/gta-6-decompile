#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14451a300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/peds/peds_143d62e90.h"
#include "americas/src/sub_story/game/camera/camera_1440f8470.h"
#include "americas/src/sub_story/game/camera/camera_1440f84b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int32_t sub_14451a300(void)
{
    struct s_14451a300_32 *v1;
    struct s_14451a300_33 *v2;
    struct s_1440f84b0_0 *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_14451a300_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1440f84b0_0 *)v2->f0x1088_64;
            if (v3 != NULL) {
                return sub_1440f84b0(v3);
            }
        }
    }
    return 0;
}
