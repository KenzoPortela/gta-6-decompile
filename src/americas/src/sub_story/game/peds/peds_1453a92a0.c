#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453a92a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/task/ai_145357720.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1453a92a0(struct s_1453a92a0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    int32_t v1, v3, v21;
    bool v2;
    uint32_t v4, v5, v7, v11, v14, v19, v20;
    uint64_t v6, v10, v15;
    void *v8, *v9, *v16, *v17, *v18;
    struct s_1453a92a0_35 *v12;
    struct s_1453a92a0_36 *v13;
    uint8_t local_78[56];

    v1 = *(uint32_u *)&g_1499aa9c0;
    v2 = v1 < 1;
    if (!v2) {
        memset(a3, 0, (uint64_t)(uint32_t)v1 << 2);
    }
    if (*(uint64_u *)&g_14ab56e38 != a2) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_78[40] = 0;
    }
    v3 = *(uint32_u *)&g_1499aa9c0;
    *(uint64_u *)&local_78[48] = 0;
    if (v3 >= 1) {
        v4 = 0;
        do {
            v5 = v4 + 1;
            v6 = (uint64_t)local_78 + ((uint64_t)(v4 >> 6) << 3) + 40;
            *(uint64_u *)v6 = *(uint64_u *)v6 | ((uint64_t)1 << ((uint8_t)v4 & 0x3f));
            v4 = v5;
        } while ((uint32_t)v3 != v4);
    }
    v7 = a1->f0x8_32;
    if (v7 == 0 || v2) {
        return;
    }
    v8 = (void *)a1 + 16;
    v9 = a4 + 512;
    v10 = 0;
    v11 = v7;
    do {
        v12 = *(ptr_u *)(v8 + (v10 << 4) + 8);
        if (v12 == NULL) goto continue_b20;
        v13 = (struct s_1453a92a0_36 *)sub_140733e50(v12->f0x9c_32);
        if (v13 == NULL) goto continue_b20;
        v14 = v13->f0x170_32;
        v15 = 0;
        v16 = (void *)&g_1499aa910;
        v17 = v9;
        do {
            if (!((v14 >> ((uint32_t)v15 & 0x1f)) & 1)) goto continue_b15;
            v18 = a3 + (v15 << 2);
            v19 = *(uint32_u *)v18;
            if ((*(uint8_t *)v16 & 2) != 0) {
                if (v19 != 0) goto continue_b15;
                v20 = 0;
            } else {
                v20 = v19;
            }
            *(uint32_u *)v18 = v20 + 1;
            v21 = *(uint32_u *)v17;
            *(uint32_u *)v17 = v21 + 1;
            *(ptr_u *)(v17 + ((int64_t)v21 << 3) - 512) = v12;
        continue_b15:
            v15 = v15 + 1;
            v16 = v16 + 8;
            v17 = v17 + 520;
        } while ((uint32_t)v1 != v15);
        v11 = a1->f0x8_32;
    continue_b20:
        v10 = v10 + 1;
    } while (v10 < (v11 < 64 ? v11 : 64));
    return;
}
