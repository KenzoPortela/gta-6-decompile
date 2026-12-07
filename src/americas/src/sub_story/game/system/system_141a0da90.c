#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a0da90.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_1451fbd80.h"

uint64_t sub_141a0da90(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v3, *v17, *v25, *v28;
    uint64_t v4, v14, v18, v22, v24, v26, v27, v29;
    struct s_141a0da90_32 *v5;
    uint32_t v6, v7, v8, v9, v13, v15, v16, v19, v20, v21, v23, v30;
    struct s_141a0da90_33 *v10;
    uint16_t v11, v12;
    uint32_t local_44;

    v1 = (void *)a5;
    v2 = a1 + 8;
    *(uint32_u *)a4 = 255;
    *(uint32_u *)v1 = 0;
    v3 = v2;
    v4 = a2;
    do {
        v5 = *(ptr_u *)(v3 - 8);
        v6 = *(uint32_u *)a4;
        v7 = v5->f0x10_32;
        *(uint32_u *)a4 = v6 < v7 ? v6 : v7;
        v8 = *(uint32_u *)v1;
        v9 = v5->f0x14_32;
        *(uint32_u *)v1 = v8 > v9 ? v8 : v9;
        local_44 = 0;
        v10 = (struct s_141a0da90_33 *)v5->f0x0_64;
        v11 = v10->f0x10_16;
        v12 = v11 & 0x1f80;
        if (__builtin_expect(!!(v12 != 2432), 0)) {
            v13 = ((uint32_t)v11 >> 7) & 0x3f;
            if (__builtin_expect(!!(v13 > 45 || !(lshr64(0x308000080000, (uint64_t)v13) & 1)), 1)) {
                v14 = 255;
            } else if (v12 == 5760) {
                v14 = 45;
            } else {
                v14 = (uint64_t)(v12 != 4992) * 5 + 39;
            }
            sub_141a0dc40(v10->f0x8_32, (uint32_t)v10->f0xc_16 & 0xfff, v10->f0xe_16, v14, v3, &local_44);
        } else {
            sub_1451fbd80((void *)v10 + 56, v10->f0xe_16, v3, &local_44);
        }
        v15 = *(uint32_u *)a3;
        v16 = local_44;
        *(uint32_u *)a3 = v15 > v16 ? v15 : v16;
        v3 = v3 + 24;
        v4 = v4 - 1;
    } while (v4 != 0);
    v17 = v2;
    v18 = a2;
    do {
        v19 = *(uint32_u *)a3;
        *(uint32_u *)v17 = -v19 & (uint32_t)(*(uint32_u *)v17 + (uint64_t)v19 - 1);
        v17 = v17 + 24;
        v18 = v18 - 1;
    } while (v18 != 0);
    v20 = *(uint32_u *)a4;
    v21 = *(uint32_u *)v1;
    if (v20 <= v21) {
        v22 = 0;
        v23 = v20;
        v24 = 0;
        for (;;) {
            v25 = v2;
            v26 = v22;
            v27 = a2;
            do {
                if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)(v25 - 8) + 16) == v23), 0)) {
                    v26 = v26 + *(uint32_u *)v25;
                }
                v25 = v25 + 24;
                v27 = v27 - 1;
            } while (v27 != 0);
            v28 = v2;
            v22 = v26;
            v29 = a2;
            do {
                if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)(v28 - 8) + 20) == v23), 0)) {
                    v22 = v22 - *(uint32_u *)v28;
                }
                v28 = v28 + 24;
                v29 = v29 - 1;
            } while (v29 != 0);
            v24 = v24 <= v26 ? v26 : v24;
            v30 = v23 + 1;
            if (v30 > v21) {
                return v24;
            }
            v23 = v30;
        }
    }
    return 0;
}

void sub_141a0dc40(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint8_t local_60[12];
    uint8_t local_50[52];

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint32_u *)v1 = a1 * a2;
    v3 = a4 != 39 ? a2 : 16;
    *(uint32_u *)v2 = v3 != 0 ? v3 : 4;
    if (__builtin_expect(!!(((uint8_t)a3 & 4) != 0 || ((uint8_t)a3 & 3) != 0), 0)) {
        *(uint32_u *)v2 = 16;
        v4 = (*(uint32_u *)v1 + 15) & 0xfffffff0;
        *(uint32_u *)v1 = v4;
        v5 = v4;
    } else {
        v5 = *(uint32_u *)v1;
    }
    v6 = *(ptr_u *)&g_148759d00;
    *(uint32_u *)local_50 = 1;
    *(uint64_u *)&local_50[8] = 0;
    *(uint64_u *)&local_50[16] = v5;
    *(uint64_u *)&local_50[24] = 0x1000100000001;
    *(uint64_u *)&local_50[32] = 0x100000000;
    *(uint64_u *)&local_50[40] = 0x100000000;
    *(uint32_u *)&local_50[48] = (a3 >> 5) & 4;
    ((fn_t)*(uint64_u *)(*(uint64_u *)v6 + 200))(local_60, v6, 1, 1, local_50);
    *(uint32_u *)v1 = *(uint32_u *)local_60;
    *(uint32_u *)v2 = *(uint32_u *)&local_60[8];
    return;
}
