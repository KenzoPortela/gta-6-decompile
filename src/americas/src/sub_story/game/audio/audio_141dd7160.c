#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141dd7160.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_14095c500.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/task/ai_145ca3780.h"

void sub_141dd7160(void *a1, void *a2, struct class_1463b72e0 *a3, uint8_t a4)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint8_t local_49;
    uint64_t local_48;

    local_49 = a4;
    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = sub_142367fd0(a1);
            if (v4 != 0) {
                sub_145ca3780(v4 + 8, a2, a3, local_49);
            }
            sub_140323580(&g_14751ad38); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 256);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_14751ad40 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_14751ad40;
            v10 = v8;
            for (;;) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = *(uint64_u *)&g_14751ad40;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_14751ad40;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180(&g_14751ad40, 1, &local_48) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}
