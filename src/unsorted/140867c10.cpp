#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140867c10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/1402641d0.h"
#include "unsorted/14043adf0.h"
#include "unsorted/1455db8cc.h"

int32_t class_1463ff360::vf5(struct s_14001cf20_0 *a2)
{
    struct s_140867c10_32 *v1;
    uint64_t v2, v3, v4, v6, v13, v14, v19;
    bool v5, v16, v21;
    void *v7, *v8;
    struct s_140867c10_33 *v9;
    uint32_t v10, v11, v12, v15, v20;
    int32_t v17, v18;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e3b0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x7ffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x7fff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            sub_140867d30(((struct s_140867d30_0 *)(v8)), this);
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e3b0));
            v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
            v11 = a2->f0x48_32;
            v12 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v10 & 0x7fff) << 2)) << 7) & 0xffc00000) | v10 | 0x138000;
            if (v11 != 0) {
                v13 = 0;
                for (;;) {
                    v14 = (uint64_t)a2 + (v13 << 2) + 40;
                    v15 = *(uint32_u *)v14;
                    v16 = v15 == -1;
                    *(uint32_u *)v14 = v16 ? v12 : v15;
                    if (v16) {
                        return v16 ? 0xffffffff : (uint64_t)v15;
                    }
                    v13 = v13 + 1;
                    if (v11 == v13) break;
                }
            }
            for (;;) {
                v17 = a2->f0x48_32;
                v18 = v17 + 1;
                a2->f0x48_32 = v18;
                if (v18 > 8) break;
                v19 = (uint64_t)a2 + ((int64_t)v17 << 2) + 40;
                v20 = *(uint32_u *)v19;
                v21 = v20 == -1;
                *(uint32_u *)v19 = v21 ? v12 : v20;
                if (v20 == -1) {
                    return v21 ? 0xffffffff : (uint64_t)v20;
                }
            }
            __trap("bp");
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct s_140867d30_0 *sub_140867d30(struct s_140867d30_0 *a1, struct class_1463ff360 *a2)
{
    uint64_t v1, v2;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = a2->f0x8_32;
    a1->f0x8_32 = a2->f0xc_32;
    a1->f0xc_32 = a2->f0x10_32;
    a1->f0x10_32 = a2->f0x14_32;
    a1->f0x14_32 = a2->f0x18_32;
    a1->f0x18_64 = a2->f0x1c_64;
    a1->f0x20_32 = a2->f0x2c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x24_32 = 0;
    }
    a1->f0x24_32 = a2->f0x24_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x28_32 = 0;
    }
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_32 = 0;
    a1->f0x30_8 = a2->f0x34_8;
    a1->f0x34_64 = a2->f0x38_64;
    return a1;
}
