#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143cdd840.h"
#include "americas/src/sub_story/game/text/text_141bee870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2290.h"
#include "americas/src/sub_story/game/camera/camera_144161180.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/scene/scene_145855030.h"

void sub_143cdd840(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_144163ac0_0 *v1;

    if (((a3 == 0) | (a2 == 0)) == 0) {
        v1 = (struct s_144163ac0_0 *)sub_145855030(a1);
        if (v1 != NULL) {
            if ((uint8_t)sub_141dd2290(sub_144ee7630(), a1) != 0) {
                sub_144163ac0(v1, a2, a3); return;
            }
        }
    }
    return;
}
