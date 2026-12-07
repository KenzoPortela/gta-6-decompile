#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141804250.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1450c0880.h"

void sub_141804250(struct s_141804250_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v10, v11, v12, v18, v20, v22;
    bool v3, v19, v24, v28;
    void *v4, *v7, *v9, *v13, *v16;
    uint64_t v6, v8, v14, v15, v17;
    int64_t v21, v23, v25, v26, v27;
    uint8_t local_50[16];

    if ((uint8_t)sub_1450c0880(*(uint32_u *)a2) == 0) {
        return;
    }
    v1 = a1->f0x280_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x280_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            *(ptr_u *)&local_50[8] = a2;
            v4 = (void *)a1->f0x278_64;
            v5 = a1->f0x274_32;
            if (v5 == 0) {
                v6 = 0;
                v7 = v4;
            } else {
                v8 = (uint64_t)v5 << 2;
                v9 = v4 + v8;
                v10 = *(uint32_u *)*(uint64_u *)&local_50[8];
                v7 = v4;
                for (;;) {
                    if ((uint8_t)sub_1406d3bd0(*(uint32_u *)v7, v10) != 0) {
                        v6 = v5;
                        break;
                    }
                    if (v8 == 4) {
                        v6 = v5;
                        v7 = v9;
                        break;
                    }
                    v7 = v7 + 4;
                    v8 = v8 - 4;
                }
            }
            if ((uint64_t)v7 != (uint64_t)v4 + ((uint64_t)(uint32_t)v6 << 2)) {
                sub_140465670((void *)a1 + 640); return;
            }
            if ((uint32_t)v6 == a1->f0x270_32) {
                v11 = ((uint32_t)v6 > 1 ? (uint32_t)v6 >> 1 : 1) + (uint32_t)v6;
                v4 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
                v12 = a1->f0x274_32;
                v13 = (void *)a1->f0x278_64;
                if (v12 != 0) {
                    v14 = (uint64_t)v12 << 2;
                    v15 = 0;
                    do {
                        v16 = v4 + v15;
                        if (v16 != NULL) {
                            *(uint32_u *)v16 = *(uint32_u *)(v13 + v15);
                        }
                        v15 = v15 + 4;
                    } while (v14 != v15);
                    v13 = (void *)a1->f0x278_64;
                }
                if (v13 != NULL) {
                    sub_144d9c130(v13);
                }
                a1->f0x278_64 = (uint64_t)v4;
                a1->f0x270_32 = v11;
                v6 = a1->f0x274_32;
            }
            a1->f0x274_32 = v6 + 1;
            if (v4 != NULL) {
                *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v6 << 2)) = *(uint32_u *)*(uint64_u *)&local_50[8];
            }
            sub_140465670((void *)a1 + 640); return;
        }
        v17 = v1;
        v18 = atomic_cas32((uint64_t)&a1->f0x280_32, v1, v1 + 0x10000);
        v19 = v1 == v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)a1->f0x290_64 >> 7) & 0xffffff;
        if (v20 != 0) {
            v21 = a1->f0x290_64;
            v22 = v20;
            for (;;) {
                if (v21 < 4294967296) {
                    pause();
                    v21 = a1->f0x290_64;
                } else {
                    v23 = atomic_cas64((uint64_t)&a1->f0x290_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                    v24 = v21 == v23;
                    v25 = v24 ? v21 : v23;
                    if (v21 == v25) goto L_b18;
                    v21 = v25;
                }
                if (v22 == 1) break;
                v22 = v22 - 1;
            }
        }
        v26 = a1->f0x290_64;
        do {
            *(uint64_u *)local_50 = v26;
            for (; v26 <= 4294967295; v26 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 656, 1, local_50) != 0) goto L_b18;
            }
            v27 = atomic_cas64((uint64_t)&a1->f0x290_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (*(uint64_u *)local_50 != (uint64_t)v26);
    L_b18:
        v1 = v17;
    }
}
