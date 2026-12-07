#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14002f7d0.h"

uint128_t sub_14002f7d0(struct s_14002f7d0_0 *a1, float a2)
{
    float v1, v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24,
        v25, v26, v27, v28, v29, v30, v31;
    uint128_t v4, v5, v6, v22;

    if (0.1f > a2) {
        return 0;
    }
    if (a1->f0x50_8 == 1) {
        if (__builtin_expect(!!(1.001f > a2), 0)) {
            v1 = a2 + -0.101f;
            if (v1 != 0.0f) {
                v2 = v1 * 1.112347f;
                if (!(0.0f > v2)) {
                    v3 = f32_min_x86(1.0f, v2);
                    v4 = insert128(0x3f800000, as_u32(v3), 0, 32);
                    if (v3 > 0.0f) {
                        v5 = a1->f0x14_32;
                        v6 = a1->f0x0_32;
                        v7 = f32_fma(as_f32((uint32_t)v5) - as_f32((uint32_t)v6), as_f32((uint32_t)v4), as_f32((uint32_t)v6));
                        if (!(as_f32((uint32_t)v5) > as_f32((uint32_t)v6))) {
                            return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v5)), 0, 32), v5, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v7)), 0, 32));
                        }
                        return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v6)), 0, 32), v6, insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v7)), 0, 32));
                    }
                }
            }
            return a1->f0x0_32;
        }
        if (__builtin_expect(!!(1.501f > a2), 0)) {
            v8 = a2 + -1.001f;
            if (v8 != 0.0f) {
                v9 = v8 * 2.0040083f;
                if (!(0.0f > v9)) {
                    v10 = f32_min_x86(1.0f, v9);
                    v4 = insert128(0x3f800000, as_u32(v10), 0, 32);
                    if (v10 > 0.0f) {
                        v6 = a1->f0x4_32;
                        v5 = a1->f0x18_32;
                        v7 = f32_fma(as_f32((uint32_t)v5) - as_f32((uint32_t)v6), as_f32((uint32_t)v4), as_f32((uint32_t)v6));
                        if (!(as_f32((uint32_t)v5) > as_f32((uint32_t)v6))) {
                            return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v5)), 0, 32), v5, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v7)), 0, 32));
                        }
                        return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v6)), 0, 32), v6, insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v7)), 0, 32));
                    }
                }
            }
            return a1->f0x4_32;
        }
        if (__builtin_expect(!!(!(2.001f > a2)), 0)) {
            v11 = a2 + -2.001f;
            if (v11 != 0.0f) {
                v12 = v11 * 1.0010009f;
                if (!(0.0f > v12)) {
                    v13 = f32_min_x86(1.0f, v12);
                    v4 = insert128(0x3f800000, as_u32(v13), 0, 32);
                    if (v13 > 0.0f) {
                        v6 = a1->f0xc_32;
                        v5 = a1->f0x20_32;
                        v7 = f32_fma(as_f32((uint32_t)v5) - as_f32((uint32_t)v6), as_f32((uint32_t)v4), as_f32((uint32_t)v6));
                        if (!(as_f32((uint32_t)v5) > as_f32((uint32_t)v6))) {
                            return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v5)), 0, 32), v5, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v7)), 0, 32));
                        }
                        return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v6)), 0, 32), v6, insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v7)), 0, 32));
                    }
                }
            }
            return a1->f0xc_32;
        }
        v14 = a2 + -1.501f;
        if (v14 != 0.0f) {
            v15 = v14 * 2.0040083f;
            if (!(0.0f > v15)) {
                v16 = f32_min_x86(1.0f, v15);
                v4 = insert128(0x3f800000, as_u32(v16), 0, 32);
                if (v16 > 0.0f) {
                    v6 = a1->f0x8_32;
                    v5 = a1->f0x1c_32;
                    v7 = f32_fma(as_f32((uint32_t)v5) - as_f32((uint32_t)v6), as_f32((uint32_t)v4), as_f32((uint32_t)v6));
                    if (!(as_f32((uint32_t)v5) > as_f32((uint32_t)v6))) {
                        return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v5)), 0, 32), v5, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v7)), 0, 32));
                    }
                    return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v6)), 0, 32), v6, insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v7)), 0, 32));
                }
            }
        }
        return a1->f0x8_32;
    }
    if (1.001f > a2) {
        v17 = a2 + -0.101f;
        if (v17 == 0.0f) {
            return 0;
        }
        v18 = v17 * 1.112347f;
        if (0.0f > v18) {
            return 0;
        }
        v19 = f32_min_x86(1.0f, v18);
        if (v19 > 0.0f) {
            v20 = a1->f0x14_f32;
            v21 = v20 * v19;
            if (v20 > 0.0f) {
                return (uint128_t)as_u32(f32_min_x86(v20, v21));
            }
            return v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 < v20), (uint128_t)as_u32(v20), (uint128_t)as_u32(f32_min_x86(0.0f, v21)));
        }
        v22 = 0;
    } else {
        if (1.501f > a2) {
            v23 = a2 + -1.001f;
            if (v23 != 0.0f) {
                v24 = v23 * 2.0040083f;
                if (!(0.0f > v24)) {
                    v25 = f32_min_x86(1.0f, v24);
                    v4 = insert128(0x3f800000, as_u32(v25), 0, 32);
                    if (v25 > 0.0f) {
                        v6 = a1->f0x14_32;
                        v5 = a1->f0x18_32;
                        v7 = f32_fma(as_f32((uint32_t)v5) - as_f32((uint32_t)v6), as_f32((uint32_t)v4), as_f32((uint32_t)v6));
                        if (!(as_f32((uint32_t)v5) > as_f32((uint32_t)v6))) {
                            return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v5)), 0, 32), v5, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v7)), 0, 32));
                        }
                        return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v6)), 0, 32), v6, insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v7)), 0, 32));
                    }
                }
            }
            return a1->f0x14_32;
        }
        if (2.001f > a2) {
            v26 = a2 + -1.501f;
            if (v26 != 0.0f) {
                v27 = v26 * 2.0040083f;
                if (!(0.0f > v27)) {
                    v28 = f32_min_x86(1.0f, v27);
                    v4 = insert128(0x3f800000, as_u32(v28), 0, 32);
                    if (v28 > 0.0f) {
                        v6 = a1->f0x18_32;
                        v5 = a1->f0x1c_32;
                        v7 = f32_fma(as_f32((uint32_t)v5) - as_f32((uint32_t)v6), as_f32((uint32_t)v4), as_f32((uint32_t)v6));
                        if (!(as_f32((uint32_t)v5) > as_f32((uint32_t)v6))) {
                            return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v5)), 0, 32), v5, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v7)), 0, 32));
                        }
                        return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v6)), 0, 32), v6, insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v7)), 0, 32));
                    }
                }
            }
            return a1->f0x18_32;
        }
        v29 = a2 + -2.001f;
        if (v29 != 0.0f) {
            v30 = v29 * 1.0010009f;
            if (!(0.0f > v30)) {
                v31 = f32_min_x86(1.0f, v30);
                v4 = insert128(0x3f800000, as_u32(v31), 0, 32);
                if (__builtin_expect(!!(v31 > 0.0f), 0)) {
                    v6 = a1->f0x1c_32;
                    v5 = a1->f0x20_32;
                    v7 = f32_fma(as_f32((uint32_t)v5) - as_f32((uint32_t)v6), as_f32((uint32_t)v4), as_f32((uint32_t)v6));
                    if (!(as_f32((uint32_t)v5) > as_f32((uint32_t)v6))) {
                        return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v5)), 0, 32), v5, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v7)), 0, 32));
                    }
                    return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v6)), 0, 32), v6, insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v7)), 0, 32));
                }
            }
        }
        v22 = a1->f0x1c_32;
    }
    return v22;
}
