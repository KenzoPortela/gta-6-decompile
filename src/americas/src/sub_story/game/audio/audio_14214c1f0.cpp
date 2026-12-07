#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14214c1f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"

int8_t class_146721410::vf10(uint64_t a2, uint16_t a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_14214c1f0_32 *v3;
    float v4;

    v1 = sub_144ee2e60(((void *)(this->f0x40_64)), 3);
    if (a3 > 1 || (uint8_t)v1 != 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14214c1f0_32 *)sub_144ee2e80(((struct s_14062ec80_32 *)(this->f0x10_64)), ((void *)(this->f0x18_64)), a3);
        v4 = v3->f0x5c_f32;
        v2 = (v3->f0x68_32 == 1) | (f32_lessgreater(0.0f, v4) | f32_unordered(0.0f, v4));
    }
    return v2;
}
