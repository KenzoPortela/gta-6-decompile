#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141cbf170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_1412db920.h"

void sub_141cbf170(void)
{
    uint32_t v1, v2, v4, v25, v27, v29;
    bool v3, v26, v31, v35;
    void *v5, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23;
    uint64_t v6, v7, v24;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1471292a8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1471292a8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471292d8;
            if (v4 == 0) {
                *(uint32_u *)&g_1471292dc = 0;
                sub_140465670(&g_1471292a8); return;
            }
            v5 = *(ptr_u *)&g_1471292e0;
            v6 = (uint64_t)v4 * 2448;
            v7 = 0;
            do {
                v8 = v5 + v7;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = v8 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = v8 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v8 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v8 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v8 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v8 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v8 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v8 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v8 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v8 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v8 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v8 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v8 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v8 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v8 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v7 = v7 + 2448;
            } while (v6 != v7);
            *(uint32_u *)&g_1471292dc = 0;
            sub_140465670(&g_1471292a8); return;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&g_1471292a8, v1, v1 + 0x10000);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_1471292b8 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = *(uint64_u *)&g_1471292b8;
            v29 = v27;
            for (;;) {
                if (v28 < 4294967296) {
                    pause();
                    v28 = *(uint64_u *)&g_1471292b8;
                } else {
                    v30 = atomic_cas64((uint64_t)&g_1471292b8, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = *(uint64_u *)&g_1471292b8;
        do {
            local_30 = v33;
            for (; v33 <= 4294967295; v33 = local_30) {
                if ((uint8_t)sub_140006180(&g_1471292b8, 1, &local_30) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&g_1471292b8, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_30 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}
