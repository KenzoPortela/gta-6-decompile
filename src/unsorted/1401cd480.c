#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401cd480.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401cd820.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/144fbd980.h"
#include "unsorted/145218c40.h"

void sub_1401cd480(uint64_t a1, uint64_t a2, struct s_1401cd480_2 *a3)
{
    uint128_t v1, v5, v18, v19, v20, v21, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36;
    struct s_1401cd480_32 *v2;
    uint8_t v3, v7, v8, v9;
    float v4, v39, v40;
    uint32_t v6, v10, v11, v12, v14, v15, v38;
    bool v13;
    struct s_1401cd480_34 *v16;
    uint16_t v17, v22, v24;
    struct s_1401cd480_33 *v37;

    ((void (*)(FD_ANYARGS))sub_144fbd980)(a3,   &v1);
    v2 = (struct s_1401cd480_32 *)a3->f0x50_64;
    v3 = v2->f0x2_8;
    if (v3 != 0) {
        if (a3->f0x80_8 != 1) {
            if ((v3 & 0xfe) != 2 || v2->f0xa_8 != 1) {
                v4 = -3.1415927f;
                v1 = 0x40490fdb;
            } else {
                v5 = insert128(v1, as_u32(as_f32((uint32_t)v1) * 57.295776f), 0, 32);
                v6 = (uint32_t)v_fcmp_olt32x4(0x41700000, v5) & (uint32_t)v_fcmp_olt32x4(v5, 0x42d20000);
                v7 = ((uint32_t)v_fcmp_olt32x4(0, v5) & (uint32_t)v_fcmp_olt32x4(0x43070000, v5)) | v6;
                v8 = (uint32_t)v_fcmp_olt32x4(v5, 0) & (uint32_t)v_fcmp_olt32x4(v5, 0xc3070000);
                v9 = v_fcmp_uge32x4(0xc2d20000, v5) | v_fcmp_uge32x4(v5, 0xc1700000);
                if (v3 != 2) {
                    if (((uint8_t)v6 & 1) != 0) {
                        v10 = 0;
                    } else {
                        v10 = 0x40060a92;
                    }
                    if ((v7 & 1) == 0) {
                        if ((v8 & 1) != 0) {
                            v11 = v1;
                        } else {
                            v11 = 0x40490fdb;
                        }
                        if (((v9 | v8) & 1) != 0) {
                            v4 = -3.1415927f;
                            v1 = v11;
                        } else {
                            v4 = -2.0943952f;
                        }
                    } else {
                        v4 = as_f32(v10);
                    }
                } else {
                    if (((uint8_t)v6 & 1) != 0) {
                        v12 = 0x40060a92;
                    } else {
                        v12 = 0x40490fdb;
                    }
                    if ((v7 & 1) == 0) {
                        v13 = (v8 & 1) != 0;
                        if (v13) {
                            v14 = 0xc0060a92;
                        } else {
                            v14 = 0x40490fdb;
                        }
                        if (v13) {
                            v4 = as_f32((uint32_t)v1);
                        } else {
                            v4 = -3.1415927f;
                        }
                        if (((v9 | v8) & 1) != 0) {
                            v1 = v14;
                        } else {
                            v15 = 0;
                            v4 = as_f32((uint32_t)v1);
                            v1 = v15;
                        }
                    } else {
                        v4 = as_f32((uint32_t)v1);
                        v1 = v12;
                    }
                }
            }
        } else {
            v4 = -3.1415927f;
            v1 = 0x40490fdb;
        }
        v16 = (struct s_1401cd480_34 *)sub_145218f00(a3->f0x8_64, *(uint8_t *)(a3->f0x40_64 + 60));
        if (v16 == NULL) {
            return;
        }
    } else {
        v17 = a3->f0x7c_16;
        v18 = insert128(v1, v17, 0, 16);
        v19 = a3->f0x78_16;
        __unknown("unlifted vcvtph2ps",   v19,   &v20);
        __unknown("unlifted vcvtph2ps",   v17,   &v21);
        v22 = a3->f0x7a_16;
        v23 = insert128(v1, v22, 0, 16);
        v24 = a3->f0x76_16;
        if (!(as_f32((uint32_t)v21) > as_f32((uint32_t)v20))) {
            __unknown("unlifted vcvtph2ps",   v24,   &v25);
            __unknown("unlifted vcvtph2ps",   v22,   &v26);
            if (!(as_f32((uint32_t)v26) > as_f32((uint32_t)v25))) goto L_b3;
        }
        __unknown("unlifted vcvtph2ps",   v24,   &v27);
        __unknown("unlifted vcvtph2ps",   v22,   &v28);
        if ((!(0.0f > as_f32((uint32_t)v1)) | !(as_f32((uint32_t)v28) > as_f32((uint32_t)v27))) == 0) {
            __unknown("unlifted vcvtph2ps",   v22,   &v29);
            if (as_f32((uint32_t)v1) > as_f32((uint32_t)v29 ^ 0x80000000)) {
                v30 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
                __unknown("unlifted vcvtph2ps",   v24,   &v31);
                __unknown("unlifted vcvtps2ph",   insert128(v30, as_u32(f32_max_x86(as_f32((uint32_t)v30), as_f32((uint32_t)v31))), 0, 32),   &v32);
                a3->f0x7a_16 = v32;
                v23 = insert128(v1, (uint16_t)v32, 0, 16);
            }
        }
        __unknown("unlifted vcvtph2ps",   v19,   &v33);
        __unknown("unlifted vcvtph2ps",   v17,   &v34);
        if (as_f32((uint32_t)v34) > as_f32((uint32_t)v33)) {
            if (as_f32((uint32_t)v1) > 0.0f && as_f32((uint32_t)v34) > as_f32((uint32_t)v1)) {
                __unknown("unlifted vcvtph2ps",   v19,   &v35);
                __unknown("unlifted vcvtps2ph",   insert128(v1, as_u32(f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)v35))), 0, 32),   &v18);
                a3->f0x7c_16 = v18;
            }
        }
    L_b3:
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(v23,   &v36);
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(v18,   &v1);
        v37 = (struct s_1401cd480_33 *)a3->f0x40_64;
        if ((uint8_t)sub_144fbdf20(v37, v2) != 0) {
            v38 = v1;
            v1 = v36;
        } else {
            v38 = v36;
        }
        v16 = (struct s_1401cd480_34 *)sub_145218f00(a3->f0x8_64, v37->f0x3c_8);
        if (v16 == NULL) {
            return;
        }
        v4 = as_f32(v38 ^ 0x80000000);
    }
    v39 = as_f32((uint32_t)sub_1401cd820(a3));
    v40 = v16->f0x88_f32;
    v16->f0x80_f32 = f32_fma(v39, v4, v4) - v40;
    v16->f0x84_f32 = f32_fma(v39, as_f32((uint32_t)v1), as_f32((uint32_t)v1)) - v40;
    return;
}
