#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/system/system_141d48820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f352d0.h"

void sub_145b04a50(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499f7248 == 0) {
        sub_141d48820();
    }
    if (*(uint64_u *)&g_14993e010 == 0) {
        sub_145b04a90(&local_18);
        *(uint128_u *)&g_14993e008 = local_18;
    }
    return;
}

void sub_145b04a90(struct s_145b04a90_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14993dcd0;
    a1->f0x8_64 = (uint64_t)sub_143f352d0;
    return;
}
