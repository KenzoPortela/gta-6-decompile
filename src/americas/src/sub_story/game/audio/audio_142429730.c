#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142429730.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"

int32_t sub_142429730(uint8_t a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 == 2) {
        v1 = 283;
    } else if (a1 == 4) {
        if (sub_144eaa5a0(a2) != 0) {
            v1 = 207;
        } else {
            v1 = (uint8_t)sub_144f51b50(a2) != 0 ? (uint32_t)208 : 259;
        }
    } else if (a1 != 3) {
        v1 = 0xffffffff;
    } else {
        v1 = 206;
    }
    return v1;
}
