#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144595d00.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/audio/audio_14087f0a0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/text/text_140d07760.h"
#include "americas/src/sub_story/game/frontend/frontend_1419963a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd78b0.h"

void sub_144595d00(struct s_144595d00_0 *a1)
{
    struct s_144595d00_32 *v1, *v2;
    uint32_t v3, v6, v7, v8, v9, v10, v14, v15, v16, v22;
    uint64_t v4, v11;
    void *v5, *v12, *v20, *v21;
    uint8_t v13;
    struct s_144595d00_33 *v17, *v18;
    struct s_140d07710_0 *v19;
    struct class_14663bde0 *v23;
    uint32_t local_64;
    uint8_t local_60[16];
    uint64_t local_50;

    v1 = (struct s_144595d00_32 *)a1->f0x418_64;
    v2 = (struct s_144595d00_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80);
    v2->f0x29_8 = 0;
    v3 = v2->f0x4c_32;
    if ((int32_t)(v2->f0x50_32 - v3) > 1) {
        v4 = v3;
    } else {
        sub_1407d6ce0(v2, 2);
        v4 = v2->f0x4c_32;
    }
    v5 = (void *)v2->f0x60_64;
    v6 = *(uint8_t *)(v5 + (uint32_t)(v4 + 1));
    v7 = *(uint8_t *)(v5 + (uint32_t)v4);
    v2->f0x4c_32 = (uint32_t)v4 + 2;
    v8 = (v6 << 8) | v7;
    if (v8 == 0) {
        return;
    }
    v9 = v8;
    do {
        v2->f0x29_8 = 0;
        v10 = v2->f0x4c_32;
        if ((int32_t)(v2->f0x50_32 - v10) > 1) {
            v11 = v10;
        } else {
            sub_1407d6ce0(v2, 2);
            v11 = v2->f0x4c_32;
        }
        v12 = (void *)v2->f0x60_64;
        v13 = *(uint8_t *)(v12 + (uint32_t)v11);
        v14 = *(uint8_t *)(v12 + (uint32_t)(v11 + 1));
        v2->f0x4c_32 = (uint32_t)v11 + 2;
        v15 = v14 << 8;
        sub_14087f0a0(&local_50, *(uint64_u *)(a1->f0x38_64 + 56));
        sub_141bd78b0(v2, &local_50);
        v16 = v15 | v13;
        *(uint32_u *)local_60 = 0;
        *(uint64_u *)&local_60[8] = 0;
        if (v16 != 0) {
            v17 = (struct s_144595d00_33 *)a1->f0x38_64;
            local_64 = v16;
            if ((uint8_t)sub_140d07760(v17, local_60, &local_64) == 0) goto L_b9;
        }
        v18 = (struct s_144595d00_33 *)a1->f0x38_64;
        local_64 = v16;
        sub_1419963a0(v18, &local_50, &local_64, local_60);
    L_b9:
        if (*(uint32_u *)local_60 == 0) {
            v19 = *(ptr_u *)&local_60[8];
            if (v19 != NULL) {
                sub_140d07710(v19);
            }
        }
        v20 = (void *)(local_50 & 0xfffffffffffffffc);
        v21 = v20 + 8;
        v22 = atomic_add32((uint64_t)v21, 0xffffffff);
        if (v22 == 1) {
            v23 = *(ptr_u *)&g_14abcc310;
            v23->vt->vf12__purecall(v23, v20);
        }
        v9 = v9 - 1;
    } while (v9 != 0);
    return;
}
