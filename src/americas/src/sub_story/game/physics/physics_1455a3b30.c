#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a3b30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/audio/audio_144fe7070.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_1455a3b30(void)
{
    struct s_1455a3b30_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    float v4;
    struct s_145560970_0 *v15;
    uint8_t local_98[12];
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    if ((uint8_t)sub_144fe7070() == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = v1->f0x10_32;
    v3 = v1->f0xc_32;
    v4 = (float)(int64_t)(uint64_t)v2;
    v5 = f32_to_i64_trunc(f32_round_ceil(v4 * 0.0625f));
    v6 = v5 > 10 ? v5 : 10;
    *(uint32_u *)&g_14a1519fc = f32_to_i64_trunc(f32_round_ceil(v4 / (float)(int64_t)(uint64_t)v6));
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0x200000005;
    *(uint32_u *)&local_68[24] = 4;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 12;
    if (v3 == 0) {
        return;
    }
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    do {
        v12 = (v1->f0x0_64 != 0) & ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2)) & v1->f0x30_32) == 0);
        v13 = v8 + v12;
        v14 = v9 + v12;
        if (v13 == v6 || v14 == v2) {
            v15 = *(ptr_u *)&g_14a210cb0;
            *(uint32_u *)local_98 = v10;
            *(uint32_u *)&local_98[4] = v11;
            *(uint32_u *)&local_98[8] = v7;
            *(ptr_u *)local_88 = local_98;
            *(ptr_u *)&local_88[8] = (void *)sub_144a6f8f0;
            *(ptr_u *)&local_88[16] = (void *)sub_140ac0700;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1400548c0(v15, local_8c, local_88, local_68);
            if (v14 == v2) break;
            v7 = v7 + 1;
            v8 = 0;
            v10 = v10 + 1;
            v11 = v7;
        } else {
            v7 = v7 + 1;
            v8 = v13;
        }
        v9 = v14;
    } while (v7 != v3);
    return;
}
