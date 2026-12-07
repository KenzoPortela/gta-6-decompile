#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413c3120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"

void sub_1413c3120(struct s_1413c3120_0 *a1)
{
    sub_1413c3150(a1->f0x9c_32, 0);
    sub_1413c3150(a1->f0x9c_32, 1); return;
}

void sub_1413c3150(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_141223540(a1, 1);
    if (v1 != 0) {
        *(uint32_u *)(v1 + ((uint64_t)a2 << 2) + 432) = 0;
    }
    return;
}
