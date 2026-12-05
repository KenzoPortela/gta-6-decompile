#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411c3a80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140a0d650.h"
#include "unsorted/141c41b20.h"
#include "unsorted/144dd5cf0.h"

void class_14634c8a0::vf4(struct s_1411c3ab0_0 *a2)
{
    sub_1411c3ab0(a2, this->f0x8_32); return;
}

void class_14634c860__vf4(uint64_t a1, uint64_t a2)
{
    return;
}

uint64_t sub_1411c3ab0(struct s_1411c3ab0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_1411c3ab0_33 *v2;
    uint32_t v3, v4, v6, v7, v9, v13, v15, v18, v19, v24;
    uint64_t v5, v8, v11, v17, v23, v25;
    struct s_1411c3ab0_34 *v10;
    bool v12;
    int32_t v14, v16;
    struct s_1411c3ab0_35 *v20;
    int64_t v21, v22, v26, v27, v28;
    uint8_t local_e8[64];
    uint8_t local_a8[44];

    v1 = a1 != NULL;
    if (((a2 != 0) & v1) != 1) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    *(uint64_u *)local_a8 = a1->f0x40_64;
    *(uint64_u *)&local_a8[8] = 0xffffffff;
    *(uint64_u *)&local_a8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[32] = 0xbf800000bf800000;
    *(uint32_u *)&local_a8[40] = a2;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_a8)));
    if ((uint32_t)sub_141c41b20(((struct s_141c41b20_0 *)(local_a8))) == 0) {
        v2 = (struct s_1411c3ab0_33 *)a1->f0x40_64;
        *(ptr_u *)local_e8 = v2;
        *(uint64_u *)&local_e8[32] = 0xbf800000bf800000;
        *(uint64_u *)&local_e8[40] = 0x7ea9dfc47ea9dfc4;
        *(uint32_u *)&local_e8[48] = a2;
        v3 = v2->f0x1c_32;
        *(uint64_u *)&local_e8[24] = 0;
        *(uint64_u *)&local_e8[8] = 0xffffffff;
        *(uint64_u *)&local_e8[16] = 0xffffffffffffffff;
        v4 = v3 & 0x7fffffff;
        if (v4 == 0) {
            *(uint32_u *)&local_e8[8] = 0;
            *(uint32_u *)&local_e8[16] = 0;
            return 0;
        }
        *(uint64_u *)&local_e8[56] = v4;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = (int32_t)(v5 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v5 & 0x1f);
            if ((v9 & v6) == 0) {
                v10 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_e8));
                v11 = v10->f0x20_64;
                v12 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_e8)), ((struct s_1400525e0_35 *)((v11 != 1 ? v11 + (uint64_t)v10 + 32 : 0) + v8))) != 0;
                if (v12) {
                    v13 = v9;
                } else {
                    v13 = 0;
                }
                v6 = v6 | v9;
                v7 = v7 | v13;
                if (v12) break;
            } else if ((v9 & v7) != 0) break;
            v8 = v8 + 80;
            if (((uint64_t)v4 << 4) + ((uint64_t)v4 << 6) == v8) {
                v5 = *(uint64_u *)&local_e8[56];
                break;
            }
            v5 = v5 + 1;
        }
        v14 = *(uint32_u *)&local_e8[20];
        *(uint32_u *)&local_e8[8] = v5;
        *(uint32_u *)&local_e8[24] = v6;
        *(uint32_u *)&local_e8[28] = v7;
        *(uint32_u *)&local_e8[16] = v5;
        if (v14 < 0) {
            v15 = *(uint32_u *)(*(uint64_u *)local_e8 + 28) & 0x7fffffff;
            if ((uint32_t)v5 >= v15) {
                return (uint32_t)v14;
            }
            *(uint32_u *)&local_e8[20] = 1;
            if ((uint32_t)(v5 + 1) >= v15) {
                v16 = v15;
                v17 = (uint32_t)((int32_t)((uint32_t)v5 + *(uint32_u *)&local_e8[12]) % v16);
                return v17 * 80;
            }
            do {
                v18 = *(uint32_u *)&local_e8[24];
                v19 = (uint32_t)v5 > 30 ? 0 : (uint32_t)2 << ((uint8_t)v5 & 0x1f);
                if ((v18 & v19) == 0) {
                    *(uint32_u *)&local_e8[24] = v18 | v19;
                    v20 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_e8));
                    v21 = (int32_t)(v5 + *(uint32_u *)&local_e8[12] + 1);
                    v22 = v21 / v15;
                    if ((int32_t)v22 != v22) __trap("de");
                    v23 = v20->f0x20_64;
                    if ((uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_e8)), ((struct s_1400525e0_35 *)((uint64_t)(uint32_t)(v21 % v15) * 80 + (v23 != 1 ? v23 + (uint64_t)v20 + 32 : 0)))) == 0) goto continue_1411c3d69;
                    *(uint32_u *)&local_e8[28] = *(uint32_u *)&local_e8[28] | v19;
                } else if ((*(uint32_u *)&local_e8[28] & v19) == 0) goto continue_1411c3d69;
                *(uint32_u *)&local_e8[20] = *(uint32_u *)&local_e8[20] + 1;
            continue_1411c3d69:
                v24 = (uint32_t)v5 + 1;
                v5 = v24;
            } while (v15 - 1 != v24);
            v25 = *(uint32_u *)&local_e8[20];
        } else {
            v25 = (uint32_t)v14;
        }
        if ((uint32_t)v25 == 0) {
            return v25;
        }
        v5 = *(uint32_u *)&local_e8[8];
        v16 = *(uint32_u *)(*(uint64_u *)local_e8 + 28) & 0x7fffffff;
        v17 = (uint32_t)((int32_t)((uint32_t)v5 + *(uint32_u *)&local_e8[12]) % v16);
        return v17 * 80;
    }
    v26 = *(uint32_u *)(*(uint64_u *)local_a8 + 28) & 0x7fffffff;
    v27 = (int32_t)(*(uint32_u *)&local_a8[12] + *(uint32_u *)&local_a8[8]);
    v28 = v27 / v26;
    if ((int32_t)v28 != v28) __trap("de");
    v17 = (uint32_t)(v27 % v26);
    return v17 * 80;
}
