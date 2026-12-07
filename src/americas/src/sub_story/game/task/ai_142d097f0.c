#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d097f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144defd30.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"

void sub_142d097f0(struct s_142d097f0_0 *a1, struct s_142d097f0_1 *a2)
{
    uint32_t v1, v3, v4, v6, v8, v9, v10, v11, v14, v15, v16;
    int32_t v2, v7;
    struct s_142d097f0_32 *v5;
    void *v12;
    struct s_142d097f0_33 *v13;
    uint8_t local_60[16];
    uint8_t local_4c[12];

    sub_140004b40(&g_147c2f340);
    if (a2->f0x4_32 == a2->f0x0_32) {
        sub_144d9dab0(&g_147c2f340); return;
    }
    if (a1->f0x11c_32 == 0) {
        sub_144d9dab0(&g_147c2f340); return;
    }
    *(uint32_u *)local_60 = 0;
    *(uint64_u *)&local_60[8] = 0;
    sub_1453b7790(local_60);
    v1 = a1->f0x11c_32;
    sub_144defd30(local_4c, v1, (uint8_t)f32_to_i32_trunc((float)(int64_t)(uint64_t)v1 * 0.33f));
    v2 = *(uint32_u *)&local_4c[4];
    if (v2 != 0) {
        v3 = *(uint32_u *)local_4c;
        v4 = *(uint32_u *)&local_4c[8];
        v5 = *(ptr_u *)&g_14ab7f648;
        v6 = 0;
        for (;;) {
            v7 = (int32_t)(v4 * v6 + v3) % v2;
            v8 = *(uint32_u *)(a1->f0x120_64 + ((uint64_t)(uint32_t)(((v7 >> 31) & v2) + v7) << 2));
            if (v8 == 0x1ffff) goto continue_b5;
            v9 = v8 & 0x1ffff;
            v10 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2));
            if ((v8 ^ v10) > 0x1ffff) goto continue_b5;
            v11 = v5->f0x30_32;
            if ((v10 & v11) != v11) goto continue_b5;
            v12 = (void *)v5->f0x0_64;
            if (v12 == NULL) goto continue_b5;
            v13 = (struct s_142d097f0_33 *)sub_14075a460(v12 + v9 * v5->f0x8_32);
            if (v13 == NULL) goto continue_b5;
            if (v13->f0x30_8 == 3) {
                v14 = a2->f0x4_32;
                v15 = v14 + 1;
                a2->f0x4_32 = v15;
                *(ptr_u *)((void *)a2 + ((uint64_t)v14 << 3) + 8) = v13;
                if (v15 == a2->f0x0_32) break;
            }
        continue_b5:
            v16 = v6 + 1;
            if (v16 == (uint32_t)v2) break;
            v6 = v16;
        }
    }
    while (*(uint32_u *)local_60 != 0) {
        sub_1453b77c0(local_60);
    }
    sub_144d9dab0(&g_147c2f340); return;
}
