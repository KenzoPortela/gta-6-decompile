#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407482e0.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1401379f0.h"
#include "unsorted/1401ef950.h"
#include "unsorted/140269d30.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14049e200.h"
#include "unsorted/1407485c0.h"
#include "unsorted/1407485e0.h"
#include "unsorted/1408050b0.h"
#include "unsorted/144a36fb0.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144f97130.h"

int8_t sub_1407482e0(struct class_1466cb1e0 *a1)
{
    struct class_14633ab50 *v1;
    bool v2;
    struct class_14633d7c0 *v3, *v6, *v8;
    uint32_t v4, v5, v9, v10;
    uint8_t v7, v11, v13;
    struct s_1407482e0_32 *v12;
    uint64_t v14;
    uint8_t local_58[12];
    uint8_t local_48[32];

    a1->f0xd0_32 = (a1->f0xd0_32 & 0xfffff800) + 1;
    if ((*(uint8_t *)&g_14a955010 & 2) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 2;
    }
    if ((*(uint8_t *)&g_14a955090 & 2) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 2;
    }
    a1->f0xc5_8 = a1->f0xc5_8 | 3;
    v1 = (struct class_14633ab50 *)sub_1401379f0(96);
    v2 = v1 == NULL;
    if (!v2) {
        ((struct class_14633ab50 *)(v1))->ctor();
    }
    v3 = (struct class_14633d7c0 *)a1->f0x200_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            v3->vt->vf1(v3);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                v3->vt->vf2(v3);
            }
        }
    }
    a1->f0x1f8_64 = (uint64_t)v1;
    if (v2) {
        a1->f0x200_64 = 0;
        v6 = NULL;
        v7 = 1;
    } else {
        v6 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v6 == NULL) {
            a1->f0x200_64 = 0;
            v6 = NULL;
            v7 = 1;
        } else {
            v6->f0x8_64 = 0x100000001;
            v6->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v6->f0x10_64 = (uint64_t)v1;
            a1->f0x200_64 = (uint64_t)v6;
            v6->f0x8_32 = v6->f0x8_32 + 1;
            v7 = 0;
        }
    }
    if (a1->f0x9c0_64 != (uint64_t)v1) {
        v8 = (struct class_14633d7c0 *)a1->f0x9c8_64;
        if (v8 != NULL) {
            v9 = v8->f0x8_32;
            v8->f0x8_32 = v9 - 1;
            if (v9 == 1) {
                v8->vt->vf1(v8);
                v10 = v8->f0xc_32;
                v8->f0xc_32 = v10 - 1;
                if (v10 == 1) {
                    v8->vt->vf2(v8);
                }
            }
        }
        a1->f0x9c0_64 = (uint64_t)v1;
        a1->f0x9c8_64 = (uint64_t)v6;
        if (v7 == 0) {
            v6->f0x8_32 = v6->f0x8_32 + 1;
        }
    }
    a1->f0x9d0_64 = 0;
    a1->f0x9d8_16 = 1;
    a1->f0x9da_8 = 0;
    sub_1407485e0(v6);
    *(uint128_t *)(((char *)((void *)a1)) + 2592) = 0;
    v11 = a1->f0xb2f_8 & 0xe1;
    a1->f0xb2f_8 = v11;
    v12 = (struct s_1407482e0_32 *)a1->f0xa40_64;
    if (v12 != NULL) {
        sub_144dd1d70(((struct s_1403b4f50_33 *)(v12->f0x30_64)));
        a1->f0xa40_64 = 0;
        v13 = a1->f0xb2f_8;
    } else {
        v13 = v11;
    }
    a1->f0xb2f_8 = v13 & 0xbf;
    a1->f0xb30_8 = a1->f0xb30_8 & 0xfe;
    a1->f0xb31_8 = a1->f0xb31_8 & 0xf7;
    a1->f0xa48_64 = 0;
    a1->f0x8f0_32 = 0;
    *(ptr_u *)local_58 = (void *)sub_144a36fb0;
    *(uint32_u *)&local_58[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), a1, 0, local_58, 16);
    *(ptr_u *)&local_48[24] = (void *)sub_1403b5120;
    *(uint128_u *)(((char *)((void *)a1)) + 2464) = *(uint128_u *)local_48;
    a1->f0x9b0_64 = *(uint64_u *)&local_48[16];
    a1->f0x9b8_64 = *(uint64_u *)&local_48[24];
    a1->f0xb2a_8 = a1->f0xb2a_8 & 0xf3;
    a1->f0xb2b_8 = a1->f0xb2b_8 & 0xfb;
    v14 = sub_1407485c0(((struct s_1407482e0_0 *)(a1)), 0);
    a1->f0xa38_64 = 0;
    a1->f0x948_64 = 0;
    a1->f0xb31_8 = a1->f0xb31_8 & 0xf8;
    a1->f0xb2b_8 = a1->f0xb2b_8 & 0xf;
    a1->f0xb0c_32 = 0;
    a1->f0xa84_32 = 0xbf800000;
    a1->f0xb2d_32 = a1->f0xb2d_32 & 0x9dfe0f7f;
    a1->f0xad0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 2528) = v256(0, 0, 0, 0);
    return v14;
}
