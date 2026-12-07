#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acb5e0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/scene/scene_14133e5f0.h"

int8_t class_146327020::vf6()
{
    uint32_t v1, v2, v3;
    uint8_t v4;

    v1 = this->f0x10_32;
    v2 = *(uint32_u *)&g_14ab5cdd0;
    v3 = this->f0x14_32;
    if ((int32_t)v1 >= (int32_t)v3) {
        v4 = (v1 <= v2) | (v2 < v3);
    } else {
        v4 = (v2 >= v1) & (v2 < v3);
    }
    return v4;
}
