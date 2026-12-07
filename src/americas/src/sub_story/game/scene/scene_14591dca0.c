#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591dca0.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/animation/animation_141adaaf0.h"
#include "americas/src/sub_story/game/animation/animation_141adabc0.h"
#include "americas/src/sub_story/game/peds/peds_141c333b0.h"
#include "americas/src/sub_story/game/peds/peds_142a19690.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

void sub_14591dca0(uint32_t a1, struct s_14591dca0_1 *a2)
{
    struct s_142a19690_0 *v1;
    uint32_t v2;
    uint8_t local_50[7];
    uint8_t local_48[16];
    uint8_t local_38[32];

    sub_141adaaf0(local_48);
    v1 = (struct s_142a19690_0 *)sub_14546c500();
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    v2 = a2->f0x3_32;
    *(uint32_u *)local_50 = a2->f0x0_32;
    *(uint32_u *)&local_50[3] = v2;
    sub_141c333b0(v1, a1, local_50, local_38);
    sub_141adabc0(local_48);
    return;
}
