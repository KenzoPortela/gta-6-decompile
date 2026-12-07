#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451c3480.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd7d0.h"
#include "americas/src/sub_story/game/task/ai_1402feac0.h"
#include "americas/src/sub_story/game/text/text_14451f250.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/audio/audio_1451c3650.h"

void sub_1451c3480(struct s_1451c3480_0 *a1, void *a2)
{
    v256_t v1, v2;
    uint64_t v3, v5, v15, v23, v28;
    uint32_t v4, v16, v22;
    void *v6, *v7, *v21;
    struct s_1451c3480_33 *v8, *v9, *v10;
    struct s_1451c3480_34 *v11;
    uint8_t v12, v13;
    float v14, v26, v27, v29;
    bool v17, v18, v30;
    uint16_t v19;
    struct s_1451c3480_35 *v20;
    struct s_1451c3480_36 *v24;
    struct s_1451c3480_37 *v25;
    uint32_t local_9c;
    uint8_t local_98[64];
    uint8_t local_58[64];

    v1 = *(v256_u *)&g_146622640;
    v2 = *(v256_u *)&g_146622620;
    local_9c = 0x3f800000;
    *(v256_u *)&local_58[32] = v1;
    *(v256_u *)local_58 = v2;
    *(v256_u *)&local_98[32] = v1;
    *(v256_u *)local_98 = v2;
    v3 = sub_1402feac0(a1, a2, &local_9c, local_58, local_98);
    v4 = a1->f0x4_32;
    v5 = *(uint64_u *)&g_14abbf348 + 40;
    v6 = *(ptr_u *)v5;
    v7 = v6 + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v7 + 8) != (uint16_t)(v4 >> 16)) {
        v8 = NULL;
    } else {
        v8 = *(ptr_u *)v7;
    }
    v9 = *(ptr_u *)(v6 + ((uint32_t)a1->f0x0_16 << 4));
    if (v9->f0x156_8 == 3) {
        v10 = v8;
        v11 = (struct s_1451c3480_34 *)v10->f0x20_64;
        v12 = 1;
    } else if (v8->f0x156_8 != 3) {
        v11 = NULL;
        v12 = 0;
    } else {
        v11 = (struct s_1451c3480_34 *)v9->f0x20_64;
        v12 = 1;
    }
    if ((uint32_t)v3 != 0) {
        v13 = v12 & (v11 != NULL);
        if ((uint32_t)v3 == 1) {
            if (v13 != 0) {
                v14 = v11->f0x268_f32;
                v15 = (uint64_t)as_u32(v14);
                while (!(0.0f >= v14)) {
                    v16 = atomic_cas32((uint64_t)&v11->f0x268_32, (uint32_t)v15, 0);
                    v17 = (uint32_t)v15 == v16;
                    v15 = v17 ? v15 : (uint64_t)v16;
                    v18 = f32_unordered(v14, as_f32((uint32_t)v15));
                    if (!f32_lessgreater(v14, as_f32((uint32_t)v15)) && !v18) break;
                    v14 = as_f32((uint32_t)v15);
                }
            }
            v19 = a1->f0x5c_16;
            if (v19 == 0xffff) {
                return;
            }
            v20 = (struct s_1451c3480_35 *)sub_1401bd7d0();
            v21 = (void *)v20->f0x8_64;
            if (v21 == NULL) {
                return;
            }
            v22 = *(uint32_u *)((void *)a1 + ((uint64_t)(~*(uint32_u *)(v21 + v19 * v20->f0x14_32 + 28) >> 31) << 2));
            v23 = *(uint64_u *)v5 + ((uint32_t)(uint16_t)v22 << 4);
            if (*(uint16_u *)(v23 + 8) == (uint16_t)(v22 >> 16)) {
                v24 = *(ptr_u *)v23;
                if (v24 != NULL) {
                    v25 = (struct s_1451c3480_37 *)v24->f0x20_64;
                    if (v25 != NULL) {
                        v25->f0x26d_8 = 1;
                    }
                }
            }
        } else {
            if (v13 == 0) {
                return;
            }
            v26 = as_f32(local_9c);
            v27 = v11->f0x268_f32;
            v28 = (uint64_t)as_u32(v27);
            while (!(v26 >= v27)) {
                v29 = as_f32(atomic_cas32((uint64_t)&v11->f0x268_32, (uint32_t)v28, as_u32(v26)));
                v30 = (uint32_t)v28 == as_u32(v29);
                v28 = v30 ? v28 : (uint64_t)as_u32(v29);
                if (f32_lessgreater(v27, as_f32((uint32_t)v28))) {
                    v27 = as_f32((uint32_t)v28);
                    continue;
                }
                if (!f32_unordered(v27, as_f32((uint32_t)v28))) break;
                v27 = as_f32((uint32_t)v28);
            }
        }
    } else {
        sub_1451c3650(a1);
    }
    return;
}
