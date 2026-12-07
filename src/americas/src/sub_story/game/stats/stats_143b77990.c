#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b77990.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_1404bdf60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"

void sub_143b77990(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v10, v12, v14;
    bool v3, v7, v11, v16, v20;
    uint64_t v5, v8, v9;
    int64_t v13, v15, v17, v18, v19;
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
            v4 = *(uint32_u *)&g_149282400;
            if (*(uint32_u *)&g_149282404 == v4) {
                sub_140323580(&g_1492823e8); return;
            }
            v5 = *(uint32_u *)&g_149282404;
            for (;;) {
                if ((uint32_t)v5 == v4) {
                    sub_140323580(&g_1492823e8); return;
                }
                v6 = atomic_cas32((uint64_t)&g_149282404, (uint32_t)v5, (uint32_t)(v5 + 1));
                v7 = (uint32_t)v5 == v6;
                v8 = v7 ? v5 : (uint64_t)v6;
                if ((uint32_t)v5 != v6) {
                    v5 = v8;
                } else {
                    break;
                }
            }
            *(uint32_u *)(g_149282408 + ((uint64_t)(uint32_t)v8 << 2)) = a1;
            sub_140323580(&g_1492823e8); return;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&g_1492823e8, v1, v1 + 256);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)*(uint64_u *)&g_1492823f0 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = *(uint64_u *)&g_1492823f0;
            v14 = v12;
            for (;;) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = *(uint64_u *)&g_1492823f0;
                } else {
                    v15 = atomic_cas64((uint64_t)&g_1492823f0, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = *(uint64_u *)&g_1492823f0;
        do {
            local_38 = v18;
            for (; v18 <= 4294967295; v18 = local_38) {
                if ((uint8_t)sub_140006180(&g_1492823f0, 1, &local_38) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&g_1492823f0, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_38 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}

void sub_143b77ae0(uint32_t a1)
{
    if (*(uint32_u *)&g_149276e84 != 0) {
        sub_143b77990(a1); return;
    }
    return;
}
