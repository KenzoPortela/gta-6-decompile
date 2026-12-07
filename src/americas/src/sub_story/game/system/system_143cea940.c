#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cea940.h"
#include "americas/src/sub_story/game/text/text_141bee870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2290.h"
#include "americas/src/sub_story/game/camera/camera_144166a90.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/scene/scene_145855030.h"

void sub_143cea940(uint32_t a1)
{
    struct s_144166a90_0 *v1;

    v1 = (struct s_144166a90_0 *)sub_145855030(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_141dd2290(sub_144ee7630(), a1) != 0) {
            sub_144166a90(v1); return;
        }
    }
    return;
}
