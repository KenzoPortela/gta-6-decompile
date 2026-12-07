#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14244f3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14244f510.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_14244f3e0(struct s_14244f3e0_0 *a1, float a2, struct s_14244f3e0_2 *a3)
{
    uint64_t v1;
    uint8_t v2, v5;
    struct s_14244f3e0_32 *v3;
    uint32_t v4, v8, v9;
    struct s_1407e3090_0 *v6;
    struct s_14244f3e0_33 *v7;
    uint8_t local_58[16];
    uint8_t local_48[32];

    if (a1 == NULL) {
        return;
    }
    if (a3 == NULL) {
        v1 = 0x1ffff00000000;
    } else {
        v2 = a3->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (uint64_t)((((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000)) << 32;
    }
    v5 = a1->f0x30_8;
    v6 = (struct s_1407e3090_0 *)sub_1453df200(v5);
    if (v6 != NULL) {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        *(ptr_u *)local_48 = local_58;
        *(uint64_u *)local_58 = v1 | (uint64_t)as_u32(a2);
        *(ptr_u *)&local_48[8] = (void *)sub_14244f510;
        *(uint32_u *)&local_58[8] = (((uint32_t)v5 & 0x1f) << 17) | v8 | ((v9 << 5) & 0xffc00000);
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        *(uint32_u *)&local_58[12] = 0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1407e3090(v6, a1, 0xbef83f1b, local_48);
    }
    return;
}
