#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04930.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/system/system_141d486a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f36170.h"

void sub_145b04930(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499aaf20 == 0) {
        sub_141d486a0();
    }
    if (*(uint64_u *)&g_14993ab90 == 0) {
        sub_145b04970(&local_18);
        *(uint128_u *)&g_14993ab88 = local_18;
    }
    return;
}

void sub_145b04970(struct s_145b04970_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14993a850;
    a1->f0x8_64 = (uint64_t)sub_143f36170;
    return;
}
