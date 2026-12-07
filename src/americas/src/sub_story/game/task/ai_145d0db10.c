#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d0db10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"

void sub_145d0db10(struct s_145d0db10_0 *a1, struct s_145d0db10_1 *a2)
{
    struct s_144ffa120_0 *v1;
    struct s_145d0db10_32 *v2;
    struct s_145d0db10_33 *v3;
    uint8_t v4, v7;
    struct s_145d0db10_34 *v5;
    uint32_t v6, v10, v11, v12;
    struct s_145d0db10_35 *v8;
    uint64_t v9, v13, v14;
    uint8_t local_1e8[228];
    uint8_t local_c8[68];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31f84) == 0) {
        return;
    }
    v1 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145d0db10_32 *)sub_144ffa120(v1, a2);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x215_8 & 2) == 0 || (int32_t)v2->f0x208_32 > 2) {
        return;
    }
    v3 = (struct s_145d0db10_33 *)sub_140fbd5d0(a1, 0, __noarg, __noarg);
    if (v3 == NULL) {
        return;
    }
    sub_1407d1e30(local_1e8);
    v4 = v3->f0x30_8;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    v7 = a2->f0x30_8;
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
    v9 = *(uint64_u *)&g_146df5b88;
    v10 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v11 = *(uint32_u *)&g_14a94ae8c;
    v12 = *(uint32_u *)&g_14a94b154;
    *(uint32_u *)&local_1e8[60] = (((uint32_t)v7 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_c8[16] = 0x38459e26;
    *(uint32_u *)&local_1e8[140] = 1;
    v13 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_146df5b88 = v13;
    *(uint32_u *)&local_c8[64] = f32_to_i32_trunc((float)(int32_t)(v11 - v12) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v13 & 0x7fff)) + v12;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140fbd330)(a2, local_1e8, (uint8_t)v13)   != 0) {
        sub_141774140(&g_147c31f84, *(uint32_u *)&g_14a94b2e0, *(uint32_u *)&g_14a94afe0);
    }
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v14 = *(uint64_u *)&local_1e8[216];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    return;
}
