#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145750f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140886650.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/streaming/streaming_14131b190.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"

struct s_145750f80_0 *sub_145750f80(struct s_145750f80_0 *a1, uint32_t a2, struct s_145750f80_2 *a3, struct s_145750f80_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140886650_0 *v1;
    struct s_145524260_1 *v2;
    uint128_t v3;
    uint64_t v4;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (struct s_140886650_0 *)a6;
    v2 = (struct s_145524260_1 *)a5;
    a1->f0xc0_32 = a2;
    sub_1419bac20((void *)a1 + 240, a3);
    sub_145524260((void *)a1 + 264, a4);
    sub_145524260((void *)a1 + 288, v2);
    sub_140886720(a1);
    a1->f0x158_16 = *(uint16_u *)(a1->f0x150_64 + 166);
    a1->f0xd0_32 = (uint32_t)sub_14131b190(a3, 1);
    if (a4 == NULL) {
        if (a3 == NULL) {
            sub_140886ed0(a1, v1);
            return a1;
        }
        a1->f0xd8_32 = a3->f0xa0_32;
        v3 = *(uint128_t *)((void *)a3 + 112);
        v4 = (uint64_t)local_48;
    } else {
        a1->f0xd8_32 = a4->f0xa0_32;
        v3 = *(uint128_t *)((void *)a4 + 112);
        v4 = (uint64_t)local_38;
    }
    *(uint128_t *)v4 = v3;
    sub_144dc3790(v4, &local_58);
    *(uint128_t *)((void *)a1 + 320) = local_58;
    sub_140886ed0(a1, v1);
    return a1;
}
