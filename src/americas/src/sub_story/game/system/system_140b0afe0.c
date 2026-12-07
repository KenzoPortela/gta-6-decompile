#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b0afe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/system/system_1409e93d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141901300.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"
#include "americas/src/sub_story/game/system/system_14536b330.h"

void sub_140b0afe0(struct s_140b0afe0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140b0afe0_32 *v1;
    uint32_t v2, v4, v10, v12, v14;
    uint64_t v3;
    bool v5, v11, v16, v20;
    void *v6, *v8, *v9;
    struct s_140b0afe0_33 *v7;
    int64_t v13, v15, v17, v18, v19;
    uint8_t local_50[16];

    if (a1->f0x80_64 == 0) {
        return;
    }
    v1 = (struct s_140b0afe0_32 *)a1->f0x8_64;
    *(uint64_u *)&local_50[8] = a2;
    v2 = v1->f0x90_32;
    for (;;) {
        v3 = v2;
        if ((v2 & 0x1ff0000) == 0) {
            v4 = atomic_cas32((uint64_t)&v1->f0x90_32, v2, v2 + 1);
            v5 = v2 == v4;
            if (v2 != v4) {
                v2 = v5 ? v3 : (uint64_t)v4;
                continue;
            }
            v6 = (void *)sub_144f62380(a1->f0x28_64);
            if (v6 != NULL) {
                VCALL(v6, 13)(v6);
            }
            v7 = (struct s_140b0afe0_33 *)sub_144f62e80(a1->f0x28_64);
            if (v7 != NULL) {
                v8 = (void *)v7->f0x30_64;
                if (v8 != NULL) {
                    sub_1409e9850(v8 + 336);
                }
            }
            sub_141901300(a1->f0x80_64, (uint8_t)a3);
            v9 = (void *)sub_14536b330(*(uint64_u *)(*(uint64_u *)&g_14a9b1b48 + 40), *(uint32_u *)(a1->f0x80_64 + 540));
            if (v9 != NULL) {
                VCALL(v9, 5)(v9, a1->f0x8_64, *(uint64_u *)&local_50[8]);
            }
            if ((uint8_t)a3 == 0) {
                sub_1451e6af0(a1);
            }
            sub_140323580((void *)v1 + 144); return;
        }
        v10 = atomic_cas32((uint64_t)&v1->f0x90_32, v2, v2 + 256);
        v11 = v2 == v10;
        if (v2 != v10) {
            v2 = v11 ? v3 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)v1->f0x98_64 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = v1->f0x98_64;
            v14 = v12;
            for (;;) {
                if (v13 < 4294967296) {
                    pause();
                    v13 = v1->f0x98_64;
                } else {
                    v15 = atomic_cas64((uint64_t)&v1->f0x98_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b18;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = v1->f0x98_64;
        do {
            *(uint64_u *)local_50 = v18;
            for (; v18 <= 4294967295; v18 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)v1 + 152, 1, local_50) != 0) goto L_b18;
            }
            v19 = atomic_cas64((uint64_t)&v1->f0x98_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (*(uint64_u *)local_50 != (uint64_t)v18);
    L_b18:
        v2 = v3;
    }
}
