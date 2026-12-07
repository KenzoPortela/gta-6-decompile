#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441ffba0.h"
#include "americas/src/sub_story/game/audio/audio_143221e10.h"

int32_t sub_1441ffba0(void *a1)
{
    uint64_t v1;

    v1 = sub_143221e10(a1 + 24);
    if ((uint8_t)v1 == 0) {
        v1 = sub_143221e10(a1 + 152);
        if ((uint8_t)v1 == 0) {
            return sub_143221e10(a1 + 280);
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
