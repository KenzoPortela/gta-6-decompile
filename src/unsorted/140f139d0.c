#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f139d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/140b86c00.h"
#include "unsorted/142aec820.h"
#include "unsorted/145428f40.h"
#include "unsorted/1455db8cc.h"

void sub_140f139d0(struct s_140f139d0_0 *a1)
{
    uint16_t v1;
    void *v2, *v4, *v6, *v8;
    uint128_t v3;
    uint32_t v5, v9, v10, v15;
    uint64_t v7, v11, v12, v14;
    struct s_140f139d0_34 *v13;
    uint8_t local_88[60];

    if ((a1->f0x40_8 & 3) == 0) {
        return;
    }
    v1 = a1->f0x78_16;
    v2 = (void *)a1 + 84;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint128_u *)v2;
    v4 = (void *)a1 + 96;
    *(uint128_u *)&local_88[44] = *(uint128_u *)v4;
    *(uint128_t *)&local_88[32] = v3;
    sub_140b86c00(a1, 0);
    v5 = a1->f0x24_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x28_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + v7);
            if (v8 == NULL) goto continue_b8;
            v9 = (uint32_t)VCALL(v8, 4)(v8);
            if (v9 <= 208) {
                v10 = *(uint32_u *)&g_14abbef40;
                v11 = (uint64_t)v9 * 296;
                *(uint32_u *)(g_14ab5d6c8 + v11) = v10;
                *(uint32_u *)(g_14ab5d6d0 + v11) = v10;
                sub_145428f40((void *)&g_14ab5d648 + v11, a1, v8);
            }
        continue_b8:
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    }
    if (v1 >= a1->f0x78_16) {
        if (((*(uint128_t *)&local_88[32] ^ *(uint128_u *)v2) | (*(uint128_u *)&local_88[44] ^ *(uint128_u *)v4)) == 0) {
            return;
        }
    }
    v12 = 0;
    v13 = (struct s_140f139d0_34 *)&g_14ab5d688;
    do {
        v14 = (uint64_t)((uint32_t)v12 >> 5) << 2;
        if (!((*(uint32_u *)(v2 + v14) >> ((uint32_t)v12 & 0x1f)) & 1) && (*(uint32_u *)(local_88 + v14 + 32) & ((uint32_t)1 << ((uint8_t)v12 & 0x1f))) != 0) {
            v15 = *(uint32_u *)&g_14abbef40;
            v13->f0x40_32 = v15;
            v13->f0x48_32 = v15;
            v13->f0x4c_32 = v15;
            sub_142aed5b0(v13, a1);
        }
        v12 = v12 + 1;
        v13 = (void *)v13 + 296;
    } while (v12 != 209);
    return;
}
