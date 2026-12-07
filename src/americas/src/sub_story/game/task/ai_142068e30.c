#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142068e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/script/script_142ab21f0.h"
#include "americas/src/sub_story/game/peds/peds_14399a430.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_1456ea040.h"

void sub_142068e30(uint64_t a1, uint64_t a2, struct s_142068e30_2 *a3)
{
    void *v1;
    struct s_142068e30_34 *v2;
    uint8_t v3, v5;
    uint32_t v4, v8, v9, v15, v16;
    struct s_1407e3090_0 *v6;
    struct s_142068e30_35 *v7;
    uint64_t v10, v11, v12, v13;
    struct s_142068e30_33 *v14;
    uint8_t local_4c[12];
    uint64_t local_40;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612)) != 0) {
            v2 = (struct s_142068e30_34 *)sub_140a60af0(v1, 0);
            if (v2 == NULL) {
                return;
            }
            if ((uint8_t)sub_140a60e80(v2, a3)   != 0 || (v2->f0x4a_8 & 4) != 0 || a3->f0x1c_32 == 2 || (a3->f0x23_8 & 1) == 0) {
                return;
            }
            sub_1456ea040(*(uint64_u *)&g_14ab739c0, v1, 3); return;
        }
    }
    if (a2 == 0) {
        return;
    }
    v3 = *(uint8_t *)(v1 + 48);
    v4 = a3->f0x1c_32;
    v5 = a3->f0x20_8;
    v6 = (struct s_1407e3090_0 *)sub_1453df200(v3);
    if (v5 != 0 || v4 == 17) {
        if (v6 == NULL) {
            return;
        }
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v8 = (uint32_t)(((uint64_t)v1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        local_40 = (uint64_t)local_4c;
        *(uint32_u *)&local_4c[4] = (((uint32_t)v3 & 0x1f) << 17) | v8 | ((v9 << 5) & 0xffc00000);
        *(uint32_u *)&local_4c[8] = 0;
        v10 = (uint64_t)sub_14399a430;
        v11 = (uint64_t)&local_40;
        v12 = (uint64_t)sub_140ac0700;
        v13 = (uint64_t)sub_140004380;
    } else {
        if (v6 == NULL) {
            return;
        }
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v15 = (uint32_t)(((uint64_t)v1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        local_40 = (uint64_t)local_4c;
        *(uint32_u *)&local_4c[4] = (((uint32_t)v3 & 0x1f) << 17) | v15 | ((v16 << 5) & 0xffc00000);
        *(uint32_u *)&local_4c[8] = 0;
        v10 = (uint64_t)sub_142ab21f0;
        v11 = (uint64_t)&local_40;
        v12 = (uint64_t)sub_140ac0700;
        v13 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v11 + 8) = v10;
    *(uint64_u *)(v11 + 16) = v12;
    *(uint64_u *)(v11 + 24) = v13;
    sub_1407e3090(v6, v1, 0xe61709e7, v11);
    return;
}
