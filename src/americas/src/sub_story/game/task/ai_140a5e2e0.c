#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140a5e2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1411c7c20.h"
#include "americas/src/sub_story/game/network/network_141a486c0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_145171d60.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"

void sub_140a5e2e0(struct s_1411c8590_0 *a1, struct s_140a5e2e0_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v17;
    uint32_t v2, v4, v6, v8, v10;
    bool v5, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    struct s_140a5e2e0_32 *v18;
    uint64_t local_60;
    uint8_t local_58[16];
    uint32_t local_44;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_145171d60(0) == 0) {
        return;
    }
    *(uint128_t *)local_58 = 0;
    v1 = sub_144ddb100(0);
    if ((uint8_t)sub_145171e80(v1, a2->f0x14_32, local_58) == 0) {
        return;
    }
    if (a3 != 0) {
        v2 = *(uint32_u *)&g_149e71418;
        for (;;) {
            v3 = v2;
            if ((v2 & 0x10000ff) == 0) {
                v4 = atomic_cas32((uint64_t)&g_149e71418, v2, v2 | 0x1000000);
                v5 = v2 == v4;
                if (v2 == v4) break;
                v2 = v5 ? v3 : (uint64_t)v4;
            } else {
                v6 = atomic_cas32((uint64_t)&g_149e71418, v2, v2 + 0x10000);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v3 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_149e71428 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = *(uint64_u *)&g_149e71428;
                    v10 = v8;
                    for (;;) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = *(uint64_u *)&g_149e71428;
                        } else {
                            v11 = atomic_cas64((uint64_t)&g_149e71428, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b21;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = *(uint64_u *)&g_149e71428;
                do {
                    local_60 = v14;
                    for (; v14 <= 4294967295; v14 = local_60) {
                        if ((uint8_t)sub_140006180(&g_149e71428, 1, &local_60) != 0) goto L_b21;
                    }
                    v15 = atomic_cas64((uint64_t)&g_149e71428, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (local_60 != (uint64_t)v14);
            L_b21:
                v2 = v3;
            }
        }
    }
    v17 = sub_1411c8590(a1, a2);
    if (v17 == 0) {
        sub_14268d440(&g_149e71418, a3);
        return;
    }
    if ((uint32_t)sub_144dd3460(*(uint64_u *)local_58, *(uint64_u *)&local_58[8]) != 42) {
        sub_1411c7c20(local_58, a1, v17 + 8);
    } else {
        sub_1453cee00(&local_44, a2->f0x14_32, 0);
        v18 = (struct s_140a5e2e0_32 *)sub_141a486c0(&g_14a9ecd60, a1, local_44, 0, 0);
        if (v18 == NULL) {
            sub_14268d440(&g_149e71418, a3);
            return;
        }
        v18->f0xd0_64 = v17 + 8;
    }
    a2->f0x1c_8 = a2->f0x1c_8 | 2;
    sub_14268d440(&g_149e71418, a3);
    return;
}
