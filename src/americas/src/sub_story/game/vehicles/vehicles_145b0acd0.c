#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b0acd0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/scene/scene_1400fbd10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a2d0.h"
#include "americas/src/sub_story/game/task/ai_143f18b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f33ae0.h"

void sub_145b0acd0(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_149c3b738 == 0) {
        sub_141d4a2d0();
    }
    if (*(uint64_u *)&g_14994ab80 == 0) {
        sub_145b0ad10(&local_18);
        *(uint128_u *)&g_14994ab78 = local_18;
    }
    return;
}

void sub_145b0ad10(struct s_145b0ad10_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14994a840;
    a1->f0x8_64 = (uint64_t)sub_143f33ae0;
    return;
}
