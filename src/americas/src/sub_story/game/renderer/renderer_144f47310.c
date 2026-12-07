#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int8_t sub_144f47310(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = sub_1450bd950(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = a2 + 7;
        v4 = *(uint32_u *)(v1 + ((uint64_t)(v3 >> 5) << 2) + 16);
        v2 = (v4 >> (v3 & 0x1f)) & 1;
    }
    return v2;
}
