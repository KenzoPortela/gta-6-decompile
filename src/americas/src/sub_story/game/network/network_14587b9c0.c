#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587b9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"
#include "americas/src/sub_story/game/peds/peds_145384c10.h"

int32_t sub_14587b9c0(struct s_140074070_0 *a1, struct s_14587b9c0_1 *a2)
{
    if ((uint8_t)sub_145384c10(a1, 1, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1406e71a0(a1) != 0) {
        if ((uint8_t)sub_1409f4be0(a1, 4) != 0) {
            a2->f0x1_8 = a2->f0x1_8 | 1;
            return 1;
        }
    }
    return 0;
}
