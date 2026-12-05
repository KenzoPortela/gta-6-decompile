#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b0a80.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/140661a20.h"
#include "unsorted/140784650.h"
#include "unsorted/140c321a0.h"
#include "unsorted/140f47930.h"
#include "unsorted/1416e7ca0.h"
#include "unsorted/1418a3090.h"
#include "unsorted/1435c9e90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145290580.h"
#include "unsorted/1453c2720.h"
#include "unsorted/1453c8060.h"

void sub_1400b18d0(struct s_1400b18d0_0 *a1, struct s_1400b18d0_1 *a2, uint32_t a3)
{
    struct s_1416e7f10_0 *v1;
    struct s_1400b18d0_32 *v2;
    void *v3, *v11, *v14, *v15, *v24, *v25, *v27, *v29, *v32, *v33, *v36, *v39, *v44, *v51;
    struct s_1400b18d0_33 *v4;
    struct s_1400b18d0_34 *v5;
    uint64_t v6, v7, v8, v10, v19, v20, v21, v23, v28, v31, v35, v37, v38, v41, v45, v52, v53;
    bool v9, v22;
    uint16_t v12, v26, v30;
    uint32_t v13, v16, v34, v40, v43, v49;
    struct s_1400b18d0_37 *v17;
    struct s_140666ae0_1 *v18;
    struct s_1400b18d0_35 *v42;
    struct s_1400b18d0_36 *v46;
    int16_t v47;
    struct s_1418a3090_0 *v48;
    int64_t v50;
    uint64_t local_70;
    uint8_t local_68[40];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1416e7f10_0 *)a1->f0x340_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1400b18d0_32 *)sub_1416e7f10(v1);
    if (v2 == NULL) {
        return;
    }
    v2->f0x59_8 = v2->f0x59_8 | 1;
    v3 = (void *)sub_144e3bfa0(v1);
    v4 = (struct s_1400b18d0_33 *)sub_144e8f430(v3, *(uint32_u *)&g_1499aa02c);
    if (v4 == NULL) {
        v5 = *(ptr_u *)&g_14999e510;
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = v5->f0x20_64;
            v9 = v6 == v8;
            v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
            if (v6 == v8) {
                v5->f0x10_32 = v5->f0x10_32 + 1;
                v10 = v5->f0x28_64 + v7;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
                v11 = (void *)v5->f0x0_64;
                if (v11 == NULL) break;
                v4 = v11 + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v4);
                }
                *(ptr_u *)v4 = (void *)&g_146504940;
                *(uint64_u *)((void *)v4 + 8) = 0;
                *(uint32_u *)((void *)v4 + 16) = 0;
                v4->f0x18_64 = 0;
                *(uint32_u *)&v4->f0x20_16 = 0;
                *(uint128_t *)((void *)v4 + 48) = 0;
                sub_145290d80(sub_144e3bfa0(v1), v4);
                goto L_b12;
            }
            v6 = v9 ? v6 : v8;
        }
        __trap("bp");
    }
    sub_140f47a50(v4);
L_b12:
    v12 = v4->f0x20_16;
    *(ptr_u *)&local_68[32] = v1;
    *(ptr_u *)&local_68[24] = v2;
    if (v12 == 0) {
        v13 = a2->f0xc_32;
        if (v13 == 0) {
            *(uint128_t *)local_68 = 0;
            goto L_b23;
        }
        v14 = (void *)a2->f0x10_64;
        v15 = v14 + ((uint64_t)v13 << 3);
        local_70 = (uint64_t)v15;
        v16 = a3;
        do {
            v17 = *(ptr_u *)&g_149fd66a8;
            v18 = *(ptr_u *)v14;
            v19 = v17->f0x20_64;
            for (;;) {
                if ((uint32_t)v19 != 0x1fffe) goto continue_1400b1bc5;
                __trap("bp");
            continue_1400b1bc5:
                v20 = (uint64_t)(uint32_t)v19 << 2;
                v21 = v17->f0x20_64;
                v22 = v19 == v21;
                v17->f0x20_64 = v22 ? (*(uint32_u *)(v17->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000) : v21;
                if (v19 != v21) {
                    v19 = v22 ? v19 : v21;
                } else {
                    break;
                }
            }
            v17->f0x10_32 = v17->f0x10_32 + 1;
            v23 = v17->f0x28_64 + v20;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v17->f0x30_32;
            v24 = (void *)v17->f0x0_64;
            if (v24 == NULL) {
                __trap("bp");
            }
            v25 = v24 + v17->f0x8_32 * (uint32_t)v19;
            if (v17->f0x18_64 != 0) {
                sub_14004c030(v17, v25);
            }
            sub_1453c8060(v25);
            sub_140666ae0(v25, v18);
            *(uint32_u *)(v25 + 272) = v16;
            v26 = v4->f0x20_16;
            v27 = (void *)v4->f0x18_64;
            if (v26 != v4->f0x22_16) {
                v28 = v26;
                v29 = v27;
            } else {
                v29 = (void *)sub_144d9c140(8, ((uint64_t)v26 << 3) + 128);
                if (v26 != 0) {
                    memcpy(v29, v27, (uint32_t)v26 << 3);
                }
                if (v27 != NULL) {
                    sub_144d9c130(v27);
                }
                v15 = (void *)local_70;
                v4->f0x22_16 = v26 + 16;
                v4->f0x18_64 = (uint64_t)v29;
                v28 = v4->f0x20_16;
                v16 = v16;
            }
            v4->f0x20_16 = v28 + 1;
            *(ptr_u *)(v29 + ((uint64_t)(uint16_t)v28 << 3)) = v25;
            v14 = v14 + 8;
        } while (v14 != v15);
        v30 = v4->f0x20_16;
        *(uint128_t *)local_68 = 0;
        if (v30 == 0) goto L_b23;
        v31 = v30;
    } else {
        *(uint128_t *)local_68 = 0;
        v31 = v12;
    }
    v32 = (void *)v4->f0x18_64;
    v33 = v32 + (v31 << 3);
    local_70 = (uint64_t)v33;
    v34 = 0;
    v35 = 0;
    v36 = NULL;
    do {
        v37 = *(uint64_u *)v32;
        v38 = v34;
        if (v35 != v38) {
            v39 = v36;
        } else {
            v40 = (v34 < 2 ? 1 : v34 >> 1) + v34;
            v39 = (void *)sub_144d9c140(8, (uint64_t)v40 << 3);
            if (v34 != 0) {
                memcpy(v39, v36, v38 << 3);
            }
            if (v36 != NULL) {
                sub_144d9c130(v36);
            }
            v33 = (void *)local_70;
            *(ptr_u *)&local_68[8] = v39;
            *(uint32_u *)local_68 = v40;
            v38 = v40;
            v36 = v39;
        }
        v41 = v35 + 1;
        v32 = v32 + 8;
        *(uint32_u *)&local_68[4] = v41;
        *(uint64_u *)(v39 + (v35 << 3)) = v37;
        v34 = v38;
        v35 = v41;
    } while (v32 != v33);
L_b23:
    v42 = *(ptr_u *)&local_68[24];
    v43 = v42->f0x2c_32;
    if (v43 != 0) {
        v44 = (void *)v42->f0x30_64;
        v45 = 0;
        do {
            v46 = *(ptr_u *)(v44 + v45);
            sub_140c321a0(v46->f0xe0_64, v46, v46->f0xe8_64);
            sub_1435cbb60(v46->f0xe0_64, v46->f0xe8_64);
            v45 = v45 + 8;
        } while ((uint64_t)v43 << 3 != v45);
    }
    v47 = v42->f0x54_16;
    v48 = *(ptr_u *)&local_68[32];
    if (v47 >= 0) {
        v49 = v42->f0x2c_32;
        if (v49 == 0) {
            v50 = (uint16_t)v47;
        } else {
            v51 = (void *)v42->f0x30_64;
            v52 = 0;
            do {
                sub_140784650(*(uint64_u *)(v51 + v52));
                v52 = v52 + 8;
            } while ((uint64_t)v49 << 3 != v52);
            v50 = v42->f0x54_16;
        }
        sub_1453c2720(v50);
    }
    v42->f0x54_16 = (uint16_t)sub_1418a3090(v48, local_68, 2);
    *(uint32_u *)&local_68[4] = 0;
    v53 = *(uint64_u *)&local_68[8];
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    return;
}
