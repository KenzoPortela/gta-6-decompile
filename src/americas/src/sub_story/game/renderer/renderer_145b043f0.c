#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b043f0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/streaming/streaming_140510b20.h"
#include "americas/src/sub_story/game/peds/peds_141d47fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1be90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f34440.h"

void sub_145b043f0(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab060 == 0) {
        sub_141d47fa0();
    }
    if (*(uint64_u *)&g_149946008 == 0) {
        sub_145b04430(&local_18);
        *(uint128_u *)&g_149946000 = local_18;
    }
    return;
}

void sub_145b04430(struct s_145b04430_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_149945cc8;
    a1->f0x8_64 = (uint64_t)sub_143f34440;
    return;
}
