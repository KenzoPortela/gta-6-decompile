#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ccd950.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_143ceae10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143ccd950(struct s_143ccd950_0 *a1)
{
    struct s_143ccd950_32 *v1;
    uint32_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb3fcdb35203e1b5b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143ccd950_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    v3 = v1->f0x18_32;
    local_38 = *(uint128_u *)((void *)v1 + 8);
    sub_143ceae10(v1->f0x0_32, &local_38, v3, &local_28, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
