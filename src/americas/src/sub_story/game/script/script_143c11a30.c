#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c11a30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c29240.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c11a30(struct s_143c11a30_0 *a1)
{
    struct s_143c11a30_32 *v1;
    struct s_143c29240_1 *v2;
    bool v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd3dc4a2c27ebe4e7;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c11a30_32 *)a1->f0x0_64;
    v2 = (struct s_143c29240_1 *)v1->f0x10_64;
    v3 = v1->f0x18_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_143c29240(&local_28, v2, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
