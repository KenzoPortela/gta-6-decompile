#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409cf5e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/14076b190.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/141b774b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1456e55b0.h"

void sub_1409cf5e0(struct s_1409cf5e0_0 *a1, uint64_t a2, struct s_1409cf5e0_2 *a3, void *a4)
{
    uint64_t v1, v3, v4, v10, v13, v15, v19, v21, v27, v28, v33, v36, v45;
    bool v2, v26;
    uint32_t v5, v6, v9, v12, v24, v34, v40, v43;
    void *v7, *v8, *v14, *v16, *v17, *v18, *v20, *v22, *v23, *v25, *v29, *v30, *v35, *v37, *v38, *v39,
        *v41, *v44, *v46;
    struct s_1409cf5e0_33 *v11, *v32;
    struct s_1409cf5e0_2 *v31;
    struct s_1409cf5e0_32 *v42;

    v1 = ((int64_t)((uint64_t)a4 - (uint64_t)a3) >> 3) * -6148914691236517205;
    v2 = (uint32_t)v1 == 0;
    if (v2) {
        return;
    }
    v3 = a1->f0x4_32;
    v4 = a1->f0x8_64;
    v5 = v3 + v1;
    if (v5 > a1->f0x0_32) {
        sub_1456e55b0(a1, v5);
    }
    if (v4 + v3 * 24 != a2) {
        v6 = a1->f0x4_32;
        v7 = (void *)a1->f0x8_64;
        v8 = v7 + (uint64_t)v6 * 24;
        v9 = ((int64_t)(a2 - v4) >> 3) * -6148914691236517205;
        v10 = (uint64_t)v9 * 24;
        v11 = v7 + v10;
        v12 = v6 - v9;
        if (v12 >= (uint32_t)v1) {
            v13 = (uint32_t)v1;
            v14 = v8 + (((-v13 << 1) - v13) << 3);
            if (!v2) {
                v15 = 0;
                do {
                    v16 = v8 + v15;
                    if (v16 != NULL) {
                        v17 = v16 + 8;
                        v18 = v14 + v15;
                        *(uint32_u *)v16 = *(uint32_u *)v18;
                        *(uint128_u *)v17 = 0;
                        sub_140c4eb90(v17, v18 + 8);
                    }
                    v15 = v15 + 24;
                } while ((v13 << 3) + (v13 << 4) != v15);
            }
            if (v14 != v11) {
                v19 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
                v20 = v7 - ((v13 << 3) + (v13 << 4));
                v21 = v10 + v13 * 24;
                do {
                    v22 = v20 + v19;
                    v23 = v7 + v19;
                    *(uint32_u *)(v23 - 24) = *(uint32_u *)(v22 - 24);
                    sub_141b774b0(v23 - 16, v22 - 16);
                    v21 = v21 + 24;
                    v20 = v20 - 24;
                    v7 = v7 - 24;
                } while (v19 != v21);
            }
            for (; a3 != a4; a3 = (uint64_t)a3 + 24, v11 = (uint64_t)v11 + 24) {
                v11->f0x0_32 = a3->f0x0_32;
                if ((void *)v11 == a3) continue;
                v11->f0xc_32 = 0;
                v24 = a3->f0xc_32;
                if (v24 != 0) {
                    v25 = (void *)a3->f0x10_64;
                    sub_1418d8b20((void *)v11 + 8, v24);
                    memcpy(v11->f0x10_64, v25, (uint64_t)v24 << 2);
                    v11->f0xc_32 = v24;
                }
            }
        } else {
            v26 = v9 == v6;
            if (!v26) {
                v27 = 0;
                do {
                    v28 = (uint64_t)v8 + (uint64_t)(uint32_t)v1 * 24 + (((-(uint64_t)v12 << 1) - v12) << 3) + v27;
                    if (v28 != 0) {
                        v29 = (void *)(v28 + 8);
                        v30 = (void *)v11 + v27;
                        *(uint32_u *)v28 = *(uint32_u *)v30;
                        *(uint128_u *)v29 = 0;
                        sub_140c4eb90(v29, v30 + 8);
                    }
                    v27 = v27 + 24;
                } while (((uint64_t)v6 << 3) + ((uint64_t)v6 << 4) - (((uint64_t)v9 << 3) + ((uint64_t)v9 << 4)) != v27);
            }
            if (!v26) {
                v31 = a3;
                v32 = v11;
                v33 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
                do {
                    v32->f0x0_32 = v31->f0x0_32;
                    if ((void *)v32 == v31) goto continue_b25;
                    v32->f0xc_32 = 0;
                    v34 = v31->f0xc_32;
                    if (v34 != 0) {
                        v35 = (void *)v31->f0x10_64;
                        sub_1418d8b20((void *)v32 + 8, v34);
                        memcpy(v32->f0x10_64, v35, (uint64_t)v34 << 2);
                        v32->f0xc_32 = v34;
                    }
                continue_b25:
                    v31 = (void *)v31 + 24;
                    v32 = (void *)v32 + 24;
                    v33 = v33 - 24;
                } while (v33 != 0);
            }
            if ((uint64_t)a3 + (uint64_t)v12 * 24 == (uint64_t)a4) {
                a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
                return;
            }
            v36 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
            for (;;) {
                v37 = (void *)v11 + v36;
                if (v37 == NULL) goto continue_b31;
                v38 = (void *)a3 + v36;
                *(uint32_u *)v37 = *(uint32_u *)v38;
                v39 = v37 + 8;
                *(uint128_u *)v39 = 0;
                v40 = *(uint32_u *)(v38 + 12);
                if (v40 != 0) {
                    v41 = *(ptr_u *)(v38 + 16);
                    sub_1418d8b20(v39, v40);
                    memcpy(*(uint64_u *)(v37 + 16), v41, (uint64_t)v40 << 2);
                    *(uint32_u *)(v37 + 12) = v40;
                }
            continue_b31:
                if ((uint64_t)a3 + v36 + 24 != (uint64_t)a4) {
                    a3 = (void *)a3 + 24;
                    v11 = (void *)v11 + 24;
                } else {
                    break;
                }
            }
        }
    } else {
        if (a3 == a4) {
            a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
            return;
        }
        v42 = (struct s_1409cf5e0_32 *)((uint64_t)a1->f0x4_32 * 24 + a1->f0x8_64);
        do {
            if (v42 == NULL) goto continue_b10;
            v42->f0x0_32 = a3->f0x0_32;
            *(uint128_u *)&v42->f0x8_32 = 0;
            v43 = a3->f0xc_32;
            if (v43 == 0) goto continue_b10;
            v44 = (void *)a3->f0x10_64;
            v45 = (uint64_t)v43 << 2;
            v46 = (void *)sub_144d9c140(4, v45);
            v42->f0x10_64 = (uint64_t)v46;
            if (v46 == NULL) {
                __trap("bp");
            }
            v42->f0x8_32 = v43;
            memcpy(v46, v44, v45);
            v42->f0xc_32 = v43;
        continue_b10:
            a3 = (void *)a3 + 24;
            v42 = (void *)v42 + 24;
        } while (a3 != a4);
    }
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
    return;
}
