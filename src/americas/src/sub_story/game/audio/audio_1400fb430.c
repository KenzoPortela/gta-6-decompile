#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400fb430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_1402b55f0.h"
#include "americas/src/sub_story/game/audio/audio_14074e7a0.h"

int32_t sub_1400fb430(uint32_t a1)
{
    uint64_t rdi;
    void *v1, *v14;
    uint64_t v2, v3, v15;
    uint32_t v4, v6;
    int64_t v5, v7, v9, v10, v11, v16, v17;
    bool v8, v12, v18;
    uint16_t v13;
    uint64_t local_30;

    v1 = (void *)sub_1402b5650(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_14074e7a0(v1);
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v2;
        }
        v4 = ((uint32_t)*(uint64_u *)&g_14ab76158 >> 7) & 0xffffff;
        v5 = *(uint64_u *)&g_14ab76158;
        v6 = v4;
        while (v6 != 0) {
            if (v5 < 4294967296) {
                pause();
                v5 = *(uint64_u *)&g_14ab76158;
            } else {
                v7 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v5, (uint64_t)(v5 + -4294967296));
                v8 = v5 == v7;
                v9 = v8 ? v5 : v7;
                if (v5 == v9) goto L_b15;
                v5 = v9;
            }
            v6 = v6 - 1;
        }
        v10 = *(uint64_u *)&g_14ab76158;
        local_30 = v10;
        for (;;) {
            if (v10 > 4294967295) {
                v11 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                v12 = v10 == v11;
                v10 = v12 ? v10 : v11;
                if (local_30 == (uint64_t)v10) {
                    v2 = (uint64_t)&local_30;
                    break;
                }
                local_30 = v10;
            } else {
                if ((uint8_t)sub_140006180(&g_14ab76158, 1, &local_30) != 0) {
                    v2 = (uint64_t)&local_30;
                    break;
                }
                v10 = local_30;
            }
        }
    L_b15:
        v13 = *(uint16_u *)&g_14ab76150;
        if (v13 != 0) {
            v14 = (void *)(((uint32_t)((uint64_t)v13 * 5) << 4) + *(uint64_u *)&g_14ab76148 - 16);
            v15 = (uint64_t)v13 + 1;
            do {
                if (*(uint32_u *)v14 == 1 && *(uint32_u *)(v14 - 64) == a1) {
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                    goto L_b22;
                }
                v15 = v15 - 1;
                v14 = v14 - 80;
            } while (v15 > 1);
        }
        v2 = 0;
    L_b22:
        v16 = *(uint64_u *)&g_14ab76158;
        local_30 = v16;
        for (;;) {
            if (v16 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14ab76158, 1, &local_30) != 0) break;
                v16 = local_30;
            } else {
                v17 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v16, (uint64_t)(v16 + 4294967296));
                v18 = v16 == v17;
                v16 = v18 ? v16 : v17;
                if (local_30 == (uint64_t)v16) break;
                local_30 = v16;
            }
        }
    }
    return v2;
}
