#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e88aa0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaef80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e88aa0(struct s_143e88aa0_0 *a1)
{
    struct s_143e88aa0_32 *v1;
    uint128_t v2;
    void *v3, *v4, *v5;
    uint8_t v6;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1db7c07a600ea75a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e88aa0_32 *)a1->f0x0_64;
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x18_64;
    v4 = (void *)v1->f0x10_64;
    v5 = (void *)v1->f0x8_64;
    v6 = v1->f0x30_32 != 0;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    sub_143eaef80(v2, v5, v4, v3, __unset(stack_28), __unset(stack_30), v6);
    return sub_144d9dab0(&g_14aad44e0);
}
