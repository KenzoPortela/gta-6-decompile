#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1450976b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int32_t sub_1450976b0(struct s_1450976b0_0 *a1, uint8_t a2, uint8_t a3)
{
    if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
        return 0;
    }
    return sub_14527f5c0(a1, a2, a3, 1);
}
