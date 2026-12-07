#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a85dc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_144aac860.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a85dc0(struct s_144a85dc0_0 *a1)
{
    struct s_144a85dc0_32 *v1;
    void *v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x5eeb529a39b2789;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a85dc0_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_144aac860(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
