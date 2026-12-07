#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444be170.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f6a50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444be170(struct s_1444be170_0 *a1)
{
    struct s_1444be170_32 *v1;
    struct s_1444f6a50_1 *v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xae525813ee9c9927;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444be170_32 *)a1->f0x0_64;
    v2 = (struct s_1444f6a50_1 *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_1444f6a50(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
