#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b046f0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d483a0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f163f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f33220.h"

void sub_145b046f0(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab180 == 0) {
        sub_141d483a0();
    }
    if (*(uint64_u *)&g_14994ed20 == 0) {
        sub_145b04730(&local_18);
        *(uint128_u *)&g_14994ed18 = local_18;
    }
    return;
}

void sub_145b04730(struct s_145b04730_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14994e9e0;
    a1->f0x8_64 = (uint64_t)sub_143f33220;
    return;
}
