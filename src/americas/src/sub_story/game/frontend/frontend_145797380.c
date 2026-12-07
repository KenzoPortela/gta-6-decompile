#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145797380.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"

int32_t sub_145797380(struct s_145797380_0 *a1, void *a2, uint128_t a3, struct s_145797380_3 *a4)
{
    uint128_t v1, v2, v5, v11, v12, v13, v16, v19, v21, v23, v24, v26, v28, v34, v35, v36, v37, v38, v39,
        v41;
    float v3, v4, v6, v7, v8, v9, v10, v17, v22, v29, v30, v31, v32, v33, v40, v42, v43, v44, v45;
    uint8_t v14, v15;
    uint32_t v18, v20, v25, v27, v46;

    v1 = *(uint128_t *)a4;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0), 0)) {
        v2 = *(uint128_t *)a2;
        v3 = a4->f0x8_f32;
        v4 = a4->f0x4_f32;
        v5 = v_fmul32x4(v1, v2);
        v6 = v3 * as_f32((uint32_t)a3);
        v7 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
        v8 = v7 + as_f32((uint32_t)v5);
        v9 = as_f32(as_u32(v6) & 0x7fffffff);
        v10 = v9 - as_f32(as_u32(v8) & 0x7fffffff);
        if (__builtin_expect(!!(!(v10 > 1e-6f)), 1)) {
            if (!(v10 > -1e-6f)) {
                v11 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v5);
                v12 = v_fsub32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 1, 0, 6, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                if (!(as_f32((uint32_t)v12) > 1e-6f)) {
                    v13 = v_fcmp_olt32x4(0x358637bdb58637bd, v12);
                    v14 = movemask64x2(v_shuffle32x4(v13, v13, 0, 0, 5, 5));
                    v15 = v14 >> 1;
                    if ((v14 & 1) != 0) {
                        if (v15 != 0) {
                            a1->f0x8_32 = a3;
                            a1->f0x0_32 = v2;
                            a1->f0x4_f32 = as_f32((uint32_t)v11 ^ 0x80000000) / v4;
                            v16 = u128(0x8000000080000000, 0x8000000080000000);
                            v17 = as_f32((uint32_t)a3);
                            goto L_b28;
                        }
                        if (!(as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)) > -1e-6f)) {
                            v18 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
                            a1->f0x4_32 = v18 ^ 0x80000000;
                            a1->f0x8_32 = a3;
                            a1->f0x0_f32 = (v7 - v6) / as_f32((uint32_t)v1);
                            a1->f0x10_32 = (uint32_t)v2 ^ 0x80000000;
                            a1->f0x14_32 = v18;
                            a1->f0x18_32 = a3;
                            *(uint128_t *)&a1->f0x20_32 = *(uint128_u *)a1 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v19 = *(uint128_u *)&a1->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                            *(uint128_t *)((void *)a1 + 48) = v19;
                            return 4;
                        }
                        a1->f0x0_32 = v2;
                        v20 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
                        a1->f0x4_32 = v20 ^ 0x80000000;
                        a1->f0x8_32 = a3;
                        a1->f0x10_32 = (uint32_t)v2 ^ 0x80000000;
                        a1->f0x14_32 = v20;
                        v21 = u128(0x8000000080000000, 0x8000000080000000);
                        a1->f0x18_32 = a3;
                        *(uint128_t *)&a1->f0x20_32 = v21 ^ *(uint128_u *)a1;
                        v19 = v21 ^ *(uint128_u *)&a1->f0x10_32;
                        *(uint128_t *)((void *)a1 + 48) = v19;
                        return 4;
                    }
                    if (v15 != 0) {
                        a1->f0x8_32 = a3;
                        a1->f0x0_32 = v2;
                        v22 = 1.0f / v4;
                        a1->f0x4_f32 = as_f32((uint32_t)v11 ^ 0x80000000) * v22;
                        a1->f0x18_32 = a3;
                        a1->f0x10_32 = (uint32_t)v2 ^ 0x80000000;
                        a1->f0x14_f32 = (as_f32((uint32_t)v5) - v6) * v22;
                        v23 = u128(0x8000000080000000, 0x8000000080000000);
                        *(uint128_t *)&a1->f0x20_32 = v23 ^ *(uint128_u *)a1;
                        v19 = v23 ^ *(uint128_u *)&a1->f0x10_32;
                        *(uint128_t *)((void *)a1 + 48) = v19;
                        return 4;
                    }
                    if (as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)) > -1e-6f) {
                        a1->f0x8_32 = a3;
                        a1->f0x0_32 = (uint32_t)v2 ^ 0x80000000;
                        a1->f0x4_f32 = (as_f32((uint32_t)v5) - v6) / v4;
                        a1->f0x10_32 = v2;
                        a1->f0x14_32 = (uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3) ^ 0x80000000;
                        v24 = u128(0x8000000080000000, 0x8000000080000000);
                        a1->f0x18_32 = a3;
                        *(uint128_t *)&a1->f0x20_32 = v24 ^ *(uint128_u *)a1;
                        v19 = v24 ^ *(uint128_u *)&a1->f0x10_32;
                        *(uint128_t *)((void *)a1 + 48) = v19;
                        return 4;
                    }
                    a1->f0x0_32 = v2;
                    v25 = (uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3) ^ 0x80000000;
                    a1->f0x4_32 = v25;
                    a1->f0x8_f32 = (v7 - as_f32((uint32_t)v5)) / v3;
                    a1->f0x14_32 = v25;
                    a1->f0x18_32 = a3;
                    a1->f0x10_f32 = (v7 - v6) / as_f32((uint32_t)v1);
                    a1->f0x28_32 = a3;
                    a1->f0x20_32 = (uint32_t)v2 ^ 0x80000000;
                    a1->f0x24_f32 = (as_f32((uint32_t)v5) - v6) / v4;
                    v26 = u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v27 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
                    a1->f0x4_32 = v27;
                    a1->f0x8_32 = a3;
                    a1->f0x0_f32 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3) ^ 0x80000000) / as_f32((uint32_t)v1);
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)) > 1e-6f)), 1)) {
                        a1->f0x14_32 = v27;
                        a1->f0x18_32 = (uint32_t)a3 ^ 0x80000000;
                        a1->f0x10_f32 = (v6 - v7) / as_f32((uint32_t)v1);
                        *(uint128_t *)&a1->f0x20_32 = *(uint128_u *)a1 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v19 = *(uint128_u *)&a1->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                        *(uint128_t *)((void *)a1 + 48) = v19;
                        return 4;
                    }
                    a1->f0x18_32 = a3;
                    a1->f0x10_32 = v2;
                    a1->f0x14_f32 = as_f32((uint32_t)v11 ^ 0x80000000) / v4;
                    a1->f0x20_32 = v2;
                    a1->f0x24_32 = v27 ^ 0x80000000;
                    a1->f0x28_f32 = (v7 - as_f32((uint32_t)v5)) / v3;
                    v26 = u128(0x8000000080000000, 0x8000000080000000);
                }
                *(uint128_t *)((void *)a1 + 48) = v26 ^ *(uint128_u *)a1;
                *(uint128_t *)((void *)a1 + 64) = v26 ^ *(uint128_u *)&a1->f0x10_32;
                v28 = v26 ^ *(uint128_u *)&a1->f0x20_32;
                *(uint128_t *)((void *)a1 + 80) = v28;
                return 6;
            }
            v29 = v9 - as_f32(as_u32(as_f32((uint32_t)v5) - v7) & 0x7fffffff);
            v30 = v6 + as_f32((uint32_t)v5);
            v31 = as_f32(as_u32(v7) & 0x7fffffff);
            v32 = v31 - as_f32(as_u32(v30) & 0x7fffffff);
            if (!(v29 > 1e-6f)) {
                if (v29 > -1e-6f) {
                    if (__builtin_expect(!!(!(v32 > -1e-6f)), 0)) {
                        a1->f0x0_64 = v2;
                        v33 = as_f32((uint32_t)a3 ^ 0x80000000);
                        v34 = u128(0x8000000080000000, 0x8000000080000000);
                    } else {
                        if (v31 - as_f32(as_u32(v6 - as_f32((uint32_t)v5)) & 0x7fffffff) > -1e-6f) {
                            a1->f0x0_64 = v2;
                            if (__builtin_expect(!!(!(as_f32((uint32_t)v5 & 0x7fffffff) - as_f32(as_u32(v6 + v7) & 0x7fffffff) > -1e-6f)), 0)) {
                                v17 = as_f32((uint32_t)a3 ^ 0x80000000);
                                a1->f0x8_f32 = v17;
                                v16 = u128(0x8000000080000000, 0x8000000080000000);
                                goto L_b28;
                            }
                            a1->f0x8_32 = a3;
                            a1->f0x10_32 = v2;
                            a1->f0x14_64 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v2, v2, 1, 1, 3, 3), a3, 0, 4, 2, 3) ^ 0x8000000080000000;
                            v35 = u128(0x8000000080000000, 0x8000000080000000);
                            *(uint128_t *)&a1->f0x20_32 = v35 ^ *(uint128_u *)a1;
                            v19 = v35 ^ *(uint128_u *)&a1->f0x10_32;
                            *(uint128_t *)((void *)a1 + 48) = v19;
                            return 4;
                        }
                        a1->f0x0_64 = v2;
                        v33 = as_f32((uint32_t)a3);
                        v34 = u128(0x8000000080000000, 0x8000000080000000);
                    }
                    a1->f0x8_f32 = v33;
                    a1->f0x10_32 = v2;
                    a1->f0x14_32 = (uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3) ^ (uint32_t)v34;
                    a1->f0x18_f32 = v33;
                    *(uint128_t *)&a1->f0x20_32 = v34 ^ *(uint128_u *)a1;
                    v19 = v34 ^ *(uint128_u *)&a1->f0x10_32;
                    *(uint128_t *)((void *)a1 + 48) = v19;
                    return 4;
                }
                if (!(v32 > 1e-6f)) {
                    if (!(v32 > -1e-6f)) {
                        a1->f0x4_32 = (uint32_t)(v2 >> 32);
                        a1->f0x8_32 = a3;
                        a1->f0x0_f32 = as_f32(as_u32(v6 + v7) ^ 0x80000000) / as_f32((uint32_t)v1);
                        a1->f0x10_64 = v2;
                        a1->f0x18_32 = (uint32_t)a3 ^ 0x80000000;
                        v36 = u128(0x8000000080000000, 0x8000000080000000);
                        *(uint128_t *)&a1->f0x20_32 = v36 ^ *(uint128_u *)a1;
                        v19 = v36 ^ *(uint128_u *)&a1->f0x10_32;
                        *(uint128_t *)((void *)a1 + 48) = v19;
                        return 4;
                    }
                    if (!(v31 - as_f32(as_u32(v6 - as_f32((uint32_t)v5)) & 0x7fffffff) > 1e-6f)) {
                        a1->f0x4_32 = (uint32_t)(v2 >> 32);
                        a1->f0x8_32 = (uint32_t)a3 ^ 0x80000000;
                        a1->f0x0_f32 = (v6 - v7) / as_f32((uint32_t)v1);
                        a1->f0x10_64 = v2;
                        v37 = u128(0x8000000080000000, 0x8000000080000000);
                        a1->f0x18_32 = a3;
                        *(uint128_t *)&a1->f0x20_32 = v37 ^ *(uint128_u *)a1;
                        v19 = v37 ^ *(uint128_u *)&a1->f0x10_32;
                        *(uint128_t *)((void *)a1 + 48) = v19;
                        return 4;
                    }
                    a1->f0x8_32 = a3;
                    a1->f0x0_32 = (uint32_t)v2 ^ 0x80000000;
                    a1->f0x4_f32 = (as_f32((uint32_t)v5) - v6) / v4;
                    a1->f0x10_64 = v2;
                    v38 = u128(0x8000000080000000, 0x8000000080000000);
                    a1->f0x18_32 = a3;
                    *(uint128_t *)&a1->f0x20_32 = v38 ^ *(uint128_u *)a1;
                    v19 = v38 ^ *(uint128_u *)&a1->f0x10_32;
                    *(uint128_t *)((void *)a1 + 48) = v19;
                    return 4;
                }
                a1->f0x8_32 = a3;
                a1->f0x0_32 = v2;
                a1->f0x4_f32 = as_f32(as_u32(v30) ^ 0x80000000) / v4;
                a1->f0x10_64 = v2;
                v39 = u128(0x8000000080000000, 0x8000000080000000);
            } else {
                a1->f0x0_32 = v2;
                a1->f0x4_32 = (uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3) ^ 0x80000000;
                a1->f0x8_f32 = (v7 - as_f32((uint32_t)v5)) / v3;
                a1->f0x10_64 = v2;
                if (v32 > -1e-6f) {
                    v40 = as_f32((uint32_t)a3);
                    v41 = u128(0x8000000080000000, 0x8000000080000000);
                    a1->f0x18_f32 = v40;
                    *(uint128_t *)&a1->f0x20_32 = v41 ^ *(uint128_u *)a1;
                    v19 = v41 ^ *(uint128_u *)&a1->f0x10_32;
                    *(uint128_t *)((void *)a1 + 48) = v19;
                    return 4;
                }
                v39 = u128(0x8000000080000000, 0x8000000080000000);
            }
            a1->f0x18_32 = (uint32_t)a3 ^ (uint32_t)v39;
            *(uint128_t *)&a1->f0x20_32 = v39 ^ *(uint128_u *)a1;
            v19 = v39 ^ *(uint128_u *)&a1->f0x10_32;
            *(uint128_t *)((void *)a1 + 48) = v19;
            return 4;
        }
        v42 = v6 + v7;
        v43 = as_f32((uint32_t)v5 & 0x7fffffff) - as_f32(as_u32(v42) & 0x7fffffff);
        if (v43 > 1e-6f) {
            a1->f0x0_64 = v2;
            a1->f0x8_f32 = as_f32(as_u32(v8) ^ 0x80000000) / v3;
            a1->f0x14_32 = (uint32_t)(v2 >> 32);
            a1->f0x18_32 = a3;
            a1->f0x10_f32 = as_f32(as_u32(v42) ^ 0x80000000) / as_f32((uint32_t)v1);
            a1->f0x28_32 = a3;
            a1->f0x20_32 = (uint32_t)v2 ^ 0x80000000;
            a1->f0x24_f32 = (as_f32((uint32_t)v5) - v6) / v4;
            *(uint128_t *)((void *)a1 + 48) = *(uint128_u *)a1 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)a1 + 64) = *(uint128_u *)&a1->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000);
            v28 = *(uint128_u *)&a1->f0x20_32 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)a1 + 80) = v28;
            return 6;
        }
        if (__builtin_expect(!!(!(v43 > -1e-6f)), 0)) {
            v44 = v6 + as_f32((uint32_t)v5);
            v45 = as_f32(as_u32(v7) & 0x7fffffff) - as_f32(as_u32(v44) & 0x7fffffff);
            if (v45 > 1e-6f) {
                a1->f0x0_64 = v2;
                a1->f0x8_f32 = as_f32(as_u32(v8) ^ 0x80000000) / v3;
                a1->f0x14_32 = (uint32_t)(v2 >> 32);
                v46 = (uint32_t)a3 ^ 0x80000000;
                a1->f0x18_32 = v46;
                a1->f0x10_f32 = (v6 - v7) / as_f32((uint32_t)v1);
                a1->f0x28_32 = v46;
                a1->f0x20_32 = (uint32_t)v2 ^ 0x80000000;
                a1->f0x24_f32 = v44 / v4;
                *(uint128_t *)((void *)a1 + 48) = *(uint128_u *)a1 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)((void *)a1 + 64) = *(uint128_u *)&a1->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                v28 = *(uint128_u *)&a1->f0x20_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)((void *)a1 + 80) = v28;
                return 6;
            }
            a1->f0x0_64 = v2;
            a1->f0x8_f32 = as_f32(as_u32(v8) ^ 0x80000000) / v3;
            a1->f0x10_32 = v2;
            a1->f0x14_32 = (uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3) ^ 0x80000000;
            if (__builtin_expect(!!(!(v45 > -1e-6f)), 0)) {
                a1->f0x18_f32 = (v7 - as_f32((uint32_t)v5)) / v3;
            } else {
                a1->f0x18_32 = a3;
            }
            *(uint128_t *)&a1->f0x20_32 = *(uint128_u *)a1 ^ u128(0x8000000080000000, 0x8000000080000000);
            v19 = *(uint128_u *)&a1->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)a1 + 48) = v19;
            return 4;
        }
        a1->f0x0_64 = v2;
        a1->f0x8_f32 = as_f32(as_u32(v8) ^ 0x80000000) / v3;
        v16 = u128(0x8000000080000000, 0x8000000080000000);
        v17 = as_f32((uint32_t)a3);
    L_b28:
        a1->f0x10_32 = (uint32_t)v2 ^ (uint32_t)v16;
        a1->f0x14_32 = (uint32_t)(v2 >> 32);
        a1->f0x18_f32 = v17;
        *(uint128_t *)&a1->f0x20_32 = v16 ^ *(uint128_u *)a1;
        v19 = v16 ^ *(uint128_u *)&a1->f0x10_32;
        *(uint128_t *)((void *)a1 + 48) = v19;
        return 4;
    }
    return 0;
}
