#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145cb8790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1404fff80.h"

int8_t sub_145cb8790(void)
{
    uint64_t v1;
    struct s_145cb8790_32 *v2;
    uint8_t v3;

    v1 = sub_1404fffa0(*(uint64_u *)&g_149df78e0);
    if ((uint8_t)v1 == 0) {
        v2 = *(ptr_u *)&g_149df78e0;
        v3 = v2->f0x4_32 == 1;
    } else {
        v3 = 1;
    }
    return v3;
}
