#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"

void sub_1400f5270(struct s_1400f5270_0 *a1)
{
    struct s_1400f5270_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1400f5270_32 *)a1->f0x20_64;
    if ((v1->f0x10_8 & 1) == 0) {
        v2 = 0;
    } else {
        v2 = 0xbf800000;
    }
    a1->f0x0_32 = v2;
    if ((v1->f0x10_8 & 2) == 0) {
        v3 = 0;
    } else {
        v3 = 0xbf800000;
    }
    a1->f0x4_32 = v3;
    a1->f0x8_32 = v1->f0x14_32;
    return;
}
