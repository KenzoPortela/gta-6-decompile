#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca13b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_145877c80.h"

uint64_t sub_141ca13b0(struct s_141ca13b0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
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
            if ((uint32_t)sub_145877c80(a2) == 0) {
                if (a1->f0xa8_32 != 0) {
                    return sub_140465670((void *)a1 + 960);
                }
                a1->f0xa8_32 = local_4c;
                v4 = 172;
            } else {
                a1->f0xb4_32 = local_4c;
                v4 = 184;
            }
            *(uint32_u *)((void *)a1 + v4) = 0;
            return sub_140465670((void *)a1 + 960);
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x3c0_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x3d0_64 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = a1->f0x3d0_64;
            v10 = v8;
            for (;;) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = a1->f0x3d0_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&a1->f0x3d0_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = a1->f0x3d0_64;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 976, 1, &local_48) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x3d0_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}
