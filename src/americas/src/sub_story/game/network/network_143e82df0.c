#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e82df0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_143eb8aa0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e82df0(struct s_143e82df0_0 *a1)
{
    void *v1;
    struct s_140aeb590_16 *v2;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1af16a33f5e8ca9a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(v1 + 24);
    local_38 = *(uint128_u *)(v1 + 8);
    v2 = (struct s_140aeb590_16 *)sub_143eb8aa0(*(uint64_u *)v1, &local_38, &local_28);
    *(ptr_u *)a1->f0x8_64 = v2;
    return sub_144d9dab0(&g_14aad44e0);
}
