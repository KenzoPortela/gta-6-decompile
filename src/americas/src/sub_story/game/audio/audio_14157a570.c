#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14157a570.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ca840.h"
#include "americas/src/sub_story/game/script/script_14084bd50.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/scene/scene_145a0c5f0.h"

void sub_14157a570(struct s_14157a570_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v12, *v13;
    uint32_t v2, v7, v9;
    uint64_t v3, v4, v5, v11, v14, v15;
    int32_t v8;
    int64_t v10;
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_60[32];

    if (a2 == 0) {
        a1->f0x101_8 = a1->f0x101_8 | 2;
    }
    if (a1->f0x8c_32 == 0) {
        return;
    }
    v1 = (void *)a1->f0x90_64;
    v2 = (uint32_t)sub_1406ca840(a1->f0x88_32, v1, a2);
    if (v2 == -1) {
        return;
    }
    v3 = v2 >> 4;
    v4 = v2 & 0xf;
    sub_140644b10(local_68, 2);
    v5 = (uint64_t)v1 + v3 * 400 + v4 * 24;
    v6 = (void *)(v5 + 28);
    v7 = *(uint32_u *)v6;
    v8 = v7 - 1;
    if (v8 < 0) {
        v9 = v7;
    } else {
        v10 = (uint64_t)(uint32_t)v8 + 1;
        v11 = ~(uint64_t)(uint32_t)v8 << 3;
        for (;;) {
            v12 = (void *)(*(uint64_u *)(v5 + 32) + (v10 << 3));
            v13 = v12 - 8;
            v14 = *(uint64_u *)v13;
            if (v14 == 0) {
                memmove(v13, v12, v11 + ((uint64_t)*(uint32_u *)v6 << 3));
                *(uint32_u *)v6 = *(uint32_u *)v6 - 1;
            } else {
                local_70 = v14;
                *(ptr_u *)local_60 = &local_70;
                *(ptr_u *)&local_60[8] = (void *)sub_145a0c5f0;
                *(ptr_u *)&local_60[16] = (void *)sub_1456bdf20;
                *(ptr_u *)&local_60[24] = (void *)sub_145955790;
                sub_140242550(local_60);
            }
            if (v10 > 1) {
                v10 = v10 - 1;
                v11 = v11 + 8;
            } else {
                break;
            }
        }
        v9 = *(uint32_u *)v6;
    }
    if (v9 == 0) {
        v15 = sub_1406ca840(a1->f0x88_32, a1->f0x90_64, a2);
        if ((uint32_t)v15 != -1) {
            sub_14084bd50((void *)a1 + 136, (uint32_t)v15);
        }
    }
    sub_140644920(local_68);
    return;
}
