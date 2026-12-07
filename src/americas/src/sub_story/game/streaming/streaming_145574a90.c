#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145574a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int32_t sub_145574a90(struct s_145574a90_0 *a1)
{
    if ((uint8_t)sub_14527f5c0(a1, 1, 0, 1) != 0) {
        if ((uint8_t)sub_144f874e0(a1->f0x9c_32) != 0) {
            return sub_140299090(a1);
        }
    }
    return 0;
}
