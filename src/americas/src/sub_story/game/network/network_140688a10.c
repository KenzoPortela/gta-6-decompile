#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140688a10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140688a40.h"

int8_t sub_140688a10(uint32_t a1, struct s_140688a10_1 *a2)
{
    uint64_t v1;

    if ((a2->f0x82_8 & 2) != 0) {
        v1 = sub_140688a40(a1, 1, 0);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}
