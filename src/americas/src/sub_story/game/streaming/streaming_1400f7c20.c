#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7c20.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_142083f10.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1400f7c20(struct s_14221bad0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;

    sub_140004b40(&g_1471bfad8);
    v1 = *(uint64_u *)&g_149e1dac0;
    if (v1 > a3 || a4 + a3 > v1 + *(uint64_u *)&g_149e1dac8) {
        __trap("bp");
    }
    sub_14221bad0(a1, a2, a3, a4);
    sub_144d9dab0(&g_1471bfad8); return;
}
