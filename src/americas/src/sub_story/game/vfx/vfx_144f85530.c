#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144f85530.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_1439ad640.h"
#include "americas/src/sub_story/game/audio/audio_144f85570.h"
#include "americas/src/sub_story/game/task/ai_1453d82c0.h"

uint64_t sub_144f85530(uint8_t a1, uint32_t a2)
{
    struct s_144f85530_32 *v1;

    if (a1 == 2) {
        return sub_144f85570(a2);
    }
    if (a1 == 3) {
        v1 = (struct s_144f85530_32 *)sub_1453d82c0(a2);
        if (v1 != NULL) {
            return sub_1439ad640(v1->f0x8_64);
        }
    }
    return 0;
}
