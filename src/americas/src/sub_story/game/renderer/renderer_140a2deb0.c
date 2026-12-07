#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2deb0.h"
#include "americas/src/sub_story/game/script/script_14019b070.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e200.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c790.h"
#include "americas/src/sub_story/game/frontend/frontend_141996230.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"
#include "americas/src/sub_story/game/animation/animation_1456e7cc0.h"

int32_t sub_140a2deb0(uint64_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    float v1, v8, v9, v29;
    struct s_140a2deb0_32 *v2;
    uint32_t v3, v23, v24;
    int64_t v4, v6, v14, v20, v25, v26;
    int32_t v5, v11, v15, v19, v22;
    uint128_t v7, v12, v27, v28;
    int64_t v10, v16, v17, v21;
    double v13;
    uint16_t v18;
    uint8_t local_30[8];

    v1 = *(float_u *)a4;
    v2 = (struct s_140a2deb0_32 *)a5;
    if (a3 != 7) {
        if (__builtin_expect(!!(a3 > 14), 0)) {
            v3 = (uint32_t)a3 - 28;
            if (__builtin_expect(!!(v3 > 5), 1)) {
                return 0;
            }
            switch ((uint64_t)v3) {
            case 0:
                break;
            case 1: case 4:
                if (a1 == 0) {
                    v4 = 0;
                } else {
                    v4 = *(uint64_u *)a1;
                }
                if (v2->f0x10_32 == 1) {
                    v5 = v2->f0x4_32;
                    if (v5 >= 1) {
                        v4 = v4 % v5;
                    }
                }
                *(uint64_u *)local_30 = v4;
                v6 = (uint64_t)local_30;
                ((__regs_t (*)(FD_ANYARGS))sub_1422e3350)(v6,   &v7);
                v8 = as_f32((uint32_t)v7);
                *(float_u *)a4 = v8;
                v9 = v1 - v8;
                return (uint32_t)!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) + 1;
            case 2:
                return 0;
            case 3:
                if (a1 == 0) {
                    v10 = 0;
                } else {
                    v10 = *(uint64_u *)a1;
                }
                if (v2->f0x10_32 == 1) {
                    v11 = v2->f0x4_32;
                    if (v11 >= 1) {
                        v10 = v10 % v11;
                    }
                }
                *(uint64_u *)local_30 = sub_141996230(v10, v2->f0x14_32);
                a1 = (uint64_t)local_30;
                break;
            case 5:
                if (a1 == 0) {
                    v12 = 0;
                } else if (v2->f0x10_32 != 2) {
                    v12 = sub_1422e3160(*(uint64_u *)a1, v2->f0x8_32);
                } else {
                    v13 = *(double_u *)a1;
                    v12 = (uint128_t)as_u64(v13 - f64_round_trunc(v13));
                }
                *(uint64_u *)local_30 = (uint64_t)sub_1422e31b0(v12, v2->f0x14_32);
                v8 = as_f32((uint32_t)sub_1422e3380(local_30));
                *(float_u *)a4 = v8;
                v9 = v1 - v8;
                return (uint32_t)!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) + 1;
            default:
                __unreachable();
            }
            v8 = as_f32((uint32_t)sub_1422e3340(a1));
        } else {
            switch ((uint64_t)a3) {
            case 0:
                v8 = as_f32((uint32_t)sub_1456e7cc0(a1));
                break;
            case 1:
                v8 = as_f32((uint32_t)sub_1422e3290(a1));
                break;
            case 2:
                v8 = as_f32((uint32_t)sub_1422e32b0(a1));
                break;
            case 3:
                if (a1 == 0) {
                    v14 = 0;
                } else {
                    v14 = *(uint16_u *)a1;
                }
                if (v2->f0x10_32 == 1) {
                    v15 = v2->f0x4_32;
                    if (v15 >= 1) {
                        v16 = (int16_t)v14;
                        v17 = v16 / v15;
                        if ((int32_t)v17 != v17) __trap("de");
                        v14 = (uint32_t)(v16 % v15);
                    }
                }
                *(uint16_u *)local_30 = (uint16_t)sub_1422e3090(v14, v2->f0x14_32);
                v8 = as_f32((uint32_t)sub_1422e32d0(local_30));
                break;
            case 4:
                if (a1 == 0) {
                    v18 = 0;
                } else {
                    v18 = *(uint16_u *)a1;
                }
                if (v2->f0x10_32 == 1) {
                    v19 = v2->f0x4_32;
                    if (v19 >= 1) {
                        v18 = v18 % (uint64_t)(uint32_t)v19;
                    }
                }
                *(uint16_u *)local_30 = v18;
                v20 = (uint64_t)local_30;
                v8 = as_f32((uint32_t)sub_1422e32f0(v20));
                break;
            case 5:
                if (a1 == 0) {
                    v21 = 0;
                } else {
                    v21 = *(uint32_u *)a1;
                }
                if (v2->f0x10_32 == 1) {
                    v22 = v2->f0x4_32;
                    if (v22 >= 1) {
                        v21 = (uint32_t)((int32_t)v21 % v22);
                    }
                }
                *(uint32_u *)local_30 = (uint32_t)sub_14142c790(v21, v2->f0x14_32);
                v8 = as_f32((uint32_t)sub_1422e3310(local_30));
                break;
            case 6:
                if (a1 == 0) {
                    v23 = 0;
                } else {
                    v23 = *(uint32_u *)a1;
                }
                if (v2->f0x10_32 == 1) {
                    v24 = v2->f0x4_32;
                    if ((int32_t)v24 >= 1) {
                        v23 = v23 % v24;
                    }
                }
                *(uint32_u *)local_30 = v23;
                v25 = (uint64_t)local_30;
                v8 = as_f32((uint32_t)sub_1422e3320(v25));
                break;
            case 7: case 8: case 9: case 10: case 11: case 12: case 13:
                return 0;
            case 14:
                v26 = a2 - 1;
                if (__builtin_expect(!!(v26 > 7), 1)) {
                    v8 = v1;
                    v9 = v1 - v8;
                    return (uint32_t)!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) + 1;
                }
                switch (v26) {
                case 0:
                    v8 = as_f32((uint32_t)sub_1422e32b0(a1));
                    break;
                case 1:
                    v8 = as_f32((uint32_t)sub_1422e32f0(a1));
                    break;
                case 2: case 4: case 5: case 6:
                    v8 = v1;
                    v9 = v1 - v8;
                    return (uint32_t)!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) + 1;
                case 3:
                    v8 = as_f32((uint32_t)sub_1422e3320(a1));
                    break;
                case 7:
                    ((__regs_t (*)(FD_ANYARGS))sub_1422e3350)(a1,   &v27);
                    v8 = as_f32((uint32_t)v27);
                    break;
                default:
                    __unreachable();
                }
                break;
            default:
                __unreachable();
            }
        }
    } else {
        if (a1 == 0) {
            v28 = 0;
        } else if (v2->f0x10_32 == 2) {
            v29 = *(float_u *)a1;
            v28 = (uint128_t)as_u32(v29 - f32_round_trunc(v29));
        } else {
            v28 = sub_140a2e200(*(uint32_u *)a1, v2->f0x8_32);
        }
        *(uint32_u *)local_30 = (uint32_t)sub_140a2e1d0(v28, v2->f0x14_32);
        v8 = as_f32((uint32_t)sub_140a2e1c0(local_30));
    }
    *(float_u *)a4 = v8;
    v9 = v1 - v8;
    return (uint32_t)!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) + 1;
}

float sub_140a2e1c0(void *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return *(float_u *)a1;
}
