#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426552d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/network/network_1403dd140.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1406131f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728bd0.h"
#include "americas/src/sub_story/game/script/script_141b45050.h"
#include "americas/src/sub_story/game/script/script_141f94230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145c70a60.h"

uint64_t sub_1426552d0(void)
{
    uint32_t v1, v2, v9, v11, v13;
    bool v3, v10, v15, v19;
    uint64_t v4, v5, v6, v7, v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_145c70a60();
            v4 = *(uint64_u *)&g_1476d48b0;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            *(uint64_u *)&g_1476d48b0 = 0;
            v5 = *(uint64_u *)&g_1476d48b8;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            *(uint64_u *)&g_1476d48b8 = 0;
            *(uint32_u *)&g_1476d48a0 = 0;
            *(uint32_u *)&g_1476d48a4 = 0;
            *(uint32_u *)&g_1476d48a8 = 0;
            v6 = *(uint64_u *)&g_1476d47a0;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint64_u *)&g_1476d47a0 = 0;
            v7 = *(uint64_u *)&g_1476d47a8;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)&g_1476d47a8 = 0;
            *(uint32_u *)&g_1476d4790 = 0;
            *(uint32_u *)&g_1476d4794 = 0;
            *(uint32_u *)&g_1476d4798 = 0;
            return sub_140465670(&g_14a9ec910);
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 + 0x10000);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_14a9ec920;
            v13 = v11;
            for (;;) {
                if (v12 < 4294967296) {
                    pause();
                    v12 = *(uint64_u *)&g_14a9ec920;
                } else {
                    v14 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_14a9ec920;
        do {
            local_30 = v17;
            for (; v17 <= 4294967295; v17 = local_30) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, &local_30) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_30 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}
