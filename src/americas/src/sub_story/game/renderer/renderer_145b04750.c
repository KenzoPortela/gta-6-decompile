#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04750.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141d48420.h"
#include "americas/src/sub_story/game/frontend/frontend_143f157b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f32f80.h"

void sub_145b04750(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab198 == 0) {
        sub_141d48420();
    }
    if (*(uint64_u *)&g_1499500d0 == 0) {
        sub_145b04790(&local_18);
        *(uint128_u *)&g_1499500c8 = local_18;
    }
    return;
}

void sub_145b04790(struct s_145b04790_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14994fd90;
    a1->f0x8_64 = (uint64_t)sub_143f32f80;
    return;
}
