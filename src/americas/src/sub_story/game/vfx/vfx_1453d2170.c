#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/peds/peds_1407bf500.h"
#include "americas/src/sub_story/game/task/ai_142cf3a40.h"

void sub_1453d2170(struct s_1453d2170_0 *a1, void *a2, void *a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v7, v8, v9;
    int32_t v2, v14, v15, v19;
    void *v3, *v13, *v16, *v20;
    uint128_t v4, v5, v10, v11, v12;
    uint32_t v6, v17, v18;
    uint8_t local_268[544];

    sub_1407bf6a0(local_268);
    v1 = *(int32_u *)a3;
    v2 = *(uint32_u *)a4;
    v3 = a2 + (v1 << 9);
    v4 = *(uint32_u *)(v3 + 8);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v1 << 5;
    if (v2 < 2) {
        v7 = v5;
    } else {
        v8 = (int64_t)v2 << 4;
        v9 = 16;
        do {
            v10 = *(uint32_u *)(v3 + v9 + 8);
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = (uint32_t)v5;
            v9 = v9 + 16;
            v5 = v_shuffle32x4(v_shuffle32x4(v5, v_fmin_x86_32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11), 4, 5, 2, 3), v_fmax_x86_32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v11), 0, 5, 2, 3);
        } while (v8 != v9);
        v7 = v5;
    }
    v13 = (void *)a6;
    if (__builtin_expect(!!((uint8_t)sub_1407bf6c0(local_268, v3, (uint32_t)v2) == 0), 0)) {
        *(uint32_u *)a4 = 31;
    } else if (a5 != 0) {
        v14 = a1->f0x2080_32;
        if (__builtin_expect(!!(v14 <= 31), 0)) {
            sub_1453d2310(local_268, (void *)a1 + ((int64_t)v14 << 8), (void *)a1 + ((int64_t)v14 << 2) + 8192, 16);
            v15 = a1->f0x2080_32;
            if (*(int32_u *)((void *)a1 + ((int64_t)v15 << 2) + 8192) >= 1) {
                v16 = (void *)a1 + ((int64_t)v15 << 8);
                *(uint128_t *)v16 = insert128(*(uint128_t *)v16, v7, 64, 64);
            }
            a1->f0x2080_32 = v15 + 1;
        }
        *(uint32_u *)a4 = 0;
    } else {
        v17 = *(uint32_u *)a3;
        v18 = v17 + (uint64_t)-((uint32_t)(v17 + (uint64_t)((v17 + 1) >> 31) + 1) & 0xfffffffe) + 1;
        *(uint32_u *)a3 = v18;
        v19 = v18 << 5;
        v20 = a2 + ((int64_t)v19 << 4);
        sub_1453d2310(local_268, v20, a4, 32);
        if (*(int32_u *)a4 < 1) {
            v6 = v19;
        } else {
            *(uint128_t *)v20 = insert128(*(uint128_t *)v20, v7, 64, 64);
            v6 = v19;
        }
    }
    *(uint32_u *)v13 = v6;
    return;
}

void sub_1453d2310(struct s_1453d2310_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t xmm10;
    int32_t v1, v3, v11, v26, v39, v45, v48, v49, v54;
    void *v2, *v4, *v6, *v35, *v38, *v41, *v46, *v50, *v55, *v58;
    uint64_t v5, v9, v12, v13, v15, v34, v42, v51;
    uint128_t v7, v8, v14, v16, v17, v18, v19, v20, v22, v23, v24, v25, v36, v37, v43, v44, v52, v53,
        v59, v60;
    struct s_1453d2310_32 *v10, *v21;
    int64_t v27, v30, v31, v32, v47, v56, v57;
    float v28, v33;
    uint32_t v29, v40;
    uint64_t local_128;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    *(uint32_u *)a3 = 0;
    local_11c = a4;
    v1 = a1->f0x0_32;
    if (v1 < 4) {
        return;
    }
    v2 = (void *)a1->f0x210_64;
    v3 = (uint32_t)sub_1453d2950((uint32_t)v1, v2);
    if (v3 == -1) {
        return;
    }
    v4 = (void *)a1 + 16;
    v5 = (int64_t)v3 << 4;
    *(uint32_u *)((void *)a1 + v5 + 28) = 2;
    v6 = v2 + v5;
    *(uint128_t *)a2 = *(uint128_t *)v6;
    v7 = *(uint128_t *)v6;
    *(uint32_u *)a3 = 1;
    v8 = u128(0x3f8000003f800000, 0x3f800000);
    v9 = 0;
    v10 = NULL;
    for (;;) {
        v11 = a1->f0x0_32;
        if (v11 < 1) {
            v8 = xmm10;
        } else {
            v12 = (int64_t)v11 << 4;
            v13 = 0;
            v14 = u128(0xc0000000c0000000, 0xc0000000c0000000);
            do {
                v15 = a1->f0x210_64 + v13;
                if (*(uint32_u *)((void *)a1 + v13 + 28) != 0 && v15 != (uint64_t)v6) goto continue_b5;
                v16 = v_fsub32x4(*(uint128_t *)v15, v7);
                v17 = v_fmul32x4(v16, v16);
                v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                if ((v_fcmp_uge32x4(0, v19) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b5;
                v20 = rsqrtps(v19);
                v21 = v4 + v13;
                v22 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
                v23 = v_fmul32x4(v22, v8);
                *(uint128_t *)v21 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), *(uint128_u *)v21, 0, 5, 6, 7);
                v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v7, 0, 2, 4, 6), v_shuffle32x4(v23, v7, 1, 3, 5, 7));
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                if (__builtin_expect(!!((v_fcmp_uge32x4(v14, v25) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    v14 = v25;
                    v9 = a1->f0x210_64 + v13;
                    xmm10 = v22;
                    v10 = v21;
                }
            continue_b5:
                v13 = v13 + 16;
            } while (v12 != v13);
            v8 = xmm10;
        }
        if (v9 == 0) break;
        v26 = *(uint32_u *)a3;
        if (v9 == (uint64_t)v6) {
            local_128 = (uint64_t)a2 + 16;
            *(ptr_u *)&local_f8[24] = a2 - 16;
            v27 = (uint32_t)v26;
            v28 = 0.09f;
            v29 = v26;
            v30 = (uint32_t)v26;
            v31 = (uint32_t)v26;
            for (;;) {
                if (__builtin_expect(!!((int32_t)v27 >= 4), 1)) {
                    v32 = (uint32_t)(v27 - 1);
                    v33 = v28 * v28;
                    v34 = v32 << 4;
                    v35 = a2 + v34;
                    *(uint64_u *)local_f8 = *(uint64_u *)v35;
                    *(uint64_u *)&local_f8[8] = 0;
                    v36 = *(uint128_t *)(v35 - 16);
                    v37 = v_fsub32x4(*(uint128_t *)a2, v36);
                    local_118 = (uint64_t)v36;
                    local_108 = (uint64_t)v37;
                    if (__builtin_expect(!!(v33 > as_f32((uint32_t)sub_1453d2850(&local_118, &local_108, local_f8))), 0)) {
                        if ((int32_t)v27 >= (int32_t)v29) {
                            v31 = v29 - 1;
                        } else {
                            v38 = (void *)(v34 + local_128);
                            do {
                                v32 = v32 + 1;
                                *(uint128_t *)(v38 - 16) = *(uint128_t *)v38;
                                v31 = (int64_t)*(int32_u *)a3 - 1;
                                v38 = v38 + 16;
                            } while (v32 < v31);
                        }
                        v29 = v31;
                        *(uint32_u *)a3 = v31;
                        v32 = (uint32_t)v27 - 2;
                        v30 = v29;
                    }
                    v39 = (int32_t)((uint32_t)v32 + 1) % (int32_t)v29;
                    if (!((int32_t)v29 < 4)) {
                        v40 = v39 + 1;
                        v41 = *(ptr_u *)&local_f8[24];
                        v42 = (uint64_t)(uint32_t)v39 << 4;
                        *(uint64_u *)local_f8 = *(uint64_u *)(a2 + v42);
                        *(uint64_u *)&local_f8[8] = 0;
                        v43 = *(uint128_t *)(v41 + ((uint64_t)(v39 == 0 ? v29 : (uint32_t)v39) << 4));
                        v44 = v_fsub32x4(*(uint128_t *)(a2 + ((uint64_t)((uint32_t)v39 == v29 - 1 ? 0 : v40) << 4)), v43);
                        local_118 = (uint64_t)v43;
                        local_108 = (uint64_t)v44;
                        if (__builtin_expect(!!(v33 > as_f32((uint32_t)sub_1453d2850(&local_118, &local_108, local_f8))), 1)) {
                            v45 = (uint32_t)v30 - 1;
                        if (__builtin_expect(!!(v33 > as_f32((uint32_t)sub_1453d2850(&local_118, &local_108, local_f8))), 0)) {
                                v30 = (uint32_t)v45;
                            } else {
                                v46 = (void *)(v42 + local_128);
                                v47 = (uint32_t)v39;
                                do {
                                    v47 = v47 + 1;
                                    *(uint128_t *)(v46 - 16) = *(uint128_t *)v46;
                                    v30 = (int64_t)*(int32_u *)a3 - 1;
                                    v46 = v46 + 16;
                                } while (v47 < v30);
                            }
                            *(uint32_u *)a3 = v30;
                            v48 = v39;
                            v31 = (uint32_t)v30;
                        } else {
                            v48 = v40;
                        }
                        v49 = v48 % (int32_t)v30;
                        if (__builtin_expect(!!((int32_t)v30 < 4), 0)) {
                            v27 = (uint32_t)v30;
                            v29 = v27;
                        } else {
                            v50 = *(ptr_u *)&local_f8[24];
                            v51 = (uint64_t)(uint32_t)v49 << 4;
                            *(uint64_u *)local_f8 = *(uint64_u *)(a2 + v51);
                            *(uint64_u *)&local_f8[8] = 0;
                            v52 = *(uint128_t *)(v50 + ((uint64_t)(v49 == 0 ? (uint32_t)v30 : (uint32_t)v49) << 4));
                            v53 = v_fsub32x4(*(uint128_t *)(a2 + ((uint64_t)(uint32_t)((uint32_t)v49 == (uint32_t)v30 - 1 ? 0 : v49 + 1) << 4)), v52);
                            local_118 = (uint64_t)v52;
                            local_108 = (uint64_t)v53;
                            if (__builtin_expect(!!(v33 > as_f32((uint32_t)sub_1453d2850(&local_118, &local_108, local_f8))), 0)) {
                                v54 = (uint32_t)v31 - 1;
                                if (v49 >= v54) {
                                    v31 = (uint32_t)v54;
                                } else {
                                    v55 = (void *)(v51 + local_128);
                                    v56 = (uint32_t)v49;
                                    do {
                                        v56 = v56 + 1;
                                        *(uint128_t *)(v55 - 16) = *(uint128_t *)v55;
                                        v31 = (int64_t)*(int32_u *)a3 - 1;
                                        v55 = v55 + 16;
                                    } while (v56 < v31);
                                }
                                *(uint32_u *)a3 = v31;
                            }
                            v27 = (uint32_t)v31;
                            v29 = v27;
                            v30 = v27;
                        }
                    } else {
                        v27 = v29;
                    }
                }
                v28 = v28 + v28;
                if (__builtin_expect(!!((int32_t)v27 < (int32_t)local_11c), 1)) {
                    return;
                }
            }
        }
        if (__builtin_expect(!!(v26 < 3), 0)) {
            v57 = (uint32_t)v26;
            goto continue_b16;
        }
        v58 = a2 + ((uint64_t)(uint32_t)v26 << 4);
        local_b8 = *(uint64_u *)(v58 - 16);
        v59 = *(uint128_t *)(v58 - 32);
        v60 = v_fsub32x4(*(uint128_t *)v9, v59);
        local_d8 = (uint64_t)v59;
        local_c8 = (uint64_t)v60;
        if (!(0.0081f > as_f32((uint32_t)sub_1453d2850(&local_d8, &local_c8, &local_b8)))) {
            v57 = (uint32_t)v26;
        } else {
            v57 = (uint32_t)(v26 - 1);
        }
    continue_b16:
        *(uint32_u *)a3 = v57 + 1;
        *(uint128_t *)(a2 + ((int64_t)(int32_t)v57 << 4)) = *(uint128_t *)v9;
        v10->f0xc_32 = 2;
        v7 = *(uint128_t *)v9;
        xmm10 = v8;
    }
    return;
}

uint128_t sub_1453d2850(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a1;
    local_58 = v1;
    local_48 = v2;
    v3 = (uint32_t)sub_1453d28d0(&local_48, &local_38, &local_58);
    v4 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a2, v2), v1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
}

uint128_t sub_1453d28d0(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    local_18 = v1;
    local_28 = *(uint128_t *)a2;
    return sub_1453d2900(&local_18, &local_28);
}

uint128_t sub_1453d2900(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    return ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) == 0.0f), 0, 32) & insert128(v7, as_u32(as_f32((uint32_t)v7) / as_f32((uint32_t)v6)), 0, 32);
}

int32_t sub_1453d2950(int32_t a1, void *a2)
{
    uint32_t v1;
    float v2, v3, v5, v6;
    uint64_t v4;

    if (a1 < 1) {
        v1 = 0xffffffff;
    } else {
        v2 = 3.4028235e38f;
        v3 = 3.4028235e38f;
        v4 = 0;
        v1 = 0xffffffff;
        do {
            v5 = *(float_u *)(a2 + 4);
            if (__builtin_expect(!!(v2 > v5), 0)) {
                v3 = *(float_u *)a2;
            } else {
                if (v5 != v2) goto continue_b5;
                v6 = *(float_u *)a2;
                if (!(v3 > v6)) goto continue_b5;
                v3 = v6;
            }
            v2 = v5;
            v1 = v4;
        continue_b5:
            v4 = v4 + 1;
            a2 = a2 + 16;
        } while ((uint32_t)a1 != v4);
    }
    return v1;
}
