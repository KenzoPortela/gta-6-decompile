#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144460c70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f5cf0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144460c70(struct s_144460c70_0 *a1)
{
    struct s_144460c70_32 *v1;
    uint32_t v2;
    struct s_1416f5cf0_1 *v3;
    uint64_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe65466dbdaca6b2;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144460c70_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = (struct s_1416f5cf0_1 *)v1->f0x8_64;
    local_18 = v1->f0x0_64;
    sub_1416f5cf0(&local_18, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
