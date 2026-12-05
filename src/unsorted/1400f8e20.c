#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/1400f8c10.h"
#include "unsorted/141fd5d80.h"
#include "unsorted/145246850.h"

int8_t sub_1400f8e20(void *a1, struct s_1400f8e20_1 *a2, void *a3)
{
    uint8_t v1, v13, v17;
    void *v2, *v5, *v8, *v14, *v16, *v20;
    int32_t v3;
    uint32_t v4, v11, v18, v19;
    uint64_t v6, v12, v15;
    struct s_1400f8e20_32 *v7, *v9;
    struct s_1400f8e20_33 *v10;
    uint8_t local_168[48];
    uint64_t local_138;
    uint32_t local_12c;
    uint128_t local_128;
    uint8_t local_118[216];

    if (a2->f0x0_32 != 0 || a2->f0x4_32 != 0 || a2->f0x10_64 != 0) {
        v1 = 0;
    } else {
        v1 = a2->f0x8_32 == 0;
    }
    if (v1 != 0 && a2->f0x18_32 == 0 && a2->f0x1c_32 == 0 && a2->f0x20_64 == 0 && a2->f0x28_32 == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a2 + 48))) & 7) == 0 && a2->f0x40_8 == 0) {
            return 0;
        }
    }
    v2 = *(ptr_u *)&g_1492def88;
    local_138 = 0;
    local_12c = 0;
    *(uint128_t *)local_118 = *(uint128_t *)a1;
    sub_141fd5d80(v2 + 80, local_118, &local_138, &local_12c);
    v3 = local_12c;
    if (v3 == 0) {
        return 0;
    }
    v4 = a2->f0x2c_32;
    *(uint64_u *)&local_118[208] = 0;
    *(v256_u *)&local_118[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_168[36] = v4;
    if (v3 < 1) {
        return 0;
    }
    v5 = (void *)local_138;
    *(ptr_u *)&local_168[40] = a3;
    v6 = 0;
    v7 = NULL;
    do {
        v8 = v5 + v6;
        v9 = *(ptr_u *)(v8 + 8);
        if (v9->f0x10_64 == 0) goto continue_b24;
        v10 = *(ptr_u *)&g_14a02e2d0;
        v11 = ((uint64_t)v9 - v10->f0x0_64) / v10->f0x8_32;
        if ((int32_t)v11 < 0 || v10->f0xc_32 <= v11) goto continue_b24;
        v12 = (uint64_t)local_168 + (v11 & 0x7fffffff) + 96;
        v13 = *(uint8_t *)v12;
        if (v13 == 0) {
            *(uint8_t *)v12 = 1;
            if ((uint8_t)sub_145246850(v9, a2) == 0) {
                *(uint8_t *)v12 = 3;
                goto continue_b24;
            }
        } else if ((v13 & 2) != 0) goto continue_b24;
        v14 = *(ptr_u *)v8;
        local_128 = *(uint128_t *)a1;
        v15 = VCALL(v14, 22)(v14, &local_128);
        if ((uint8_t)v15 == 0) goto continue_b24;
        v16 = *(ptr_u *)&local_168[40];
        v17 = 1;
        if (v16 == NULL) {
            return v17;
        }
        v18 = *(uint32_u *)&local_168[36];
        *(ptr_u *)v16 = v9;
        if (v18 == 0 || (v19 = v9->f0x9c_32, !((*(uint32_u *)((void *)a2 + ((uint64_t)(v19 >> 5) << 2) + 44) >> (v19 & 0x1f)) & 1))) {
            return v17;
        }
        v7 = v7 == NULL ? v9 : v7;
    continue_b24:
        v6 = v6 + 16;
    } while ((uint64_t)(uint32_t)v3 << 4 != v6);
    if (v7 == NULL) {
        return 0;
    }
    v20 = *(ptr_u *)&local_168[40];
    *(ptr_u *)v20 = v7;
    return 1;
}
