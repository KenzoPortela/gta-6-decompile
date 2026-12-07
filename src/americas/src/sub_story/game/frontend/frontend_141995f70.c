#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141995f70.h"
#include "americas/src/sub_story/game/script/script_14019b070.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e200.h"
#include "americas/src/sub_story/game/network/network_1411c66f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c790.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141996230.h"
#include "americas/src/sub_story/game/system/system_1421a4720.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"

int32_t sub_141995f70(uint64_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_141995f70_32 *v1;
    int64_t v2, v5, v9, v12, v13, v17;
    int64_t v3, v10, v16, v23, v24, v26, v27;
    uint32_t v4, v19, v20;
    int32_t v6, v11, v15, v18, v25;
    uint128_t v7, v21;
    double v8;
    uint16_t v14;
    float v22;
    uint8_t local_20[8];

    v1 = (struct s_141995f70_32 *)a5;
    v2 = *(uint64_u *)a4;
    if (__builtin_expect(!!(a3 != 32), 0)) {
        v3 = a3;
        v4 = v3 - 28;
        if (__builtin_expect(!!(v4 <= 5), 1)) {
            switch ((uint64_t)v4) {
            case 0:
                break;
            case 1:
                goto L_b1;
            case 2: case 4:
                return 0;
            case 3:
                if (a1 == 0) {
                    v5 = 0;
                } else {
                    v5 = *(uint64_u *)a1;
                }
                if (__builtin_expect(!!(v1->f0x10_32 == 1), 0)) {
                    v6 = v1->f0x4_32;
                    if (v6 >= 1) {
                        v5 = v5 % v6;
                    }
                }
                *(uint64_u *)local_20 = sub_141996230(v5, v1->f0x14_32);
                a1 = (uint64_t)local_20;
                break;
            case 5:
                if (a1 == 0) {
                    v7 = 0;
                } else if (v1->f0x10_32 != 2) {
                    v7 = ((uint128_t (*)(FD_ANYARGS))sub_1422e3160)(*(uint64_u *)a1, v1->f0x8_32, 0);
                } else {
                    v8 = *(double_u *)a1;
                    v7 = (uint128_t)as_u64(v8 - f64_round_trunc(v8));
                }
                *(uint64_u *)local_20 = (uint64_t)((uint128_t (*)(FD_ANYARGS))sub_1422e31b0)(v7, v1->f0x14_32, 0);
                v9 = sub_1422e3260(local_20);
                *(uint64_u *)a4 = v9;
                return (uint32_t)(v2 != v9) + 1;
            default:
                __unreachable();
            }
            v9 = sub_141996220(a1);
            *(uint64_u *)a4 = v9;
            return (uint32_t)(v2 != v9) + 1;
        }
        if (__builtin_expect(!!(a3 > 14), 1)) {
            return 0;
        }
        switch (v3) {
        case 0:
            v9 = sub_14142c7a0(a1);
            *(uint64_u *)a4 = v9;
            return (uint32_t)(v2 != v9) + 1;
        case 1:
            v9 = sub_1422e31f0(a1);
            *(uint64_u *)a4 = v9;
            return (uint32_t)(v2 != v9) + 1;
        case 2:
            v9 = sub_14142c7a0(a1);
            *(uint64_u *)a4 = v9;
            return (uint32_t)(v2 != v9) + 1;
        case 3:
            if (__builtin_expect(!!(a1 == 0), 0)) {
                v10 = 0;
            } else {
                v10 = *(uint16_u *)a1;
            }
            if (v1->f0x10_32 == 1) {
                v11 = v1->f0x4_32;
                if (v11 >= 1) {
                    v12 = (int16_t)v10;
                    v13 = v12 / v11;
                    if ((int32_t)v13 != v13) __trap("de");
                    v10 = (uint32_t)(v12 % v11);
                }
            }
            *(uint16_u *)local_20 = (uint16_t)sub_1422e3090(v10, v1->f0x14_32);
            v9 = sub_1422e3200(local_20);
            *(uint64_u *)a4 = v9;
            return (uint32_t)(v2 != v9) + 1;
        case 4:
            if (__builtin_expect(!!(a1 == 0), 0)) {
                v14 = 0;
            } else {
                v14 = *(uint16_u *)a1;
            }
            if (v1->f0x10_32 == 1) {
                v15 = v1->f0x4_32;
                if (v15 >= 1) {
                    v14 = v14 % (uint64_t)(uint32_t)v15;
                }
            }
            *(uint16_u *)local_20 = v14;
            v16 = (uint64_t)local_20;
            v9 = sub_1421a4720(v16);
            *(uint64_u *)a4 = v9;
            return (uint32_t)(v2 != v9) + 1;
        case 5:
            if (__builtin_expect(!!(a1 == 0), 0)) {
                v17 = 0;
            } else {
                v17 = *(uint32_u *)a1;
            }
            if (v1->f0x10_32 == 1) {
                v18 = v1->f0x4_32;
                if (v18 >= 1) {
                    v17 = (uint32_t)((int32_t)v17 % v18);
                }
            }
            *(uint32_u *)local_20 = (uint32_t)sub_14142c790(v17, v1->f0x14_32);
            v9 = sub_14019b340(local_20);
            *(uint64_u *)a4 = v9;
            return (uint32_t)(v2 != v9) + 1;
        case 6:
            if (__builtin_expect(!!(a1 == 0), 0)) {
                v19 = 0;
            } else {
                v19 = *(uint32_u *)a1;
            }
            if (v1->f0x10_32 == 1) {
                v20 = v1->f0x4_32;
                if ((int32_t)v20 >= 1) {
                    v19 = v19 % v20;
                }
            }
            *(uint32_u *)local_20 = v19;
            a1 = (uint64_t)local_20;
            break;
        case 7:
            if (__builtin_expect(!!(a1 == 0), 0)) {
                v21 = 0;
            } else if (v1->f0x10_32 != 2) {
                v21 = ((uint128_t (*)(FD_ANYARGS))sub_140a2e200)(*(uint32_u *)a1, v1->f0x8_32, 0, 200);
            } else {
                v22 = *(float_u *)a1;
                v21 = (uint128_t)as_u32(v22 - f32_round_trunc(v22));
            }
            *(uint32_u *)local_20 = (uint32_t)((uint128_t (*)(FD_ANYARGS))sub_140a2e1d0)(v21, v1->f0x14_32, 0, 200);
            v9 = sub_1422e3230(local_20);
            *(uint64_u *)a4 = v9;
            return (uint32_t)(v2 != v9) + 1;
        case 8: case 9: case 10: case 11: case 12: case 13:
            return 0;
        case 14:
            v23 = a2 - 1;
            if (v23 > 7) {
                v9 = v2;
                return (uint32_t)(v2 != v9) + 1;
            }
            switch (v23) {
            case 0:
                v9 = sub_14142c7a0(a1);
                *(uint64_u *)a4 = v9;
                return (uint32_t)(v2 != v9) + 1;
            case 1:
                v9 = sub_1421a4720(a1);
                *(uint64_u *)a4 = v9;
                return (uint32_t)(v2 != v9) + 1;
            case 2: case 4: case 5: case 6:
                v9 = v2;
                return (uint32_t)(v2 != v9) + 1;
            case 3:
                break;
            case 7:
                v9 = sub_141996220(a1);
                *(uint64_u *)a4 = v9;
                return (uint32_t)(v2 != v9) + 1;
            default:
                __unreachable();
            }
            break;
        default:
            __unreachable();
        }
        v9 = sub_1411c66f0(a1);
        *(uint64_u *)a4 = v9;
        return (uint32_t)(v2 != v9) + 1;
    }
L_b1:
    if (a1 == 0) {
        v24 = 0;
    } else {
        v24 = *(uint64_u *)a1;
    }
    if (v1->f0x10_32 == 1) {
        v25 = v1->f0x4_32;
        if (v25 < 1) {
            *(uint64_u *)local_20 = v24;
            v26 = (uint64_t)local_20;
        } else {
            v27 = v24 % v25;
            *(uint64_u *)local_20 = v27;
            v26 = (uint64_t)local_20;
        }
    } else {
        *(uint64_u *)local_20 = v24;
        v26 = (uint64_t)local_20;
    }
    v9 = sub_141996220(v26);
    *(uint64_u *)a4 = v9;
    return (uint32_t)(v2 != v9) + 1;
}

uint64_t sub_141996220(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint64_u *)a1;
}
