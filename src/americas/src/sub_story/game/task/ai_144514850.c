#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144514850.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1413be3e0.h"
#include "americas/src/sub_story/game/peds/peds_141702a90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_144514850(void *a1, uint32_t a2, struct s_1413be3e0_0 *a3)
{
    struct s_144514850_32 *v1;
    struct s_1413be3e0_2 *v2;
    uint128_t local_28;

    if (a2 <= 9) {
        local_28 = *(uint128_t *)a1;
        v1 = (struct s_144514850_32 *)sub_141702a90(&local_28, a2);
        if (v1 != NULL) {
            v2 = (struct s_1413be3e0_2 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 145);
            if (v2 != NULL) {
                sub_1413be3e0(a3, v1->f0x14_32, v2);
                return 1;
            }
        }
    }
    return 0;
}
