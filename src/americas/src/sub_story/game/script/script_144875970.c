#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144875970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/network/network_140176630.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/system/system_1457fac70.h"

void sub_144875970(void *a1, struct s_144875970_1 *a2)
{
    uint32_t v1, v2, v5, v6, v10, v13, v15, v17;
    bool v3, v14, v19, v23;
    struct s_144875970_32 *v4;
    void *v7;
    uint64_t v8, v9, v12;
    v256_t v11;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_149e74bd0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)a1;
            if (v4 == NULL) {
                sub_140465670(&g_149e74bd0); return;
            }
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = a2->f0x24_32;
                v7 = (void *)v4->f0x10_64;
                v8 = v5;
                do {
                    if (*(uint32_u *)(v7 + 36) == v6) goto L_b25;
                    v7 = v7 + 48;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            if (v5 != v4->f0x8_32) {
                v9 = v5;
            } else {
                v10 = v5 >> 1;
                ((void (*)(FD_ANYARGS))sub_1457fac70)((void *)v4 + 8, (v5 > 1 ? v10 : 1) + v5, (uint8_t)v10);
                v9 = v4->f0xc_32;
            }
            v4->f0xc_32 = v9 + 1;
            v7 = (void *)((uint64_t)(uint32_t)v9 * 48 + v4->f0x10_64);
        L_b25:
            v11 = *(v256_u *)a2;
            *(v256_u *)(v7 + 16) = *(v256_u *)((void *)a2 + 16);
            *(v256_u *)v7 = v11;
            sub_140465670(&g_149e74bd0); return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 + 0x10000);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_149e74be0 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = *(uint64_u *)&g_149e74be0;
            v17 = v15;
            for (;;) {
                if (v16 < 4294967296) {
                    pause();
                    v16 = *(uint64_u *)&g_149e74be0;
                } else {
                    v18 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b17;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = *(uint64_u *)&g_149e74be0;
        do {
            local_40 = v21;
            for (; v21 <= 4294967295; v21 = local_40) {
                if ((uint8_t)sub_140006180(&g_149e74be0, 1, &local_40) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_40 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}
