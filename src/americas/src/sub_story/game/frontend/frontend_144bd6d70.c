#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144bd6d70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144be3090.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bd6d70(struct s_144bd6d70_0 *a1)
{
    struct s_144bd6d70_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb9779fc2e144e599;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bd6d70_32 *)a1->f0x0_64;
    sub_144be3090(v1->f0x0_32, v1->f0x8_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
