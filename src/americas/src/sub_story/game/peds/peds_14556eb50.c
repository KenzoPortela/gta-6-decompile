#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14556eb50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"

void sub_14556eb50(struct s_14556eb50_0 *a1, struct s_14556eb50_1 *a2)
{
    uint64_t v1;
    v256_t v2, v3;
    uint8_t v4;

    v1 = sub_144ed9290((uint8_t)a1->f0x4c_32);
    v2 = *(v256_u *)a2;
    v3 = *(v256_u *)((void *)a2 + 48);
    v4 = (a2->f0x4c_32 & 0xfe) | ((uint32_t)v1 & 1);
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)a1 = v2;
    *(v256_u *)((void *)a1 + 48) = v3;
    sub_144ed92a0(a1, v4);
    a1->f0x154_8 = a1->f0x154_8 | 1;
    return;
}
