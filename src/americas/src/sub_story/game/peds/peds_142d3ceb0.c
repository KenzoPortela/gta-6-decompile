#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3ceb0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"

int32_t sub_142d3ceb0(struct s_142d3ceb0_0 *a1, struct s_142d3ceb0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint128_t xmm10;
    uint32_t v1, v2, v3, v6, v8, v10, v60;
    bool v4, v7, v12, v16, v63;
    uint64_t v5, v19, v20, v21, v46, v50, v61, v64;
    uint64_t v9, v11, v13, v14, v15;
    uint128_t v17, v18, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v37, v38, v40, v41, v43,
        v45, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v62;
    uint32_t v22;
    void *v34, *v35, *v36, *v39, *v42, *v44;
    uint32_t local_244;
    uint64_t local_240;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = a1->f0x58_32;
    local_240 = a3;
    local_244 = v1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a1->f0x0_32;
        for (;;) {
            if (__builtin_expect(!!((v2 & 0x1ff0000) == 0), 0)) {
                v3 = atomic_cas32((uint64_t)a1, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)a1, v2, v2 + 256);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = a1->f0x8_64;
                    v10 = v8;
                    for (;;) {
                        if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                            pause();
                            v9 = a1->f0x8_64;
                        } else {
                            v11 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b22;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = a1->f0x8_64;
                do {
                    *(uint64_u *)local_1a8 = v14;
                    for (; v14 <= 4294967295; v14 = *(uint64_u *)local_1a8) {
                        if ((uint8_t)sub_140006180((void *)a1 + 8, 1, local_1a8) != 0) goto L_b22;
                    }
                    v15 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (*(uint64_u *)local_1a8 != (uint64_t)v14);
            L_b22:
                v2 = v5;
            }
        }
    }
    v17 = *(uint32_u *)a4;
    v18 = *(uint32_u *)a5;
    v19 = *(uint64_u *)a6;
    local_1b8 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    local_1c8 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = sub_1406151a0(v19);
    v21 = sub_1406151a0(*(uint64_u *)a7);
    v22 = a1->f0x4c_32;
    if (__builtin_expect(!!(v22 < 1), 0)) {
        v23 = 0;
        v24 = 0;
        v25 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v26 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v27 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v28 = 0;
        v29 = 0;
        v30 = 0;
        v31 = 0;
    } else {
        v32 = a2->f0x0_32;
        v33 = a2->f0x4_32;
        v35 = (void *)a1->f0x18_64;
        v34 = (void *)a1->f0x28_64;
        v36 = (void *)a1->f0x20_64;
        v37 = v_eq32x4(xmm10, xmm10);
        v38 = (uint32_t)v20;
        local_1d8 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v39 = (void *)a1->f0x40_64;
        v40 = (uint32_t)v21;
        local_218 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v41 = a2->f0x8_32;
        local_1e8 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = (void *)a1->f0x30_64;
        local_228 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v43 = (uint32_t)(v20 >> 32);
        local_1f8 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v44 = (void *)a1->f0x38_64;
        v45 = (uint32_t)(v21 >> 32);
        local_238 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        local_208 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v46 = 0;
        v26 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v27 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v29 = 0;
        v30 = 0;
        v24 = 0;
        v31 = 0;
        v47 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v48 = 0;
        v49 = 0;
        do {
            v50 = v46 << 2;
            v51 = *(uint128_t *)(v44 + v50);
            v52 = v_fsub32x4(*(uint128_t *)(v35 + v50), local_218);
            v53 = v_fsub32x4(*(uint128_t *)(v36 + v50), local_228);
            v54 = v_fsub32x4(*(uint128_t *)(v34 + v50), local_238);
            v55 = *(uint128_t *)(v42 + v50);
            v46 = v46 + 4;
            v56 = v_select32x4(v_eq32x4(local_1b8 & *(uint128_u *)(v39 + v50), local_1c8) & (~v_eq32x4(v51 | v55, 0) & (((v37 ^ v_eq32x4(v51, local_1d8)) | (v37 ^ v_eq32x4(v55, local_1f8))) & ((v_eq32x4(v55, local_208) ^ v37) | (v37 ^ v_eq32x4(v51, local_1e8))))), v_fmuladd32x4(v54, v54, v_fmuladd32x4(v53, v53, v_fmul32x4(v52, v52))), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
            v57 = v_fcmp_olt32x4(v56, v26);
            v58 = v_fcmp_olt32x4(v56, v27);
            v27 = v_select32x4(v58, v_fmax_x86_32x4(v26, v56), v27);
            v30 = v_select32x4(v58, v_select32x4(v57, v29, v55), v30);
            v31 = v_select32x4(v58, v_select32x4(v57, v24, v51), v31);
            v59 = v_fcmp_olt32x4(v56, v47);
            v25 = v_fmin_x86_32x4(v56, v47);
            v26 = v_select32x4(v57, v_fmax_x86_32x4(v47, v56), v26);
            v28 = v_select32x4(v59, v55, v48);
            v29 = v_select32x4(v57, v_select32x4(v59, v48, v55), v29);
            v23 = v_select32x4(v59, v51, v49);
            v24 = v_select32x4(v57, v_select32x4(v59, v49, v51), v24);
            v47 = v25;
            v48 = v28;
            v49 = v23;
        } while ((int32_t)v46 < v22);
    }
    v60 = local_244;
    v61 = local_240;
    *(uint128_t *)local_168 = v23;
    *(uint128_t *)&local_168[16] = v24;
    v62 = a8;
    *(uint128_t *)local_1a8 = v25;
    *(uint128_t *)&local_1a8[32] = v27;
    *(uint128_t *)&local_1a8[16] = v26;
    *(uint128_t *)local_128 = v28;
    *(uint128_t *)&local_128[16] = v29;
    *(uint128_t *)&local_128[32] = v30;
    *(uint128_t *)&local_168[32] = v31;
    v63 = v60 == 0;
    *(uint64_u *)&local_1a8[48] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_1a8[56] = 0x7f7fffff7f7fffff;
    *(uint128_t *)&local_128[48] = 0;
    *(uint128_t *)&local_168[48] = 0;
    v64 = sub_142d3d360(local_1a8, local_128, local_168, v62, v61);
    sub_14241e170(a1, v63);
    return v64;
}

int32_t sub_142d3d360(void *a1, void *a2, void *a3, float a4, uint64_t a5)
{
    struct s_142d3d360_32 *v1;
    uint32_t v2, v3, v4, v5, v7, v8, v10, v12, v13, v26, v28, v29;
    uint64_t v6, v9, v11, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v30, v31;
    float v18, v19;
    bool v27;

    v1 = (struct s_142d3d360_32 *)a5;
    v2 = *(uint32_u *)(a1 + 12);
    v3 = *(uint32_u *)(a1 + 8);
    v4 = *(uint32_u *)a1;
    v5 = *(uint32_u *)(a1 + 4);
    if (v4 >= v5) {
        if (v5 < v3) {
            if (v5 >= v2) {
                v6 = 3;
                v7 = v3;
                v8 = *(uint32_u *)(a1 + 28);
                v9 = 7;
                v10 = 0;
                v11 = 2;
                goto L_b10;
            }
            v6 = 1;
            v12 = v4;
            v13 = *(uint32_u *)(a1 + 20);
            v7 = v3;
            v8 = v2;
            v9 = 3;
            v10 = 0;
            v14 = 5;
            v11 = 2;
            goto L_b11;
        }
    } else if (v4 < v3) {
        if (v4 < v2) {
            v6 = 0;
            v12 = *(uint32_u *)(a1 + 16);
            v13 = v5;
            v7 = v3;
            v8 = v2;
            v9 = 3;
            v10 = 4;
            v14 = 1;
            v11 = 2;
            goto L_b11;
        }
        v6 = 3;
        v7 = v3;
        v8 = *(uint32_u *)(a1 + 28);
        v9 = 7;
        v10 = 0;
        v11 = 2;
        v12 = v4;
        v13 = v5;
        v14 = 1;
        goto L_b11;
    }
    if (v3 >= v2) {
        v6 = 3;
        v7 = v3;
        v8 = *(uint32_u *)(a1 + 28);
        v9 = 7;
        v10 = 0;
        v11 = 2;
    } else {
        v6 = 2;
        v7 = *(uint32_u *)(a1 + 24);
        v8 = v2;
        v9 = 3;
        v10 = 0;
        v11 = 6;
    }
L_b10:
    v12 = v4;
    v13 = v5;
    v14 = 1;
L_b11:
    v15 = v6 << 2;
    v16 = (uint32_t)v15;
    v17 = ((uint64_t)*(uint32_u *)(a2 + v16) << 32) | *(uint32_u *)(a3 + v16);
    if (v17 == 0) {
        return 0;
    }
    v18 = f32_min_x86(a4, 100000000.0f);
    v19 = v18 * v18;
    if (!(v19 >= *(float_u *)(a1 + v15))) {
        return 0;
    }
    v1->f0x0_64 = v17;
    if (v12 >= v13) {
        if (v13 < v7) {
            if (v13 >= v8) {
                v20 = (uint32_t)(v9 + 4);
                v21 = (uint32_t)v14;
                v22 = v10;
                v23 = (uint32_t)v11;
                v8 = *(uint32_u *)(a1 + (v20 << 2));
                goto L_b23;
            }
            v21 = (uint32_t)(v14 + 4);
            v13 = *(uint32_u *)(a1 + (v21 << 2));
            v22 = v10;
            v23 = (uint32_t)v11;
            v20 = (uint32_t)v9;
            v9 = (uint32_t)v14;
            goto L_b23;
        }
    } else if (v12 < v7) {
        if (v12 >= v8) {
            v20 = (uint32_t)(v9 + 4);
            v21 = (uint32_t)v14;
            v22 = v10;
            v23 = (uint32_t)v11;
            v8 = *(uint32_u *)(a1 + (v20 << 2));
            goto L_b23;
        }
        v22 = v10 + 4;
        v12 = *(uint32_u *)(a1 + (v22 << 2));
        v21 = (uint32_t)v14;
        v23 = (uint32_t)v11;
        v20 = (uint32_t)v9;
        v9 = v10;
        goto L_b23;
    }
    if (v7 >= v8) {
        v20 = (uint32_t)(v9 + 4);
        v21 = (uint32_t)v14;
        v22 = v10;
        v23 = (uint32_t)v11;
        v8 = *(uint32_u *)(a1 + (v20 << 2));
    } else {
        v23 = (uint32_t)(v11 + 4);
        v21 = (uint32_t)v14;
        v22 = v10;
        v7 = *(uint32_u *)(a1 + (v23 << 2));
        v20 = (uint32_t)v9;
        v9 = (uint32_t)v11;
    }
L_b23:
    v24 = (uint32_t)(v9 << 2);
    v25 = ((uint64_t)*(uint32_u *)(a2 + v24) << 32) | *(uint32_u *)(a3 + v24);
    if (v25 == 0 || !(v19 >= *(float_u *)(a1 + ((uint64_t)(uint32_t)v9 << 2)))) {
        v26 = 1;
    } else {
        v27 = v12 < v13;
        v28 = v27 ? v12 : v13;
        v1->f0x8_64 = v25;
        v29 = (v28 >= v7 ? v7 : v28) < v8 ? (v28 < v7 ? (v27 ? (uint32_t)v22 : (uint32_t)v21) : (uint32_t)v23) : (uint32_t)v20;
        v30 = v29 << 2;
        v31 = ((uint64_t)*(uint32_u *)(a2 + v30) << 32) | *(uint32_u *)(a3 + v30);
        if (v31 == 0 || !(v19 >= *(float_u *)(a1 + ((uint64_t)v29 << 2)))) {
            v26 = 2;
        } else {
            v1->f0x10_64 = v31;
            v26 = 3;
        }
    }
    return v26;
}
