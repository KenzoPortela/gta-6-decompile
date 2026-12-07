#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14095c500.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_1407c7330.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"

int32_t sub_14095c500(void *a1)
{
    uint32_t v1, v2, v6, v8, v10, v12;
    bool v3, v9, v14, v18;
    void *v4;
    uint64_t v5, v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)sub_142367fd0(a1);
            if (v4 == NULL) {
                v5 = (uint64_t)v4;
            } else {
                v5 = sub_1407c7330(v4 + 8);
            }
            v6 = ((uint64_t)&local_38 & 0xffffffffffffff00) | ((v4 != NULL) & (uint8_t)v5);
            sub_140323580(&g_14751ad38);
            return v6;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 256);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_14751ad40 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_14751ad40;
            v12 = v10;
            for (;;) {
                if (v11 < 4294967296) {
                    pause();
                    v11 = *(uint64_u *)&g_14751ad40;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = *(uint64_u *)&g_14751ad40;
        do {
            local_38 = v16;
            for (; v16 <= 4294967295; v16 = local_38) {
                if ((uint8_t)sub_140006180(&g_14751ad40, 1, &local_38) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_38 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}
