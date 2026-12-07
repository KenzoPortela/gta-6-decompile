#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f94a60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/script/script_141f94b60.h"
#include "americas/src/sub_story/game/peds/peds_1450e7610.h"

void sub_141f94a60(struct s_141f94a60_0 *a1)
{
    uint64_t v1;
    uint8_t local_68[96];

    a1->f0x3fd_8 = a1->f0x3fd_8 | 0x20;
    v1 = sub_1450e7610(a1->f0x188_64);
    *(uint128_t *)local_68 = *(uint128_t *)v1;
    *(uint128_t *)&local_68[16] = *(uint128_t *)(v1 + 16);
    *(uint128_t *)&local_68[32] = 0;
    *(uint64_u *)&local_68[80] = 0;
    *(uint64_u *)&local_68[88] = 0x500000000;
    sub_140637640(local_68, sub_141f94b60, 0, 28, &g_14aad4060, 3, 1, 0, 16);
    return;
}
