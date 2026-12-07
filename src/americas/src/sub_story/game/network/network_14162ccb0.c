#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14162ccb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/audio/audio_1450c0880.h"

uint64_t sub_14162ccb0(struct s_14162ccb0_0 *a1, void *a2)
{
    uint64_t v1, v9, v10, v11, v12, v15, v16, v20;
    uint32_t v2, v3, v6, v8, v13, v21, v23, v25;
    bool v4, v22, v27, v31;
    void *v5, *v7, *v14, *v17, *v18, *v19;
    int64_t v24, v26, v28, v29, v30;
    uint8_t local_50[16];

    v1 = sub_1450c0880(*(uint32_u *)a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a1->f0x274_32 == 0) {
        return v1;
    }
    v2 = a1->f0x280_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x280_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = (void *)a1->f0x278_64;
            v6 = a1->f0x274_32;
            *(uint64_u *)&local_50[8] = v6;
            if (v6 == 0) {
                v7 = v5;
            } else {
                v8 = *(uint32_u *)a2;
                v9 = *(uint64_u *)&local_50[8] << 2;
                v10 = v9 - 4;
                v11 = 0;
                for (;;) {
                    v7 = v5 + v11;
                    if ((uint8_t)sub_1406d3bd0(*(uint32_u *)v7, v8) != 0) break;
                    v11 = v11 + 4;
                    if (v9 == v11) {
                        return sub_140465670((void *)a1 + 640);
                    }
                }
                if (v10 != v11) {
                    v12 = v11 + 4;
                    do {
                        v13 = *(uint32_u *)(v5 + v12);
                        if ((uint8_t)sub_1406d3bd0(v13, *(uint32_u *)a2) == 0) {
                            *(uint32_u *)v7 = v13;
                            v7 = v7 + 4;
                        }
                        v12 = v12 + 4;
                    } while (v9 != v12);
                }
            }
            v14 = v5 + (*(uint64_u *)&local_50[8] << 2);
            if (v7 == v14) {
                return sub_140465670((void *)a1 + 640);
            }
            v15 = a1->f0x274_32;
            v16 = (v15 << 2) + a1->f0x278_64;
            if ((uint64_t)v14 != v16) {
                v17 = v14;
                v18 = v7;
                do {
                    v19 = v17 + 4;
                    *(uint32_u *)v18 = *(uint32_u *)v17;
                    v17 = v19;
                    v18 = v18 + 4;
                } while ((uint64_t)v17 != v16);
                v15 = a1->f0x274_32;
            }
            a1->f0x274_32 = (uint32_t)v15 - (uint32_t)(((uint64_t)v14 - (uint64_t)v7) >> 2);
            return sub_140465670((void *)a1 + 640);
        }
        v20 = v2;
        v21 = atomic_cas32((uint64_t)&a1->f0x280_32, v2, v2 + 0x10000);
        v22 = v2 == v21;
        if (v2 != v21) {
            v2 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)a1->f0x290_64 >> 7) & 0xffffff;
        if (v23 != 0) {
            v24 = a1->f0x290_64;
            v25 = v23;
            for (;;) {
                if (v24 < 4294967296) {
                    pause();
                    v24 = a1->f0x290_64;
                } else {
                    v26 = atomic_cas64((uint64_t)&a1->f0x290_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v27 = v24 == v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b19;
                    v24 = v28;
                }
                if (v25 == 1) break;
                v25 = v25 - 1;
            }
        }
        v29 = a1->f0x290_64;
        do {
            *(uint64_u *)local_50 = v29;
            for (; v29 <= 4294967295; v29 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 656, 1, local_50) != 0) goto L_b19;
            }
            v30 = atomic_cas64((uint64_t)&a1->f0x290_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (*(uint64_u *)local_50 != (uint64_t)v29);
    L_b19:
        v2 = v20;
    }
}
