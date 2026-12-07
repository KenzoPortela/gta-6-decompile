#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e11c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_141e11c30(struct s_141e11c30_0 *a1)
{
    uint32_t v1, v2, v10, v12, v14;
    bool v3, v11, v16, v20;
    void *v4, *v8;
    uint16_t v5;
    uint64_t v6, v7, v9;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e8d940;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e8d940, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)a1->f0x0_64;
            v5 = a1->f0x8_16;
            if (v5 != 0) {
                v6 = (uint32_t)v5 << 3;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v4 + v7);
                    if (v8 != NULL) {
                        VCALL(v8, 3)(v8, 1);
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
                v4 = (void *)a1->f0x0_64;
            }
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 0;
            return sub_140465670(&g_149e8d940);
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&g_149e8d940, v1, v1 + 0x10000);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)*(uint64_u *)&g_149e8d950 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = *(uint64_u *)&g_149e8d950;
            v14 = v12;
            for (;;) {
                if (v13 < 4294967296) {
                    pause();
                    v13 = *(uint64_u *)&g_149e8d950;
                } else {
                    v15 = atomic_cas64((uint64_t)&g_149e8d950, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = *(uint64_u *)&g_149e8d950;
        do {
            local_38 = v18;
            for (; v18 <= 4294967295; v18 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e8d950, 1, &local_38) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&g_149e8d950, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_38 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}
