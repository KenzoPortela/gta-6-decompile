#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a92eb0.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_140c8a340.h"
#include "americas/src/sub_story/game/task/ai_140c8aa30.h"
#include "americas/src/sub_story/game/task/ai_140c8aab0.h"
#include "americas/src/sub_story/game/script/script_1416a7860.h"
#include "americas/src/sub_story/game/task/ai_141d12480.h"
#include "americas/src/sub_story/game/system/system_143b26130.h"

int32_t sub_145a92eb0(struct s_145a92ec0_0 *a1)
{
    return sub_145a92ec0(a1);
}

int32_t sub_145a92ec0(struct s_145a92ec0_0 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v11, v13, v18;
    uint64_t v2, v8, v14, v16;
    void *v5, *v6, *v15;
    uint8_t v10, v12;
    int32_t v17;
    uint32_t local_44;
    uint8_t local_40[17];

    v1 = a1->f0x0_32;
    local_44 = v1;
    sub_140c8aab0(v1, a1->f0x4_32, a1->f0x8_32);
    v2 = sub_140c8aa30(v1, 0);
    if ((uint32_t)v2 != 0) {
        v3 = a1->f0x14_32;
        if (v3 != 0) {
            v4 = *(uint32_u *)&g_149df7a28;
            if (v4 == 0) {
                v5 = NULL;
            } else if (v1 == 0) {
                v5 = NULL;
            } else {
                v6 = *(ptr_u *)&g_149df7a30;
                v7 = v4 - 1;
                v8 = v1 & v7;
                v5 = v6 + v8 * 12;
                v9 = *(uint32_u *)v5;
                v10 = v9 != 0;
                if (((v9 == v1) | (v9 == 0)) == 0) {
                    for (;;) {
                        v8 = ((uint32_t)((v8 * 12 + 12) >> 2) * 0xaaaaaaab) & v7;
                        v5 = v6 + v8 * 12;
                        v11 = *(uint32_u *)v5;
                        v12 = v11 != 0;
                        v10 = v12;
                        if ((v12 & (v11 != v1)) == 0) break;
                    }
                }
                if (v10 == 0) {
                    v5 = NULL;
                }
            }
            *(uint32_u *)((v5 == NULL ? (uint64_t)v5 : (uint64_t)v5 + 4) + 4) = v3;
            sub_141d12480(&g_149df7a98, local_40, &local_44);
            v13 = *(uint32_u *)&local_40[12];
            if (*(uint8_t *)&local_40[16] == 0) {
                v14 = v13 >> 4;
                v15 = *(ptr_u *)local_40;
                v16 = v13 & 0xf;
            } else {
                v15 = *(ptr_u *)local_40;
                v16 = v13 & 0xf;
                v14 = v13 >> 4;
                *(uint32_u *)(v15 + v14 * 144 + (v16 << 3) + 16) = v1;
            }
            *(uint32_u *)(v15 + v14 * 144 + (v16 << 3) + 20) = v3;
        }
    }
    v17 = a1->f0xc_32;
    if (v17 > 0) {
        sub_143b26130(&g_149df7a88, (uint32_t)v2, (uint32_t)v17);
    }
    v18 = a1->f0x10_32;
    if (v18 != 0) {
        sub_143b26130(&g_149df7a78, (uint32_t)v2, v18);
    }
    return v2;
}
