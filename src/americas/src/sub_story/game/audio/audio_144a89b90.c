#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a89b90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/audio/audio_144aa7c20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a89b90(struct s_144a89b90_0 *a1)
{
    struct s_144a89b90_32 *v1;
    bool v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf09d8c864792d64e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a89b90_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32 != 0;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v4 = sub_144aa7c20(&local_28, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v3 != 0), v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
