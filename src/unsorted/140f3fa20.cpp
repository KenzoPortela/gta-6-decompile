#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f3fa20.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/140129b80.h"
#include "unsorted/140129ba0.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144edd980.h"
#include "unsorted/144fda820.h"
#include "unsorted/14500dc40.h"
#include "unsorted/1454012f0.h"
#include "unsorted/14550db10.h"
#include "unsorted/1455bd740.h"

void sub_140f3fa20(uint8_t a1, struct s_140f3fa20_1 *a2, struct s_140f3fa20_2 *a3, void *a4)
{
    uint32_t v1, v7, v14, v19, v24, v29, v33, v34;
    void *v2, *v5, *v6, *v8, *v11, *v12, *v15, *v20, *v25, *v30, *v31;
    uint64_t v3, v9, v16, v18, v21, v23, v26, v28;
    struct s_144edd980_0 *v4;
    struct s_144edd980_0 *v10;
    struct s_140f3fa20_32 *v13;
    struct s_144edd980_0 *v17;
    struct s_144edd980_0 *v22;
    struct s_144edd980_0 *v27;
    struct s_144e682e0_0 *v32;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[40];
    uint8_t local_e8[40];
    uint32_t local_b0;
    uint8_t local_78[56];

    local_130 = (uint64_t)a4;
    if ((a1 & 1) == 0) {
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x8_64;
            v3 = 0;
            for (;;) {
                v4 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v2)) + v3)));
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_97();
                if ((uint8_t)sub_144edd980(v4, ((struct s_1400fcfb0_32 *)(local_120))) != 0) break;
                v3 = v3 + 8;
                if ((uint64_t)v1 << 3 == v3) goto L_b7;
            }
            v5 = (void *)local_130;
            v6 = ((char *)(v5)) + 1;
            *(uint8_t *)v6 = *(uint8_t *)v6 | 0x40;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 2;
        }
    }
L_b7:
    v7 = a2->f0x4_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a2->f0x8_64;
    local_128 = (uint64_t)a2;
    v9 = 0;
    for (;;) {
        v10 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v8)) + v9)));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_92();
        if ((uint8_t)sub_144edd980(v10, ((struct s_1400fcfb0_32 *)(local_120))) == 0) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_e8))->ctor_91();
            if ((uint8_t)sub_144edd980(v10, ((struct s_1400fcfb0_32 *)(local_e8))) == 0) {
                ((struct class_1463e2020 *)((struct class_1463e2020 *)&local_b0))->ctor_90();
                if ((uint8_t)sub_144edd980(v10, ((struct s_1400fcfb0_32 *)(&local_b0))) == 0) {
                    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_111();
                    if ((uint8_t)sub_144edd980(v10, ((struct s_1400fcfb0_32 *)(local_78))) == 0) goto continue_140f3fb25;
                }
            }
        }
        v11 = (void *)local_130;
        *(uint8_t *)v11 = *(uint8_t *)v11 | 1;
        v12 = ((char *)(v11)) + 2;
        *(uint8_t *)v12 = *(uint8_t *)v12 | 2;
        break;
    continue_140f3fb25:
        v9 = v9 + 8;
        if ((uint64_t)v7 << 3 == v9) break;
    }
    v13 = (struct s_140f3fa20_32 *)local_128;
    v14 = v13->f0x4_32;
    if (v14 == 0) {
        return;
    }
    v15 = (void *)v13->f0x8_64;
    v16 = 0;
    for (;;) {
        v17 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v15)) + v16)));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_95();
        if ((uint8_t)sub_144edd980(v17, ((struct s_1400fcfb0_32 *)(local_120))) != 0) {
            v18 = local_130 + 2;
            *(uint8_t *)v18 = *(uint8_t *)v18 | 0x20;
            break;
        }
        v16 = v16 + 8;
        if ((uint64_t)v14 << 3 == v16) break;
    }
    v19 = v13->f0x4_32;
    if (v19 == 0) {
        return;
    }
    v20 = (void *)v13->f0x8_64;
    v21 = 0;
    for (;;) {
        v22 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v20)) + v21)));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_106();
        if ((uint8_t)sub_144edd980(v22, ((struct s_1400fcfb0_32 *)(local_120))) != 0) {
            v23 = local_130 + 1;
            *(uint8_t *)v23 = *(uint8_t *)v23 | 4;
            break;
        }
        v21 = v21 + 8;
        if ((uint64_t)v19 << 3 == v21) break;
    }
    v24 = v13->f0x4_32;
    if (v24 == 0) {
        return;
    }
    v25 = (void *)v13->f0x8_64;
    v26 = 0;
    do {
        v27 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v25)) + v26)));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_114();
        if ((uint8_t)sub_144edd980(v27, ((struct s_1400fcfb0_32 *)(local_120))) != 0) {
            v28 = local_130 + 1;
            *(uint8_t *)v28 = *(uint8_t *)v28 | 1;
            break;
        }
        v26 = v26 + 8;
    } while ((uint64_t)v24 << 3 != v26);
    v29 = v13->f0x4_32;
    if (v29 == 0) {
        return;
    }
    v30 = (void *)v13->f0x8_64;
    v31 = v30;
    do {
        v32 = ((struct class_1463e2310 *)(*(ptr_u *)v31));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_94();
        for (;;) {
            if ((uint8_t)sub_144e682e0(v32, ((struct s_144e68240_1 *)(local_120))) == 0) break;
            if (a3->f0x4_32 != a3->f0x0_32) {
                sub_140129b80(((void *)(*(uint64_u *)&local_120[32])), ((struct class_1463e2020 *)(local_e8)));
                v33 = a3->f0x4_32;
                a3->f0x4_32 = v33 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v33 << 2) + 8) = *(uint32_u *)local_e8;
            }
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_e8))->ctor_93();
        for (;;) {
            if ((uint8_t)sub_144e682e0(v32, ((struct s_144e68240_1 *)(local_e8))) == 0) break;
            if (a3->f0x4_32 != a3->f0x0_32) {
                sub_140129ba0(((void *)(*(uint64_u *)&local_e8[32])), &local_b0);
                v34 = a3->f0x4_32;
                a3->f0x4_32 = v34 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v34 << 2) + 8) = local_b0;
            }
        }
        v31 = ((char *)(v31)) + 8;
    } while ((uint64_t)v31 != (uint64_t)v30 + ((uint64_t)v29 << 3));
    return;
}
