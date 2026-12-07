#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444fea20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1416b7710.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444fea20(struct s_1444fea20_0 *a1)
{
    struct s_1444fea20_32 *v1;
    void *v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xdc6c6d4cfdf3da2c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444fea20_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x20_64;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    sub_1416b7710(v1->f0x0_32, v1->f0x8_32, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
