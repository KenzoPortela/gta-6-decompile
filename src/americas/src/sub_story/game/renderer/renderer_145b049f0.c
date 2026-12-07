#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b049f0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_140158900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/system/system_141d487a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f35360.h"

void sub_145b049f0(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499f7228 == 0) {
        sub_141d487a0();
    }
    if (*(uint64_u *)&g_14993dcc8 == 0) {
        sub_145b04a30(&local_18);
        *(uint128_u *)&g_14993dcc0 = local_18;
    }
    return;
}

void sub_145b04a30(struct s_145b04a30_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14993d988;
    a1->f0x8_64 = (uint64_t)sub_143f35360;
    return;
}
