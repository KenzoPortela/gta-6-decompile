#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d985a0.h"
#include "americas/src/sub_story/game/network/network_1420ab780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143d985a0(struct s_143d985a0_0 *a1, void *a2, struct s_143d985a0_2 *a3, struct s_143d985a0_3 *a4)
{
    uint64_t v1, v7, v17, v20, v26, v30;
    int64_t v2, v3, v4, v5, v6, v8, v21;
    void *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v18, *v19, *v22, *v24, *v25, *v27, *v28, *v29;
    int32_t v23;

    a3->f0x0_32 = a1->f0x0_32;
    a3->f0x8_8 = a1->f0x8_8;
    if (a3->f0x1a_16 != 0) {
        v1 = a3->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = (uint64_t)a2 - (uint64_t)a1;
    v3 = (v2 >> 5) - 1;
    a3->f0x10_64 = a1->f0x10_64;
    a3->f0x18_32 = a1->f0x18_32;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    v4 = v3 >> 1;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v6 = 0;
        do {
            v7 = v6 << 1;
            v8 = v7 + 2;
            v5 = v7 + 1;
            if (*(int32_u *)((void *)a1 + (v8 << 5)) >= *(int32_u *)((void *)a1 + (v5 << 5))) {
                v5 = v8;
            }
            v9 = (void *)a1 + (v5 << 5);
            v10 = (void *)a1 + (v6 << 5);
            *(uint32_u *)v10 = *(uint32_u *)v9;
            v11 = v9 + 8;
            *(uint8_t *)(v10 + 8) = *(uint8_t *)v11;
            v12 = v9 + 16;
            *(uint64_u *)(v10 + 16) = *(uint64_u *)v12;
            v13 = v9 + 24;
            *(uint32_u *)(v10 + 24) = *(uint32_u *)v13;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)v13 = 0;
            *(uint8_t *)v11 = 1;
            v6 = v5;
        } while (v6 < v4);
    }
    if (((uint8_t)v2 & 0x20) == 0 && v5 == v4) {
        v14 = (void *)a1 + (v4 << 5);
        v15 = (void *)a1 + (v3 << 5);
        *(uint32_u *)v14 = *(uint32_u *)v15;
        v16 = v15 + 8;
        *(uint8_t *)(v14 + 8) = *(uint8_t *)v16;
        if (*(uint16_u *)(v14 + 26) != 0) {
            v17 = *(uint64_u *)(v14 + 16);
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        }
        v18 = v15 + 16;
        *(uint64_u *)(v14 + 16) = *(uint64_u *)v18;
        v19 = v15 + 24;
        *(uint32_u *)(v14 + 24) = *(uint32_u *)v19;
        *(uint64_u *)v18 = 0;
        *(uint32_u *)v19 = 0;
        *(uint8_t *)v16 = 1;
        v5 = v3;
    }
    if (v5 >= 1) {
        for (;;) {
            v20 = v5 - 1;
            v21 = v20 >> 1;
            v22 = (void *)a1 + (v21 << 5);
            v23 = *(uint32_u *)v22;
            if (v23 >= (int32_t)a4->f0x0_32) break;
            v24 = (void *)a1 + (v5 << 5);
            *(uint32_u *)v24 = v23;
            v25 = v22 + 8;
            *(uint8_t *)(v24 + 8) = *(uint8_t *)v25;
            if (*(uint16_u *)(v24 + 26) == 0) goto continue_b21;
            v26 = *(uint64_u *)(v24 + 16);
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
        continue_b21:
            v27 = v22 + 16;
            *(uint64_u *)(v24 + 16) = *(uint64_u *)v27;
            v28 = v22 + 24;
            *(uint32_u *)(v24 + 24) = *(uint32_u *)v28;
            *(uint64_u *)v27 = 0;
            *(uint32_u *)v28 = 0;
            *(uint8_t *)v25 = 1;
            if (v20 <= 1) {
                v5 = 0;
                goto L_b24;
            }
            v5 = v21;
        }
    }
L_b24:
    v29 = (void *)a1 + (v5 << 5);
    *(uint32_u *)v29 = a4->f0x0_32;
    *(uint8_t *)(v29 + 8) = a4->f0x8_8;
    if (*(uint16_u *)(v29 + 26) != 0) {
        v30 = *(uint64_u *)(v29 + 16);
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    *(uint64_u *)(v29 + 16) = a4->f0x10_64;
    *(uint32_u *)(v29 + 24) = a4->f0x18_32;
    a4->f0x10_64 = 0;
    a4->f0x18_32 = 0;
    a4->f0x8_8 = 1;
    return;
}
