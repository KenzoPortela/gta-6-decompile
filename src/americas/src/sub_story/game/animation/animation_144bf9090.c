#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144bf9090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140b436b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1444c59b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/peds/peds_145e8fa00.h"

uint64_t sub_144bf9090(struct s_144bf9090_0 *a1)
{
    struct s_144bf9090_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6;
    struct s_140b436b0_0 *v7;
    uint8_t local_38[16];
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8d7698a948f860b3;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf9090_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x20_32;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_38 = v5;
    *(uint64_u *)&local_38[8] = v6;
    if (v5 != 0) {
        v7 = (struct s_140b436b0_0 *)sub_14526e340(local_38);
    } else {
        v7 = NULL;
    }
    sub_145e8fa00(v7, &local_28, v4, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
