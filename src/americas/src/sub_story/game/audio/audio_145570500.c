#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145570500.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"

int32_t sub_145570500(uint8_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 != 3) {
        return v1;
    }
    v2 = sub_144f20050(a2);
    if (__builtin_expect(!!(v2 != 0 && *(uint8_t *)(v2 + 808) == 1 && (*(uint8_t *)(v2 + 809) & 1) != 0), 0)) {
        v1 = 0;
    }
    return v1;
}
