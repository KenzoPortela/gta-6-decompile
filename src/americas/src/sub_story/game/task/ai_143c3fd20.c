#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c3fd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"

int32_t sub_143c3fd20(struct s_143c3fd20_0 *a1, uint64_t a2, struct class_1463cd890 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v16, v18, v20;
    bool v3, v17, v22, v26;
    uint64_t v6, v10, v12, v15;
    struct s_143c3fd20_32 *v7;
    void *v8, *v9, *v14;
    float v11;
    struct class_1463cd890 *v13;
    int64_t v19, v21, v23, v24, v25;
    uint8_t local_58[24];

    if ((uint8_t)sub_14524c060() != 0) {
        *(uint64_u *)&local_58[16] = a4;
        *(ptr_u *)&local_58[8] = a3;
        v1 = a1->f0xe18_32;
        for (;;) {
            if ((v1 & 0x10000ff) == 0) {
                v2 = atomic_cas32((uint64_t)&a1->f0xe18_32, v1, v1 | 0x1000000);
                v3 = v1 == v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = a1->f0x4_32;
                if (v4 == a1->f0x0_32) {
                    v5 = 0;
                    sub_140465670((void *)a1 + 3608);
                    return v5;
                }
                v6 = (uint64_t)v4 * 112;
                v7 = *(ptr_u *)&local_58[16];
                if (v4 != 0) {
                    v8 = (void *)a1 + 16;
                    v9 = v8;
                    v10 = v6;
                    while (*(uint64_u *)v9 != a2) {
                        if (v10 == 112) goto L_b27;
                        v9 = v9 + 112;
                        v10 = v10 - 112;
                    }
                    if ((uint32_t)(((uint64_t)v9 - (uint64_t)v8) >> 4) * 0xb6db6db7 != -1) {
                        v5 = 0;
                        sub_140465670((void *)a1 + 3608);
                        return v5;
                    }
                }
            L_b27:
                v11 = v7->f0x30_f32;
                if (1.0f > v11 || v11 > 130.0f) {
                    v5 = 0;
                    sub_140465670((void *)a1 + 3608);
                    return v5;
                }
                v12 = v6 + (uint64_t)a1;
                v13 = *(ptr_u *)&local_58[8];
                a1->f0x4_32 = v4 + 1;
                v14 = (void *)(v12 + 40);
                *(uint64_u *)v14 = 0;
                *(uint64_u *)(v12 + 48) = 0x3f800000;
                *(uint64_u *)((void *)(v12 + 48) + 8) = 0;
                *(uint64_u *)(v12 + 64) = 0x3f80000000000000;
                *(uint64_u *)((void *)(v12 + 64) + 8) = 0;
                *(uint64_u *)(v12 + 80) = 0;
                *(uint64_u *)((void *)(v12 + 80) + 8) = 0x3f800000;
                *(uint64_u *)(v12 + 120) = 0;
                *(uint128_t *)(v12 + 96) = 0;
                *(uint64_u *)(v12 + 111) = 0;
                *(uint64_u *)(v12 + 16) = a2;
                *(ptr_u *)(v12 + 24) = v13;
                *(ptr_u *)(v12 + 32) = v7;
                *(uint32_u *)v14 = *(uint32_u *)&g_14abbef40;
                *(uint32_u *)(v12 + 44) = (uint32_t)sub_140a22eb0(v13);
                v5 = 1;
                sub_140465670((void *)a1 + 3608);
                return v5;
            }
            v15 = v1;
            v16 = atomic_cas32((uint64_t)&a1->f0xe18_32, v1, v1 + 0x10000);
            v17 = v1 == v16;
            if (v1 != v16) {
                v1 = v17 ? v15 : (uint64_t)v16;
                continue;
            }
            v18 = ((uint32_t)a1->f0xe28_64 >> 7) & 0xffffff;
            if (v18 != 0) {
                v19 = a1->f0xe28_64;
                v20 = v18;
                for (;;) {
                    if (v19 < 4294967296) {
                        pause();
                        v19 = a1->f0xe28_64;
                    } else {
                        v21 = atomic_cas64((uint64_t)&a1->f0xe28_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                        v22 = v19 == v21;
                        v23 = v22 ? v19 : v21;
                        if (v19 == v23) goto L_b18;
                        v19 = v23;
                    }
                    if (v20 == 1) break;
                    v20 = v20 - 1;
                }
            }
            v24 = a1->f0xe28_64;
            do {
                *(uint64_u *)local_58 = v24;
                for (; v24 <= 4294967295; v24 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180((void *)a1 + 3624, 1, local_58) != 0) goto L_b18;
                }
                v25 = atomic_cas64((uint64_t)&a1->f0xe28_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                v26 = v24 == v25;
                v24 = v26 ? v24 : v25;
            } while (*(uint64_u *)local_58 != (uint64_t)v24);
        L_b18:
            v1 = v15;
        }
    }
    return 0;
}
