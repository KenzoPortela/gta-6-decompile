#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbef70.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_140c31d00.h"

uint64_t sub_141cbef70(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v13, v16, v18, v20;
    bool v3, v14, v17, v22, v26;
    void *v5;
    uint64_t v9, v10, v11, v12, v15;
    int64_t v19, v21, v23, v24, v25;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1471292c0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1471292c0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471292e8;
            v5 = *(ptr_u *)&g_1471292f0;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 == v9) {
                return sub_140465670(&g_1471292c0);
            }
            v11 = v9 + 16;
            v12 = v10 + 16;
            do {
                *(uint32_u *)(*(uint64_u *)(v5 + v12 + 8) + 4) = 0;
                if (v7 == v6) {
                    v13 = v6;
                    goto continue_b33;
                }
                v13 = v7 + 1;
                for (;;) {
                    v14 = v13 == v6;
                    if (v13 >= v6) {
                        if (v14) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto continue_b33;
                    v13 = v13 + 1;
                }
                v13 = v6;
            continue_b33:
                v12 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
                v7 = v13;
            } while (v12 != v11);
            return sub_140465670(&g_1471292c0);
        }
        v15 = v1;
        v16 = atomic_cas32((uint64_t)&g_1471292c0, v1, v1 + 0x10000);
        v17 = v1 == v16;
        if (v1 != v16) {
            v1 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)*(uint64_u *)&g_1471292d0 >> 7) & 0xffffff;
        v19 = *(uint64_u *)&g_1471292d0;
        v20 = v18;
        while (v20 != 0) {
            if (v19 < 4294967296) {
                pause();
                v19 = *(uint64_u *)&g_1471292d0;
            } else {
                v21 = atomic_cas64((uint64_t)&g_1471292d0, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                v22 = v19 == v21;
                v23 = v22 ? v19 : v21;
                if (v19 == v23) goto L_b17;
                v19 = v23;
            }
            v20 = v20 - 1;
        }
        v24 = *(uint64_u *)&g_1471292d0;
        do {
            local_30 = v24;
            for (; v24 <= 4294967295; v24 = local_30) {
                if ((uint8_t)sub_140006180(&g_1471292d0, 1, &local_30) != 0) goto L_b17;
            }
            v25 = atomic_cas64((uint64_t)&g_1471292d0, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
            v26 = v24 == v25;
            v24 = v26 ? v24 : v25;
        } while (local_30 != (uint64_t)v24);
    L_b17:
        v1 = v15;
    }
}
