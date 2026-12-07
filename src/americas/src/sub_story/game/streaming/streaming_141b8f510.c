#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b8f510.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/camera/camera_141b8f530.h"

int32_t class_1465ef860__vf4(uint64_t a1, struct s_141b8f510_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x60_64;
    if (v1 == 0) {
        return 0;
    }
    return sub_141b8f530(*(uint64_u *)&g_149df7ad8, v1);
}
