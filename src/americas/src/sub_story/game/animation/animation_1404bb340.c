#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1404bb340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"

int32_t sub_1404bb340(uint64_t a1, struct s_1431d7f00_3 *a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14800e328;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e328, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = sub_1431d7f00(*(uint32_u *)&g_148010350, *(uint64_u *)&g_148010360, a1, a2);
                sub_140323580(&g_14800e328);
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&g_14800e328, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_14800e330 >> 7) & 0xffffff;
            v9 = *(uint64_u *)&g_14800e330;
            v10 = v8;
            while (v10 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = *(uint64_u *)&g_14800e330;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_14800e330, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = *(uint64_u *)&g_14800e330;
            do {
                local_40 = v14;
                for (; v14 <= 4294967295; v14 = local_40) {
                    if ((uint8_t)sub_140006180(&g_14800e330, 1, &local_40) != 0) goto L_b16;
                }
                v15 = atomic_cas64((uint64_t)&g_14800e330, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_40 != (uint64_t)v14);
        L_b16:
            v1 = v5;
        }
    }
}
