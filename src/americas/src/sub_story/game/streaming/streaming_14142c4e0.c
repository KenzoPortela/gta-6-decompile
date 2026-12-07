#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c4e0.h"
#include "americas/src/sub_story/game/script/script_14019b070.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e200.h"
#include "americas/src/sub_story/game/network/network_1411c66f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c790.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c7a0.h"
#include "americas/src/sub_story/game/animation/animation_14147e450.h"
#include "americas/src/sub_story/game/frontend/frontend_141996230.h"
#include "americas/src/sub_story/game/system/system_1421a4720.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e0b0.h"

int32_t sub_14142c4e0(uint64_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_14142c4e0_32 *v1;
    uint32_t v2, v13, v14;
    int64_t v3, v6, v7, v11, v22;
    uint64_t v4, v10, v15, v18, v19, v21;
    int32_t v5, v9, v12, v20, v23;
    uint16_t v8;
    uint128_t v16, v24;
    float v17;
    double v25;
    uint8_t local_20[8];

    if (a3 > 33) {
        return 0;
    }
    v1 = (struct s_14142c4e0_32 *)a5;
    v2 = *(uint32_u *)a4;
    switch ((uint64_t)a3) {
    case 0:
        v3 = sub_14575e0b0(a1);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    case 1:
        v3 = sub_1422e33a0(a1);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    case 2:
        v3 = sub_14142c7a0(a1);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    case 3:
        if (a1 == 0) {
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
        v3 = sub_1422e33b0(local_20);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    case 4:
        if (a1 == 0) {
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
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    case 5:
        if (a1 == 0) {
            v11 = 0;
        } else {
            v11 = *(uint32_u *)a1;
        }
        if (v1->f0x10_32 == 1) {
            v12 = v1->f0x4_32;
            if (v12 >= 1) {
                v11 = (uint32_t)((int32_t)v11 % v12);
            }
        }
        *(uint32_u *)local_20 = (uint32_t)sub_14142c790(v11, v1->f0x14_32);
        v3 = sub_1411c66f0(local_20);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    case 6:
        if (a1 == 0) {
            v13 = 0;
        } else {
            v13 = *(uint32_u *)a1;
        }
        if (v1->f0x10_32 == 1) {
            v14 = v1->f0x4_32;
            if ((int32_t)v14 >= 1) {
                v13 = v13 % v14;
            }
        }
        *(uint32_u *)local_20 = v13;
        v15 = (uint64_t)local_20;
        v3 = sub_1411c66f0(v15);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    case 7:
        if (a1 == 0) {
            v16 = 0;
        } else if (v1->f0x10_32 != 2) {
            v16 = sub_140a2e200(*(uint32_u *)a1, v1->f0x8_32);
        } else {
            v17 = *(float_u *)a1;
            v16 = (uint128_t)as_u32(v17 - f32_round_trunc(v17));
        }
        *(uint32_u *)local_20 = (uint32_t)sub_140a2e1d0(v16, v1->f0x14_32);
        v3 = sub_14147e450(local_20);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    case 8: case 9: case 10: case 11: case 12: case 13: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 30:
        return 0;
    case 14:
        v18 = a2 - 1;
        if (v18 > 7) {
            v3 = v2;
            return (uint32_t)(v2 != (uint32_t)v3) + 1;
        }
        switch (v18) {
        case 0:
            v3 = sub_14142c7a0(a1);
            *(uint32_u *)a4 = v3;
            return (uint32_t)(v2 != (uint32_t)v3) + 1;
        case 1:
            v3 = sub_1421a4720(a1);
            *(uint32_u *)a4 = v3;
            return (uint32_t)(v2 != (uint32_t)v3) + 1;
        case 2: case 4: case 5: case 6:
            v3 = v2;
            return (uint32_t)(v2 != (uint32_t)v3) + 1;
        case 3:
            v3 = sub_1411c66f0(a1);
            *(uint32_u *)a4 = v3;
            return (uint32_t)(v2 != (uint32_t)v3) + 1;
        case 7:
            v3 = sub_1411c66f0(a1);
            *(uint32_u *)a4 = v3;
            return (uint32_t)(v2 != (uint32_t)v3) + 1;
        default:
            __unreachable();
        }
        break;
    case 28:
        break;
    case 29: case 32:
        if (a1 == 0) {
            v19 = 0;
        } else {
            v19 = *(uint64_u *)a1;
        }
        if (v1->f0x10_32 == 1) {
            v20 = v1->f0x4_32;
            if (v20 >= 1) {
                v19 = v19 % v20;
            }
        }
        *(uint64_u *)local_20 = v19;
        v21 = (uint64_t)local_20;
        v3 = sub_1411c66f0(v21);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    case 31:
        if (a1 == 0) {
            v22 = 0;
        } else {
            v22 = *(uint64_u *)a1;
        }
        if (v1->f0x10_32 == 1) {
            v23 = v1->f0x4_32;
            if (v23 >= 1) {
                v22 = v22 % v23;
            }
        }
        *(uint64_u *)local_20 = sub_141996230(v22, v1->f0x14_32);
        a1 = (uint64_t)local_20;
        break;
    case 33:
        if (a1 == 0) {
            v24 = 0;
        } else if (v1->f0x10_32 != 2) {
            v24 = sub_1422e3160(*(uint64_u *)a1, v1->f0x8_32);
        } else {
            v25 = *(double_u *)a1;
            v24 = (uint128_t)as_u64(v25 - f64_round_trunc(v25));
        }
        *(uint64_u *)local_20 = (uint64_t)sub_1422e31b0(v24, v1->f0x14_32);
        v3 = sub_1422e33c0(local_20);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    default:
        __unreachable();
    }
    v3 = sub_1411c66f0(a1);
    *(uint32_u *)a4 = v3;
    return (uint32_t)(v2 != (uint32_t)v3) + 1;
}
