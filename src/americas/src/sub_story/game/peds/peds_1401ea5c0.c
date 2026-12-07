#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401ea5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140070e00.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

void sub_1401ea5c0(void *a1)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14a942b50;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a942b50, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                *(uint128_t *)a1 = *(uint128_t *)&g_14a942b70;
                sub_140323580(&g_14a942b50); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&g_14a942b50, v1, v1 + 256);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_14a942b58 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = *(uint64_u *)&g_14a942b58;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = *(uint64_u *)&g_14a942b58;
                    } else {
                        v10 = atomic_cas64((uint64_t)&g_14a942b58, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = *(uint64_u *)&g_14a942b58;
            do {
                local_38 = v13;
                for (; v13 <= 4294967295; v13 = local_38) {
                    if ((uint8_t)sub_140006180(&g_14a942b58, 1, &local_38) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&g_14a942b58, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_38 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}
