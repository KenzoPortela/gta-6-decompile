#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e2e9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"

int8_t sub_142e2e9b0(void)
{
    uint32_t v1, v3, v6, v8, v10;
    uint64_t v2;
    bool v4, v5, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_147c73a38;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 + 1);
            v4 = v1 == v3;
            if (v1 == v3) {
                v5 = *(uint32_u *)&g_147c36684 != 0;
                sub_140323580(&g_147c73a38);
                return v5;
            }
            v1 = v4 ? v2 : (uint64_t)v3;
        } else {
            v6 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v2 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_147c73a40 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = *(uint64_u *)&g_147c73a40;
                v10 = v8;
                for (;;) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = *(uint64_u *)&g_147c73a40;
                    } else {
                        v11 = atomic_cas64((uint64_t)&g_147c73a40, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = *(uint64_u *)&g_147c73a40;
            do {
                local_30 = v14;
                for (; v14 <= 4294967295; v14 = local_30) {
                    if ((uint8_t)sub_140006180(&g_147c73a40, 1, &local_30) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&g_147c73a40, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_30 != (uint64_t)v14);
        L_b17:
            v1 = v2;
        }
    }
}
