#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14031c2f0.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140007210.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1407f5140.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1415a7ad0.h"
#include "unsorted/142f71b60.h"
#include "unsorted/143854460.h"
#include "unsorted/144a0b880.h"
#include "unsorted/144a0b9d0.h"
#include "unsorted/144ebf770.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/145047db0.h"
#include "unsorted/145e89250.h"
#include "unsorted/145f33810.h"

void sub_14031c2f0(struct s_14031c2f0_0 *a1, uint64_t a2, struct s_14031c2f0_2 *a3)
{
    uint32_t v1, v9;
    void *v2, *v3;
    uint64_t v4, v6, v8, v14, v15;
    uint8_t v5, v7, v10, v12;
    struct s_14031c2f0_32 *v11;
    struct s_14031c2f0_33 *v13;
    uint8_t local_68[10];
    uint8_t local_58[32];

    v1 = a3->f0x4_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_1407f5c70(v1) == 0) {
        v3 = v2 + 156;
        v4 = sub_144ebf770(*(uint32_u *)v3, 1);
    } else {
        if ((uint32_t)sub_1450487d0(a3->f0x0_32, v1) == 52) {
            return;
        }
        v3 = v2 + 156;
        v5 = 1;
        v6 = sub_144ebf770(*(uint32_u *)v3, 1);
        if ((uint32_t)sub_1450487d0(a3->f0x0_32, v1) == 51) {
            if ((uint32_t)v6 == 0 || (uint32_t)v6 == 3) {
                v7 = 1;
                goto L_b12;
            }
            v7 = 0;
            goto L_b12;
        }
        v4 = (uint32_t)v6;
    }
    if ((uint32_t)v4 - 1 > 1) {
        v5 = 0;
        v7 = 0;
    } else {
        v8 = sub_143857780(v2, 0, 0);
        v7 = (uint8_t)v8 ^ 1;
        v5 = 0;
    }
L_b12:
    sub_144ec2da0(a1, local_58, 0xa20456f100000000);
    v9 = *(uint32_u *)&local_58[4];
    if ((uint8_t)sub_1407f5c70(v9) == 0) {
        v10 = 0;
    } else {
        v10 = (uint32_t)sub_1450487d0(*(uint32_u *)local_58, v9) == 1;
    }
    v11 = (struct s_14031c2f0_32 *)sub_144fe39f0(*(uint32_u *)v3);
    v12 = 1;
    if (v11 != NULL) {
        v13 = (struct s_14031c2f0_33 *)sub_14019bd30(v11->f0x88_64);
        if (v13 != NULL) {
            if ((v13->f0xd0_32 & 0x7ff) == 576) {
                if ((v7 & v10) != 1) {
                    return;
                }
                v13->f0x258_8 = 1;
                return;
            }
            v12 = 0;
        }
    }
    if (v7 == 0) {
        return;
    }
    if (v10 == 0) {
        v14 = sub_145f33810(sub_1415a7ad0(v2, 1), 0, __noarg);
        if ((uint8_t)sub_145e89250(v2, 1, (uint8_t)v14) == 0) {
            sub_142f71b60(0x5a121f47, 0x2710, 0xfffffff3); return;
        }
        if (v12 == 0) {
            return;
        }
        *(ptr_u *)local_68 = v2;
        *(uint8_t *)&local_68[8] = v5;
        *(ptr_u *)local_58 = local_68;
        *(uint8_t *)&local_68[9] = v10;
        *(ptr_u *)&local_58[8] = (void *)sub_144a0b9d0;
        *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
        v15 = (uint64_t)sub_140004380;
    } else if (v5 == 0) {
        *(ptr_u *)local_68 = v2;
        *(ptr_u *)local_58 = local_68;
        *(ptr_u *)&local_58[8] = (void *)sub_144a0b9c0;
        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
        v15 = (uint64_t)sub_140004380;
    } else {
        *(ptr_u *)local_68 = v2;
        *(ptr_u *)local_58 = local_68;
        *(ptr_u *)&local_58[8] = (void *)sub_144a0b9b0;
        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
        v15 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)&local_58[24] = v15;
    sub_1402e5b80(4, local_58);
    return;
}
