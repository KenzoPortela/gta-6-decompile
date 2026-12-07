#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fd550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_14451b870.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444fd550(struct s_1444fd550_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa3f8f2105652cad0;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint32_u *)v1;
    local_28 = *(uint128_u *)(v1 + 8);
    sub_14451b870(v2, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
