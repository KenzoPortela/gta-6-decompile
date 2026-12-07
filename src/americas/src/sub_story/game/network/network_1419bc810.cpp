#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419bc810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/network/network_1404dfa80.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e7d3e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6bb0.h"

void sub_1419bc810(struct s_1419bc810_0 *a1, uint32_t a2)
{
    uint128_t v1;
    uint32_t v2, v4, v6, v12, v13;
    struct s_1457f6bb0_0 *v3;
    struct s_1404dfa80_0 *v5;
    struct s_1419bc810_32 *v7;
    void *v8;
    uint8_t v9;
    struct s_1407e3090_0 *v10;
    struct s_1419bc810_33 *v11;
    uint8_t local_54[12];
    uint128_t local_48;
    uint8_t local_38[32];

    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf60(23, ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1), 1);
    if ((uint8_t)a2 == 0) {
        ((uint64_t (*)(FD_ANYARGS))class_1462e68f0__vf67)((struct class_1462e68f0 *)a1, local_38,   &v1);
        v2 = *(uint32_u *)local_38;
        local_48 = *(uint64_u *)&local_38[4];
        if ((uint8_t)sub_144e3bf50(v2, &local_48, v1) != 0) {
            a1->f0x94_8 = a1->f0x94_8 | 0x40;
            v3 = (struct s_1457f6bb0_0 *)sub_144e726b0(a1->f0x9c_32);
            if (v3 != NULL) {
                sub_1457f6bb0(v3);
            }
        }
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_1404dfa80_0 *)sub_144fdf400(v4);
    if (v5 != NULL) {
        sub_1404dfa80(v5, (uint8_t)a2);
        v6 = a1->f0x9c_32;
    } else {
        v6 = v4;
    }
    v7 = (struct s_1419bc810_32 *)sub_144dd30d0(v6);
    if (v7 != NULL) {
        v8 = (void *)(v7->f0x8_64 & 0xfffffffffffffff0);
        v9 = *(uint8_t *)(((char *)(v8)) + 48);
        v10 = (struct s_1407e3090_0 *)sub_1453df200(v9);
        if (v10 != NULL) {
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v12 = (uint32_t)(((uint64_t)v8 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            *(ptr_u *)local_38 = local_54;
            *(uint8_t *)local_54 = a2;
            *(ptr_u *)&local_38[8] = (void *)sub_143b58210;
            *(uint32_u *)&local_54[4] = (((uint32_t)v9 & 0x1f) << 17) | v12 | ((v13 << 5) & 0xffc00000);
            *(ptr_u *)&local_38[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_54[8] = 0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1407e3090(v10, ((struct s_1400016d0_33 *)(v8)), 0xe41402ca, local_38);
        }
    }
    return;
}
