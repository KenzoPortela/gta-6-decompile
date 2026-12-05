#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407a2a80.h"
#include "unsorted/140019db0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14011cb40.h"
#include "unsorted/140229980.h"
#include "unsorted/140ecfff0.h"
#include "unsorted/14130ff90.h"
#include "unsorted/14517b790.h"
#include "unsorted/1453cd440.h"

uint64_t sub_1407a2a80(struct s_1407a2a80_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v9, v15, v17, v24, v25, v27, v28, v29, v31, v32, v35, v36, v44;
    uint8_t v2;
    void *v3, *v22, *v33;
    uint32_t v4, v8, v10, v11, v12, v13, v14, v16, v18, v19, v20, v21, v23, v26, v30, v34, v37, v38, v39,
        v40, v41, v42, v43;
    bool v6;
    struct s_140ecfff0_0 *v7;
    uint8_t local_c0[8];
    uint8_t local_b8[8];
    uint8_t local_b0[4];
    uint8_t local_a8[8];
    uint8_t local_a0[4];
    uint8_t local_98[32];
    uint8_t local_78[17];
    uint8_t local_60[12];
    uint8_t local_50[12];

    *(uint64_u *)local_50 = a1->f0x0_64;
    *(uint32_u *)&local_50[8] = a1->f0x8_32;
    v1 = sub_1453cd440(&g_1487b3358, local_98, local_50);
    v2 = a2 != 255;
    v3 = (void *)((v1 & 0xffffffffffffff00) | v2);
    if ((v2 & (((a2 - 1) & a2) != 0)) != 0) {
        return (uint64_t)v3;
    }
    v4 = *(uint32_u *)&local_98[20];
    if (v4 == a2) {
        return (uint64_t)v3;
    }
    if (v4 != 255) {
        v5 = *(uint64_u *)&local_98[12];
        sub_14130ff90(*(uint64_u *)&g_1487b3368, v5, __noarg);
    } else {
        v5 = *(uint64_u *)&local_98[12];
    }
    *(uint64_u *)&local_98[24] = v5;
    *(uint64_u *)local_c0 = v5;
    v6 = a2 == 255;
    if (!v6) {
        v7 = *(ptr_u *)&g_1487b3368;
        *(uint64_u *)local_60 = a1->f0x0_64;
        *(uint32_u *)&local_60[8] = a1->f0x8_32;
        sub_140ecfff0(v7, a2, local_60, local_c0);
    }
    v8 = *(uint32_u *)&g_1487b335c;
    if (v8 != 0) {
        v9 = *(uint64_u *)local_c0;
        if (((v4 == 255) | v6) != 0) {
            if (v4 >= a2) {
                v10 = 0;
                do {
                    sub_14517b790(local_98, v9, v10, 0xffffffff);
                    v11 = v10 + 1;
                    v10 = v11;
                } while (v10 < *(uint32_u *)&g_1487b335c);
            } else {
                v12 = v8 - 1;
                v13 = 0;
                do {
                    sub_14517b790(local_98, v9, v12, 0xffffffff);
                    v14 = v13 + 1;
                    v12 = v12 - 1;
                    v13 = v14;
                } while (v13 < *(uint32_u *)&g_1487b335c);
            }
        } else if (v4 >= a2) {
            v15 = 0;
            do {
                sub_14517b790(local_98, v9, (uint32_t)v15, (uint32_t)(v15 - 1));
                v16 = (uint32_t)v15 + 1;
                v15 = v16;
            } while (v16 < *(uint32_u *)&g_1487b335c);
        } else {
            v17 = v8;
            v18 = 0;
            do {
                v19 = v17 - 1;
                sub_14517b790(local_98, v9, v19, (uint32_t)v17);
                v20 = v18 + 1;
                v17 = v19;
                v18 = v20;
            } while (v18 < *(uint32_u *)&g_1487b335c);
        }
    }
    if (v6) {
        *(uint32_u *)local_a0 = a1->f0x8_32;
        *(uint64_u *)local_a8 = a1->f0x0_64;
        sub_14022b1b0(local_78, local_a8);
        v21 = *(uint32_u *)&local_78[12];
        if (*(uint8_t *)&local_78[16] != 0) {
            v22 = *(ptr_u *)local_78;
            v23 = v21 & 0xf;
            v24 = v21 >> 4;
            *(uint32_u *)(v22 + v24 * 4176 + ((v23 << 8) + ((uint64_t)v23 << 2)) + 16) = *(uint32_u *)local_a8;
            v25 = v23;
        } else {
            v24 = v21 >> 4;
            v25 = v21 & 0xf;
            v22 = *(ptr_u *)local_78;
        }
        v26 = v25;
        v27 = v24 * 4176;
        v28 = (uint64_t)local_a0;
        v29 = (uint64_t)&local_a0[1];
        v30 = 255;
    } else {
        v31 = *(uint32_u *)&g_14a210d10;
        v32 = (v31 << 11) + (v31 << 3);
        v33 = (void *)g_1487b53dc + v32;
        v34 = *(uint32_u *)v33;
        *(uint32_u *)v33 = v34 + 1;
        v35 = ((uint64_t)v34 << 5) + (v32 + (uint64_t)&g_1487a1150);
        if (v4 == 255) {
            v36 = 0;
            v37 = 0;
            v38 = 0;
            v39 = 0;
        } else {
            v36 = *(uint64_u *)&local_98[24];
            v37 = v36 >> 32;
            v38 = v4;
            v39 = 195;
        }
        *(uint32_u *)(v35 + 0x14290) = v36;
        v40 = *(uint32_u *)local_c0;
        v41 = *(uint32_u *)&local_c0[4];
        *(uint32_u *)(v35 + 0x14294) = v37;
        *(uint32_u *)(v35 + 0x14298) = v38;
        *(uint32_u *)(v35 + 0x1429c) = v39;
        *(uint32_u *)(v35 + 0x142a0) = v40;
        *(uint32_u *)(v35 + 0x142a4) = v41;
        *(uint32_u *)(v35 + 0x142a8) = a2;
        *(uint32_u *)(v35 + 0x142ac) = 0;
        *(uint32_u *)local_b0 = a1->f0x8_32;
        *(uint64_u *)local_b8 = a1->f0x0_64;
        sub_14022b1b0(local_78, local_b8);
        v42 = *(uint32_u *)&local_78[12];
        if (*(uint8_t *)&local_78[16] != 0) {
            v22 = *(ptr_u *)local_78;
            v43 = v42 & 0xf;
            v44 = v42 >> 4;
            *(uint32_u *)(v22 + v44 * 4176 + ((v43 << 8) + ((uint64_t)v43 << 2)) + 16) = *(uint32_u *)local_b8;
            v25 = v43;
        } else {
            v44 = v42 >> 4;
            v25 = v42 & 0xf;
            v22 = *(ptr_u *)local_78;
        }
        v26 = v25;
        v27 = v44 * 4176;
        v28 = (uint64_t)local_b0;
        v29 = (uint64_t)&local_b0[1];
        v30 = ((v41 << 8) & 0xfff00) | (v40 << 20) | (uint8_t)a2;
    }
    v3 = v22 + v27 + (uint32_t)((v26 << 8) + (v25 << 2)) + 20;
    *(uint32_u *)(v3 + ((*(uint8_t *)v28 + ((uint64_t)*(uint8_t *)v29 << 3)) << 2)) = v30;
    return (uint64_t)v3;
}
