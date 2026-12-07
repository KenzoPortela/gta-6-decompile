#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14185a080.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406434b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"

void *sub_14185a080(struct s_14185a080_0 *a1, struct s_14185a080_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v10, v12, v15;
    void *v2, *v13, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33;
    uint64_t v6, v14, v16, v17;
    struct s_14185a080_32 *v7;
    struct s_1406436a0_0 *v8;
    struct s_14185a080_33 *v9;
    bool v11;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[32];

    local_78 = a3;
    local_7c = a1->f0x4a8_32;
    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = v2 + (v6 + 16);
        for (;;) {
            v8 = (struct s_1406436a0_0 *)v7->f0x8_64;
            v9 = (struct s_14185a080_33 *)local_78;
            if (v9 != NULL && v9->f0x4_32 != v9->f0x0_32) {
                *(ptr_u *)local_70 = &local_7c;
                *(ptr_u *)&local_70[8] = &local_78;
                *(ptr_u *)local_60 = local_70;
                *(ptr_u *)&local_60[8] = (void *)sub_1422f4280;
                *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1422f42d0(v8, local_60);
            }
            sub_1422f40c0(a1, v8);
            if (v4 != v3) {
                v10 = v4 + 1;
                for (;;) {
                    v11 = v10 == v3;
                    if (v10 >= v3) {
                        if (v11) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto L_b49;
                    v10 = v10 + 1;
                }
                v10 = v3;
            } else {
                v10 = v3;
            }
        L_b49:
            v12 = a2->f0x0_32;
            v13 = (void *)a2->f0x8_64;
            v14 = ((v10 & 0xf) << 4) + ((uint64_t)(v10 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_14185a080_32 *)(v14 + 16);
            if (v14 == (uint64_t)(v12 & 0xfffffff) * 272 + (uint64_t)v13) {
                v15 = v12;
                v2 = v13;
                break;
            }
            v4 = v10;
        }
    } else {
        v15 = v1;
    }
    if (v15 == 0) {
        a2->f0x4_32 = 0;
        return v2;
    }
    v16 = (uint64_t)v15 * 272;
    v17 = 0;
    do {
        v18 = v2 + v17;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v18 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v18 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v18 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v18 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v18 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v18 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v18 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v18 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v18 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v18 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v18 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v18 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v18 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v18 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v18 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v17 = v17 + 272;
    } while (v16 != v17);
    a2->f0x4_32 = 0;
    return v2;
}
