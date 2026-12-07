#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cd3090.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_143ce1980.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd3090(struct s_143cd3090_0 *a1)
{
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7a22d9359fd97a42;
    }
    sub_140004b40(&g_14aad44e0);
    sub_143ce1a50(&local_28, *(uint32_u *)a1->f0x0_64);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
