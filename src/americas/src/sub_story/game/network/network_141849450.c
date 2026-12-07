#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/network/network_1420a1b20.h"
#include "americas/src/sub_story/game/network/network_14542a280.h"
#include "americas/src/sub_story/game/network/network_1455c7840.h"

int32_t sub_141849450(uint32_t a1, uint32_t a2)
{
    return sub_141849460(a1, a2);
}

int32_t sub_141849460(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v7, v9, v11;
    bool v3, v8, v13, v17;
    struct s_141849460_32 *v5;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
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
            if ((uint8_t)sub_14542a280() == 0) {
                v4 = a2;
            } else {
                v5 = (struct s_141849460_32 *)sub_1455c7840();
                v4 = (uint32_t)sub_1420a1b20(v5->f0x28_64, v5->f0x30_32, a1, a2);
            }
            sub_140323580(&g_1498fa128);
            return v4;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_1498fa130 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = *(uint64_u *)&g_1498fa130;
            v11 = v9;
            for (;;) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = *(uint64_u *)&g_1498fa130;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_1498fa130, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = *(uint64_u *)&g_1498fa130;
        do {
            local_40 = v15;
            for (; v15 <= 4294967295; v15 = local_40) {
                if ((uint8_t)sub_140006180(&g_1498fa130, 1, &local_40) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&g_1498fa130, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_40 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}
