#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412086f0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140502de0.h"
#include "unsorted/14056e730.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1452466e0.h"

int8_t sub_1412086f0(struct s_1412086f0_0 *a1, struct class_146488ca0 *a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1, v12, v14, v15;
    uint16_t v2;
    uint32_t v3, v4, v5, v7, v13;
    uint64_t v6, v9;
    struct s_1412086f0_32 *v8;
    struct s_1412086f0_33 *v10;
    struct s_1412086f0_34 *v11;
    uint8_t local_f8[48];
    uint8_t local_c8[8];
    uint8_t local_c0[128];

    v1 = a2->f0x2ea_8;
    *(uint8_t *)&local_f8[47] = a4;
    if (v1 == 0) {
        return 0;
    }
    v2 = a2->f0x2e8_16;
    if (v2 == 0) {
        return 0;
    }
    *(uint64_u *)local_c8 = 32;
    sub_1452466e0(&g_14ab778d0, v2, v1, local_c8);
    v3 = *(uint32_u *)&local_c8[4];
    if (v3 == 0) {
        return 0;
    }
    v4 = a1->f0x98_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = v4;
    v6 = (uint64_t)local_c0;
    for (;;) {
        if (v5 != 0) {
            v7 = *(uint32_u *)v6;
            v8 = *(ptr_u *)(a1->f0x90_64 + ((uint64_t)(v7 % v5) << 3));
            for (; v8 != NULL; v8 = v8->f0x38_64) {
                if (v7 != v8->f0x0_32) continue;
                if (v8->f0x14_32 == 0) break;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v8->f0x18_64 + (v9 << 3));
                    if (v10 == NULL || (void *)v10 == a2) goto continue_b14;
                    v11 = (struct s_1412086f0_34 *)v10->f0x1f0_64;
                    if (v11 == NULL || (v11->f0xc7c_8 & 8) == 0) goto continue_b14;
                    if (*(uint8_t *)&local_f8[47] != 0) {
                        if ((uint8_t)VCALL(v10, 43)(v10)   == 0) goto continue_b14;
                        v11 = (struct s_1412086f0_34 *)sub_144f9fed0(v10);
                        if ((uint8_t)(uint64_t)v11 == 0 || v10->f0x84_32 != 1) goto continue_b14;
                    }
                    v12 = (uint8_t)a3 & 0x1f;
                    v13 = v10->f0x28_32;
                    v14 = v13 > 6;
                    v15 = (uint8_t)v13 & 0x1f;
                    if (((lshr8(9, v15) | v14 | (lshr8(9, v12) | (a3 > 6))) & 1) != 0) {
                        if (((v14 | (lshr8(23, v15) | lshr8(23, v12))) & 1) != 0) goto continue_b14;
                    }
                    return 1;
                continue_b14:
                    v9 = v9 + 1;
                } while (v9 < v8->f0x14_32);
                break;
            }
        }
        v6 = v6 + 4;
        if (v6 == (uint64_t)local_f8 + ((uint64_t)v3 << 2) + 56) break;
        v5 = a1->f0x98_32;
    }
    return 0;
}
