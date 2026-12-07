#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140209ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

void *sub_140209ae0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14ab7f560;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab7f560, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_140323580(&g_14ab7f560);
                return (void *)g_14ab7ef50 + (uint64_t)a1 * 600 + (uint64_t)a2 * 24 + 280;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&g_14ab7f560, v1, v1 + 256);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_14ab7f568 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = *(uint64_u *)&g_14ab7f568;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = *(uint64_u *)&g_14ab7f568;
                    } else {
                        v10 = atomic_cas64((uint64_t)&g_14ab7f568, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = *(uint64_u *)&g_14ab7f568;
            do {
                local_40 = v13;
                for (; v13 <= 4294967295; v13 = local_40) {
                    if ((uint8_t)sub_140006180(&g_14ab7f568, 1, &local_40) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&g_14ab7f568, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_40 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}
