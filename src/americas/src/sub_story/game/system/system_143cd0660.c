#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cd0660.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1438269a0.h"
#include "americas/src/sub_story/game/system/system_143ce38f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd0660(struct s_143cd0660_0 *a1)
{
    struct s_143cd0660_32 *v1;
    uint128_t v2;
    uint32_t v3, v5;
    uint64_t v4;
    uint32_t local_2c;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd55cef67e43d72eb;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd0660_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x20_32;
    v4 = v1->f0x18_32;
    local_28 = *(uint128_u *)v1;
    sub_143ce38f0(&local_2c, &local_28, v2, v4, v3 != 0);
    v5 = local_2c;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v5;
    return sub_144d9dab0(&g_14aad44e0);
}
