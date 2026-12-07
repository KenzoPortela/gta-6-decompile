#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e9a2a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_143e9a2a0(void *a1, uint32_t a2)
{
    struct s_143e9a2a0_32 *v1;
    uint32_t v2, v4, v15;
    struct s_143e9a2a0_33 *v3;
    void *v5, *v9, *v14;
    uint64_t v6, v7, v10, v11, v12;
    float v8, v13, v16;

    v1 = (struct s_143e9a2a0_32 *)sub_144f1f810(a2);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = (struct s_143e9a2a0_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 106);
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v5 = (void *)v3->f0x10_64;
    v6 = (uint64_t)v4 << 4;
    v7 = 0;
    v8 = 0.0f;
    do {
        v9 = v5 + v7;
        if (*(uint32_u *)(v9 + 8) != 0) {
            v8 = v8 + (float)*(int32_u *)(v9 + 12);
        }
        v7 = v7 + 16;
    } while (v6 != v7);
    if (!(v8 > 0.0f)) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v10 = *(uint64_u *)&g_146df5b88;
    v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
    *(uint64_u *)&g_146df5b88 = v11;
    v12 = 0;
    v13 = v8 * 3.051851e-5f * (float)(int32_t)((uint32_t)v11 & 0x7fff);
    do {
        v14 = v5 + v12;
        v15 = *(uint32_u *)(v14 + 8);
        if (v15 != 0) {
            v16 = v13 - (float)*(int32_u *)(v14 + 12);
            if (0.0f >= v16) {
                v2 = v15;
                *(uint32_u *)a1 = v2;
                return;
            }
            v13 = v16;
        }
        v12 = v12 + 16;
    } while (v6 != v12);
    v2 = 0;
    *(uint32_u *)a1 = v2;
    return;
}
