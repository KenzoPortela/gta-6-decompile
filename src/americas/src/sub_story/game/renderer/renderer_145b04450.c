#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04450.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/streaming/streaming_140510bc0.h"
#include "americas/src/sub_story/game/peds/peds_141d48020.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1b750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f342c0.h"

void sub_145b04450(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab080 == 0) {
        sub_141d48020();
    }
    if (*(uint64_u *)&g_149946d28 == 0) {
        sub_145b04490(&local_18);
        *(uint128_u *)&g_149946d20 = local_18;
    }
    return;
}

void sub_145b04490(struct s_145b04490_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_1499469e8;
    a1->f0x8_64 = (uint64_t)sub_143f342c0;
    return;
}
