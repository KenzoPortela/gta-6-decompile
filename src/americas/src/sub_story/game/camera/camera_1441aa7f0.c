#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441aa7f0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/animation/animation_143160630.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"

uint64_t sub_1441aa7f0(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_20[16];

    sub_140073530(local_20, a1, a1 >> 32);
    if ((uint8_t)sub_1454c57a0(local_20) == 0) {
        v1 = 0;
    } else {
        v1 = sub_143160630(local_20, a2, 0xffffffff);
    }
    return v1;
}
