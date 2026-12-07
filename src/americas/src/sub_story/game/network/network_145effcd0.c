#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145effcd0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"

int32_t class_146562050__vf3(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = (uint64_t)a2 * 568;
    v2 = *(uint8_t *)(g_14abbf427 + v1);
    if (v2 == 255) {
        v3 = v2;
    } else {
        v3 = (uint32_t)v2 << 4;
        v4 = *(uint64_u *)(g_14abbf3e0 + v1) + v3;
        *(uint64_u *)v4 = a3;
        *(uint64_u *)(v4 + 8) = a4;
    }
    return v3;
}
