#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14557cd00.h"
#include "americas/src/sub_story/game/audio/audio_144e58060.h"

int8_t sub_14557cd00(uint32_t a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2, v3;

    if (__builtin_expect(!!(((uint8_t)sub_144e580f0() & 0x10) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_144e580b0() & 3;
    }
    v2 = *(uint8_t *)(g_146501200 + (v1 << 5) + ((a1 < 255 ? a1 : 255) >> 3));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v3 = ~v2 & 0xf;
    } else {
        v3 = v2;
    }
    return v3;
}
