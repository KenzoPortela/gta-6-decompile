#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c0f450.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c2b040.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c0f450(struct s_143c0f450_0 *a1)
{
    struct s_143c0f450_32 *v1;
    uint128_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf04157e0d2a0329;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c0f450_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    ((void (*)(FD_ANYARGS))sub_143c2b040)(&local_38, &local_28, v2,   &v3);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v3;
    return sub_144d9dab0(&g_14aad44e0);
}
