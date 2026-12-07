#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14147e190.h"
#include "americas/src/sub_story/game/script/script_14019b070.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e200.h"
#include "americas/src/sub_story/game/streaming/streaming_141420540.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c790.h"
#include "americas/src/sub_story/game/animation/animation_14147e450.h"
#include "americas/src/sub_story/game/frontend/frontend_141996230.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"
#include "americas/src/sub_story/game/stats/stats_145761f10.h"

int32_t sub_14147e190(uint64_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    uint64_t rbx;
    struct s_14147e190_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v22, v23;
    int64_t v5, v7, v13, v19, v24, v25;
    int32_t v6, v10, v14, v18, v21;
    int64_t v8, v9, v15, v16, v20;
    uint128_t v11, v26;
    double v12;
    uint16_t v17;
    float v27;
    uint8_t local_20[8];

    v1 = (struct s_14147e190_32 *)a5;
    v2 = *(uint8_t *)a4;
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(a3 != 7), 0)) {
        if (__builtin_expect(!!(a3 > 14), 0)) {
            v4 = (uint32_t)a3 - 28;
            if (__builtin_expect(!!(v4 > 5), 1)) {
                return 0;
            }
            switch ((uint64_t)v4) {
            case 0:
                break;
            case 1: case 4:
                if (__builtin_expect(!!(a1 == 0), 0)) {
                    v5 = 0;
                } else {
                    v5 = *(uint64_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v6 = v1->f0x4_32;
                    if (v6 >= 1) {
                        v5 = v5 % v6;
                    }
                }
                *(uint64_u *)local_20 = v5;
                v7 = (uint64_t)local_20;
                v8 = sub_141420820(v7);
                *(uint8_t *)a4 = v8;
                return (uint32_t)(v2 != (uint8_t)v8) + 1;
            case 2:
                return 0;
            case 3:
                if (__builtin_expect(!!(a1 == 0), 0)) {
                    v9 = 0;
                } else {
                    v9 = *(uint64_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v10 = v1->f0x4_32;
                    if (v10 >= 1) {
                        v9 = v9 % v10;
                    }
                }
                *(uint64_u *)local_20 = sub_141996230(v9, v1->f0x14_32);
                a1 = (uint64_t)local_20;
                break;
            case 5:
                if (a1 == 0) {
                    v11 = 0;
                } else if (v1->f0x10_32 != 2) {
                    v11 = ((uint128_t (*)(FD_ANYARGS))sub_1422e3160)(*(uint64_u *)a1, v1->f0x8_32, 0);
                } else {
                    v12 = *(double_u *)a1;
                    v11 = (uint128_t)as_u64(v12 - f64_round_trunc(v12));
                }
                *(uint64_u *)local_20 = (uint64_t)((uint128_t (*)(FD_ANYARGS))sub_1422e31b0)(v11, v1->f0x14_32, 0);
                v8 = sub_1422e33c0(local_20);
                *(uint8_t *)a4 = v8;
                return (uint32_t)(v2 != (uint8_t)v8) + 1;
            default:
                __unreachable();
            }
            v8 = sub_141420820(a1);
        } else {
            switch ((uint64_t)a3) {
            case 0:
                v8 = sub_141420820(a1);
                break;
            case 1:
                v8 = sub_145761f10(a1);
                break;
            case 2:
                v8 = sub_141420820(a1);
                break;
            case 3:
                if (a1 == 0) {
                    v13 = 0;
                } else {
                    v13 = *(uint16_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v14 = v1->f0x4_32;
                    if (v14 >= 1) {
                        v15 = (int16_t)v13;
                        v16 = v15 / v14;
                        if ((int32_t)v16 != v16) __trap("de");
                        v13 = (uint32_t)(v15 % v14);
                    }
                }
                *(uint16_u *)local_20 = (uint16_t)sub_1422e3090(v13, v1->f0x14_32);
                v8 = sub_141420820(local_20);
                break;
            case 4:
                if (a1 == 0) {
                    v17 = 0;
                } else {
                    v17 = *(uint16_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v18 = v1->f0x4_32;
                    if (v18 >= 1) {
                        v17 = v17 % (uint64_t)(uint32_t)v18;
                    }
                }
                *(uint16_u *)local_20 = v17;
                v19 = (uint64_t)local_20;
                v8 = sub_141420820(v19);
                break;
            case 5:
                if (__builtin_expect(!!(a1 == 0), 0)) {
                    v20 = 0;
                } else {
                    v20 = *(uint32_u *)a1;
                }
                if (__builtin_expect(!!(v1->f0x10_32 == 1), 0)) {
                    v21 = v1->f0x4_32;
                    if (v21 >= 1) {
                        v20 = (uint32_t)((int32_t)v20 % v21);
                    }
                }
                *(uint32_u *)local_20 = (uint32_t)sub_14142c790(v20, v1->f0x14_32);
                v8 = sub_141420820(local_20);
                break;
            case 6:
                if (a1 == 0) {
                    v22 = 0;
                } else {
                    v22 = *(uint32_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v23 = v1->f0x4_32;
                    if ((int32_t)v23 >= 1) {
                        v22 = v22 % v23;
                    }
                }
                *(uint32_u *)local_20 = v22;
                v24 = (uint64_t)local_20;
                v8 = sub_141420820(v24);
                break;
            case 7: case 8: case 9: case 10: case 11: case 12: case 13:
                return 0;
            case 14:
                v25 = a2 - 1;
                v8 = v3;
                if (v25 > 7) {
                    return (uint32_t)(v2 != (uint8_t)v8) + 1;
                }
                switch (v25) {
                case 0:
                    v8 = sub_141420820(a1);
                    break;
                case 1:
                    v8 = sub_141420820(a1);
                    break;
                case 2: case 4: case 5: case 6:
                    return (uint32_t)(v2 != (uint8_t)v8) + 1;
                case 3:
                    v8 = sub_141420820(a1);
                    break;
                case 7:
                    v8 = sub_141420820(a1);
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
            v26 = 0;
        } else if (v1->f0x10_32 == 2) {
            v27 = *(float_u *)a1;
            v26 = (uint128_t)as_u32(v27 - f32_round_trunc(v27));
        } else {
            v26 = sub_140a2e200(*(uint32_u *)a1, v1->f0x8_32);
        }
        *(uint32_u *)local_20 = (uint32_t)sub_140a2e1d0(v26, v1->f0x14_32);
        v8 = sub_14147e450(local_20);
    }
    *(uint8_t *)a4 = v8;
    return (uint32_t)(v2 != (uint8_t)v8) + 1;
}
