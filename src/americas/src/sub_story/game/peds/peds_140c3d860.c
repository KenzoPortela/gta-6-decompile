#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c3d860.h"
#include "americas/src/sub_story/game/task/ai_140c3dbf0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140c3d860(struct s_140c3d860_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3, *v5, *v12, *v13, *v14, *v15, *v16, *v22, *v23, *v24, *v25;
    int64_t v2;
    uint64_t v4, v9, v11, v17, v18, v26;
    struct s_140c3d860_0 *v6, *v7, *v8, *v19;
    int32_t v10, v20, v21;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint8_t local_e0[16];
    uint8_t local_d0[144];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) > 5543) {
        v1 = a2;
        for (;;) {
            if ((int64_t)a3 < 1) {
                sub_1427b52c0(a1, a2);
                v2 = (uint64_t)a2 - (uint64_t)a1;
                if (v2 < 169) {
                    return;
                }
                v3 = a2 - 168;
                for (;;) {
                    *(uint32_u *)local_e8 = *(uint32_u *)v3;
                    *(ptr_u *)&local_e0[8] = local_d0;
                    *(uint64_u *)local_e0 = 4;
                    sub_140c3dbf0(local_e0, v3 + 8);
                    sub_1427b5940(a1, v3, v3, local_e8);
                    *(uint32_u *)&local_e0[4] = 0;
                    v4 = *(uint64_u *)&local_e0[8];
                    if ((uint64_t)local_d0 != v4 && v4 != 0) {
                        sub_144d9c130(v4);
                    }
                    v2 = v2 - 168;
                    if (v2 <= 168) {
                        return;
                    }
                    v3 = v3 - 168;
                }
            }
            sub_1427b5a90(local_e8, a1, a2);
            v5 = *(ptr_u *)local_e8;
            v6 = *(ptr_u *)local_e0;
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v5 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v6)) {
                sub_140c3d860(v6, a2, a3);
                v1 = v5;
                a2 = v5;
                v6 = a1;
            } else {
                sub_140c3d860(a1, v5, a3);
                v1 = a2;
                a1 = v6;
            }
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 5544) {
                a1 = v6;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xa8_32 == a2) {
        return;
    }
    local_f0 = (uint64_t)a1 + 24;
    v7 = a1;
    v8 = (void *)a1 + 168;
    v9 = 168;
    for (;;) {
        *(uint32_u *)local_e8 = v7->f0xa8_32;
        *(ptr_u *)&local_e0[8] = local_d0;
        *(uint64_u *)local_e0 = 4;
        sub_140c3dbf0(local_e0, (void *)v7 + 176);
        v10 = *(uint32_u *)local_e8;
        if (v10 < (int32_t)a1->f0x0_32) {
            v11 = v9;
            do {
                v12 = (void *)a1 + v11;
                v13 = v12 + 24;
                *(uint32_u *)v12 = *(uint32_u *)(v12 - 168);
                *(uint32_u *)(v12 + 12) = 0;
                v14 = v12 + 16;
                v15 = *(ptr_u *)v14;
                if (v13 != v15 && v15 != NULL) {
                    sub_144d9c130(v15);
                }
                v16 = v12 + 8;
                *(ptr_u *)v14 = v13;
                *(uint32_u *)v16 = 4;
                sub_140c3dbf0(v16, v12 - 160);
                v11 = v11 - 168;
            } while (v11 != 0);
            a1->f0x0_32 = *(uint32_u *)local_e8;
            if ((void *)local_e8 == a1) goto L_b13;
            a1->f0xc_32 = 0;
            v17 = local_f0;
            v18 = a1->f0x10_64;
            if (v17 != v18 && v18 != 0) {
                sub_144d9c130(v18);
                v17 = local_f0;
            }
            a1->f0x10_64 = v17;
            v19 = a1;
        } else {
            v20 = v10;
            v21 = *(uint32_u *)((void *)v8 - 168);
            v19 = v8;
            for (;;) {
                if (v20 >= v21) break;
                v19->f0x0_32 = v21;
                v19->f0xc_32 = 0;
                v22 = (void *)v19 + 24;
                v23 = (void *)v19->f0x10_64;
                if (v22 != v23 && v23 != NULL) {
                    sub_144d9c130(v23);
                }
                v19->f0x10_64 = (uint64_t)v22;
                v19->f0x8_32 = 4;
                sub_140c3dbf0((void *)v19 + 8, (void *)v19 - 160);
                v20 = *(uint32_u *)local_e8;
                v21 = *(uint32_u *)((void *)v19 - 336);
                v19 = (void *)v19 - 168;
            }
            v19->f0x0_32 = v20;
            if ((void *)local_e8 == v19) goto L_b13;
            v19->f0xc_32 = 0;
            v24 = (void *)v19 + 24;
            v25 = (void *)v19->f0x10_64;
            if (v24 != v25 && v25 != NULL) {
                sub_144d9c130(v25);
            }
            v19->f0x10_64 = (uint64_t)v24;
        }
        v19->f0x8_32 = 4;
        sub_140c3dbf0((void *)v19 + 8, local_e0);
    L_b13:
        *(uint32_u *)&local_e0[4] = 0;
        v26 = *(uint64_u *)&local_e0[8];
        if ((uint64_t)local_d0 != v26 && v26 != 0) {
            sub_144d9c130(v26);
        }
        if ((void *)&v8->f0xa8_32 != a2) {
            v7 = v8;
            v8 = (void *)v8 + 168;
            v9 = v9 + 168;
        } else {
            break;
        }
    }
    return;
}
