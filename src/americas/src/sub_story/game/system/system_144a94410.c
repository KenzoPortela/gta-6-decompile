#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144a94410.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_144a9c810.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a94410(struct s_144a94410_0 *a1)
{
    void *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x29fd7ac33d19d987;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(v1 + 32);
    local_38 = *(uint128_u *)(v1 + 16);
    local_48 = *(uint128_u *)v1;
    sub_144a9c810(&local_48, &local_38, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
