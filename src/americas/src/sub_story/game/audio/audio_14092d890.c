#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14092d890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"

void sub_14092d890(struct s_14092d890_0 *a1)
{
    uint128_t v1;

    a1->f0x2760_8 = 1;
    v1 = *(uint64_u *)&g_14abbef40;
    a1->f0x2744_64 = v_shuffle32x4(v1, v1, 1, 0, 6, 7);
    return;
}
