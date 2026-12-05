#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ce0700.h"
#include "unsorted/140001000.h"
#include "unsorted/140072ed0.h"
#include "unsorted/142e48910.h"
#include "unsorted/14544d110.h"

void sub_140ce0700(struct s_140ce0700_0 *a1, void *a2)
{
    struct s_140ce0700_32 *v1;
    int32_t v2, v13, v16;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42;
    void *v14, *v15, *v22, *v23, *v24, *v25;
    uint64_t v17, v18, v19, v20, v21;
    uint8_t local_3e8[32];
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[256];
    uint8_t local_268[16];
    uint8_t local_198[48];

    v1 = (struct s_140ce0700_32 *)a1->f0x10_64;
    v2 = v1->f0x1414_32;
    if (v2 == v1->f0x1410_32) {
        return;
    }
    v3 = v1->f0xc0_64;
    v4 = v_shuffle64x2(v3, v3, 0, 0);
    v5 = v1->f0xd0_64;
    v6 = v_shuffle64x2(v5, v5, 0, 0);
    v7 = *(uint128_t *)(a1->f0x8_64 + 112);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    v10 = v1->f0xa0_64;
    v11 = v_shuffle64x2(v10, v10, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = v_shuffle32x4(v9, v9, 0, 1, 4, 4);
    if (*(uint8_t *)(a2 + 1121) == 1) {
        *(uint64_u *)local_268 = 48;
        local_388 = *(uint128_t *)((void *)v1 + 48);
        sub_140ce0ae0(a2 + 192, local_268, &local_388);
        v13 = *(uint32_u *)&local_268[4];
        if (v13 <= 12) {
            v1->f0x1414_32 = v2 + 1;
            v14 = (void *)v1 + (uint64_t)v2 * 272;
            v15 = v14 + 5152;
            memset(v15, 0, 260);
            *(ptr_u *)(v14 + 5416) = a2;
            if (__builtin_expect(!!(v13 == 0), 0)) {
                v16 = 2;
            } else {
                v17 = 0;
                v18 = (uint64_t)local_368;
                do {
                    v19 = v17 - 1;
                    *(uint128_t *)v18 = *(uint128_t *)(a2 + 208 + ((uint64_t)*(uint32_u *)(local_3e8 + ((uint64_t)(v13 - 1) << 2) + 392 + (v17 << 2)) << 4));
                    v17 = v19;
                    v18 = v18 + 16;
                } while (-(uint64_t)v13 != v17);
                v20 = 0;
                do {
                    v21 = (uint64_t)local_3e8 + v20 + 128;
                    *(uint128_t *)v21 = v_fadd32x4(v_fadd32x4(v12, v_fsub32x4(v11, v_fadd32x4(v4, v6))), *(uint128_u *)v21);
                    v20 = v20 + 16;
                } while ((uint64_t)((int32_t)v13 > 1 ? v13 : 1) << 4 != v20);
                v16 = v13 + 2;
            }
            local_3b8 = v4;
            sub_14544d110(local_368, local_198, v13, &local_3b8);
            v22 = v14 + 5408;
            *(uint32_u *)v22 = v16;
            local_3c8 = v6;
            sub_14544d110(local_198, v15, v16, &local_3c8);
            *(uint32_u *)v22 = *(uint32_u *)v22 + 2;
            return;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(a2 + 1120) != 1), 1)) {
        return;
    }
    v1->f0x1414_32 = v2 + 1;
    v23 = (void *)v1 + (uint64_t)v2 * 272;
    v24 = v23 + 5152;
    memset(v24, 0, 260);
    *(ptr_u *)(v23 + 5416) = a2;
    v25 = a2 + 992;
    v26 = *(uint128_t *)(a2 + 1072);
    v27 = (uint64_t)v26;
    sub_142e48910(v25, &local_378, local_268);
    v28 = *(uint128_t *)(a1->f0x10_64 + 48);
    v29 = v_shuffle32x4(v28, *(uint128_u *)v25, 4, 5, 2, 3);
    v30 = v_fsub32x4(v_shuffle32x4(v29, v29, 0, 1, 6, 4), v28);
    v31 = local_378;
    v32 = v_shuffle32x4(v_fmul32x4(v30, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = *(uint128_t *)local_268;
    v35 = v_shuffle32x4(v_fmul32x4(v34, v30), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    if (!(!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))))) {
        v40 = v_shuffle32x4(v26, v26, 0, 1, 0, 0);
        if (!(0.0f > as_f32((uint32_t)v37))) {
            v39 = v_fadd32x4(v27, v34);
            v38 = v_fsub32x4(v27, v31);
        } else {
            v39 = v_fadd32x4(v27, v34);
            v38 = v_fsub32x4(v39, v31);
        }
    } else {
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v37))), 1)) {
            v38 = v_fsub32x4(v27, v31);
            v39 = v_fadd32x4(v38, v34);
            v40 = v_shuffle32x4(v26, v26, 0, 1, 0, 0);
        } else {
            v41 = v_fsub32x4(v27, v31);
            v39 = v_fadd32x4(v27, v34);
            v38 = v_fsub32x4(v39, v31);
            v40 = v_shuffle32x4(v41, v41, 0, 1, 4, 4);
        }
    }
    v42 = v_fadd32x4(v12, v_fsub32x4(v11, v_fadd32x4(v4, v6)));
    *(uint128_t *)local_198 = v_fadd32x4(v42, v40);
    *(uint128_t *)&local_198[16] = v_fadd32x4(v42, v_shuffle32x4(v39, v39, 0, 1, 4, 4));
    *(uint128_t *)&local_198[32] = v_fadd32x4(v42, v_shuffle32x4(v38, v38, 0, 1, 4, 4));
    local_398 = v4;
    sub_14544d110(local_198, local_368, 3, &local_398);
    local_3a8 = v6;
    sub_14544d110(local_368, v24, 5, &local_3a8);
    *(uint32_u *)(v23 + 5408) = 7;
    return;
}

void sub_140ce0ae0(struct s_140ce0ae0_0 *a1, struct s_140ce0ae0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v16, v19, v25, v26, v27, v28;
    uint64_t v4, v18;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v20, v21, v22, v23, v24;
    void *v6, *v14;
    float v13;
    uint8_t v15, v17;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (!(v1 < 2)) {
        v5 = *(uint128_t *)a3;
        v6 = (void *)a1 + 16;
        v7 = *(uint128_t *)v6;
        v8 = *(uint128_t *)(v6 + ((uint64_t)v2 << 4));
        v9 = v_fsub32x4(v7, v8);
        v10 = (uint64_t)v_fsub32x4(v5, v8);
        v11 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v9, v9, 1, 1, 3, 3), v9 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        v12 = v_fmul32x4(v_shuffle64x2(v11, v11, 0, 0), v_shuffle64x2(v10, v10, 0, 0));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = (void *)a1 + 32;
        v15 = v13 >= 0.0f;
        v16 = 0xffffffff;
        v17 = !(v13 >= 0.0f);
        v18 = 0;
        v19 = 0xffffffff;
        for (;;) {
            v20 = *(uint128_t *)v14;
            v21 = (uint64_t)v_fsub32x4(v5, v7);
            v22 = v_fsub32x4(v20, v7);
            v23 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v22, v22, 1, 1, 3, 3), v22 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v24 = v_fmul32x4(v_shuffle64x2(v23, v23, 0, 0), v_shuffle64x2(v21, v21, 0, 0));
            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) >= 0.0f)), 0)) {
                if ((v15 & 1) == 0) {
                    v15 = 0;
                    goto continue_b5;
                }
                if (v16 != -1) {
                    v19 = v18;
                    break;
                }
                v15 = 0;
                v16 = 0xffffffff;
                v17 = 1;
                v19 = v18;
                goto continue_b5;
            }
            if (__builtin_expect(!!((v17 & 1) == 0), 1)) {
                v17 = 0;
                goto continue_b5;
            }
            if (__builtin_expect(!!(v19 == -1), 1)) {
                v15 = 1;
                v16 = v18;
                v17 = 0;
                v19 = 0xffffffff;
                goto continue_b5;
            }
            v16 = v18;
        L_b15:
            if (v16 != -1) break;
            v16 = v2;
            break;
        continue_b5:
            v18 = v18 + 1;
            if ((uint64_t)v1 - 1 == v18) goto L_b15;
            v7 = v20;
            v14 = v14 + 16;
        }
        v25 = v19 != -1 ? v19 : v2;
        if (v16 != v25) {
            v26 = a2->f0x4_32;
            do {
                v27 = v26 + 1;
                a2->f0x4_32 = v27;
                *(uint32_u *)((void *)a2 + ((uint64_t)v26 << 2) + 8) = v16;
                v28 = (v16 + 1) % a1->f0x4_32;
                v26 = v27;
                v16 = v28;
            } while (v16 != v25);
            v4 = v27;
            v3 = v25;
        } else {
            v3 = v16;
            v4 = a2->f0x4_32;
        }
    } else {
        v3 = v2;
        v4 = a2->f0x4_32;
    }
    a2->f0x4_32 = v4 + 1;
    *(uint32_u *)((void *)a2 + ((uint64_t)(uint32_t)v4 << 2) + 8) = v3;
    return;
}
