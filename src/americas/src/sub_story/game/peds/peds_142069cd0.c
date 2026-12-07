#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142069cd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/task/ai_14069bb80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142069cd0(void *a1, struct s_142069cd0_1 *a2)
{
    int16_t v1;

    sub_140004b40(&g_149099658);
    v1 = a2->f0x28_16;
    if (v1 >= 0) {
        sub_14069bcd0(*(uint64_u *)a1, (uint16_t)v1);
    }
    sub_144d9dab0(&g_149099658); return;
}
