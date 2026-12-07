#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144bf5e90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140b435f0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1438269a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf5e90(struct s_144bf5e90_0 *a1)
{
    struct s_144bf5e90_32 *v1;
    bool v2;
    uint64_t v3, v5;
    uint32_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe2da35f466854298;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf5e90_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32 != 0;
    v3 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0);
    v4 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v5 = sub_140b435f0(&local_28, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v4 != 0), v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
