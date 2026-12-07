#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c170a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c22d80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c170a0(struct s_143c170a0_0 *a1)
{
    struct s_143c170a0_32 *v1;
    uint128_t v2, v6;
    uint32_t v3;
    struct s_143c170a0_33 *v4;
    void *v5;
    uint64_t v7;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfbafc777947c9e81;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c170a0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x28_32;
    v4 = (struct s_143c170a0_33 *)v1->f0x18_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else if ((v4->f0x14_8 & 4) == 0) {
        v5 = (void *)v4 + 40;
    } else {
        v5 = (void *)v4->f0x28_64;
    }
    v6 = v1->f0x10_32;
    local_18 = *(uint128_u *)v1;
    v7 = sub_143c22d80(&local_18, v6, v5, v2, v3);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v7;
    return sub_144d9dab0(&g_14aad44e0);
}
