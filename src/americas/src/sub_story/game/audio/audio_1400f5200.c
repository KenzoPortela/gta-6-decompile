#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f5200.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"

void sub_1400f5200(struct s_1400f5200_0 *a1)
{
    struct s_1400f5200_32 *v1;
    uint32_t v2;

    v1 = (struct s_1400f5200_32 *)a1->f0x20_64;
    a1->f0x0_32 = v1->f0x10_32;
    if ((v1->f0x4_8 & 0xc) == 0) {
        v2 = 0;
    } else {
        v2 = 0xbf800000;
    }
    a1->f0x4_32 = v2;
    return;
}
