#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d64f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5dee0.h"
#include "americas/src/sub_story/game/audio/audio_141cd5270.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_141d64f50(struct class_1466e56c0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 != 0) {
        if ((uint8_t)sub_141cd5270(a2) != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, sub_1410fbf80(a2, 1),   &v1);
            sub_141b5dee0(a1, 0x6aa75ec3, (uint32_t)v1); return;
        }
    }
    return;
}
