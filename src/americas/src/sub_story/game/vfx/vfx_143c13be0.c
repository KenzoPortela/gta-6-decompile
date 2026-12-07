#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143c13be0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c273d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c13be0(struct s_143c13be0_0 *a1)
{
    struct s_143c13be0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x742054ea53d89812;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c13be0_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v1->f0x28_32 != 0);
    local_28 = *(uint128_u *)((void *)v1 + 24);
    v4 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    sub_143c273d0(&local_38, v4, &local_28, v3, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
