#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401dace0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401da430.h"
#include "unsorted/1401da720.h"
#include "unsorted/140770990.h"
#include "unsorted/140770b10.h"
#include "unsorted/1421bac40.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1451d17a0.h"

void sub_1401dace0(void)
{
    struct s_1401dace0_32 *v1;
    struct s_1401dace0_33 *v2;
    uint64_t v3, v4, v5, v7, v15, v16, v17, v19;
    bool v6, v9, v18, v21;
    void *v8, *v20;
    struct s_1401dace0_34 *v10;
    uint32_t v11, v12, v23, v24;
    struct s_1401dace0_35 *v13;
    struct s_1401dace0_36 *v14;
    struct s_1401dace0_37 *v22;
    uint128_t local_ea8;
    uint8_t local_e98[1840];
    uint8_t local_768[20];
    uint8_t local_748[1848];

    if (*(uint8_t *)&g_1471287f5 != 1) {
        sub_1401da720(&g_147129098, 1);
    } else {
        v1 = *(ptr_u *)&g_147129098;
        if (v1 == NULL) {
            v2 = *(ptr_u *)&g_14712b5f0;
            v3 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v3 == 0xfffffe) {
                    *(uint64_u *)&g_147129098 = 0;
                    goto L_b13;
                }
                v4 = (uint64_t)(uint32_t)v3 << 2;
                v5 = v2->f0x20_64;
                v6 = v3 == v5;
                v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
                if (v3 != v5) {
                    v3 = v6 ? v3 : v5;
                } else {
                    break;
                }
            }
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            v1 = v8 + v2->f0x8_32 * (uint32_t)v3;
            v9 = v8 == NULL;
            if (v9 || v2->f0x18_64 == 0) {
                if (v9) {
                    *(ptr_u *)&g_147129098 = v1;
                    goto L_b13;
                }
            } else {
                sub_14004c030(v2, v1);
            }
            memset(v1, 0, 3152);
            sub_1421bf5e0(v1);
            v10 = *(ptr_u *)&g_14712b5f0;
            *(ptr_u *)&g_147129098 = v1;
            v11 = ((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32;
            *(uint64_u *)((void *)v1 + 3096) = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0x7f000000) | v11;
            *(uint8_t *)((void *)v1 + 67) = 1;
            *(uint8_t *)((void *)v1 + 77) = 0;
            *(uint64_u *)((void *)v1 + 8) = 0x200000018;
            *(uint16_u *)((void *)v1 + 68) = 256;
        }
        v1->f0x20_32 = *(uint32_u *)&g_14684984c;
        v1->f0x4c_8 = ((*(uint8_t *)&g_147128844 ^ 1) << 1) + 1;
        sub_1451d17a0(local_e98);
        if ((uint8_t)sub_140770a30(local_e98) != 0) {
            sub_1451d17a0(local_748);
            sub_144f2b0e0(&local_ea8);
            v12 = *(uint32_u *)&g_146ade5b0;
            *(uint128_t *)local_768 = local_ea8;
            *(uint32_u *)&local_768[16] = v12;
            memcpy(local_748, local_e98, 1840);
            sub_140770b10(*(uint64_u *)&g_147129098, local_768);
        }
    }
L_b13:
    if (*(uint8_t *)&g_1471287f6 != 1) {
        sub_1401da720(&g_1471290a0, 1);
    } else {
        v13 = *(ptr_u *)&g_1471290a0;
        if (v13 == NULL) {
            v14 = *(ptr_u *)&g_14712b5f0;
            v15 = v14->f0x20_64;
            for (;;) {
                if ((uint32_t)v15 == 0xfffffe) {
                    *(uint64_u *)&g_1471290a0 = 0;
                    return;
                }
                v16 = (uint64_t)(uint32_t)v15 << 2;
                v17 = v14->f0x20_64;
                v18 = v15 == v17;
                v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0xffffff) | (v15 & 0xffffffff00000000) : v17;
                if (v15 != v17) {
                    v15 = v18 ? v15 : v17;
                } else {
                    break;
                }
            }
            v14->f0x10_32 = v14->f0x10_32 + 1;
            v19 = v14->f0x28_64 + v16;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v14->f0x30_32;
            v20 = (void *)v14->f0x0_64;
            v13 = v20 + v14->f0x8_32 * (uint32_t)v15;
            v21 = v20 == NULL;
            if (v21 || v14->f0x18_64 == 0) {
                if (v21) {
                    *(ptr_u *)&g_1471290a0 = v13;
                    return;
                }
            } else {
                sub_14004c030(v14, v13);
            }
            memset(v13, 0, 3152);
            sub_1421bf5e0(v13);
            v22 = *(ptr_u *)&g_14712b5f0;
            *(ptr_u *)&g_1471290a0 = v13;
            v23 = ((uint64_t)v13 - v22->f0x0_64) / v22->f0x8_32;
            *(uint64_u *)((void *)v13 + 3096) = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0x7f000000) | v23;
            *(uint8_t *)((void *)v13 + 77) = 0;
            *(uint64_u *)((void *)v13 + 8) = 0x200000021;
            *(uint32_u *)((void *)v13 + 52) = *(uint32_u *)&g_146842f78;
            *(uint16_u *)((void *)v13 + 68) = 256;
        }
        v13->f0x20_32 = *(uint32_u *)&g_14684984c;
        v13->f0x4c_8 = *(uint8_t *)&g_147128845 | 2;
        sub_1451d17a0(local_e98);
        if ((uint8_t)sub_140770a30(local_e98) != 0) {
            sub_1451d17a0(local_748);
            sub_144f2b0e0(&local_ea8);
            v24 = *(uint32_u *)&g_146842f74;
            *(uint128_t *)local_768 = local_ea8;
            *(uint32_u *)&local_768[16] = v24;
            memcpy(local_748, local_e98, 1840);
            sub_140770b10(*(uint64_u *)&g_1471290a0, local_768);
        }
    }
    return;
}
