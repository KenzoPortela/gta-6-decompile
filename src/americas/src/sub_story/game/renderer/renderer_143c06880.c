#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c06880.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c35cf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c06880(struct s_143c06880_0 *a1)
{
    struct s_143c06880_32 *v1;
    struct s_143c35cf0_2 *v2;
    uint32_t local_2c;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfe05d47ddfe3e5d4;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c06880_32 *)a1->f0x0_64;
    v2 = (struct s_143c35cf0_2 *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_143c35cf0(&local_2c, &local_28, v2);
    *(uint32_u *)a1->f0x8_64 = local_2c;
    return sub_144d9dab0(&g_14aad44e0);
}
