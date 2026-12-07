#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab1b00.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f363b0.h"

void sub_145ab1b00(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499aaf08 == 0) {
        sub_141d25360();
    }
    if (*(uint64_u *)&g_14993a500 == 0) {
        sub_145ab1b40(&local_18);
        *(uint128_u *)&g_14993a4f8 = local_18;
    }
    return;
}

void sub_145ab1b40(struct s_145ab1b40_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14993a1c0;
    a1->f0x8_64 = (uint64_t)sub_143f363b0;
    return;
}
