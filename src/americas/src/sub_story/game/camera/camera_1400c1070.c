#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"

uint64_t sub_1400c1070(struct s_1400c1070_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v8, v10, v12;
    bool v3, v9, v14, v18;
    void *v5;
    uint64_t v6, v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x4_32;
            if (v4 == 0) {
                return sub_140465670((void *)a1 + 48);
            }
            v5 = (void *)(a1->f0x8_64 + 2080);
            v6 = 0;
            while (*(uint32_u *)v5 != a2) {
                v6 = v6 + 1;
                if (v4 == v6) {
                    return sub_140465670((void *)a1 + 48);
                }
                v5 = v5 + 2128;
            }
            sub_142d75a60(a1, v6);
            return sub_140465670((void *)a1 + 48);
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = a1->f0x40_64;
            v12 = v10;
            for (;;) {
                if (v11 < 4294967296) {
                    pause();
                    v11 = a1->f0x40_64;
                } else {
                    v13 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = a1->f0x40_64;
        do {
            local_48 = v16;
            for (; v16 <= 4294967295; v16 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 64, 1, &local_48) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_48 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}
