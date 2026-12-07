#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d1cdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_1400f8880.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/animation/animation_140bdc640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140d1cdc0(void *a1, void *a2)
{
    struct s_140d1cdc0_32 *v1;
    uint32_t v2, v4;
    struct s_140d1cdc0_33 *v3;
    uint8_t local_c[12];

    v1 = *(ptr_u *)&g_14abb6918;
    *(uint32_u *)&local_c[8] = 0x1ffff;
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = *(ptr_u *)&g_1499fd0a0;
    *(uint32_u *)local_c = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_c[4] = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    sub_140d1ce50(*(uint64_u *)&g_1499fd290, local_c);
    return;
}

void sub_140d1ce50(struct s_140d1ce50_0 *a1, struct s_140d1ce50_1 *a2)
{
    uint32_t v1, v2, v4, v5, v7, v17, v19, v21;
    bool v3, v18, v23, v27;
    uint64_t v6, v9, v10, v13, v14, v16;
    void *v8, *v11, *v12, *v15;
    int64_t v20, v22, v24, v25, v26;
    uint64_t local_48;

    v1 = a1->f0x10_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x4_32;
            if (v4 == a1->f0x0_32) {
                v5 = (v4 > 1 ? v4 >> 1 : 1) + v4;
                v6 = sub_144d9c140(4, ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3));
                v7 = a1->f0x4_32;
                if (v7 != 0) {
                    v8 = (void *)a1->f0x8_64;
                    v9 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
                    v10 = 0;
                    do {
                        v11 = (void *)(v6 + v10);
                        if (v11 != NULL) {
                            v12 = v8 + v10;
                            *(uint32_u *)v11 = *(uint32_u *)v12;
                            *(uint32_u *)(v11 + 4) = *(uint32_u *)(v12 + 4);
                            *(uint32_u *)(v11 + 8) = *(uint32_u *)(v12 + 8);
                        }
                        v10 = v10 + 12;
                    } while (v9 != v10);
                }
                v13 = a1->f0x8_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                a1->f0x8_64 = v6;
                a1->f0x0_32 = v5;
                v14 = a1->f0x4_32;
            } else {
                v14 = v4;
                v6 = a1->f0x8_64;
            }
            a1->f0x4_32 = v14 + 1;
            if (v6 != 0) {
                v15 = (void *)(v6 + (uint64_t)(uint32_t)v14 * 12);
                *(uint32_u *)v15 = a2->f0x0_32;
                *(uint32_u *)(v15 + 4) = a2->f0x4_32;
                *(uint32_u *)(v15 + 8) = a2->f0x8_32;
            }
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
            local_48 = v25;
            for (; v25 <= 4294967295; v25 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 32, 1, &local_48) != 0) goto L_b17;
            }
            v26 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
            v27 = v25 == v26;
            v25 = v27 ? v25 : v26;
        } while (local_48 != (uint64_t)v25);
    L_b17:
        v1 = v16;
    }
}
