#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c12940.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_144c22140.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144c12940(struct s_144c12940_0 *a1)
{
    struct s_144c12940_32 *v1;
    uint128_t v2;
    uint32_t v3, v5;
    uint64_t v4;
    bool v6;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x2efdebb5cedc5aa1;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c12940_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x38_32;
    v4 = v1->f0x30_64;
    v5 = v1->f0x18_32;
    v6 = v1->f0x28_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_144c22140(&local_28, v5, v2, v6, v4, v3 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
