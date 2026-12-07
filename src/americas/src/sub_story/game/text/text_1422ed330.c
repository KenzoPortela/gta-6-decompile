#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422ed330.h"
#include "americas/src/sub_story/game/script/script_14019b070.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e200.h"
#include "americas/src/sub_story/game/streaming/streaming_141420540.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c790.h"
#include "americas/src/sub_story/game/animation/animation_14147e450.h"
#include "americas/src/sub_story/game/frontend/frontend_141996230.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"

void sub_1422ed330(uint64_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_1422ed330_32 *v1;
    int64_t v2, v6, v11, v23;
    int16_t v3;
    uint64_t v4, v7, v9, v16, v19, v20, v22, v25;
    int32_t v5, v8, v10, v12, v21, v24;
    uint32_t v13, v14, v15;
    uint128_t v17, v26;
    float v18;
    double v27;
    uint8_t local_18[8];

    if (a3 > 33) {
        return;
    }
    v1 = (struct s_1422ed330_32 *)a5;
    switch ((uint64_t)a3) {
    case 0:
        v2 = sub_1422ed530(a1);
        break;
    case 1:
        v2 = sub_1422ed530(a1);
        break;
    case 2:
        v2 = sub_1422ed530(a1);
        break;
    case 3:
        v3 = *(uint16_u *)a1;
        if (v1->f0x10_32 != 1) {
            v4 = (uint16_t)v3;
        } else {
            v5 = v1->f0x4_32;
            if (v5 < 1) {
                v4 = (uint16_t)v3;
            } else {
                v6 = v3 / (int64_t)v5;
                if ((int32_t)v6 != v6) __trap("de");
                v4 = (uint32_t)(v3 % (int64_t)v5);
            }
        }
        *(uint16_u *)local_18 = (uint16_t)sub_1422e3090(v4, v1->f0x14_32);
        v2 = sub_141420820(local_18);
        break;
    case 4:
        v7 = *(uint16_u *)a1;
        if (v1->f0x10_32 == 1) {
            v8 = v1->f0x4_32;
            if (v8 >= 1) {
                v7 = v7 % (uint32_t)v8;
            }
        }
        *(uint16_u *)local_18 = v7;
        v9 = (uint64_t)local_18;
        v2 = sub_141420820(v9);
        break;
    case 5:
        v10 = *(uint32_u *)a1;
        if (v1->f0x10_32 != 1) {
            v11 = (uint32_t)v10;
        } else {
            v12 = v1->f0x4_32;
            if (v12 < 1) {
                v11 = (uint32_t)v10;
            } else {
                v11 = (uint32_t)(v10 % v12);
            }
        }
        *(uint32_u *)local_18 = (uint32_t)sub_14142c790(v11, v1->f0x14_32);
        v2 = sub_141420820(local_18);
        break;
    case 6:
        v13 = *(uint32_u *)a1;
        if (v1->f0x10_32 != 1) {
            v14 = v13;
        } else {
            v15 = v1->f0x4_32;
            if ((int32_t)v15 < 1) {
                v14 = v13;
            } else {
                v14 = v13 % v15;
            }
        }
        *(uint32_u *)local_18 = v14;
        v16 = (uint64_t)local_18;
        v2 = sub_141420820(v16);
        break;
    case 7:
        if (v1->f0x10_32 != 2) {
            v17 = sub_140a2e200(*(uint32_u *)a1, v1->f0x8_32);
        } else {
            v18 = *(float_u *)a1;
            v17 = (uint128_t)as_u32(v18 - f32_round_trunc(v18));
        }
        *(uint32_u *)local_18 = (uint32_t)sub_140a2e1d0(v17, v1->f0x14_32);
        v2 = sub_14147e450(local_18);
        break;
    case 8: case 9: case 10: case 11: case 12: case 13: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 30:
        return;
    case 14:
        v19 = a2 - 1;
        if (v19 > 7) {
            return;
        }
        switch (v19) {
        case 0:
            v2 = sub_1422ed530(a1);
            break;
        case 1:
            v2 = sub_141420820(a1);
            break;
        case 2: case 4: case 5: case 6:
            return;
        case 3:
            v2 = sub_141420820(a1);
            break;
        case 7:
            v2 = sub_141420820(a1);
            break;
        default:
            __unreachable();
        }
        break;
    case 28:
        v2 = sub_141420820(a1);
        break;
    case 29: case 32:
        v20 = *(uint64_u *)a1;
        if (v1->f0x10_32 == 1) {
            v21 = v1->f0x4_32;
            if (v21 >= 1) {
                v20 = v20 % v21;
            }
        }
        *(uint64_u *)local_18 = v20;
        v22 = (uint64_t)local_18;
        v2 = sub_141420820(v22);
        break;
    case 31:
        v23 = *(uint64_u *)a1;
        if (v1->f0x10_32 == 1) {
            v24 = v1->f0x4_32;
            if (v24 >= 1) {
                v23 = v23 % v24;
            }
        }
        *(uint64_u *)local_18 = sub_141996230(v23, v1->f0x14_32);
        v25 = (uint64_t)local_18;
        v2 = sub_141420820(v25);
        break;
    case 33:
        if (v1->f0x10_32 != 2) {
            v26 = sub_1422e3160(*(uint64_u *)a1, v1->f0x8_32);
        } else {
            v27 = *(double_u *)a1;
            v26 = (uint128_t)as_u64(v27 - f64_round_trunc(v27));
        }
        *(uint64_u *)local_18 = (uint64_t)sub_1422e31b0(v26, v1->f0x14_32);
        v2 = sub_1422e33c0(local_18);
        break;
    default:
        __unreachable();
    }
    *(uint8_t *)a4 = v2;
    return;
}

int8_t sub_1422ed530(void *a1)
{
    return *(uint8_t *)a1;
}
