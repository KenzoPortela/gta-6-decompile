#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144bf0a70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_1402bc5b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_14599a920.h"

uint64_t sub_144bf0a70(struct s_144bf0a70_0 *a1)
{
    struct s_144bf0a70_32 *v1;
    uint32_t v2;
    uint64_t local_30;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xec9c32e731043ea8;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf0a70_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    local_30 = v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_14599a920(&local_28, &local_30, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
