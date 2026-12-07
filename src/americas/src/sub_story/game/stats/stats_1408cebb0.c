#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1408cebb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_14540fe90.h"

int8_t sub_1408cebb0(void)
{
    sub_1408cebc0();
    return 1;
}

void sub_1408cebc0(void)
{
    sub_1408cebe0();
    sub_14540fe90(); return;
}

void sub_1408cebe0(void)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        *(uint128_t *)&g_148fc71a0 = 0;
    } else {
        local_28 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_28, &local_18);
        *(uint128_t *)&g_148fc71a0 = local_18;
    }
    return;
}
