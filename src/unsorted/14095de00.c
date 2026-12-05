#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14095de00.h"
#include "unsorted/140004b40.h"
#include "unsorted/140643e70.h"
#include "unsorted/14068f130.h"
#include "unsorted/143e0a770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da28d0.h"
#include "unsorted/144fab310.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

int8_t sub_14095de00(struct s_14095de00_0 *a1)
{
    int32_t v1;
    void *v2, *v7;
    struct s_14095de00_33 *v3;
    uint32_t v4, v8;
    uint64_t v5, v6;
    uint8_t local_30[8];

    sub_144fab4b0(512);
    v1 = a1->f0x30_32;
    v2 = (void *)a1->f0x20_64;
    v3 = (struct s_14095de00_33 *)a1->f0x28_64;
    v4 = a1->f0x38_32;
    sub_140644b10(local_30, (uint32_t)v1);
    v5 = *(uint64_u *)(v2 + ((int64_t)v1 << 3) + 160);
    sub_14095dee0(v2, v4, (uint32_t)v1);
    v6 = *(uint64_u *)(v2 + 152);
    if (v6 != 0) {
        ((fn_t)v6)(v5);
    }
    v7 = (void *)v3 + 136;
    sub_140004b40(v7);
    sub_14095df10(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + 5512);
    v3->f0x80_8 = 0;
    v3->f0x81_8 = 0;
    v8 = v3->f0x70_32;
    v3->f0x70_32 = v8 - 1;
    if (v8 == 0x80000001) {
        SetEvent(v3->f0x78_64);
    }
    sub_144d9dab0(v7);
    sub_144da28d0(512);
    sub_140644920(local_30);
    return 1;
}

void sub_14095dee0(void *a1, uint64_t a2, int32_t a3)
{
    struct s_143e1b1f0_0 *v1;

    v1 = *(ptr_u *)(a1 + ((int64_t)a3 << 3) + 160);
    if ((uint32_t)a2 >= 2) {
        a2 = (uint32_t)sub_143e1f780(v1);
    }
    sub_143e1b1f0(v1, a2, 0); return;
}

void sub_14095df10(struct s_14095df10_0 *a1)
{
    void *v1, *v9, *v10, *v11, *v17, *v18, *v20, *v21, *v24, *v29, *v39, *v40, *v41, *v42;
    uint64_t v2, v3, v15, v25, v26, v30, v32, v33, v34, v35, v36, v38;
    uint32_t v4, v5, v6, v7, v8, v12, v13, v14, v16, v19, v22, v23, v27, v28, v31;
    bool v37;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1 + 320;
    local_50 = (uint64_t)v1;
    sub_140004b40(v1);
    if (a1->f0x1b4_32 != 0) {
        v2 = 0;
        do {
            v3 = a1->f0x1b8_64 + (v2 << 3);
            v4 = *(uint32_u *)v3;
            v5 = *(uint32_u *)(v3 + 4);
            v6 = v5 >> 4;
            v7 = v5 & 0xf;
            v8 = v6 & 0xffffff;
            v9 = (void *)a1 + (v7 << 6);
            v10 = (void *)a1 + ((v4 & 0xf) << 6);
            *(uint64_u *)(*(uint64_u *)(v9 + 8) + (v6 & 0xffff) * *(uint32_u *)(v9 + 20)) = *(uint64_u *)(*(uint64_u *)(v10 + 8) + ((v4 >> 4) & 0xffff) * *(uint32_u *)(v10 + 20));
            if (v7 != 4) {
                v11 = v9 + 56;
                v12 = *(uint32_u *)v11;
                if (v8 < v12) goto continue_14095dfda;
                v13 = v12;
            } else {
                v14 = a1->f0x138_32;
                if (v8 < v14) goto continue_14095dfda;
                v13 = v14;
                v11 = (void *)a1 + 312;
            }
            *(uint32_u *)v11 = v13 + 1;
        continue_14095dfda:
            v2 = v2 + 1;
        } while (v2 < a1->f0x1b4_32);
    }
    if (a1->f0x164_32 != 0) {
        v15 = 0;
        do {
            v16 = *(uint32_u *)(a1->f0x168_64 + (v15 << 2));
            if ((int32_t)v16 > -1) goto continue_14095e0ef;
            v17 = (void *)a1 + ((v16 & 0xf) << 6);
            v18 = v17 + 20;
            v19 = *(uint32_u *)v18;
            v20 = v17 + 8;
            v21 = *(ptr_u *)v20;
            v22 = ((v16 >> 4) & 0xffff) * v19;
            v23 = v22 / v19;
            do {
                v24 = v17 + 40;
                v25 = (uint64_t)((v23 >> 5) & 0x7ff) << 2;
                v26 = *(uint64_u *)v24 + v25;
                v27 = *(uint32_u *)v26;
                v28 = v23 & 0x1f;
                *(uint32_u *)v26 = v27 | shl32(1, v28);
            } while (lshr32(v27, v28) & 1);
            v29 = v21 + v22;
            v30 = *(uint64_u *)v29;
            v31 = ~((uint32_t)1 << ((uint8_t)v23 & 0x1f));
            v32 = v30 & 0xff00000000000000;
            *(uint64_u *)v29 = (v30 & 0xffffffffffffff) | (v32 + 0xff00000000000000);
            if (v32 == 0x100000000000000) {
                v33 = *(uint64_u *)(v17 + 24) + v25;
                *(uint32_u *)v33 = *(uint32_u *)v33 & v31;
                v34 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v29 - *(uint32_u *)v20) / *(uint32_u *)v18) << 32;
                v35 = *(uint64_u *)v17;
                for (;;) {
                    *(uint16_u *)v29 = (uint16_t)(v35 >> 32);
                    v36 = *(uint64_u *)v17;
                    v37 = v35 == v36;
                    *(uint64_u *)v17 = v37 ? (uint32_t)(v35 + 1) | (((v35 & 0xffff000000000000) | v34) + 0x1000000000000) : v36;
                    if (v35 != v36) {
                        v35 = v37 ? v35 : v36;
                    } else {
                        break;
                    }
                }
            } else {
                v38 = *(uint64_u *)v24 + v25;
                *(uint32_u *)v38 = *(uint32_u *)v38 & v31;
            }
        continue_14095e0ef:
            v15 = v15 + 1;
        } while (v15 < a1->f0x164_32);
    }
    sub_144fc9930(&local_48, 0);
    a1->f0x164_32 = 0;
    v39 = (void *)a1 + 368;
    v40 = (void *)a1->f0x168_64;
    if (((v40 == NULL) | (v39 == v40)) == 0) {
        sub_144d9c130(v40);
    }
    a1->f0x168_64 = (uint64_t)v39;
    a1->f0x160_32 = 16;
    a1->f0x1b4_32 = 0;
    v41 = (void *)a1 + 448;
    v42 = (void *)a1->f0x1b8_64;
    if (((v42 == NULL) | (v41 == v42)) == 0) {
        sub_144d9c130(v42);
    }
    a1->f0x1b8_64 = (uint64_t)v41;
    a1->f0x1b0_32 = 16;
    sub_144fd9d80(local_48);
    sub_144d9dab0(local_50);
    return;
}
