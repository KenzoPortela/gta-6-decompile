#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401a0eb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a0a40.h"
#include "unsorted/1401a1390.h"
#include "unsorted/140ddcff0.h"
#include "unsorted/140f23030.h"
#include "unsorted/140f235b0.h"
#include "unsorted/141226960.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144fb8970.h"
#include "unsorted/144fb8980.h"
#include "unsorted/1450652c0.h"
#include "unsorted/145238e00.h"
#include "unsorted/1452dd900.h"

void sub_1401a0eb0(struct s_1401a0eb0_0 *a1)
{
    uint32_t v1, v2, v18, v30;
    uint64_t v3, v8, v17, v19, v20, v21, v23, v27, v39;
    struct s_1401a0eb0_32 *v4;
    void *v5, *v9, *v22, *v33;
    uint16_t v6, v29, v38;
    uint128_t v7, v12, v13, v14, v15, v16, v26, v31, v34, v35, v36, v37;
    struct s_145238e00_0 *v10;
    struct s_1401a0eb0_33 *v11;
    struct s_1401a0eb0_34 *v24;
    struct s_1401a0eb0_35 *v25;
    struct s_1401a0eb0_36 *v28;
    struct s_1401a0eb0_37 *v32;
    uint8_t local_3f8[48];
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint8_t local_3a0[8];
    uint8_t local_194[284];

    if ((uint32_t)sub_144dc06c0(a1->f0xd30_32) <= 2999) {
        return;
    }
    a1->f0xd30_32 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)local_3a0 = 64;
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        sub_1450654c0(a1);
        return;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        if (v2 != 64) {
            v4 = *(ptr_u *)((void *)a1 + (v3 << 3) + 32);
            v5 = (void *)v4->f0x8_64;
            if (v5 != NULL) {
                if (*(uint8_t *)(v5 + 20) == 1 && *(uint8_t *)(v5 + 26) == 1) {
                    v6 = v4->f0x18_16;
                    *(uint64_u *)&local_3f8[32] = v6;
                    if (v6 >= 2) {
                        v7 = *(uint128_t *)((void *)v4 + 48);
                        *(uint64_u *)&local_3f8[40] = v2;
                        v8 = 0;
                        while (*(uint32_u *)&local_3f8[40] != 64) {
                            v9 = *(ptr_u *)(v4->f0x10_64 + (v8 << 3));
                            v10 = *(ptr_u *)v9;
                            v11 = (struct s_1401a0eb0_33 *)sub_145238e00(v10);
                            if (v11 == NULL) goto continue_b15;
                            memcpy(local_194, v11->f0x340_64, 284);
                            local_3c8 = *(uint128_t *)((void *)v10 + 112);
                            sub_144dc3790(&local_3c8, &local_3b8);
                            ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_194, 21,   &v12);
                            v13 = (uint128_t)as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v12));
                            v14 = v_fsub32x4(local_3b8, v7);
                            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v17 = *(uint64_u *)&local_3f8[40];
                                v18 = v17 + 1;
                                *(uint32_u *)&local_3a0[4] = v18;
                                *(ptr_u *)(local_3f8 + ((uint64_t)(uint32_t)v17 << 3) + 96) = v9;
                                *(uint64_u *)&local_3f8[40] = v18;
                                v2 = v18;
                            }
                        continue_b15:
                            v8 = v8 + 1;
                            if (*(uint64_u *)&local_3f8[32] == v8) break;
                        }
                    }
                }
            }
            v3 = v3 + 1;
            if (v3 < v1) continue;
            if (v2 == 0) {
                v19 = v1;
                break;
            }
        }
        v20 = 0;
        do {
            sub_140f234c0(a1, *(uint64_u *)(local_3f8 + v20 + 96));
            v20 = v20 + 8;
        } while ((uint64_t)v2 << 3 != v20);
        v19 = a1->f0x1c_32;
        break;
    }
    if ((uint32_t)v19 == 0) {
        sub_1450654c0(a1);
        return;
    }
    v21 = 0;
    v22 = (void *)a1 + 40;
    v23 = 1;
    for (;;) {
        v24 = *(ptr_u *)((void *)a1 + (v21 << 3) + 32);
        v25 = (struct s_1401a0eb0_35 *)v24->f0x8_64;
        if (v25 != NULL) {
            if (v24->f0x18_16 != 0) {
                if (v25->f0x14_8 == 1 && v25->f0x1a_8 == 1 && v21 + 1 < (uint32_t)v19) {
                    if (v25->f0x26_8 == 0) {
                        v26 = *(uint128_t *)((void *)v24 + 48);
                        v27 = v23;
                        for (;;) {
                            v28 = *(ptr_u *)((void *)a1 + (v27 << 3) + 32);
                            if ((uint8_t)sub_140f234a0(v28, *(uint64_u *)v24->f0x10_64) != 0) {
                                v29 = v28->f0x18_16;
                                if (v29 != 0) {
                                    v30 = v25->f0x1f8_32;
                                    if ((int32_t)v30 <= 0 || v24->f0x18_16 + (uint32_t)v29 <= v30) {
                                        v31 = v_fsub32x4(v26, *(uint128_u *)((void *)v28 + 48));
                                        v32 = (struct s_1401a0eb0_37 *)sub_1401a1370(v24);
                                        v33 = (void *)sub_14122b490(v32->f0x8_64, v32->f0x10_16, 2);
                                        *(ptr_u *)&local_3f8[32] = v28;
                                        memcpy(local_3a0, v33, 284);
                                        ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_3a0, 24,   &v34);
                                        v35 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                                        v36 = (uint128_t)as_u32(as_f32((uint32_t)v34) * as_f32((uint32_t)v34));
                                        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v_shuffle32x4(v36, v36, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                            for (;;) {
                                                v38 = *(uint16_u *)(*(uint64_u *)&local_3f8[32] + 24);
                                                if (v38 == 0) break;
                                                if ((uint8_t)sub_140f235b0(v24, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3f8[32] + 16) + ((uint64_t)((uint32_t)v38 - 1) << 3))) == 0) break;
                                            }
                                        }
                                    }
                                }
                            }
                            v19 = a1->f0x1c_32;
                            v27 = v27 + 1;
                            if (v27 >= v19) break;
                        }
                    } else {
                        v39 = 0;
                        for (;;) {
                            sub_140f234a0(*(uint64_u *)(v22 + (v39 << 3)), *(uint64_u *)v24->f0x10_64);
                            v19 = a1->f0x1c_32;
                            if (v23 + v39 + 1 >= v19) break;
                            v39 = v39 + 1;
                        }
                    }
                }
            }
        }
        v21 = v21 + 1;
        if (v21 >= (uint32_t)v19) break;
        v22 = v22 + 8;
        v23 = v23 + 1;
    }
    sub_1450654c0(a1);
    return;
}

void sub_1401a1250(struct s_1401a1250_0 *a1)
{
    uint64_t v1;

    sub_1401a1280(a1);
    if (a1->f0x1a_16 != 0) {
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1401a1280(struct s_1401a1280_0 *a1)
{
    struct s_1401a1390_0 *v1;
    struct s_1401a1280_32 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v7, v8;
    bool v9;

    v1 = (struct s_1401a1390_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    sub_1401a1390(v1);
    v2 = *(ptr_u *)&g_1490900a8;
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0xffffff) | (v6 & 0x7f000000);
        v8 = v2->f0x20_64;
        v9 = v4 == v8;
        v2->f0x20_64 = v9 ? ((v4 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v4 != v8) {
            v4 = v9 ? v4 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    a1->f0x20_64 = 0;
    return;
}

uint64_t sub_1401a1370(struct s_1401a1370_0 *a1)
{
    struct s_144fb8980_0 *v1;

    v1 = (struct s_144fb8980_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_144fb8970(v1, a1->f0x28_32, a1->f0x2c_32);
}
