#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a9610.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_140690be0.h"

void sub_1425a9610(void)
{
    uint32_t v1, v2, v8, v10, v12;
    bool v3, v9, v14, v18;
    uint16_t v4, v5, v6;
    uint64_t v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_149e576d0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e576d0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint16_u *)&g_149e580e8;
            if (v4 == 0xffff) {
                sub_140465670(&g_149e576d0); return;
            }
            v5 = v4;
            do {
                v6 = *(uint16_u *)(*(uint64_u *)(g_149e576e8 + ((uint64_t)v5 << 3)) + 1112);
                sub_140690be0(v5);
                v5 = v6;
            } while (v5 != 0xffff);
            if (*(uint16_u *)&g_149e580e8 != 0xffff) {
                *(uint16_u *)&g_149e580e8 = 0xffff;
            }
            sub_140465670(&g_149e576d0); return;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&g_149e576d0, v1, v1 + 0x10000);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_149e576e0 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_149e576e0;
            v12 = v10;
            for (;;) {
                if (v11 < 4294967296) {
                    pause();
                    v11 = *(uint64_u *)&g_149e576e0;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_149e576e0, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = *(uint64_u *)&g_149e576e0;
        do {
            local_30 = v16;
            for (; v16 <= 4294967295; v16 = local_30) {
                if ((uint8_t)sub_140006180(&g_149e576e0, 1, &local_30) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&g_149e576e0, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_30 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}
