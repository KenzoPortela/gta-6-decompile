#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b01c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144fb97f0.h"

void sub_1443b01c0(struct s_1443b01c0_0 *a1)
{
    if (a1->f0xb0_32 > 0xfffffffd) {
        return;
    }
    sub_140004b40(&g_149ab3cf8);
    if ((uint32_t)sub_144fb9860(a1->f0xb4_16) == 0) {
        a1->f0xb0_32 = 0xffffffff;
        a1->f0xa8_32 = 0xffffffff;
        sub_1443b0420(a1);
        a1->f0x28_32 = 0xffffffff;
    }
    sub_144d9dab0(&g_149ab3cf8); return;
}
