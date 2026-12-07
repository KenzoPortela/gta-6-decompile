#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cc4da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/scene/scene_140953570.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/audio/audio_140f1c7d0.h"
#include "americas/src/sub_story/game/audio/audio_142449ce0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/script/script_14594d3b0.h"

void sub_141cc4da0(struct s_1453752a0_0 *a1, struct s_141cc4da0_1 *a2)
{
    uint32_t v1, v4, v6, v15, v16;
    uint64_t v2, v5, v8, v9, v11;
    struct s_1450bb7f0_0 *v3;
    bool v7;
    void *v10;
    uint8_t v12;
    struct s_1407e3090_0 *v13;
    struct s_141cc4da0_33 *v14;
    uint8_t local_4c[12];
    uint8_t local_40[32];

    if (a1 == NULL) {
        return;
    }
    sub_1453752a0(a1, local_40);
    v1 = *(uint32_u *)local_40;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            if (sub_144f8c2c0(v3) == 0) {
                return;
            }
        }
    }
    v4 = *(uint32_u *)&g_14a996630;
    v5 = *(uint32_u *)&g_14a996634;
    for (;;) {
        if ((uint32_t)v5 == v4) break;
        v6 = atomic_cas32((uint64_t)&g_14a996634, (uint32_t)v5, (uint32_t)(v5 + 1));
        v7 = (uint32_t)v5 == v6;
        v8 = v7 ? (uint64_t)(uint32_t)v5 : (uint64_t)v6;
        if ((uint32_t)v5 == v6) {
            v9 = v8 * 720;
            v10 = (void *)&g_14a996640 + v9;
            sub_140f1c900(v10);
            if ((uint32_t)v8 == *(uint32_u *)&g_14a996630) break;
            v11 = v9 + (uint64_t)g_14a996730;
            *(float_u *)v11 = *(float_u *)v11 + 3.0f;
            sub_142449ce0(v10, 3);
            sub_14594d3b0(v10, a1);
            break;
        }
        v5 = v8;
    }
    if ((uint8_t)(a2->f0xfa_8 - 5) <= 1) {
        v12 = a2->f0x30_8;
        v13 = (struct s_1407e3090_0 *)sub_1453df200(v12);
        if (v13 != NULL) {
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
            v15 = (uint32_t)(((uint64_t)a2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            *(ptr_u *)local_40 = local_4c;
            *(ptr_u *)&local_40[8] = (void *)sub_1443e0f90;
            *(uint32_u *)&local_4c[4] = (((uint32_t)v12 & 0x1f) << 17) | v15 | ((v16 << 5) & 0xffc00000);
            *(ptr_u *)&local_40[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_4c[8] = 0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1407e3090(v13, a2, 0xc0ecdc9a, local_40);
        }
    }
    return;
}
