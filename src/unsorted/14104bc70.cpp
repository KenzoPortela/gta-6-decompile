#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14104bc70.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140064010.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400fb700.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140151a80.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14076ad10.h"
#include "unsorted/1408cec70.h"
#include "unsorted/140bb83a0.h"
#include "unsorted/140ca4970.h"
#include "unsorted/140cb5900.h"
#include "unsorted/140cdd5b0.h"
#include "unsorted/140dc3f60.h"
#include "unsorted/140ecece0.h"
#include "unsorted/1413acce0.h"
#include "unsorted/141fa18e0.h"
#include "unsorted/1439a96c0.h"
#include "unsorted/143f308b0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144ed8740.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144ffea40.h"
#include "unsorted/14529f910.h"
#include "unsorted/145461e90.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456faca0.h"
#include "unsorted/145ba6e30.h"

int8_t sub_14104bc70(struct s_14104bc70_0 *a1, struct s_14104bc70_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v21, v22, v23;
    struct s_14104bc70_33 *v2;
    uint8_t v3, v6, v7, v11, v17, v18, v27;
    struct s_14104bc70_34 *v4;
    uint64_t v5, v8, v10, v15, v26;
    void *v9, *v25;
    struct s_140ca4970_0 *v12;
    struct s_14104bc70_35 *v13;
    struct s_14104bc70_36 *v14;
    int32_t v16;
    struct s_14104bc70_37 *v19;
    struct class_1462b03e0 *v20;
    struct s_14104bc70_40 *v24;
    uint8_t local_f8[24];
    uint32_t local_e0;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14104bc70_33 *)sub_144e59150(v1);
    v3 = v2->f0x158_8;
    if ((v3 & 1) == 0) {
        v4 = (struct s_14104bc70_34 *)sub_140bb8540(v1);
        v4->f0x158_8 = v4->f0x158_8 | 1;
        v5 = v4->f0x80_64;
        if (a1->f0xc2_16 != a1->f0xc0_16) {
            sub_145ba6e30(((struct s_140a7e7e0_0 *)(*(uint64_u *)&g_1499aad30)), a1, a2);
        }
        sub_140bb83a0(a1);
        v6 = a2->f0x60_8;
        v7 = a2->f0x6f_8;
        *(uint16_u *)local_f8 = a2->f0x0_16;
        *(uint64_u *)&local_f8[4] = 0xffffffff00000000;
        *(uint16_u *)&local_f8[13] = 1;
        *(uint8_t *)&local_f8[16] = 0;
        *(uint8_t *)&local_f8[17] = v6;
        *(uint8_t *)&local_f8[19] = v7;
        *(uint32_u *)&local_f8[20] = 0x3fffff;
        *(uint8_t *)&local_f8[15] = a2->f0x74_32 != 0;
        *(uint8_t *)&local_f8[12] = a2->f0x164_32 != 0x1ffff;
        v8 = sub_14076ad10(((struct s_14076ad10_0 *)(a2)));
        v9 = (void *)(*(uint64_u *)&g_14ab56e30 + 5440);
        *(uint8_t *)&local_f8[18] = v8;
        ((int32_t (*)(FD_ANYARGS))sub_140ecece0)(v9, local_f8,   &v10);
        if (v5 != 0) {
            v11 = a2->f0x9_8;
            if (((((v11 & 2) == 0) | v11) & 1) == 0) {
                v12 = ((struct s_1400b6b80_33 *)(*(ptr_u *)&g_14ab56e38));
                if ((((void *)v12 == a1) | (v12 == NULL)) == 0) {
                    sub_140ca4970(v12, 0);
                }
                ((void (*)(FD_ANYARGS))sub_1456fad00)(a1,   &v10);
            } else {
                v10 = (v10 & 0xffffffffffffff00) | v11;
            }
        }
        if ((a2->f0x9_8 & 1) == 0) {
            v13 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v14 = ((struct s_14104bc70_36 *)(*(ptr_u *)&g_14a9b3db0));
            v10 = ((uint64_t)a1 - v13->f0x0_64) / v13->f0x8_32;
            v15 = v14->f0x8c8_64 + ((uint64_t)(((uint32_t)v10 >> 5) & 0x7ff) << 2);
            if (!((*(uint32_u *)v15 >> ((uint32_t)v10 & 0x1f)) & 1)) {
                v16 = v14->f0x8d8_32 + 1;
                v14->f0x8d8_32 = v16;
                if (v16 > (int32_t)v14->f0x8dc_32) {
                    v14->f0x8d8_32 = v14->f0x8d8_32 - 1;
                } else {
                    *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
                    ((void (*)(FD_ANYARGS))sub_144e98dd0)(((char *)((void *)v14)) + 2232, (uint32_t)v10, 0,   &v10);
                }
            }
        }
        v17 = a2->f0x73_8;
        v18 = a1->f0x94_8 & 0x3f;
        a1->f0x90_8 = ((v10 & 0xffffffffffffff00) | v17) - 1;
        a1->f0x94_8 = v17 != 0 ? (uint32_t)v18 : (uint32_t)(v18 | 0x80);
        if (v5 == 0) {
            v19 = (struct s_14104bc70_37 *)sub_144ed8740(a1->f0x9c_32);
            if (v19 == NULL) {
                sub_145461e90(a1, 1, 0);
            } else if ((uint8_t)sub_144ffea40(v19->f0x54_32) == 0) {
                sub_145461e90(a1, 1, 0);
            }
            ((struct class_1462296e0 *)((struct class_1462296e0 *)&local_e0))->ctor(a1);
            v20 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v20->vt->vf1(v20, &local_e0, 0);
            class_146209880__dtor((struct class_146209880 *)&local_e0);
        }
        v21 = a2->f0x4_32;
        if (v21 != 0) {
            ((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf98(v21);
        }
        sub_1439a96c0(((struct s_140120140_32 *)(v4)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4->f0x159_8 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) != 0;
        *(uint128_t *)(((char *)((void *)v4)) + 384) = *(uint128_t *)(((char *)((void *)a2)) + 64);
        if (a2->f0x61_8 == 1 && a1->f0xc0_16 != 3) {
            sub_1413acce0(a1, a2->f0x6d_8);
        }
        v22 = a2->f0x154_32;
        if (v22 != 0) {
            sub_1454bfed0(&local_e0, v22);
            v23 = local_e0;
            if (v23 != 0) {
                v24 = (struct s_14104bc70_40 *)sub_144f61f30(v23);
                if (v24 != NULL && v24->f0x344_8 != 7) {
                    if (*(uint64_u *)(((char *)(sub_144f61f30(v23))) + 888) != 0) {
                        if (a2->f0x158_8 == 1) {
                            v25 = *(ptr_u *)(((char *)(sub_144f61f30(v23))) + 888);
                            if ((uint8_t)VCALL(v25, 29)(v25)   == 0) goto L_b29;
                        }
                        v26 = *(uint64_u *)(((char *)(sub_144f61f30(v23))) + 888);
                        sub_140cb5900(a1, (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x158_8, (uint32_t)((rbp & 0xffffffffffffff00) | v6), 0, v26, 0);
                    }
                }
            }
        }
    L_b29:
        sub_143f30c20(((struct s_143f309e0_0 *)(*(uint64_u *)&g_1499aad30)), a1);
        v4->f0x158_8 = v4->f0x158_8 | 2;
        v27 = 1;
    } else {
        v27 = (v3 & 2) >> 1;
    }
    return v27;
}
