#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141420540.h"
#include "americas/src/sub_story/game/script/script_14019b070.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e200.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c790.h"
#include "americas/src/sub_story/game/frontend/frontend_141996230.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e3c80.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e3c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e3ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e3cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575c650.h"
#include "americas/src/sub_story/game/renderer/renderer_14575c660.h"
#include "americas/src/sub_story/game/renderer/renderer_14575c670.h"
#include "americas/src/sub_story/game/renderer/renderer_14575c680.h"

int32_t sub_141420540(uint64_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v4, v5, v23, v24;
    struct s_141420540_32 *v3;
    uint64_t v6, v8, v9, v14, v20, v25;
    int32_t v7, v11, v15, v19, v22;
    int64_t v10, v16, v17, v21;
    uint128_t v12, v26;
    double v13;
    uint16_t v18;
    float v27;
    uint8_t local_20[8];

    v1 = *(uint8_t *)a4;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v3 = (struct s_141420540_32 *)a5;
        v4 = (uint64_t)a3 - 1;
        if (__builtin_expect(!!(v4 > 13), 0)) {
            v5 = (uint32_t)a3 - 28;
            if (v5 > 5) {
                return 0;
            }
            switch ((uint64_t)v5) {
            case 0:
                break;
            case 1: case 4:
                if (__builtin_expect(!!(a1 == 0), 0)) {
                    v6 = 0;
                } else {
                    v6 = *(uint64_u *)a1;
                }
                if (v3->f0x10_32 == 1) {
                    v7 = v3->f0x4_32;
                    if (v7 >= 1) {
                        v6 = v6 % v7;
                    }
                }
                *(uint64_u *)local_20 = v6;
                v8 = (uint64_t)local_20;
                v9 = sub_1422e3ca0(v8);
                *(uint8_t *)a4 = v9;
                return (uint32_t)(v1 != (uint8_t)v9) + 1;
            case 2:
                return 0;
            case 3:
                if (a1 == 0) {
                    v10 = 0;
                } else {
                    v10 = *(uint64_u *)a1;
                }
                if (v3->f0x10_32 == 1) {
                    v11 = v3->f0x4_32;
                    if (v11 >= 1) {
                        v10 = v10 % v11;
                    }
                }
                *(uint64_u *)local_20 = sub_141996230(v10, v3->f0x14_32);
                a1 = (uint64_t)local_20;
                break;
            case 5:
                if (a1 == 0) {
                    v12 = 0;
                } else if (v3->f0x10_32 != 2) {
                    v12 = ((uint128_t (*)(FD_ANYARGS))sub_1422e3160)(*(uint64_u *)a1, v3->f0x8_32, 0);
                } else {
                    v13 = *(double_u *)a1;
                    v12 = (uint128_t)as_u64(v13 - f64_round_trunc(v13));
                }
                *(uint64_u *)local_20 = (uint64_t)((uint128_t (*)(FD_ANYARGS))sub_1422e31b0)(v12, v3->f0x14_32, 0);
                v9 = sub_1422e3cb0(local_20);
                *(uint8_t *)a4 = v9;
                return (uint32_t)(v1 != (uint8_t)v9) + 1;
            default:
                __unreachable();
            }
            v9 = sub_14575c660(a1);
        } else {
            switch ((uint64_t)v4) {
            case 0:
                v9 = sub_1422e3c80(a1);
                break;
            case 13:
                if (a2 != 1) {
                    if (a2 == 4) {
                        v9 = sub_14575c670(a1);
                        break;
                    }
                    if (a2 == 2) {
                        v9 = sub_1422e3c90(a1);
                        break;
                    }
                    if (a2 != 8) {
                        v9 = v2;
                        return (uint32_t)(v1 != (uint8_t)v9) + 1;
                    }
                    v9 = sub_1422e3ca0(a1);
                    break;
                }
            case 1:
                v9 = sub_14575c650(a1);
                break;
            case 2:
                if (__builtin_expect(!!(a1 == 0), 0)) {
                    v14 = 0;
                } else {
                    v14 = *(uint16_u *)a1;
                }
                if (v3->f0x10_32 == 1) {
                    v15 = v3->f0x4_32;
                    if (v15 >= 1) {
                        v16 = (int16_t)v14;
                        v17 = v16 / v15;
                        if ((int32_t)v17 != v17) __trap("de");
                        v14 = (uint32_t)(v16 % v15);
                    }
                }
                *(uint16_u *)local_20 = (uint16_t)sub_1422e3090(v14, v3->f0x14_32);
                v9 = sub_1422e3c90(local_20);
                break;
            case 3:
                if (a1 == 0) {
                    v18 = 0;
                } else {
                    v18 = *(uint16_u *)a1;
                }
                if (v3->f0x10_32 == 1) {
                    v19 = v3->f0x4_32;
                    if (v19 >= 1) {
                        v18 = v18 % (uint64_t)(uint32_t)v19;
                    }
                }
                *(uint16_u *)local_20 = v18;
                v20 = (uint64_t)local_20;
                v9 = sub_1422e3c90(v20);
                break;
            case 4:
                if (a1 == 0) {
                    v21 = 0;
                } else {
                    v21 = *(uint32_u *)a1;
                }
                if (v3->f0x10_32 == 1) {
                    v22 = v3->f0x4_32;
                    if (v22 >= 1) {
                        v21 = (uint32_t)((int32_t)v21 % v22);
                    }
                }
                *(uint32_u *)local_20 = (uint32_t)sub_14142c790(v21, v3->f0x14_32);
                v9 = sub_141420830(local_20);
                break;
            case 5:
                if (__builtin_expect(!!(a1 == 0), 0)) {
                    v23 = 0;
                } else {
                    v23 = *(uint32_u *)a1;
                }
                if (v3->f0x10_32 == 1) {
                    v24 = v3->f0x4_32;
                    if ((int32_t)v24 >= 1) {
                        v23 = v23 % v24;
                    }
                }
                *(uint32_u *)local_20 = v23;
                v25 = (uint64_t)local_20;
                v9 = sub_14575c670(v25);
                break;
            case 6:
                if (__builtin_expect(!!(a1 == 0), 0)) {
                    v26 = 0;
                } else if (v3->f0x10_32 == 2) {
                    v27 = *(float_u *)a1;
                    v26 = (uint128_t)as_u32(v27 - f32_round_trunc(v27));
                } else {
                    v26 = ((uint128_t (*)(FD_ANYARGS))sub_140a2e200)(*(uint32_u *)a1, v3->f0x8_32, 0);
                }
                *(uint32_u *)local_20 = (uint32_t)((uint128_t (*)(FD_ANYARGS))sub_140a2e1d0)(v26, v3->f0x14_32, 0);
                v9 = sub_14575c680(local_20);
                break;
            case 7: case 8: case 9: case 10: case 11: case 12:
                return 0;
            default:
                __unreachable();
            }
        }
    } else {
        v9 = sub_141420820(a1);
    }
    *(uint8_t *)a4 = v9;
    return (uint32_t)(v1 != (uint8_t)v9) + 1;
}

int8_t sub_141420820(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint8_t *)a1;
}

int8_t sub_141420830(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint32_u *)a1 != 0;
}
