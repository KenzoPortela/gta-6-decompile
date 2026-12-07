#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452697a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_1452697f0.h"
#include "americas/src/sub_story/game/network/network_145269a40.h"

void sub_1452697a0(struct s_144f40660_0 *a1, struct s_1452697f0_1 *a2, struct s_145269840_3 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    if (a3 == NULL) {
        return;
    }
    sub_1452697f0(a1, a2, a3, v1);
    sub_145269a40((void *)a1 + 752, a3, a4); return;
}
