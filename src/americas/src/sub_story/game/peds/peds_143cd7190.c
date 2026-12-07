#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cd7190.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_143c04ca0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1458c0830.h"

uint64_t sub_143cd7190(struct s_143cd7190_0 *a1)
{
    struct s_143cd7190_32 *v1;
    uint32_t v2, v3;
    uint128_t v4;
    bool v5;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x15bcf836160842c5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd7190_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = v1->f0x20_32;
    v5 = v1->f0x28_32 != 0;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    ((void (*)(FD_ANYARGS))sub_1458c0830)(&local_38, &local_28, v4, v5, v3 != 0, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
