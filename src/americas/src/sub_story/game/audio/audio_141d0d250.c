#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0d250.h"
#include "americas/src/sub_story/game/audio/audio_1436cb4b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d0d250(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 5;
    v2 = 8;
    for (;;) {
        sub_1436cb4b0(a1 + v2);
        if (v2 - v1 != -24) {
            v2 = v2 + 32;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
