#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c08f80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c315e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c08f80(struct s_143c08f80_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x80bb7d9e49b9049a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(v1 + 8);
    v2 = sub_143c315e0(*(uint64_u *)v1, &local_28);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
