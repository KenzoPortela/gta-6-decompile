#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b048d0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/task/ai_1401584b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/system/system_141d48620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f36e60.h"

void sub_145b048d0(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499aae78 == 0) {
        sub_141d48620();
    }
    if (*(uint64_u *)&g_149937080 == 0) {
        sub_145b04910(&local_18);
        *(uint128_u *)&g_149937078 = local_18;
    }
    return;
}

void sub_145b04910(struct s_145b04910_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_149936d40;
    a1->f0x8_64 = (uint64_t)sub_143f36e60;
    return;
}
