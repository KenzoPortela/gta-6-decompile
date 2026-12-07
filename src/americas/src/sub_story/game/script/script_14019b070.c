#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14019b070.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e200.h"
#include "americas/src/sub_story/game/network/network_1411c66f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c790.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141995f70.h"
#include "americas/src/sub_story/game/frontend/frontend_141996230.h"
#include "americas/src/sub_story/game/system/system_1421a4720.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"

int32_t sub_14019b070(uint64_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_14019b070_32 *v1;
    int64_t v2, v3, v6, v7, v21, v25;
    int64_t v4, v10, v13, v16, v18, v20;
    int32_t v5, v9, v19, v22, v26;
    uint16_t v8;
    uint32_t v11, v12, v17;
    uint128_t v14, v23;
    float v15;
    double v24;
    uint8_t local_20[8];

    v1 = (struct s_14019b070_32 *)a5;
    v2 = *(uint64_u *)a4;
    if (__builtin_expect(!!(a3 != 5), 0)) {
        if (__builtin_expect(!!(a3 < 15), 0)) {
            switch ((uint64_t)a3) {
            case 0:
                v3 = sub_14142c7a0(a1);
                break;
            case 1:
                v3 = sub_1422e31f0(a1);
                break;
            case 2:
                v3 = sub_14142c7a0(a1);
                break;
            case 3:
                if (__builtin_expect(!!(a1 == 0), 0)) {
                    v4 = 0;
                } else {
                    v4 = *(uint16_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v5 = v1->f0x4_32;
                    if (v5 >= 1) {
                        v6 = (int16_t)v4;
                        v7 = v6 / v5;
                        if ((int32_t)v7 != v7) __trap("de");
                        v4 = (uint32_t)(v6 % v5);
                    }
                }
                *(uint16_u *)local_20 = (uint16_t)sub_1422e3090(v4, v1->f0x14_32);
                v3 = sub_1422e3200(local_20);
                break;
            case 4:
                if (__builtin_expect(!!(a1 == 0), 0)) {
                    v8 = 0;
                } else {
                    v8 = *(uint16_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v9 = v1->f0x4_32;
                    if (v9 >= 1) {
                        v8 = v8 % (uint64_t)(uint32_t)v9;
                    }
                }
                *(uint16_u *)local_20 = v8;
                v10 = (uint64_t)local_20;
                v3 = sub_1421a4720(v10);
                break;
            case 5: case 8: case 9: case 10: case 11: case 12: case 13:
                return 0;
            case 6:
                if (__builtin_expect(!!(a1 == 0), 0)) {
                    v11 = 0;
                } else {
                    v11 = *(uint32_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v12 = v1->f0x4_32;
                    if ((int32_t)v12 >= 1) {
                        v11 = v11 % v12;
                    }
                }
                *(uint32_u *)local_20 = v11;
                v13 = (uint64_t)local_20;
                v3 = sub_1411c66f0(v13);
                break;
            case 7:
                if (a1 == 0) {
                    v14 = 0;
                } else if (v1->f0x10_32 != 2) {
                    v14 = ((uint128_t (*)(FD_ANYARGS))sub_140a2e200)(*(uint32_u *)a1, v1->f0x8_32, 0, 84);
                } else {
                    v15 = *(float_u *)a1;
                    v14 = (uint128_t)as_u32(v15 - f32_round_trunc(v15));
                }
                *(uint32_u *)local_20 = (uint32_t)((uint128_t (*)(FD_ANYARGS))sub_140a2e1d0)(v14, v1->f0x14_32, 0, 84);
                v3 = sub_1422e3210(local_20);
                break;
            case 14:
                v16 = a2 - 1;
                if (v16 > 7) {
                    v3 = v2;
                    return (uint32_t)(v2 != v3) + 1;
                }
                switch (v16) {
                case 0:
                    v3 = sub_14142c7a0(a1);
                    break;
                case 1:
                    v3 = sub_1421a4720(a1);
                    break;
                case 2: case 4: case 5: case 6:
                    v3 = v2;
                    return (uint32_t)(v2 != v3) + 1;
                case 3:
                    v3 = sub_1411c66f0(a1);
                    break;
                case 7:
                    v3 = sub_141996220(a1);
                    break;
                default:
                    __unreachable();
                }
                break;
            default:
                __unreachable();
            }
        } else {
            v17 = (uint32_t)a3 - 28;
            if (__builtin_expect(!!(v17 > 5), 1)) {
                return 0;
            }
            switch ((uint64_t)v17) {
            case 0:
                break;
            case 1: case 4:
                if (__builtin_expect(!!(a1 == 0), 0)) {
                    v18 = 0;
                } else {
                    v18 = *(uint64_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v19 = v1->f0x4_32;
                    if (v19 >= 1) {
                        v18 = v18 % v19;
                    }
                }
                *(uint64_u *)local_20 = v18;
                v20 = (uint64_t)local_20;
                v3 = sub_141996220(v20);
                *(uint64_u *)a4 = v3;
                return (uint32_t)(v2 != v3) + 1;
            case 2:
                return 0;
            case 3:
                if (a1 == 0) {
                    v21 = 0;
                } else {
                    v21 = *(uint64_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v22 = v1->f0x4_32;
                    if (v22 >= 1) {
                        v21 = v21 % v22;
                    }
                }
                *(uint64_u *)local_20 = sub_141996230(v21, v1->f0x14_32);
                a1 = (uint64_t)local_20;
                break;
            case 5:
                if (__builtin_expect(!!(a1 == 0), 1)) {
                    v23 = 0;
                } else if (v1->f0x10_32 != 2) {
                    v23 = ((uint128_t (*)(FD_ANYARGS))sub_1422e3160)(*(uint64_u *)a1, v1->f0x8_32, 0);
                } else {
                    v24 = *(double_u *)a1;
                    v23 = (uint128_t)as_u64(v24 - f64_round_trunc(v24));
                }
                *(uint64_u *)local_20 = (uint64_t)((uint128_t (*)(FD_ANYARGS))sub_1422e31b0)(v23, v1->f0x14_32, 0);
                v3 = sub_1422e3220(local_20);
                *(uint64_u *)a4 = v3;
                return (uint32_t)(v2 != v3) + 1;
            default:
                __unreachable();
            }
            v3 = sub_141996220(a1);
        }
    } else {
        if (__builtin_expect(!!(a1 == 0), 0)) {
            v25 = 0;
        } else {
            v25 = *(uint32_u *)a1;
        }
        if (__builtin_expect(!!(v1->f0x10_32 == 1), 0)) {
            v26 = v1->f0x4_32;
            if (v26 >= 1) {
                v25 = (uint32_t)((int32_t)v25 % v26);
            }
        }
        *(uint32_u *)local_20 = (uint32_t)sub_14142c790(v25, v1->f0x14_32);
        v3 = sub_14019b340(local_20);
    }
    *(uint64_u *)a4 = v3;
    return (uint32_t)(v2 != v3) + 1;
}

int32_t sub_14019b340(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint32_u *)a1;
}
