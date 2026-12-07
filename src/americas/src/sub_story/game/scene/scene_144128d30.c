#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144128d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_140868540.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/scene/scene_144128bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_144128d30(struct s_144128d30_0 *a1, struct class_1465ab260 *a2)
{
    uint32_t v1, v2, v4, v7, v8, v11, v13, v15;
    bool v3, v12, v17, v21;
    uint64_t v5, v10;
    void *v6, *v9;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_48;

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
            if (v4 != a1->f0x68_32) {
                v5 = v4;
                v6 = (void *)a1->f0x70_64;
            } else {
                v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
                if (v7 < 49) {
                    v8 = v4;
                    v6 = (void *)a1 + 120;
                } else {
                    v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
                    v8 = a1->f0x6c_32;
                }
                if (v8 != 0) {
                    memcpy(v6, a1->f0x70_64, (uint64_t)v8 << 3);
                }
                v9 = (void *)a1->f0x70_64;
                if (((v9 == NULL) | ((uint64_t)a1 + 120 == (uint64_t)v9)) == 0) {
                    sub_144d9c130(v9);
                }
                a1->f0x70_64 = (uint64_t)v6;
                a1->f0x68_32 = v7;
                v5 = a1->f0x6c_32;
            }
            a1->f0x6c_32 = v5 + 1;
            *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = a2;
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
            local_48 = v19;
            for (; v19 <= 4294967295; v19 = local_48) {
                if ((uint8_t)sub_140006180(&g_1499fc660, 1, &local_48) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&g_1499fc660, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_48 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}
