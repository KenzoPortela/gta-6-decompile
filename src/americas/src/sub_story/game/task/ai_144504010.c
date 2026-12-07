#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144504010.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fcea0.h"
#include "americas/src/sub_story/game/task/ai_144514f70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144504010(struct s_144504010_0 *a1)
{
    struct s_144504010_32 *v1;
    uint32_t v2, v3, v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x658b9ca5c24c812;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144504010_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x20_32;
    v4 = v1->f0x18_32;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    sub_144514f70(v1->f0x0_8, &local_28, v4, v3, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
