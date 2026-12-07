#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404bdf60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

void sub_1404bdf60(void *a1)
{
    uint32_t v1, v2, v4, v6, v11, v13, v15, v17;
    bool v3, v7, v14, v19, v23;
    uint64_t v5, v8, v10, v12;
    struct s_1404bdf60_32 *v9;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1492823e8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1492823e8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149282508;
            if (*(uint32_u *)&g_14928250c == v4) {
                sub_140323580(&g_1492823e8); return;
            }
            v5 = *(uint32_u *)&g_14928250c;
            for (;;) {
                if ((uint32_t)v5 == v4) {
                    sub_140323580(&g_1492823e8); return;
                }
                v6 = atomic_cas32((uint64_t)&g_14928250c, (uint32_t)v5, (uint32_t)(v5 + 1));
                v7 = (uint32_t)v5 == v6;
                v8 = v7 ? v5 : (uint64_t)v6;
                if ((uint32_t)v5 != v6) {
                    v5 = v8;
                } else {
                    break;
                }
            }
            v9 = *(ptr_u *)&g_14ab7f648;
            v10 = ((uint64_t)(uint32_t)v8 << 2) + (uint64_t)g_149282510;
            *(uint32_u *)v10 = 0x1ffff;
            v11 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            *(uint32_u *)v10 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            sub_140323580(&g_1492823e8); return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&g_1492823e8, v1, v1 + 256);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_1492823f0 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = *(uint64_u *)&g_1492823f0;
            v17 = v15;
            for (;;) {
                if (v16 < 4294967296) {
                    pause();
                    v16 = *(uint64_u *)&g_1492823f0;
                } else {
                    v18 = atomic_cas64((uint64_t)&g_1492823f0, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b17;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = *(uint64_u *)&g_1492823f0;
        do {
            local_38 = v21;
            for (; v21 <= 4294967295; v21 = local_38) {
                if ((uint8_t)sub_140006180(&g_1492823f0, 1, &local_38) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&g_1492823f0, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_38 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}
