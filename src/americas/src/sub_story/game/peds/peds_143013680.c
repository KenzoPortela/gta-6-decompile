#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143013680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/text/text_141895250.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_1451acd00.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"

void sub_143013680(struct s_1451acd40_0 *a1)
{
    sub_1451acd40(a1, *(uint32_u *)&g_14ab5cdc4, *(uint32_u *)&g_14ab5cdc8, *(uint32_u *)&g_14ab5cdcc); return;
}

struct s_1451acd40_0 *sub_1430136a0(struct s_1451acd40_0 *a1, struct s_141895250_1 *a2)
{
    void *v1;

    sub_1451acd00(a1);
    v1 = (void *)a1 + 16;
    sub_144ebb6e0(v1);
    sub_143013680(a1);
    sub_141895250(v1, a2);
    return a1;
}
