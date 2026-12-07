#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fd60a0.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/peds/peds_140fd60f0.h"

void sub_140fd60a0(struct s_140fd60a0_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0x50_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_140fd60c0(a1, a2); return;
    }
    if (v1 == 2) {
        *(v256_u *)((void *)a1 + 8) = *(v256_u *)a2;
    }
    return;
}

uint128_t sub_140fd60c0(struct s_140fd60f0_0 *a1, void *a2)
{
    *(v256_u *)((void *)a1 + 40) = *(v256_u *)a2;
    sub_140fd60f0(a1, 1);
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    return 0;
}
