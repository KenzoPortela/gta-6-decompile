#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140117350.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140117350(struct s_142bfd970_1 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint128_t local_2058;
    uint8_t local_2048[16];

    __chkstk();
    if (a3 != 0) {
        *(uint64_u *)local_2048 = 1024;
        sub_142bfd970(local_2048, a1);
        sub_141099ab0(&local_2048[8], *(uint32_u *)&local_2048[4]);
        return;
    }
    *(uint8_t *)&g_147c1cf90 = 1;
    v1 = *(uint32_u *)&g_147c1cf70;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c1cf70, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_144f8c5c0(local_2048);
                local_2058 = *(uint128_t *)local_2048;
                sub_142bfed60(a1, &local_2058, a2);
                sub_140465670(&g_147c1cf70); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&g_147c1cf70, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_147c1cf80 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = *(uint64_u *)&g_147c1cf80;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = *(uint64_u *)&g_147c1cf80;
                    } else {
                        v10 = atomic_cas64((uint64_t)&g_147c1cf80, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b19;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = *(uint64_u *)&g_147c1cf80;
            do {
                *(uint64_u *)local_2048 = v13;
                for (; v13 <= 4294967295; v13 = *(uint64_u *)local_2048) {
                    if ((uint8_t)sub_140006180(&g_147c1cf80, 1, local_2048) != 0) goto L_b19;
                }
                v14 = atomic_cas64((uint64_t)&g_147c1cf80, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (*(uint64_u *)local_2048 != (uint64_t)v13);
        L_b19:
            v1 = v4;
        }
    }
}
