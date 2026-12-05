#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14107fb00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005feb0.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/140225b60.h"
#include "unsorted/14023cb90.h"
#include "unsorted/14061bec0.h"
#include "unsorted/140f94dd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144fd8e70.h"

void sub_14107fb00(struct s_14107fb00_0 *a1, struct s_14107fb00_1 *a2, struct s_14107fb00_2 *a3)
{
    void *v1, *v2, *v10, *v15, *v20, *v24, *v30, *v34, *v39, *v44;
    struct s_14107fb00_32 *v3;
    struct s_14107fb00_33 *v4;
    uint32_t v5, v7, v9, v13, v16, v17, v19, v22, v25, v26, v29, v32, v35, v36, v42, v45, v46;
    struct s_14107fb00_34 *v6;
    uint64_t v8, v11, v12, v14, v18, v21, v23, v27, v31, v33, v37, v40, v41, v43, v47;
    struct s_14107fb00_35 *v28;
    uint16_t v38;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)sub_144e3bfa0(a1);
    v3 = (struct s_14107fb00_32 *)sub_144e8f430(v2, *(uint32_u *)&g_1499aa02c);
    if (a3->f0x4c_32 != 0) {
        v4 = (struct s_14107fb00_33 *)sub_144e8f430(v1 + 16, *(uint32_u *)&g_149ab147c);
        if (v4 != NULL) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (struct s_14107fb00_34 *)v4->f0x10_64;
                v7 = a3->f0x4c_32;
                v8 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                if (v3 == NULL) {
                    do {
                        if (v6->f0x0_32 != v7) goto continue_14107fc88;
                        v9 = v6->f0xc_32;
                        if (v9 == 0) goto L_b31;
                        v10 = (void *)v6->f0x10_64;
                        v11 = 0;
                        for (;;) {
                            v12 = *(uint64_u *)(v10 + v11);
                            sub_144fd9dd0(&local_48, sub_14023cb90());
                            v13 = a2->f0x4_32;
                            if (__builtin_expect(!!(v13 != a2->f0x0_32), 0)) {
                                v14 = v13;
                                v15 = (void *)a2->f0x8_64;
                            } else {
                                v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                                v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                                v17 = a2->f0x4_32;
                                if (v17 != 0) {
                                    memcpy(v15, a2->f0x8_64, (uint64_t)v17 << 3);
                                }
                                v18 = a2->f0x8_64;
                                if (v18 != 0) {
                                    sub_144d9c130(v18);
                                }
                                a2->f0x8_64 = (uint64_t)v15;
                                a2->f0x0_32 = v16;
                                v14 = a2->f0x4_32;
                            }
                            a2->f0x4_32 = v14 + 1;
                            *(uint64_u *)(v15 + ((uint64_t)(uint32_t)v14 << 3)) = v12;
                            sub_144fd9d80(local_48);
                            v11 = v11 + 8;
                            if ((uint64_t)v9 << 3 == v11) goto L_b31;
                        }
                    continue_14107fc88:
                        v6 = (void *)v6 + 24;
                        v8 = v8 - 24;
                    } while (v8 != 0);
                } else {
                    do {
                        if (v6->f0x0_32 != v7) goto continue_14107fb74;
                        v19 = v6->f0xc_32;
                        if (v19 == 0) goto L_b31;
                        v20 = (void *)v6->f0x10_64;
                        v21 = 0;
                        for (;;) {
                            local_50 = *(uint64_u *)(v20 + v21);
                            sub_14107ff00(v3->f0x8_64, v3->f0x10_16, &local_50);
                            sub_144fd9dd0(&local_48, sub_14023cb90());
                            v22 = a2->f0x4_32;
                            if (__builtin_expect(!!(v22 != a2->f0x0_32), 0)) {
                                v23 = v22;
                                v24 = (void *)a2->f0x8_64;
                            } else {
                                v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                                v24 = (void *)sub_144d9c140(8, (uint64_t)v25 << 3);
                                v26 = a2->f0x4_32;
                                if (v26 != 0) {
                                    memcpy(v24, a2->f0x8_64, (uint64_t)v26 << 3);
                                }
                                v27 = a2->f0x8_64;
                                if (v27 != 0) {
                                    sub_144d9c130(v27);
                                }
                                a2->f0x8_64 = (uint64_t)v24;
                                a2->f0x0_32 = v25;
                                v23 = a2->f0x4_32;
                            }
                            a2->f0x4_32 = v23 + 1;
                            *(uint64_u *)(v24 + ((uint64_t)(uint32_t)v23 << 3)) = local_50;
                            sub_144fd9d80(local_48);
                            v21 = v21 + 8;
                            if ((uint64_t)v19 << 3 == v21) goto L_b42;
                        }
                    continue_14107fb74:
                        v6 = (void *)v6 + 24;
                        v8 = v8 - 24;
                    } while (v8 != 0);
                }
            }
        }
    }
    v28 = (struct s_14107fb00_35 *)sub_144e8f430(v1 + 16, *(uint32_u *)&g_14999e52c);
    if (v28 != NULL) {
        v29 = v28->f0xc_32;
        if (v29 != 0) {
            v30 = (void *)v28->f0x10_64;
            v31 = 0;
            do {
                local_50 = *(uint64_u *)(v30 + v31);
                if (__builtin_expect(!!(v3 != NULL), 0)) {
                    sub_14107ff00(v3->f0x8_64, v3->f0x10_16, &local_50);
                }
                sub_144fd9dd0(&local_48, sub_14023cb90());
                v32 = a2->f0x4_32;
                if (v32 != a2->f0x0_32) {
                    v33 = v32;
                    v34 = (void *)a2->f0x8_64;
                } else {
                    v35 = (v32 < 2 ? 1 : v32 >> 1) + v32;
                    v34 = (void *)sub_144d9c140(8, (uint64_t)v35 << 3);
                    v36 = a2->f0x4_32;
                    if (v36 != 0) {
                        memcpy(v34, a2->f0x8_64, (uint64_t)v36 << 3);
                    }
                    v37 = a2->f0x8_64;
                    if (v37 != 0) {
                        sub_144d9c130(v37);
                    }
                    a2->f0x8_64 = (uint64_t)v34;
                    a2->f0x0_32 = v35;
                    v33 = a2->f0x4_32;
                }
                a2->f0x4_32 = v33 + 1;
                *(uint64_u *)(v34 + ((uint64_t)(uint32_t)v33 << 3)) = local_50;
                sub_144fd9d80(local_48);
                v31 = v31 + 8;
            } while ((uint64_t)v29 << 3 != v31);
        }
    }
L_b31:
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
L_b42:
    sub_144fd9dd0(&local_50, sub_14023cb90());
    v38 = v3->f0x20_16;
    if (__builtin_expect(!!(v38 == 0), 1)) {
        sub_144fd9d80(local_50);
        return;
    }
    v39 = (void *)v3->f0x18_64;
    v40 = 0;
    for (;;) {
        v41 = *(uint64_u *)(v39 + v40);
        v42 = a2->f0x4_32;
        if (v42 != a2->f0x0_32) {
            v43 = v42;
            v44 = (void *)a2->f0x8_64;
        } else {
            v45 = (v42 < 2 ? 1 : v42 >> 1) + v42;
            v44 = (void *)sub_144d9c140(8, (uint64_t)v45 << 3);
            v46 = a2->f0x4_32;
            if (v46 != 0) {
                memcpy(v44, a2->f0x8_64, (uint64_t)v46 << 3);
            }
            v47 = a2->f0x8_64;
            if (v47 != 0) {
                sub_144d9c130(v47);
            }
            a2->f0x8_64 = (uint64_t)v44;
            a2->f0x0_32 = v45;
            v43 = a2->f0x4_32;
        }
        v40 = v40 + 8;
        a2->f0x4_32 = v43 + 1;
        *(uint64_u *)(v44 + ((uint64_t)(uint32_t)v43 << 3)) = v41;
        if ((uint32_t)v38 << 3 == v40) break;
    }
    sub_144fd9d80(local_50);
    return;
}

void sub_14107ff00(void *a1, uint16_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14107ff00_32 *v3;

    if (a2 == 0) {
        return;
    }
    v1 = *(uint32_u *)(*(uint64_u *)a3 + 160);
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a1 + (v2 << 3));
        if (v1 == v3->f0xa4_32) break;
        v2 = v2 + 1;
        if (a2 == v2) {
            return;
        }
    }
    *(ptr_u *)a3 = v3;
    return;
}
