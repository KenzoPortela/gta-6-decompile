#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1455689c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"

int8_t sub_1455689c0(void)
{
    uint32_t v1, v3, v6, v9, v10;
    uint64_t v2;
    bool v4, v5, v7, v12, v16;
    int64_t v8, v11, v13, v14, v15;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1478cf0f0;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_1478cf0f0, v1, v1 + 1);
            v4 = v1 == v3;
            if (v4) {
                v5 = *(uint32_u *)&g_1478cf0e8 == 0;
                sub_140323580(&g_1478cf0f0);
                return v5;
            }
            v1 = v4 ? v2 : (uint64_t)v3;
        } else {
            v6 = atomic_cas32((uint64_t)&g_1478cf0f0, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v2 : (uint64_t)v6;
                continue;
            }
            v8 = *(uint64_u *)&g_1478cf0f8;
            v9 = ((uint32_t)*(uint64_u *)&g_1478cf0f8 >> 7) & 0xffffff;
            v10 = v9;
            while (v10 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = *(uint64_u *)&g_1478cf0f8;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_1478cf0f8, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                    v12 = v8 == v11;
                    v13 = v12 ? v8 : v11;
                    if (v8 == v13) goto L_b15;
                    v8 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = *(uint64_u *)&g_1478cf0f8;
            do {
                local_30 = v14;
                for (; v14 <= 4294967295; v14 = local_30) {
                    if ((uint8_t)sub_140006180(&g_1478cf0f8, 1, &local_30) != 0) goto L_b15;
                }
                v15 = atomic_cas64((uint64_t)&g_1478cf0f8, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_30 != (uint64_t)v14);
        L_b15:
            v1 = v2;
        }
    }
}
