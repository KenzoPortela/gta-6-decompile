#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04510.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_140435750.h"
#include "americas/src/sub_story/game/renderer/renderer_141d48120.h"
#include "americas/src/sub_story/game/frontend/frontend_143f199e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f33d10.h"

void sub_145b04510(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab0d8 == 0) {
        sub_141d48120();
    }
    if (*(uint64_u *)&g_149949b18 == 0) {
        sub_145b04550(&local_18);
        *(uint128_u *)&g_149949b10 = local_18;
    }
    return;
}

void sub_145b04550(struct s_145b04550_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_1499497d8;
    a1->f0x8_64 = (uint64_t)sub_143f33d10;
    return;
}
