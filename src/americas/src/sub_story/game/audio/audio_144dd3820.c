#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dd3820.h"
#include "americas/src/sub_story/game/streaming/streaming_141a18740.h"

int32_t sub_144dd3820(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    bool v1;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1 == -1), 1)) {
        return 0;
    }
    if (a1 == a2) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if ((uint32_t)sub_141a18870(a1) != -1) {
        v1 = a2 == 0;
        v2 = (rsi & 0xffffffffffffff00) | (uint8_t)v1;
        if (v1) {
            return v2;
        }
        do {
            v3 = a2 != 0;
        } while ((((uint32_t)sub_141a18870(0) != -1) & v3) != 0);
        return v2;
    }
    return 0;
}
