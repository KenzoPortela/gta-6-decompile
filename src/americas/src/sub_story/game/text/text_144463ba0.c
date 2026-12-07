#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144463ba0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_14447ca90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144463ba0(struct s_144463ba0_0 *a1)
{
    struct s_144463ba0_32 *v1;
    uint64_t v2, v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x64582a4f8b3d4155;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144463ba0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x18_64;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    sub_14447cc30(v1->f0x0_32, &local_28, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
