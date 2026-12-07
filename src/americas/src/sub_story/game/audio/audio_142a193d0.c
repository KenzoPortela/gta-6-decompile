#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a193d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/script/script_1419fb9e0.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_142a193d0(uint32_t a1)
{
    struct s_1419fb9e0_0 *v1;
    uint32_t v2;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_1419fb9e0_0 *)sub_1417f8520();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1429eebb0(v1, a1);
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}
