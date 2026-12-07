#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445f450.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_144483090.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14445f450(struct s_14445f450_0 *a1)
{
    struct s_14445f450_32 *v1;
    uint64_t v2;
    void *v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa4747b395c86e46e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_14445f450_32 *)a1->f0x0_64;
    v2 = v1->f0x20_64;
    v3 = (void *)v1->f0x18_64;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    sub_144483090(v1->f0x0_32, &local_28, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
