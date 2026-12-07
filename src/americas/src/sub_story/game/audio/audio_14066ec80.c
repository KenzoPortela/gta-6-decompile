#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14066ec80.h"

uint64_t sub_14066ec80(uint64_t a1, uint64_t a2, uint16_t a3)
{
    uint64_t v1;

    if (a3 == 0) {
        return 0;
    }
    v1 = (uint64_t)((uint32_t)a3 - 1) * 160 + a2;
    return (v1 & 0xffffffffffffff00) | ((v1 >= a1) & (a2 <= a1));
}
