#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f5230.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"

void sub_1400f5230(struct s_1400f5230_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x20_64 + 16;
    if ((*(uint8_t *)v1 & 1) == 0) {
        v2 = 0;
    } else {
        v2 = 0xbf800000;
    }
    a1->f0x0_32 = v2;
    if ((*(uint8_t *)v1 & 2) == 0) {
        v3 = 0;
    } else {
        v3 = 0xbf800000;
    }
    a1->f0x4_32 = v3;
    return;
}
