#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1b690.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_144f61a90.h"

int8_t sub_144f1b690(struct s_144f1b690_0 *a1)
{
    uint64_t v1;

    v1 = sub_144f61a90(a1);
    if ((uint16_t)v1 != 0xffff) {
        v1 = sub_140091010((uint16_t)v1);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return (a1->f0x51_8 & 0x20) >> 5;
}
