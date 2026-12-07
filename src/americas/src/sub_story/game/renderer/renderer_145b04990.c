#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04990.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/system/system_141d48720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f35750.h"

void sub_145b04990(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab370 == 0) {
        sub_141d48720();
    }
    if (*(uint64_u *)&g_14993d638 == 0) {
        sub_145b049d0(&local_18);
        *(uint128_u *)&g_14993d630 = local_18;
    }
    return;
}

void sub_145b049d0(struct s_145b049d0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14993d2f8;
    a1->f0x8_64 = (uint64_t)sub_143f35750;
    return;
}
