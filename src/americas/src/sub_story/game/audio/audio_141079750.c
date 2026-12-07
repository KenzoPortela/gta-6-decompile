#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141079750.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c860.h"
#include "americas/src/sub_story/game/audio/audio_1410797d0.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"

void sub_141079750(struct s_141079750_0 *a1)
{
    uint64_t v1;

    if (a1->f0x2c4_8 != 0 || a1->f0x240_32 != 0) {
        return;
    }
    if ((uint8_t)sub_1410797d0() != 0) {
        if ((uint8_t)sub_143d60460(a1->f0x8_64, a1->f0x2c4_8) != 0) {
            v1 = sub_143d5ca00(a1, 0, 0, 0, 0);
            if ((uint8_t)v1 != (uint8_t)sub_140f6c860(a1, 0, 0, 0)) {
                sub_143d5db50(a1, 0, 0); return;
            }
        }
    }
    return;
}
