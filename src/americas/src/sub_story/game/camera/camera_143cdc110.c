#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143cdc110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2290.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/camera/camera_1457f36c0.h"
#include "americas/src/sub_story/game/scene/scene_145855030.h"

void sub_143cdc110(uint32_t a1, uint32_t a2)
{
    struct s_1457f36c0_0 *v1;

    v1 = (struct s_1457f36c0_0 *)sub_145855030(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_141dd2290(sub_144ee7630(), a1) != 0) {
            sub_1457f36c0(v1, a2); return;
        }
    }
    return;
}
