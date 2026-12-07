#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145938230.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc830.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c54ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/audio/audio_1424275b0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"
#include "americas/src/sub_story/game/script/script_1453a58c0.h"

void sub_145938230(void)
{
    struct s_145320c60_0 *v1;
    uint128_t v2, v4, v5, v7, v15;
    struct s_145320c60_0 *v3;
    struct s_145320c60_0 *v6;
    float v8, v9, v10, v11, v12, v13;
    struct s_145320c60_0 *v14;
    uint32_t v16;

    if (*(uint64_u *)&g_149e25dc0 == 0) {
        if ((uint8_t)sub_1405dc830(0x7e365240, 0) != 0) {
            sub_145320c60(*(uint64_u *)&g_149e25dc0, 0xc00f6acd, 0.0f);
            sub_145320c60(*(uint64_u *)&g_149e25dc0, 0xc06429e6, 0.0f);
            sub_145320c60(*(uint64_u *)&g_149e25dc0, 0x5b3a463, 0.0f);
            v1 = *(ptr_u *)&g_149e25dc0;
            if (*(uint8_t *)&g_1475962a8 != 0) {
                v2 = 0x3f800000;
            } else {
                v2 = 0;
            }
            sub_145320c60(v1, 0x4bfbfc4e, v2);
            sub_145320c60(*(uint64_u *)&g_149e25dc0, 0x13fc3a70, 0.0f);
            v3 = *(ptr_u *)&g_149e25dc0;
            ((void (*)(FD_ANYARGS))sub_14083fa80)(0x4d73f743, 112,   &v4);
            sub_145320c60(v3, 0x4d73f743, v4);
            v5 = sub_144d9ff70(&g_1475947a8, insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)(*(uint32_u *)&g_149f13f40 - *(uint32_u *)&g_14a9ed768) * 0.001f), 0, 32));
            v6 = *(ptr_u *)&g_149e25dc0;
            *(uint32_u *)&g_149e58210 = v5;
            sub_145320c60(v6, 0xe70d252f, v5);
            if (*(int32_u *)&g_147bd17a8 > 0) {
                v7 = 0x3f800000;
            } else {
                v7 = 0;
            }
            sub_145320c60(*(uint64_u *)&g_149e25dc0, 0x562d3bd6, v7);
            v8 = 1.0f - as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1453a58c0)(0, 214));
            sub_145320c60(*(uint64_u *)&g_149e25dc0, 0x98677822, v8);
            v9 = 1.0f - as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1453a58c0)(1, 34));
            sub_145320c60(*(uint64_u *)&g_149e25dc0, 0xc63ceff9, v9);
            v10 = 1.0f - as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1453a58c0)(2, 249));
            sub_145320c60(*(uint64_u *)&g_149e25dc0, 0x57a4ea49, v10);
            v11 = 1.0f - as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1453a58c0)(3, 73));
            sub_145320c60(*(uint64_u *)&g_149e25dc0, 0x7db0f2dc, v11);
            v12 = 1.0f - as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1453a58c0)(4, 220));
            sub_145320c60(*(uint64_u *)&g_149e25dc0, 0x94502017, v12);
            v13 = 1.0f - as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1453a58c0)(5, 23));
            sub_145320c60(*(uint64_u *)&g_149e25dc0, 0x65bf3044, v13);
            v14 = *(ptr_u *)&g_149e25dc0;
            if (*(uint8_t *)&g_1475962a9 != 0) {
                v15 = 0x3f800000;
            } else {
                v15 = 0;
            }
            sub_145320c60(v14, 0x13c3adea, v15);
        }
    }
    if (*(uint8_t *)&g_1475946e8 == 0) {
        sub_1424275b0();
    }
    *(uint64_u *)&g_147594a50 = 0xfbf957f969b7cdf1;
    *(uint8_t *)&g_14759629c = 1;
    *(uint8_t *)&g_1475962a0 = 1;
    sub_140e12db0(g_147596274, 0xbacb143b, 0.0005f);
    sub_140e12db0(&g_147596284, 0x9df39a53, 1000.0f);
    v16 = *(uint32_u *)(g_147596274 + ((uint64_t)*(uint8_t *)&g_147596280 << 2));
    sub_140891d20(&g_147596260, v16, v16, 0);
    sub_1459385c0(&g_147594a58, 0x99e6b172, 0x53caaccc);
    sub_1459385c0(&g_147594cb4, 0x865a09be, 0x182e13c0);
    sub_1459385c0(&g_147594f10, 0x35996961, 0xd0b8c90f);
    sub_1459385c0(&g_14759516c, 0x40e02527, 0xc6850c6f);
    sub_1459385c0(&g_1475953c8, 0x7577d839, 0x3bcad40c);
    sub_1459385c0(&g_147595624, 0x8fe60d57, 0x63f4b507);
    sub_1459385c0(&g_147595880, 0xd2360fb, 0xe10e801a);
    sub_1459385c0(&g_147595adc, 0xba26d365, 0xa0c1c3f1);
    sub_1459385c0(&g_147595d38, 0xd7231efd, 0x7de3cc7b);
    sub_1459385c0(&g_147595f94, 0xbacd642b, 0x57946c46); return;
}

void sub_1459385c0(struct s_1459385c0_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_141c54ae0(a1);
    a1->f0x250_32 = a2;
    a1->f0x254_32 = a3;
    return;
}
