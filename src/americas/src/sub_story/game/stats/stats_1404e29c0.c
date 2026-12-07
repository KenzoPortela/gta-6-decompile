#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e29c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"
#include "americas/src/sub_story/game/network/network_1452d7740.h"

struct s_1452d81c0_16 *sub_1404e29c0(struct s_1404e29c0_0 *a1, uint128_t a2)
{
    struct s_1404e29c0_32 *v1;
    struct s_1452d81c0_16 *v2;
    float v3;
    uint32_t local_1c;

    v1 = (struct s_1404e29c0_32 *)a1->f0x10_64;
    if (v1->f0x1104_32 != -1) {
        v1->f0x1100_f32 = v1->f0x10ec_f32 + v1->f0x10e8_f32;
    } else {
        sub_1452d8430(a1, a2);
    }
    v2 = (struct s_1452d81c0_16 *)sub_1452d81c0(a1, v1->f0x10d8_32, 2, &local_1c);
    v3 = as_f32(local_1c);
    if (!(as_f32(v1->f0x10e8_32 & 0x7fffffff) > v3)) {
        if (!(as_f32((uint32_t)((uint128_t)v1->f0x10ec_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v3)) {
            return v2;
        }
    }
    v1->f0x1108_8 = 0;
    return v2;
}
