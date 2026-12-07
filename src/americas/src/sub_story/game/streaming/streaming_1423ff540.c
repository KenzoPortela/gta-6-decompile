#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff540.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/streaming/streaming_141f70110.h"

void sub_1423ff540(void)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_14759a5e0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14759a5e0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_1423ff650();
                sub_140465670(&g_14759a5e0); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&g_14759a5e0, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_14759a5f0 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = *(uint64_u *)&g_14759a5f0;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = *(uint64_u *)&g_14759a5f0;
                    } else {
                        v10 = atomic_cas64((uint64_t)&g_14759a5f0, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = *(uint64_u *)&g_14759a5f0;
            do {
                local_30 = v13;
                for (; v13 <= 4294967295; v13 = local_30) {
                    if ((uint8_t)sub_140006180(&g_14759a5f0, 1, &local_30) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&g_14759a5f0, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_30 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

uint64_t sub_1423ff650(void)
{
    uint32_t v1, v11;
    uint64_t v2, v3, v7, v10, v12, v13;
    void *v4, *v5, *v6, *v8, *v9, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v28, *v29, *v30;

    v1 = *(uint32_u *)&g_149d275d0;
    if (v1 == 0) {
        v2 = v1;
        *(uint32_u *)&g_149d275d4 = 0;
        return v2;
    }
    v3 = (uint64_t)v1 * 0x94510 + (uint64_t)g_149d275e0;
    v4 = (void *)g_149d275e0;
    v5 = (void *)&g_149d275d0;
    do {
        v6 = v4 + 16;
        v7 = 0;
        v8 = v5;
        do {
            v9 = v4 + v7;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b40;
            *(uint8_t *)v9 = 128;
            v10 = (uint64_t)v6 + v7 * 0x9450 + 32;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = (uint64_t)v11 * 0x4a10;
                v13 = 0;
                do {
                    v14 = v8 + v13;
                    v15 = v14 + 80;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                        sub_141f70110(v14 + 112);
                    }
                    v16 = v14 + 81;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                        sub_141f70110(v14 + 1296);
                    }
                    v17 = v14 + 82;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                        sub_141f70110(v14 + 2480);
                    }
                    v18 = v14 + 83;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                        sub_141f70110(v14 + 3664);
                    }
                    v19 = v14 + 84;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                        sub_141f70110(v14 + 4848);
                    }
                    v20 = v14 + 85;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                        sub_141f70110(v14 + 6032);
                    }
                    v21 = v14 + 86;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                        sub_141f70110(v14 + 7216);
                    }
                    v22 = v14 + 87;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                        sub_141f70110(v14 + 8400);
                    }
                    v23 = v14 + 88;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                        sub_141f70110(v14 + 9584);
                    }
                    v24 = v14 + 89;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                        sub_141f70110(v14 + 0x2a10);
                    }
                    v25 = v14 + 90;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                        sub_141f70110(v14 + 0x2eb0);
                    }
                    v26 = v14 + 91;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                        sub_141f70110(v14 + 0x3350);
                    }
                    v27 = v14 + 92;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                        sub_141f70110(v14 + 0x37f0);
                    }
                    v28 = v14 + 93;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                        sub_141f70110(v14 + 0x3c90);
                    }
                    v29 = v14 + 94;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                        sub_141f70110(v14 + 0x4130);
                    }
                    v30 = v14 + 95;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                        sub_141f70110(v14 + 0x45d0);
                    }
                    v13 = v13 + 0x4a10;
                } while (v12 != v13);
            }
            *(uint64_u *)v10 = 2;
        continue_b40:
            v7 = v7 + 1;
            v8 = v8 + 0x9450;
        } while (v7 != 16);
        v4 = v4 + 0x94510;
        v5 = v5 + 0x94510;
    } while ((uint64_t)v4 != v3);
    v2 = 0x94510;
    *(uint32_u *)&g_149d275d4 = 0;
    return v2;
}
