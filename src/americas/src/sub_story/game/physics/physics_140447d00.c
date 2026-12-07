#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140447d00.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/audio/audio_142428200.h"

void *sub_140447d00(uint16_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    void *v16;
    uint64_t local_48;

    if (a3 != 0) {
        v1 = *(uint32_u *)&g_1475a1a58;
        for (;;) {
            if ((v1 & 0x1ff0000) == 0) {
                v2 = atomic_cas32((uint64_t)&g_1475a1a58, v1, v1 + 1);
                v3 = v1 == v2;
                if (v1 == v2) break;
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
            } else {
                v4 = v1;
                v5 = atomic_cas32((uint64_t)&g_1475a1a58, v1, v1 + 256);
                v6 = v1 == v5;
                if (v1 != v5) {
                    v1 = v6 ? v4 : (uint64_t)v5;
                    continue;
                }
                v7 = ((uint32_t)*(uint64_u *)&g_1475a1a60 >> 7) & 0xffffff;
                if (v7 != 0) {
                    v8 = *(uint64_u *)&g_1475a1a60;
                    v9 = v7;
                    for (;;) {
                        if (v8 < 4294967296) {
                            pause();
                            v8 = *(uint64_u *)&g_1475a1a60;
                        } else {
                            v10 = atomic_cas64((uint64_t)&g_1475a1a60, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                            v11 = v8 == v10;
                            v12 = v11 ? v8 : v10;
                            if (v8 == v12) goto L_b18;
                            v8 = v12;
                        }
                        if (v9 == 1) break;
                        v9 = v9 - 1;
                    }
                }
                v13 = *(uint64_u *)&g_1475a1a60;
                do {
                    local_48 = v13;
                    for (; v13 <= 4294967295; v13 = local_48) {
                        if ((uint8_t)sub_140006180(&g_1475a1a60, 1, &local_48) != 0) goto L_b18;
                    }
                    v14 = atomic_cas64((uint64_t)&g_1475a1a60, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v15 = v13 == v14;
                    v13 = v15 ? v13 : v14;
                } while (local_48 != (uint64_t)v13);
            L_b18:
                v1 = v4;
            }
        }
    }
    v16 = (void *)sub_142428200(a1 | ((uint32_t)a2 << 16));
    sub_14241e170(&g_1475a1a58, a3);
    return v16;
}
