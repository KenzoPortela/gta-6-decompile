#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411c6420.h"
#include "americas/src/sub_story/game/script/script_14019b070.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e200.h"
#include "americas/src/sub_story/game/network/network_1411c66f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c790.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141996230.h"
#include "americas/src/sub_story/game/system/system_1421a4720.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"
#include "americas/src/sub_story/game/script/script_1457411b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e0b0.h"

int32_t sub_1411c6420(uint64_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_1411c6420_32 *v1;
    uint32_t v2, v3, v23, v24, v26;
    uint64_t v4, v6, v12, v18, v25;
    int32_t v5, v9, v13, v17, v20;
    int64_t v7, v8, v14, v15, v19;
    uint128_t v10, v21;
    double v11;
    uint16_t v16;
    float v22;
    uint8_t local_20[8];

    v1 = (struct s_1411c6420_32 *)a5;
    v2 = *(uint32_u *)a4;
    if (__builtin_expect(!!(a3 != 6), 0)) {
        if (__builtin_expect(!!(a3 > 14), 0)) {
            v3 = (uint32_t)a3 - 28;
            if (v3 > 5) {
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
                if (v1->f0x10_32 == 1) {
                    v5 = v1->f0x4_32;
                    if (v5 >= 1) {
                        v4 = v4 % v5;
                    }
                }
                *(uint64_u *)local_20 = v4;
                v6 = (uint64_t)local_20;
                v7 = sub_1457411b0(v6);
                *(uint32_u *)a4 = v7;
                return (uint32_t)(v2 != (uint32_t)v7) + 1;
            case 2:
                return 0;
            case 3:
                if (__builtin_expect(!!(a1 == 0), 0)) {
                    v8 = 0;
                } else {
                    v8 = *(uint64_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v9 = v1->f0x4_32;
                    if (v9 >= 1) {
                        v8 = v8 % v9;
                    }
                }
                *(uint64_u *)local_20 = sub_141996230(v8, v1->f0x14_32);
                a1 = (uint64_t)local_20;
                break;
            case 5:
                if (a1 == 0) {
                    v10 = 0;
                } else if (v1->f0x10_32 != 2) {
                    v10 = ((uint128_t (*)(FD_ANYARGS))sub_1422e3160)(*(uint64_u *)a1, v1->f0x8_32, 0);
                } else {
                    v11 = *(double_u *)a1;
                    v10 = (uint128_t)as_u64(v11 - f64_round_trunc(v11));
                }
                *(uint64_u *)local_20 = (uint64_t)((uint128_t (*)(FD_ANYARGS))sub_1422e31b0)(v10, v1->f0x14_32, 0);
                v7 = sub_1422e3220(local_20);
                *(uint32_u *)a4 = v7;
                return (uint32_t)(v2 != (uint32_t)v7) + 1;
            default:
                __unreachable();
            }
            v7 = sub_1411c66f0(a1);
        } else {
            switch ((uint64_t)a3) {
            case 0:
                v7 = sub_14142c7a0(a1);
                break;
            case 1:
                v7 = sub_1422e33a0(a1);
                break;
            case 14:
                if (__builtin_expect(!!(a2 == 4), 1)) {
                    v7 = sub_1411c66f0(a1);
                    break;
                }
                if (a2 == 8) {
                    v7 = sub_1457411b0(a1);
                    break;
                }
                if (a2 == 2) {
                    v7 = sub_1421a4720(a1);
                    break;
                }
                if (a2 != 1) {
                    v7 = v2;
                    return (uint32_t)(v2 != (uint32_t)v7) + 1;
                }
            case 2:
                v7 = sub_14575e0b0(a1);
                break;
            case 3:
                if (a1 == 0) {
                    v12 = 0;
                } else {
                    v12 = *(uint16_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v13 = v1->f0x4_32;
                    if (v13 >= 1) {
                        v14 = (int16_t)v12;
                        v15 = v14 / v13;
                        if ((int32_t)v15 != v15) __trap("de");
                        v12 = (uint32_t)(v14 % v13);
                    }
                }
                *(uint16_u *)local_20 = (uint16_t)sub_1422e3090(v12, v1->f0x14_32);
                v7 = sub_1422e33b0(local_20);
                break;
            case 4:
                if (a1 == 0) {
                    v16 = 0;
                } else {
                    v16 = *(uint16_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v17 = v1->f0x4_32;
                    if (v17 >= 1) {
                        v16 = v16 % (uint64_t)(uint32_t)v17;
                    }
                }
                *(uint16_u *)local_20 = v16;
                v18 = (uint64_t)local_20;
                v7 = sub_1421a4720(v18);
                break;
            case 5:
                if (a1 == 0) {
                    v19 = 0;
                } else {
                    v19 = *(uint32_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v20 = v1->f0x4_32;
                    if (v20 >= 1) {
                        v19 = (uint32_t)((int32_t)v19 % v20);
                    }
                }
                *(uint32_u *)local_20 = (uint32_t)sub_14142c790(v19, v1->f0x14_32);
                v7 = sub_1411c66f0(local_20);
                break;
            case 6: case 8: case 9: case 10: case 11: case 12: case 13:
                return 0;
            case 7:
                if (a1 == 0) {
                    v21 = 0;
                } else if (v1->f0x10_32 != 2) {
                    v21 = ((uint128_t (*)(FD_ANYARGS))sub_140a2e200)(*(uint32_u *)a1, v1->f0x8_32, 0, 176);
                } else {
                    v22 = *(float_u *)a1;
                    v21 = (uint128_t)as_u32(v22 - f32_round_trunc(v22));
                }
                *(uint32_u *)local_20 = (uint32_t)((uint128_t (*)(FD_ANYARGS))sub_140a2e1d0)(v21, v1->f0x14_32, 0, 176);
                v7 = sub_1422e3210(local_20);
                break;
            default:
                __unreachable();
            }
        }
    } else {
        if (a1 == 0) {
            v23 = 0;
        } else {
            v23 = *(uint32_u *)a1;
        }
        if (v1->f0x10_32 == 1) {
            v24 = v1->f0x4_32;
            if ((int32_t)v24 < 1) {
                *(uint32_u *)local_20 = v23;
                v25 = (uint64_t)local_20;
            } else {
                v26 = v23 % v24;
                *(uint32_u *)local_20 = v26;
                v25 = (uint64_t)local_20;
            }
        } else {
            *(uint32_u *)local_20 = v23;
            v25 = (uint64_t)local_20;
        }
        v7 = sub_1411c66f0(v25);
    }
    *(uint32_u *)a4 = v7;
    return (uint32_t)(v2 != (uint32_t)v7) + 1;
}
