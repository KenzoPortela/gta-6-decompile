#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140177050.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140176630.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"

void sub_140177050(void *a1, struct s_140177050_1 *a2)
{
    uint32_t v1, v2, v7, v9, v11;
    bool v3, v8, v13, v17;
    struct s_140177050_32 *v4;
    struct s_140177050_33 *v5;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint8_t local_58[20];

    v1 = *(uint32_u *)&g_149e74bd0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)a1;
            if (v4 == NULL || v4->f0x8c_32 == 0) {
                sub_14502e4a0(local_58);
            } else {
                v5 = (struct s_140177050_33 *)v4->f0x90_64;
                *(uint32_u *)&local_58[16] = v5->f0x10_32;
                *(uint128_t *)local_58 = *(uint128_u *)v5;
            }
            a2->f0x10_32 = *(uint32_u *)&local_58[16];
            *(uint128_u *)a2 = *(uint128_t *)local_58;
            sub_140323580(&g_149e74bd0);
            return;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_149e74bd8 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = *(uint64_u *)&g_149e74bd8;
            v11 = v9;
            for (;;) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = *(uint64_u *)&g_149e74bd8;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_149e74bd8, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = *(uint64_u *)&g_149e74bd8;
        do {
            *(uint64_u *)local_58 = v15;
            for (; v15 <= 4294967295; v15 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_149e74bd8, 1, local_58) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&g_149e74bd8, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (*(uint64_u *)local_58 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}
