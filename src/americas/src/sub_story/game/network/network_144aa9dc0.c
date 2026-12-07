#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144aa9dc0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/network/network_141ca4790.h"
#include "americas/src/sub_story/game/peds/peds_1455b0d40.h"

void sub_144aa9dc0(uint32_t a1, uint32_t a2)
{
    struct s_144aa9dc0_32 *v1;

    if ((uint8_t)sub_141ca4790(a1, 0) == 0) {
        return;
    }
    v1 = (struct s_144aa9dc0_32 *)sub_141ca4760(a1);
    sub_1455b0d40(v1->f0x0_64, v1->f0x8_16, a2); return;
}
