#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144128bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"

uint64_t sub_144128bd0(struct s_144128bd0_0 *a1, struct class_1465ab260 *a2)
{
    uint32_t v1, v2, v4, v11, v13, v15;
    bool v3, v12, v17, v21;
    void *v5, *v6, *v9;
    uint64_t v7, v8, v10;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1499fc650;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1499fc650, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x6c_32;
            if (v4 == 0) {
                return sub_140465670(&g_1499fc650);
            }
            v5 = (void *)a1->f0x70_64;
            v6 = v5;
            v7 = (uint64_t)v4 << 3;
            while (*(uint64_u *)v6 != (uint64_t)a2) {
                if (v7 == 8) {
                    return sub_140465670(&g_1499fc650);
                }
                v6 = v6 + 8;
                v7 = v7 - 8;
            }
            v8 = v4 - 1;
            v9 = v5 + (v8 << 3);
            if (v9 != v6) {
                *(uint64_u *)v6 = *(uint64_u *)v9;
                v8 = a1->f0x6c_32 - 1;
            }
            a1->f0x6c_32 = v8;
            return sub_140465670(&g_1499fc650);
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&g_1499fc650, v1, v1 + 0x10000);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)*(uint64_u *)&g_1499fc660 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = *(uint64_u *)&g_1499fc660;
            v15 = v13;
            for (;;) {
                if (v14 < 4294967296) {
                    pause();
                    v14 = *(uint64_u *)&g_1499fc660;
                } else {
                    v16 = atomic_cas64((uint64_t)&g_1499fc660, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = *(uint64_u *)&g_1499fc660;
        do {
            local_40 = v19;
            for (; v19 <= 4294967295; v19 = local_40) {
                if ((uint8_t)sub_140006180(&g_1499fc660, 1, &local_40) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&g_1499fc660, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_40 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}
