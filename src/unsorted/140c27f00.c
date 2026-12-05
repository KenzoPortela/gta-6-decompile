#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c27f00.h"
#include "unsorted/140003340.h"
#include "unsorted/1400fb700.h"
#include "unsorted/140c271f0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/14549ce50.h"

int32_t sub_140c27f00(struct s_140c27f10_0 *a1, void *a2)
{
    return sub_140c27f10(a1, a2);
}

int32_t sub_140c27f10(struct s_140c27f10_0 *a1, void *a2)
{
    uint32_t v1, v6, v7, v12, v18, v20, v24, v26, v28, v31;
    struct s_140c27f10_32 *v2;
    struct s_140c27f10_33 *v3;
    uint8_t v4, v37, v39;
    struct s_140c27f10_34 *v5;
    uint64_t v8, v9, v11, v19, v21, v22, v25, v27, v29, v30, v32, v33;
    void *v10, *v13, *v23, *v34, *v35, *v36, *v38;
    struct s_140c27f10_35 *v14;
    struct s_140c27f10_36 *v15;
    struct s_140c27f10_37 *v16, *v17;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[17];

    sub_144f61f00(&local_5c);
    v1 = local_5c;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140c27f10_32 *)a1->f0x50_64;
    v3 = (struct s_140c27f10_33 *)sub_144f61f30(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x344_8;
    if (v2 == NULL || v4 == 7) {
        return 0;
    }
    v5 = (struct s_140c27f10_34 *)sub_144f61f30(local_5c);
    local_58 = 0x7433f96aa70e94d7;
    v6 = v5->f0x248_32;
    if (v6 != 0) {
        v7 = v6 - 1;
        v8 = v5->f0x250_64;
        v9 = v7 & 0xa70e94d7;
        v10 = (void *)(v8 + (v9 << 4));
        v11 = *(uint64_u *)v10;
        if (v11 != 0 && v11 != 0x7433f96aa70e94d7) {
            do {
                v9 = (uint32_t)(((v9 << 4) + (v8 + 16) - v8) >> 4) & v7;
                v10 = (void *)(v8 + (v9 << 4));
                v11 = *(uint64_u *)v10;
            } while (v11 != 0x7433f96aa70e94d7 && v11 != 0);
        }
        if (v11 != 0) {
            v12 = ((uint64_t)v10 - v8) >> 4;
            for (;;) {
                if (v6 == v12) break;
                v13 = (void *)(v8 + ((uint64_t)v12 << 4));
                if (*(uint64_u *)v13 == 0) goto continue_140c2800d;
                if (v12 == v6) break;
                v14 = *(ptr_u *)(v13 + 8);
                goto L_b19;
            continue_140c2800d:
                v12 = v12 + 1;
            }
        }
    }
    v14 = (struct s_140c27f10_35 *)sub_140c275f0(v5->f0x270_64, 0x7433f96aa70e94d7);
    sub_140c27880((void *)v5 + 584, local_50, &local_58);
    if (*(uint8_t *)&local_50[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 4) + 8) = v14;
    }
L_b19:
    v15 = (struct s_140c27f10_36 *)v14->f0x50_64;
    if ((void *)v15 == v2) {
        v16 = (struct s_140c27f10_37 *)v2->f0x148_64;
    } else {
        v17 = (struct s_140c27f10_37 *)v2->f0x148_64;
        v18 = v2->f0x144_32;
        v19 = (uint64_t)v17 + 24;
        if (v18 >= 2) {
            v20 = v15->f0x10_32;
            v21 = (uint64_t)v18 - 1;
            do {
                v22 = v21 >> 1;
                v23 = (void *)(v19 + ((v22 + (v21 & 0xfffffffffffffffe)) << 3));
                v24 = *(uint32_u *)(v23 + 8);
                v21 = v24 >= v20 ? v22 : ~v22 + v21;
                v19 = v24 < v20 ? (uint64_t)v23 + 24 : v19;
            } while ((int64_t)v21 > 0);
        }
        v25 = mulhi_s64(v19 - (uint64_t)v17, 0x2aaaaaaaaaaaaaab);
        v16 = (void *)v17 + (uint64_t)(uint8_t)(((uint32_t)v25 >> 2) + (uint32_t)(v25 >> 63)) * 24;
    }
    v26 = v14->f0x1c_32 + v16->f0x10_32;
    v27 = sub_14549ce50(a1->f0x1c_32, (uint64_t)v2->f0xcc_32 * 20 + v2->f0xa0_64, v2->f0xd0_32, local_50);
    v28 = *(uint32_u *)local_50;
    if (v28 == 0) {
        return 0;
    }
    v29 = ((uint64_t)v28 << 2) + ((uint64_t)v28 << 4);
    if (a2 == NULL) {
        v30 = 0;
        v31 = 0;
        do {
            v32 = v30 + 20;
            v31 = v31 + (*(uint32_u *)(v27 + v30 + 4) == v26);
            v30 = v32;
        } while (v29 != v30);
        return v31;
    }
    v33 = 0;
    v31 = 0;
    for (;;) {
        v34 = (void *)(v27 + v33);
        if (*(uint32_u *)(v34 + 4) != v26) goto continue_b35;
        v35 = (void *)v2->f0xf0_64;
        v36 = v35 + *(uint32_u *)(v34 + 12);
        v37 = *(uint8_t *)(v36 + 2);
        v38 = a2 + (uint64_t)(uint16_t)v31 * 6;
        *(uint16_u *)(v38 + 2) = *(uint16_u *)(v36 + 4);
        if (v37 == 2) {
            v39 = *(uint8_t *)(v36 + 7);
        } else {
            v39 = 0;
        }
        *(uint8_t *)(v38 + 4) = v39;
        *(uint16_u *)v38 = *(uint16_u *)(v34 + 16);
        v31 = v31 + 1;
    continue_b35:
        v33 = v33 + 20;
        if (v29 == v33) {
            return v31;
        }
    }
}
