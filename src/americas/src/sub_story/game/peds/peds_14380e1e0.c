#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380e1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400f0100.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"

int8_t sub_14380e1e0(struct s_14380e1e0_0 *a1)
{
    uint32_t v1, v5, v9;
    struct s_14380e1e0_32 *v2;
    struct s_14380e1e0_33 *v3, *v8;
    uint64_t v4, v7;
    uint8_t v6;
    float v10;
    uint8_t local_2a8[48];
    uint8_t local_278[16];
    uint8_t local_268[512];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14380e1e0_32 *)sub_1452f71a0(v1);
    if (v2 != NULL && (v2->f0x10_8 & 0x11) != 0) {
        return 0;
    }
    v3 = (struct s_14380e1e0_33 *)sub_144db7b80(v1);
    if (v3 == NULL) {
        return 1;
    }
    if ((v3->f0x10_8 & 2) == 0 || (v3->f0x2b0_8 & 4) != 0) {
        return 0;
    }
    *(ptr_u *)&local_278[8] = local_268;
    *(uint64_u *)local_278 = 64;
    sub_1400f0100(v3, 0xa5a63b67, local_278);
    v4 = *(uint64_u *)&local_278[8];
    v5 = *(uint32_u *)&local_278[4];
    if (v5 == 0) {
        v6 = 1;
        v3 = (struct s_14380e1e0_33 *)(uint64_t)v5;
    } else {
        v7 = ((uint64_t)v5 << 3) - 8;
        v8 = NULL;
        v6 = (uint8_t)(uint64_t)local_278;
        for (;;) {
            v9 = *(uint32_u *)*(uint64_u *)*(uint64_u *)((void *)v8 + v4);
            *(uint128_t *)local_2a8 = 0;
            *(uint32_u *)&local_2a8[16] = 0;
            *(uint128_u *)&local_2a8[24] = 0;
            *(uint64_u *)&local_2a8[40] = 0;
            sub_140178040(local_2a8, &g_14a020cb0, a1, v9);
            v3 = (struct s_14380e1e0_33 *)sub_144fb42c0(&g_149e486f0, local_2a8);
            v10 = v3->f0x0_f32;
            v6 = !(v10 > 0.0f);
            if (v10 > 0.0f) break;
            v3 = (void *)v8 + 8;
            if (v7 != (uint64_t)v8) {
                v8 = v3;
            } else {
                break;
            }
        }
        v4 = *(uint64_u *)&local_278[8];
    }
    *(uint32_u *)&local_278[4] = 0;
    if ((uint64_t)local_268 != v4 && v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4,   &v3);
    }
    if (v6 != 0) {
        return 0;
    }
    return 1;
}
