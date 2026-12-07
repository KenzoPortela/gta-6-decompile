#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406ef850.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_1401da390.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

void sub_1406ef850(struct s_1406ef850_0 *a1)
{
    uint32_t v1, v2, v5, v8, v14, v17, v19, v21;
    bool v3, v18, v23, v27;
    struct s_1406ef850_32 *v4;
    uint64_t v6, v10, v15, v16;
    void *v7, *v9, *v11, *v12, *v13;
    int64_t v20, v22, v24, v25, v26;
    uint64_t local_40;

    v1 = a1->f0x10_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_1406ef850_32 *)a1->f0x8_64;
            v5 = a1->f0x4_32;
            if (v5 == 0) {
                a1->f0x4_32 = 0;
                sub_140465670((void *)a1 + 16); return;
            }
            v6 = ((uint64_t)v5 << 7) + (uint64_t)v4;
            do {
                v7 = (void *)v4->f0x20_64;
                v8 = v4->f0x1c_32;
                if (v8 != 0) {
                    v9 = v7 + 16;
                    v10 = (uint64_t)v8 << 6;
                    do {
                        *(uint32_u *)(v9 - 12) = 0;
                        v11 = v9 - 8;
                        v12 = *(ptr_u *)v11;
                        if (((v12 == NULL) | (v9 == v12)) == 0) {
                            sub_144d9c130(v12);
                        }
                        *(uint32_u *)(v9 - 16) = 4;
                        *(uint64_u *)v11 = 0;
                        v9 = v9 + 64;
                        v10 = v10 - 64;
                    } while (v10 != 0);
                    v7 = (void *)v4->f0x20_64;
                }
                v4->f0x1c_32 = 0;
                if ((uint64_t)v4 + 40 != (uint64_t)v7) {
                    sub_1401da390(v7);
                }
                v4->f0x18_32 = 1;
                v4->f0x20_64 = 0;
                sub_1401da390(0);
                v4->f0x20_64 = 0;
                v13 = (void *)v4->f0x8_64;
                v14 = v4->f0x4_32;
                if (v14 != 0) {
                    v15 = (uint64_t)v14 << 2;
                    do {
                        sub_144e3af50(v13);
                        v13 = v13 + 4;
                        v15 = v15 - 4;
                    } while (v15 != 0);
                    v13 = (void *)v4->f0x8_64;
                }
                v4->f0x4_32 = 0;
                if ((uint64_t)v4 + 16 != (uint64_t)v13 && v13 != NULL) {
                    sub_144d9c130(v13);
                }
                v4->f0x0_32 = 2;
                v4->f0x8_64 = 0;
                v4 = (void *)v4 + 128;
            } while ((uint64_t)v4 != v6);
            a1->f0x4_32 = 0;
            sub_140465670((void *)a1 + 16); return;
        }
        v16 = v1;
        v17 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 + 0x10000);
        v18 = v1 == v17;
        if (v1 != v17) {
            v1 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)a1->f0x20_64 >> 7) & 0xffffff;
        if (v19 != 0) {
            v20 = a1->f0x20_64;
            v21 = v19;
            for (;;) {
                if (v20 < 4294967296) {
                    pause();
                    v20 = a1->f0x20_64;
                } else {
                    v22 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v23 = v20 == v22;
                    v24 = v23 ? v20 : v22;
                    if (v20 == v24) goto L_b17;
                    v20 = v24;
                }
                if (v21 == 1) break;
                v21 = v21 - 1;
            }
        }
        v25 = a1->f0x20_64;
        do {
            local_40 = v25;
            for (; v25 <= 4294967295; v25 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 32, 1, &local_40) != 0) goto L_b17;
            }
            v26 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
            v27 = v25 == v26;
            v25 = v27 ? v25 : v26;
        } while (local_40 != (uint64_t)v25);
    L_b17:
        v1 = v16;
    }
}
