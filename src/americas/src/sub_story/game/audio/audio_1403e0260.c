#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403e0260.h"
#include "americas/src/sub_story/game/audio/audio_14060b4b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1403e0260(struct s_1403e0260_0 *a1)
{
    uint64_t v1;

    *(v256_u *)((void *)a1 + 360) = v256(0, 0, 0, 0);
    v1 = a1->f0x160_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)((void *)a1 + 344) = 0;
    sub_14060bb00(a1); return;
}
