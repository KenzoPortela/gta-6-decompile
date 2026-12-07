#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f84b0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/camera/camera_1440f8470.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"

int8_t sub_1440f84b0(struct s_1440f84b0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if ((a1->f0x178_8 & 2) != 0) {
        v1 = sub_1451acf50((void *)a1 + 344, &g_14ab5cdc0);
        v2 = (uint32_t)v1 < 0x15180;
    } else {
        v2 = 0;
    }
    return v2;
}
