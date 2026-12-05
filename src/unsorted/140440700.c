#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140440700.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14031ff90.h"
#include "unsorted/140341340.h"
#include "unsorted/1403aab20.h"
#include "unsorted/140440d80.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144edc710.h"
#include "unsorted/145238410.h"
#include "unsorted/145272f60.h"
#include "unsorted/1452dd700.h"

void sub_140440700(void *a1, struct s_140440700_1 *a2, struct s_140440700_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v12, v17, v23, v40, v41;
    uint32_t v3, v4, v5, v6, v8, v22, v28, v33, v35, v36, v44, v45;
    void *v7, *v42, *v46, *v47;
    struct s_140440700_32 *v9;
    struct s_144e2d5a0_0 *v10;
    uint128_t v11, v19, v26, v27, v30, v32, v38, v43;
    uint8_t v13, v14, v15, v21, v24, v25, v29, v31, v48;
    struct s_140440700_33 *v16;
    float v18, v20;
    bool v34, v37;
    struct s_140440700_34 *v39;
    uint8_t local_1ab;
    uint8_t local_1aa;
    uint8_t local_1a9;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint64_t local_198;
    uint32_t local_18c;
    uint8_t local_188[20];
    uint8_t local_168[48];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[20];
    uint8_t local_a8[20];

    *(uint64_u *)((void *)a2 + 448) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a2 + 456) = 0x7f8000007f800000;
    a2->f0x1d0_32 = 0x7f7fffff;
    if (a3 == NULL) {
        return;
    }
    v1 = a3->f0x40_64;
    v2 = a3->f0x48_64;
    local_1a9 = a4;
    *(uint64_u *)&local_168[40] = v2;
    local_198 = v1;
    if (v1 == 0) {
        local_19c = 0;
        local_1a0 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (void *)a3 + 24;
        v6 = (uint32_t)sub_145272f60(v7, 0, 7);
        v4 = (uint32_t)sub_145272f60(v7, 0, 4);
        v5 = (uint32_t)sub_145272f60(v7, 0, 1);
        v3 = (uint32_t)sub_145272f60(v7, 0, 5);
        local_19c = (uint32_t)sub_145272f60(v7, 0, 3);
        local_1a0 = (uint32_t)sub_145272f60(v7, 0, 6);
    }
    *(uint128_t *)local_168 = *(uint128_t *)((void *)a2 + 320);
    v8 = a2->f0x150_32;
    *(uint32_u *)&local_168[16] = v8;
    v9 = *(ptr_u *)a1;
    v10 = (struct s_144e2d5a0_0 *)sub_144edcaf0(sub_144d9f7c0(v9->f0x9c_32));
    local_1a8 = (uint64_t)v9;
    v11 = sub_144e2d5a0(v10, v9, local_188, 2, 0);
    v12 = sub_145272f60((void *)a3 + 24, 1, 2);
    local_18c = v6;
    local_1aa = as_f32((uint32_t)v11) > 0.0f;
    v13 = (uint8_t)v6 ^ 1;
    if ((uint8_t)v3 == 0) {
        v14 = 0;
        v15 = v13;
    } else {
        local_1ab = v13;
        v4 = v4;
        v16 = (struct s_140440700_33 *)local_198;
        local_d8 = v16->f0x20_64;
        v17 = sub_1401ecd50(v8, &local_d8);
        if (v16 == NULL) {
            v5 = v5;
            v14 = 0;
            v3 = v3;
            v15 = local_1ab;
        } else {
            v3 = v3;
            v5 = v5;
            v15 = local_1ab;
            if ((uint8_t)v17 == 0) {
                v14 = 0;
            } else {
                v18 = a2->f0x3ac_f32;
                v19 = (uint128_t)as_u32(v18) ^ u128(0x8000000080000000, 0x8000000080000000);
                v20 = f32_max_x86(as_f32((uint32_t)v19), v18);
                v14 = 0.01f >= f32_max_x86(as_f32((uint32_t)(insert128(v19, as_u32(v20), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v20);
            }
        }
    }
    v21 = local_1aa & (v13 & (uint8_t)v12);
    v22 = v5;
    if (((uint8_t)v12 & (uint8_t)v5) == 1) {
        v23 = sub_144e238f0(*(uint32_u *)(local_1a8 + 156));
    } else {
        v23 = v22;
    }
    local_1aa = v21;
    v24 = local_1a0;
    v25 = local_19c;
    if ((((v14 | (uint8_t)v23 | (uint8_t)v4) ^ 1) | v21) == 0) {
        v26 = *(uint128_t *)((void *)a2 + 384);
        v27 = sub_140440d80(local_1a8);
        local_e8 = v26;
        sub_1403ab280((void *)a2 + 288, local_188, &local_e8, v27);
        v28 = *(uint32_u *)&local_188[16];
        v29 = local_1a9;
        *(uint128_t *)local_168 = *(uint128_t *)local_188;
        *(uint32_u *)&local_168[16] = v28;
        v5 = v22;
        v3 = v3;
        v30 = v28;
    } else {
        v31 = local_1a9;
        v29 = v31;
        if (((uint8_t)local_18c & v31) == 1) {
            v32 = *(uint128_t *)((void *)a2 + 384);
            v33 = a2->f0x190_32;
            if ((uint8_t)sub_1452dd700(*(uint32_u *)(local_1a8 + 156)) == 0) {
                v33 = (uint32_t)sub_140440d80(local_1a8);
            }
            *(uint128_t *)((void *)a2 + 288) = v32;
            a2->f0x130_32 = v33;
            v30 = v8;
        } else {
            v30 = v8;
        }
    }
    v34 = v24 != 0;
    if (v34) {
        v35 = a2->f0x190_32;
        local_f8 = *(uint128_t *)((void *)a2 + 384);
        local_1ab = v15;
        v4 = v4;
        sub_1403ab280((void *)a2 + 288, local_188, &local_f8, v35);
        v15 = local_1ab;
        *(uint128_t *)local_168 = *(uint128_t *)local_188;
        v36 = a2->f0x150_32;
        *(uint32_u *)&local_168[16] = v36;
        v30 = v36;
        v5 = v5;
        v3 = v3;
    }
    v37 = v29 != 0;
    if (v37) {
        a2->f0x493_8 = 0;
    }
    if (local_198 != 0) {
        v38 = *(uint128_t *)local_168;
        local_108 = v38;
        if ((uint8_t)sub_145238410(&local_108, v30) != 0) {
            if ((((uint8_t)v5 | (uint8_t)v4 | (v25 | v29) | v24 | (uint8_t)v3 | local_1aa) & 1) == 0) {
                return;
            }
            if (((uint8_t)v4 | (uint8_t)v3 | (uint8_t)v5) != 1) {
                sub_1401eda10(local_168, local_188, local_198);
            } else {
                *(uint128_t *)local_188 = *(uint128_t *)local_168;
                *(uint32_u *)&local_188[16] = v30;
            }
            v39 = (struct s_140440700_34 *)local_1a8;
            if (v34) {
                *(uint128_t *)local_188 = v38;
            }
            v40 = sub_144e6ea40(v39->f0x9c_32);
            if (v40 == 0) {
                v41 = 0;
            } else {
                v41 = sub_140066b50(sub_144e6e9f0(v40), 0x67d805c4);
            }
            if ((local_1aa | ((uint8_t)v5 | (uint8_t)v41)) != 1) {
                if (((v25 ^ 1) | v15 | v29) == 0) {
                    v42 = (void *)a2 + 352;
                    v43 = a2->f0x170_32;
                    local_118 = *(uint128_t *)v42;
                    if ((uint8_t)sub_145238410(&local_118, v43) == 0) {
                        return;
                    }
                    v44 = *(uint32_u *)&local_188[16];
                    local_128 = *(uint128_t *)local_188;
                    sub_1403ab280(v42, local_a8, &local_128, v44);
                    v45 = *(uint32_u *)&local_a8[16];
                    v46 = (void *)a2 + 288;
                    local_138 = *(uint128_t *)local_a8;
                    sub_1403aaf10(v46, local_c8, &local_138, v45);
                    *(uint128_t *)v46 = *(uint128_t *)local_c8;
                    a2->f0x130_32 = *(uint32_u *)&local_c8[16];
                    a2->f0x492_8 = 1;
                    return;
                }
                if (v25 != 0) {
                    a2->f0x492_8 = 1;
                } else if (v37) {
                    v47 = *(ptr_u *)&local_168[40];
                    if (v47 != NULL) {
                        v48 = *(uint32_u *)v47 != 0;
                    } else {
                        v48 = 0;
                    }
                    a2->f0x492_8 = v48;
                    goto L_b25;
                }
                if (((v24 ^ 1) | v29) == 0) {
                    *(uint128_t *)((void *)a2 + 352) = *(uint128_t *)local_188;
                    return;
                }
            }
        L_b25:
            *(uint128_t *)((void *)a2 + 352) = *(uint128_t *)local_188;
            a2->f0x170_32 = *(uint32_u *)&local_188[16];
            return;
        }
    }
    *(uint64_u *)((void *)a2 + 352) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a2 + 360) = 0x7f8000007f800000;
    a2->f0x170_32 = 0x7f7fffff;
    return;
}
