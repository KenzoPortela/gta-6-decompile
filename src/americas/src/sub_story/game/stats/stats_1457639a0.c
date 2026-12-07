#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457639a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"

uint64_t sub_1457639a0(struct s_1457639a0_0 *a1, struct s_1457639a0_1 *a2)
{
    struct s_140876e50_0 *v1;
    uint64_t v2;
    uint8_t local_28[16];

    v1 = (struct s_140876e50_0 *)sub_144f200a0(a1->f0x48_32);
    if (v1 != NULL) {
        return sub_140876e50(v1, a2);
    }
    if ((a2->f0x18_8 & 1) != 0) {
        sub_144ff9ee0(a1, local_28, 0);
        v2 = sub_1405bd320(a2, local_28);
    } else {
        v2 = 0;
    }
    return v2;
}
