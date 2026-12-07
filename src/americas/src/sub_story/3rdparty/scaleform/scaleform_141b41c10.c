#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b41c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/network/network_1420a1be0.h"
#include "americas/src/sub_story/game/network/network_14542a280.h"
#include "americas/src/sub_story/game/network/network_1455c7840.h"

uint64_t sub_141b41c10(uint32_t a1, uint64_t a2)
{
    return sub_141b41c20(a1, a2);
}

uint64_t sub_141b41c20(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_141b41c20_32 *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1498fa128;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if ((uint8_t)sub_14542a280() != 0) {
                v4 = (struct s_141b41c20_32 *)sub_1455c7840();
                a2 = sub_1420a1be0(v4->f0x28_64, v4->f0x30_32, a1, a2);
            }
            sub_140323580(&g_1498fa128);
            return a2;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 + 256);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_1498fa130 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_1498fa130;
            v10 = v8;
            for (;;) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = *(uint64_u *)&g_1498fa130;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_1498fa130, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_1498fa130;
        do {
            local_40 = v14;
            for (; v14 <= 4294967295; v14 = local_40) {
                if ((uint8_t)sub_140006180(&g_1498fa130, 1, &local_40) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_1498fa130, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_40 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}
