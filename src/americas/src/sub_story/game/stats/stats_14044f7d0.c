#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14044f7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_14044f6b0.h"
#include "americas/src/sub_story/game/network/network_1455c1420.h"

void *sub_14044f7d0(struct s_14044f7d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    void *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_148fdd478;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148fdd478, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = (void *)sub_1455c1420(a1->f0x1e8_64, a2);
                sub_140323580(&g_148fdd478);
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&g_148fdd478, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_148fdd480 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = *(uint64_u *)&g_148fdd480;
                v10 = v8;
                for (;;) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = *(uint64_u *)&g_148fdd480;
                    } else {
                        v11 = atomic_cas64((uint64_t)&g_148fdd480, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = *(uint64_u *)&g_148fdd480;
            do {
                local_40 = v14;
                for (; v14 <= 4294967295; v14 = local_40) {
                    if ((uint8_t)sub_140006180(&g_148fdd480, 1, &local_40) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&g_148fdd480, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_40 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}
