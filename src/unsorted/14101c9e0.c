#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14101c9e0.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14011f640.h"
#include "unsorted/140688af0.h"
#include "unsorted/1406fdbf0.h"
#include "unsorted/140a9e810.h"
#include "unsorted/141cf43e0.h"
#include "unsorted/1428df390.h"
#include "unsorted/1428ede40.h"
#include "unsorted/1428fc310.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e51210.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144eebc90.h"
#include "unsorted/144fd22c0.h"

void sub_14101c9e0(struct s_14101c9f0_0 *a1, struct s_14101c9f0_1 *a2)
{
    if (*(uint8_t *)&g_147b95b48 == 1) {
        sub_14101c9f0(a1, a2); return;
    }
    return;
}

void sub_14101c9f0(struct s_14101c9f0_0 *a1, struct s_14101c9f0_1 *a2)
{
    uint32_t v1, v4, v5, v7, v8, v10, v14;
    uint64_t v2, v3, v6, v13, v16, v19, v21, v28;
    v256_t v9;
    struct s_14101c9f0_33 *v11;
    struct s_14101c9f0_34 *v12;
    struct s_14101c9f0_35 *v15;
    struct s_14101c9f0_36 *v17, *v18;
    void *v20, *v22, *v23, *v24, *v25, *v26, *v27, *v29, *v30;
    uint8_t local_80[6];
    uint8_t local_78[44];

    if (*(uint8_t *)&g_147b95b48 != 1) {
        return;
    }
    if (*(uint64_u *)&g_14765a678 == 0) {
        return;
    }
    if (*(uint64_u *)&g_147b95ad0 == 0) {
        return;
    }
    if ((uint8_t)sub_144eec1e0(*(uint32_u *)&g_147b95b40) == 0) {
        return;
    }
    v1 = (uint32_t)sub_1428ede40(*(uint64_u *)&g_14765a670);
    v2 = sub_141cf43e0(&g_147b95ad8, 0x5fbf69d);
    v3 = sub_141cf43e0(&g_147b95ad8, 0xfa2e90f1);
    v4 = (uint8_t)v2;
    v5 = (uint8_t)v3 == 255 ? v4 : ((int32_t)a2->f0x1e4_32 > 0 ? (uint32_t)(uint8_t)v3 : v4);
    v6 = sub_144fd22c0();
    if ((uint8_t)v5 == 255) {
        v7 = 0xffffffff;
    } else {
        v7 = (uint32_t)*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_147b95ad0 + 3176) + ((uint64_t)v5 << 2) + 3) - 1;
    }
    if ((uint8_t)v6 != 0) {
        v8 = 4;
    } else {
        v8 = *(uint32_u *)(g_1462fee20 + ((int64_t)*(int32_u *)&g_14765a688 << 2));
    }
    *(float_u *)local_78 = (float)(1.0 / (double)(int64_t)(uint64_t)(v1 - 1));
    *(uint32_u *)&local_78[4] = v1;
    v9 = *(v256_u *)((void *)a2 + 456);
    v10 = a2->f0x1e0_32;
    *(v256_u *)&local_78[8] = v_shuffle64x4(v_shuffle128x2(v9, *(v256_u *)&g_14765a68c, 2, 0), v9, 0, 4, 3, 6);
    *(uint32_u *)&local_78[40] = v10;
    sub_140a9eb60(&g_147b95ad8, a1, 0x970b3b01, local_78, 48);
    v11 = *(ptr_u *)&g_14765a678;
    if (v11 != NULL) {
        v12 = (struct s_14101c9f0_34 *)v11->f0x8_64;
        if ((uint16_t)((uint32_t)v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_80[4] = v11->f0x16_16;
            *(uint32_u *)local_80 = v11->f0x12_32;
            a1->f0x121a4_8 = 1;
            sub_144dbce00(a1, 1, v12, local_80, 261);
            v11 = *(ptr_u *)&g_14765a678;
        }
    }
    sub_1428fc310(&g_147b95ad8, a1, 0xed585ec5, v11);
    v13 = sub_1428e2610(&g_147b95ad8, 0x8af09953);
    if ((uint16_t)v13 != 0) {
        sub_144d9dcb0(a1, (uint16_t)v13, sub_144e51990(a1, (uint16_t)v13, a2, 376, 376, 0));
        *(uint16_u *)((void *)a1 + ((uint64_t)((uint32_t)(uint16_t)v13 >> 2) << 1) + 0x6200) = 0;
    }
    v14 = v1 / *(uint32_u *)&g_14765a6c4;
    v15 = *(ptr_u *)&g_147b95ad0;
    v16 = v15->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v15->f0xc68_64 + ((uint64_t)v5 << 2)) >> 15) & 0x1ff) + (v8 < v7 ? v8 : v7)) * 24;
    a1->f0x12298_64 = v16;
    v17 = *(ptr_u *)(v15->f0xc60_64 + ((uint64_t)*(uint8_t *)(v16 + 5) << 3));
    v18 = (struct s_14101c9f0_36 *)a1->f0x10_64;
    if (v18 != v17) {
        if (__builtin_expect(!!(v17 == NULL || v18 == NULL), 0)) {
            v19 = 0x700002f0ff;
        } else {
            v20 = (void *)v18->f0xe8_64;
            if (__builtin_expect(!!(v20 == NULL), 1)) {
                v21 = 4113;
            } else {
                v22 = (void *)v17->f0xe8_64;
                if (v22 == NULL) {
                    v21 = 4113;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v22) {
                    v21 = 4113;
                } else if (v17->f0x108_8 != v18->f0x108_8) {
                    v21 = 4113;
                } else {
                    v21 = 0;
                }
            }
            v23 = (void *)v18->f0xf0_64;
            if (v23 == NULL) {
                v21 = v21 | 0x2022;
            } else {
                v24 = (void *)v17->f0xf0_64;
                if (v24 == NULL) {
                    v21 = v21 | 0x2022;
                } else if (*(uint64_u *)v23 != *(uint64_u *)v24) {
                    v21 = v21 | 0x2022;
                } else if (v17->f0x109_8 != v18->f0x109_8) {
                    v21 = v21 | 0x2022;
                }
            }
            v25 = (void *)v18->f0xf8_64;
            if (v25 == NULL) {
                v21 = v21 | 0x4044;
            } else {
                v26 = (void *)v17->f0xf8_64;
                if (v26 == NULL) {
                    v21 = v21 | 0x4044;
                } else if (*(uint64_u *)v25 != *(uint64_u *)v26) {
                    v21 = v21 | 0x4044;
                } else if (v17->f0x10a_8 != v18->f0x10a_8) {
                    v21 = v21 | 0x4044;
                }
            }
            v27 = (void *)v18->f0x100_64;
            if (v27 == NULL) {
                v28 = v21 | 0x8088;
                v19 = v28 | 0x20000;
            } else {
                v29 = (void *)v17->f0x100_64;
                if (v29 == NULL) {
                    v21 = v21 | 0x8088;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v29) {
                    v21 = v21 | 0x8088;
                } else if (v17->f0x10b_8 != v18->f0x10b_8) {
                    v21 = v21 | 0x8088;
                }
                v19 = v21 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v17;
        a1->f0x20_64 = a1->f0x20_64 | v19;
    }
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, v14, v14, v1);
    if (__builtin_expect(!!((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144e88f60(a1) == 0) {
        return;
    }
    v30 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v30 & 0xe000000) != 0x2000000) {
        sub_140037a50(v30, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg);
    return;
}
