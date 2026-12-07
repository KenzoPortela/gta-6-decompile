#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484f250.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_145877c80.h"

uint64_t sub_14484f250(struct s_14484f250_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v8, v10, v12;
    bool v3, v9, v14, v18;
    void *v5;
    uint64_t v6, v7;
    int64_t v11, v13, v15, v16, v17;
    uint32_t local_4c;
    uint64_t local_48;

    local_4c = a3;
    v1 = a1->f0x3c0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x3c0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint32_t)sub_145877c80(a2);
            if (v4 == 0) {
                if (a1->f0x6c_32 != 0) {
                    return sub_140465670((void *)a1 + 960);
                }
                a1->f0x6c_32 = local_4c;
                v5 = (void *)a1 + 112;
            } else {
                v6 = (uint64_t)&a1->f0x6c_32 + (uint64_t)v4 * 12;
                *(uint32_u *)v6 = local_4c;
                v5 = (void *)(v6 + 4);
            }
            *(uint32_u *)v5 = 0;
            return sub_140465670((void *)a1 + 960);
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&a1->f0x3c0_32, v1, v1 + 0x10000);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)a1->f0x3d0_64 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = a1->f0x3d0_64;
            v12 = v10;
            for (;;) {
                if (v11 < 4294967296) {
                    pause();
                    v11 = a1->f0x3d0_64;
                } else {
                    v13 = atomic_cas64((uint64_t)&a1->f0x3d0_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = a1->f0x3d0_64;
        do {
            local_48 = v16;
            for (; v16 <= 4294967295; v16 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 976, 1, &local_48) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&a1->f0x3d0_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_48 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}
