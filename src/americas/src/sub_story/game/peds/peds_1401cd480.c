#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cd820.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"

uint64_t sub_1401cd480(uint64_t a1, uint64_t a2, struct s_1401cd480_2 *a3)
{
    uint128_t v1, v5, v20, v21, v22, v23, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v41;
    struct s_1401cd480_32 *v2;
    uint8_t v3, v7, v8, v9, v11, v14;
    float v4, v43;
    uint32_t v6, v10, v12, v13, v16, v17, v40;
    bool v15;
    struct s_1401cd480_34 *v18;
    uint16_t v19, v24, v26;
    struct s_1401cd480_33 *v39;
    uint64_t v42;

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
                        v11 = v9 | v8;
                        if ((v8 & 1) != 0) {
                            v12 = v1;
                        } else {
                            v12 = 0x40490fdb;
                        }
                        if ((v11 & 1) != 0) {
                            v4 = -3.1415927f;
                            v1 = v12;
                        } else {
                            v4 = -2.0943952f;
                        }
                    } else {
                        v4 = as_f32(v10);
                    }
                } else {
                    if (((uint8_t)v6 & 1) != 0) {
                        v13 = 0x40060a92;
                    } else {
                        v13 = 0x40490fdb;
                    }
                    if ((v7 & 1) == 0) {
                        v14 = v9 | v8;
                        v15 = (v8 & 1) != 0;
                        if (v15) {
                            v16 = 0xc0060a92;
                        } else {
                            v16 = 0x40490fdb;
                        }
                        if (v15) {
                            v4 = as_f32((uint32_t)v1);
                        } else {
                            v4 = -3.1415927f;
                        }
                        if ((v14 & 1) != 0) {
                            v1 = v16;
                        } else {
                            v17 = 0;
                            v4 = as_f32((uint32_t)v1);
                            v1 = v17;
                        }
                    } else {
                        v4 = as_f32((uint32_t)v1);
                        v1 = v13;
                    }
                }
            }
        } else {
            v4 = -3.1415927f;
            v1 = 0x40490fdb;
        }
        v18 = (struct s_1401cd480_34 *)sub_145218f00(a3->f0x8_64, *(uint8_t *)(a3->f0x40_64 + 60));
        if (v18 == NULL) {
            return (uint64_t)v18;
        }
    } else {
        v19 = a3->f0x7c_16;
        v20 = insert128(v1, v19, 0, 16);
        v21 = a3->f0x78_16;
        __unknown("unlifted vcvtph2ps",   v21,   &v22);
        __unknown("unlifted vcvtph2ps",   v19,   &v23);
        v24 = a3->f0x7a_16;
        v25 = insert128(v1, v24, 0, 16);
        v26 = a3->f0x76_16;
        if (!(as_f32((uint32_t)v23) > as_f32((uint32_t)v22))) {
            __unknown("unlifted vcvtph2ps",   v26,   &v27);
            __unknown("unlifted vcvtph2ps",   v24,   &v28);
            if (!(as_f32((uint32_t)v28) > as_f32((uint32_t)v27))) goto L_b3;
        }
        __unknown("unlifted vcvtph2ps",   v26,   &v29);
        __unknown("unlifted vcvtph2ps",   v24,   &v30);
        if ((!(0.0f > as_f32((uint32_t)v1)) | !(as_f32((uint32_t)v30) > as_f32((uint32_t)v29))) == 0) {
            __unknown("unlifted vcvtph2ps",   v24,   &v31);
            if (as_f32((uint32_t)v1) > as_f32((uint32_t)v31 ^ 0x80000000)) {
                v32 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
                __unknown("unlifted vcvtph2ps",   v26,   &v33);
                __unknown("unlifted vcvtps2ph",   insert128(v32, as_u32(f32_max_x86(as_f32((uint32_t)v32), as_f32((uint32_t)v33))), 0, 32),   &v34);
                a3->f0x7a_16 = v34;
                v25 = insert128(v1, (uint16_t)v34, 0, 16);
            }
        }
        __unknown("unlifted vcvtph2ps",   v21,   &v35);
        __unknown("unlifted vcvtph2ps",   v19,   &v36);
        if (as_f32((uint32_t)v36) > as_f32((uint32_t)v35)) {
            if (as_f32((uint32_t)v1) > 0.0f && as_f32((uint32_t)v36) > as_f32((uint32_t)v1)) {
                __unknown("unlifted vcvtph2ps",   v21,   &v37);
                __unknown("unlifted vcvtps2ph",   insert128(v1, as_u32(f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)v37))), 0, 32),   &v20);
                a3->f0x7c_16 = v20;
            }
        }
    L_b3:
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(v25,   &v38);
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(v20,   &v1);
        v39 = (struct s_1401cd480_33 *)a3->f0x40_64;
        if ((uint8_t)sub_144fbdf20(v39, v2) != 0) {
            v40 = v1;
            v1 = v38;
        } else {
            v40 = v38;
        }
        v18 = (struct s_1401cd480_34 *)sub_145218f00(a3->f0x8_64, v39->f0x3c_8);
        if (v18 == NULL) {
            return (uint64_t)v18;
        }
        v4 = as_f32(v40 ^ 0x80000000);
    }
    v41 = ((float (*)(FD_ANYARGS))sub_1401cd820)(a3,   &v42);
    v43 = v18->f0x88_f32;
    v18->f0x80_f32 = f32_fma(as_f32((uint32_t)v41), v4, v4) - v43;
    v18->f0x84_f32 = f32_fma(as_f32((uint32_t)v41), as_f32((uint32_t)v1), as_f32((uint32_t)v1)) - v43;
    return v42;
}
