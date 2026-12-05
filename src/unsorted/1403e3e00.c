#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403e3e00.h"
#include "unsorted/140253860.h"
#include "unsorted/1403032c0.h"
#include "unsorted/1403534f0.h"
#include "unsorted/144843490.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/145254c50.h"
#include "unsorted/145254c80.h"

void sub_1403e3e00(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1 * 192;
    *(v256_u *)(g_14aac0ed0 + v1) = *(v256_u *)&g_14aac14d0;
    *(uint8_t *)(g_14aac0f44 + v1) = *(uint8_t *)&g_14aac1544;
    *(uint64_u *)(g_14aac0f38 + v1) = *(uint64_u *)&g_14aac1538;
    *(uint32_u *)(g_14aac0f40 + v1) = *(uint32_u *)&g_14aac1540;
    *(uint8_t *)(g_14aac0f45 + v1) = *(uint8_t *)&g_14aac1545;
    *(uint8_t *)(g_14aac0f46 + v1) = 0;
    *(uint8_t *)(g_14aac0f5c + v1) = *(uint8_t *)&g_14aac155c;
    *(uint64_u *)(g_14aac0f50 + v1) = *(uint64_u *)&g_14aac1550;
    *(uint32_u *)(g_14aac0f58 + v1) = *(uint32_u *)&g_14aac1558;
    *(uint8_t *)(g_14aac0f5d + v1) = *(uint8_t *)&g_14aac155d;
    *(uint8_t *)(g_14aac0f5e + v1) = 0;
    return;
}

uint128_t sub_1403e3ec0(void *a1, uint32_t a2)
{
    uint128_t v1;

    if (__builtin_expect(!!(a2 > 15), 0)) {
        *(uint128_t *)a1 = 0;
        return 0;
    }
    v1 = *(uint128_t *)(g_14aab83d0 + ((uint64_t)a2 << 4));
    *(uint128_t *)a1 = v1;
    return v1;
}

void sub_1403e3ef0(void)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint32_t v4;
    v256_t v5, v6;

    v1 = sub_145254c50(9);
    v2 = *(uint8_t *)&g_149e52420;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if ((v2 & 1) == 0) {
            v3 = *(uint8_t *)&g_149e523cc;
            v4 = *(uint32_u *)&g_149f13f40;
            *(uint8_t *)&g_149e52420 = 1;
            v5 = zext256_32(*(uint32_u *)(g_149e523c0 + (v3 << 2)));
            v6 = v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0);
            *(uint32_u *)&g_149e52408 = v4;
            *(v256_t *)&g_149e523e0 = v6;
            *(uint32_u *)&g_149e52400 = trunc32_256(v6);
            *(uint32_u *)&g_149e52404 = trunc32_256(v6);
        }
    } else if ((v2 & 1) != 0) {
        *(uint8_t *)&g_149e52420 = 0;
        *(uint32_u *)&g_149e52408 = 0;
        *(uint64_u *)&g_149e52400 = 0;
        *(v256_t *)&g_149e523e0 = v256(0, 0, 0, 0);
    }
    return;
}

void sub_1403e3f90(uint32_t a1, int32_t a2, uint8_t a3)
{
    float v1, v6, v9, v13, v21, v24, v25, v26, v27, v28, v29, v30, v31, v34, v35, v37, v38, v40, v41,
        v42, v44, v46, v47, v48, v50, v51;
    uint64_t v2, v4, v10, v14, v17, v18, v22, v23, v52;
    uint32_t v3, v7, v11, v12, v16;
    struct s_1403e3f90_32 *v5;
    int32_t v8;
    uint8_t v15, v19, v20, v32, v33;
    uint128_t v36, v39, v43, v45, v49;
    uint8_t local_138[4];
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[22];
    uint8_t local_100[22];

    v1 = *(float_u *)&g_149e70d90;
    v2 = a2;
    if (*(float_u *)&g_149e58140 > 0.0f) {
        v3 = *(uint32_u *)&g_149e52414;
    } else if ((uint8_t)sub_145254c50(9) != 0) {
        v3 = *(uint32_u *)&g_149e52418;
    } else if ((uint8_t)sub_145254c50(7) != 0) {
        v3 = *(uint32_u *)&g_149e5241c;
    } else if ((uint8_t)sub_145254c50(10) != 0) {
        v3 = *(uint32_u *)&g_149e52410;
    } else if (a1 + 2 > 2) {
        v3 = a1;
    } else {
        v4 = v2 * 192;
        sub_145254c80(local_118, *(uint32_u *)(g_14aac0f64 + v4), *(uint32_u *)(g_14aac0f68 + v4), *(uint32_u *)(g_14aac0ed0 + v4), a3);
        v3 = *(uint32_u *)local_118;
    }
    v5 = (struct s_1403e3f90_32 *)sub_144dd3550(sub_144ddb100(0), v3, 175);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return;
    }
    *(uint16_u *)&local_100[20] = 264;
    v6 = (float)(int32_t)(uint32_t)v5->f0x12_16;
    local_130 = 0x3dcccccd;
    *(float_u *)&local_100[16] = v6;
    v7 = v5->f0x14_32;
    local_11c = v7;
    v8 = v5->f0x10_16;
    local_124 = 0x3dcccccd;
    v9 = (float)v8;
    local_120 = as_u32(v9);
    if (__builtin_expect(!!(v3 == *(uint32_u *)&g_149e52418 && *(uint8_t *)&g_149e52420 == 1), 0)) {
        v10 = sub_144849270(v5, (uint32_t)a2, &local_11c, &local_120, &local_124);
        v11 = local_124;
        v12 = local_11c;
        v9 = as_f32(local_120);
        *(uint32_u *)local_138 = v10;
        local_130 = v11;
    } else {
        *(uint32_u *)local_138 = 0;
        v12 = v7;
    }
    *(uint32_u *)&local_100[8] = v12;
    *(float_u *)&local_100[12] = v9;
    *(uint16_u *)&local_118[20] = 256;
    v13 = (float)(int32_t)(uint32_t)v5->f0x18_16;
    v14 = v2 * 192;
    v15 = *(uint8_t *)&g_14aac16e0;
    *(float_u *)&local_118[12] = v13;
    *(uint32_u *)&local_118[8] = 0x3f35068d;
    *(uint32_u *)&local_118[16] = 0x42c80000;
    if (__builtin_expect(!!(v15 != 1), 0)) {
        *(uint16_u *)(g_14aac0f44 + v14) = 256;
        *(uint32_u *)(g_14aac0f38 + v14) = 0x3f35068d;
        *(float_u *)(g_14aac0f3c + v14) = v13;
        *(uint32_u *)(g_14aac0f40 + v14) = 0x42c80000;
        *(uint8_t *)(g_14aac0f46 + v14) = 0;
        *(uint8_t *)(g_14aac0f5c + v14) = 8;
        *(uint32_u *)(g_14aac0f50 + v14) = v12;
        *(float_u *)(g_14aac0f54 + v14) = v9;
        *(float_u *)(g_14aac0f58 + v14) = v6;
        *(uint16_u *)(g_14aac0f5d + v14) = 1;
    } else {
        v16 = *(uint32_u *)&g_14aac16c4;
        local_12c = as_u32(v9);
        local_128 = v16;
        local_134 = as_u32(v1 * 1000.0f);
        v17 = 0;
        v18 = (uint64_t)local_118;
        v19 = 0;
        v20 = 1;
        for (;;) {
            v21 = *(float_u *)(v18 + 16);
            v22 = v17 * 24;
            v23 = v14 + (uint64_t)&g_14aac0790 + v22;
            v24 = *(float_u *)(v23 + 16);
            if (__builtin_expect(!!(v21 > v24), 0)) {
                v25 = v24 + as_f32(local_134);
                v26 = v21;
                v24 = v25;
            } else {
                if (!(v24 > v21)) goto L_b13;
                v26 = v24 - as_f32(local_134);
                v25 = v21;
                v24 = v26;
            }
            if (v25 > v26) {
                v24 = v21;
            }
        L_b13:
            v27 = *(float_u *)(v23 + 8);
            v28 = *(float_u *)(v18 + 8);
            if (v28 > v27) {
                v29 = v27 + v1;
                v30 = v28;
                v27 = v29;
            } else {
                if (!(v27 > v28)) goto L_b16;
                v30 = v27 - v1;
                v29 = v28;
                v27 = v30;
            }
            if (v29 > v30) {
                v27 = v28;
            }
        L_b16:
            v31 = *(float_u *)(v23 + 12);
            v32 = *(uint8_t *)(v23 + 20);
            v33 = *(uint8_t *)(v18 + 21);
            if (((uint8_t)v17 & 1) != 0) {
                v34 = 1.0f;
                v35 = as_f32(local_130);
            } else {
                if (__builtin_expect(!!(*(uint8_t *)(g_14aac07d0 + v14) != 1), 0)) {
                    v36 = local_128;
                } else {
                    v36 = *(uint32_u *)(g_14aac07c0 + v14);
                }
                v34 = as_f32((uint32_t)sub_144d9ff70(&g_14aac16a8, v36));
                v35 = 0.1f;
            }
            v37 = v31 * 5e-5f;
            v38 = as_f32((as_u32(v37) & 0x7fffff) | 0x3f800000);
            v39 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v31) & insert128(0xbfd6633d, as_u32(f32_fma(0.08685557f, f32_fma(-v38, f32_fma(v38, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v37) >> 23) - 127)), 1.0f)), 0, 32);
            v40 = *(float_u *)(v18 + 12);
            v41 = v40 * 5e-5f;
            v42 = as_f32((as_u32(v41) & 0x7fffff) | 0x3f800000);
            v43 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v40) & insert128(0xbfd6633d, as_u32(f32_fma(0.08685557f, f32_fma(-v42, f32_fma(v42, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v41) >> 23) - 127)), 1.0f)), 0, 32);
            v44 = as_f32((uint32_t)v43) * v34;
            v45 = insert128(v43, as_u32(v44), 0, 32);
            if (__builtin_expect(!!((v19 & *(uint8_t *)local_138) == 1), 0)) {
                if (!(v44 > as_f32((uint32_t)v39))) {
                    if (as_f32((uint32_t)v39) > v44) {
                        v46 = f32_fma(-v1, v35, as_f32((uint32_t)v39));
                        if (!(v44 > v46)) {
                            v39 = insert128(v39, as_u32(v46), 0, 32);
                        } else {
                            v39 = v45;
                        }
                    }
                } else {
                    v47 = f32_fma(v1, v35, as_f32((uint32_t)v39));
                    if (v47 > v44) {
                        v39 = v45;
                    } else {
                        v39 = insert128(v39, as_u32(v47), 0, 32);
                    }
                }
                v48 = as_f32(local_12c);
                if (!f32_lessgreater(as_f32((uint32_t)v39), v44) && !f32_unordered(as_f32((uint32_t)v39), v44)) goto continue_b30;
                if (!(as_f32((uint32_t)v39) > 0.0f)) {
                    v48 = 0.0f;
                    goto continue_b30;
                }
                v49 = insert128(v39, as_u32(f32_fma(11.513367f, as_f32((uint32_t)v39), -11.513367f)), 0, 32);
            } else {
                if (f32_lessgreater(as_f32((uint32_t)v39), v44) || f32_unordered(as_f32((uint32_t)v39), v44)) {
                    if (v44 > as_f32((uint32_t)v39)) {
                        v50 = f32_fma(v1, v35, as_f32((uint32_t)v39));
                        if (v50 > v44) {
                            v39 = v45;
                        } else {
                            v39 = insert128(v39, as_u32(v50), 0, 32);
                        }
                    } else if (as_f32((uint32_t)v39) > v44) {
                        v51 = f32_fma(-v1, v35, as_f32((uint32_t)v39));
                        if (!(v44 > v51)) {
                            v39 = insert128(v39, as_u32(v51), 0, 32);
                        } else {
                            v39 = v45;
                        }
                    }
                }
                if (!(as_f32((uint32_t)v39) > 0.0f)) {
                    v48 = 0.0f;
                    goto continue_b30;
                }
                v49 = insert128(v39, as_u32(f32_fma(as_f32((uint32_t)v39), 11.513367f, -11.513367f)), 0, 32);
            }
            v48 = as_f32((uint32_t)as_u128(exp2f(v49))) * 20000.0f;
        continue_b30:
            v52 = v14 + (uint64_t)&g_14aac0f30 + v22;
            *(uint8_t *)(v52 + 20) = v32;
            *(float_u *)(v52 + 8) = v27;
            *(float_u *)(v52 + 12) = v48;
            *(float_u *)(v52 + 16) = v24;
            *(uint8_t *)(v52 + 21) = v33;
            *(uint8_t *)(v52 + 22) = 0;
            if (__builtin_expect(!!((v20 & 1) != 0), 0)) {
                v17 = 1;
                v18 = (uint64_t)local_100;
                v19 = 1;
                v20 = 0;
            } else {
                break;
            }
        }
    }
    return;
}
