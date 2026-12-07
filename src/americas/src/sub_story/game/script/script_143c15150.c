#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c15150.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c25640.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c15150(struct s_143c15150_0 *a1)
{
    struct s_143c15150_32 *v1;
    struct s_143c25640_1 *v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6ddf1206165e7bfc;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c15150_32 *)a1->f0x0_64;
    v2 = (struct s_143c25640_1 *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_143c25640(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
