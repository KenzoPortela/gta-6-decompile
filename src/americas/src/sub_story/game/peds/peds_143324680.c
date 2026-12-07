#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143324680.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/task/ai_140698d00.h"
#include "americas/src/sub_story/game/scene/scene_140a7bec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4f70.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/script/script_140ca3740.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/script/script_14330ee30.h"
#include "americas/src/sub_story/game/stats/stats_145059f80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389480.h"
#include "americas/src/sub_story/game/scene/scene_145458010.h"
#include "americas/src/sub_story/game/network/network_14583c070.h"

uint64_t sub_143324680(struct s_143324680_0 *a1, struct s_143324680_1 *a2)
{
    uint8_t local_10[12];

    *(uint32_u *)&local_10[8] = a2->f0x8_32;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return sub_1433246c0(a1->f0x0_64, local_10, a1->f0x8_32, a1->f0x10_64);
}

uint64_t sub_1433246c0(struct s_141ab0690_0 *a1, struct s_1433246c0_1 *a2, float a3, uint64_t a4)
{
    void *v1;
    uint32_t v2, v15;
    int32_t v3;
    uint64_t v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v21, v23, v24;
    uint128_t v6;
    uint8_t v9;
    uint16_t v12;
    int64_t v18, v22;
    struct s_145458010_0 *v25;
    uint64_t local_d8;
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];

    v1 = (void *)a1 + 8;
    v2 = (uint32_t)(uint8_t)sub_145059f80(v1, a2) - 1;
    if (v2 <= 8) {
        switch ((uint64_t)v2) {
        case 0:
            v3 = f32_to_i32_trunc(a3);
            *(uint32_u *)local_c8 = v3;
            *(uint64_u *)local_58 = a2->f0x0_64;
            *(uint32_u *)&local_58[8] = a2->f0x8_32;
            if ((int32_t)sub_140ca3740(v1, local_58) > v3) {
                local_d8 = a4;
                v4 = (uint64_t)local_c8;
                v5 = 4;
                sub_145389480(a1, a2, v4, v5, local_d8);
            }
            break;
        case 1:
            *(float_u *)local_c8 = a3;
            *(uint64_u *)local_78 = a2->f0x0_64;
            *(uint32_u *)&local_78[8] = a2->f0x8_32;
            ((uint64_t (*)(FD_ANYARGS))sub_140affa10)(v1, local_78,   &v6);
            if (as_f32((uint32_t)v6) > a3) {
                local_d8 = a4;
                v7 = (uint64_t)local_c8;
                v8 = 4;
                sub_145389480(a1, a2, v7, v8, local_d8);
            }
            break;
        case 2: case 3:
            break;
        case 4:
            v9 = f32_to_i32_trunc(a3);
            *(uint8_t *)local_c8 = v9;
            *(uint64_u *)local_88 = a2->f0x0_64;
            *(uint32_u *)&local_88[8] = a2->f0x8_32;
            if ((uint8_t)sub_14583c070(v1, local_88) > v9) {
                local_d8 = a4;
                v10 = (uint64_t)local_c8;
                v11 = 1;
                sub_145389480(a1, a2, v10, v11, local_d8);
            }
            break;
        case 5:
            v12 = f32_to_i32_trunc(a3);
            *(uint16_u *)local_c8 = v12;
            *(uint64_u *)local_98 = a2->f0x0_64;
            *(uint32_u *)&local_98[8] = a2->f0x8_32;
            if ((uint16_t)sub_143307bc0(v1, local_98) > v12) {
                local_d8 = a4;
                v13 = (uint64_t)local_c8;
                v14 = 2;
                sub_145389480(a1, a2, v13, v14, local_d8);
            }
            break;
        case 6:
            v15 = f32_to_i64_trunc(a3);
            *(uint32_u *)local_c8 = v15;
            *(uint64_u *)local_a8 = a2->f0x0_64;
            *(uint32_u *)&local_a8[8] = a2->f0x8_32;
            if ((uint32_t)sub_140aa4f70(v1, local_a8) > v15) {
                local_d8 = a4;
                v16 = (uint64_t)local_c8;
                v17 = 4;
                sub_145389480(a1, a2, v16, v17, local_d8);
            }
            break;
        case 7:
            v18 = f32_to_i64_trunc(a3);
            v19 = (f32_to_i64_trunc(a3 - 9.223372e18f) & (v18 >> 63)) | v18;
            *(uint64_u *)local_c8 = v19;
            *(uint64_u *)local_b8 = a2->f0x0_64;
            *(uint32_u *)&local_b8[8] = a2->f0x8_32;
            if (sub_140698ee0(v1, local_b8) > v19) {
                local_d8 = a4;
                v20 = (uint64_t)local_c8;
                v21 = 8;
                sub_145389480(a1, a2, v20, v21, local_d8);
            }
            break;
        case 8:
            v22 = f32_to_i64_trunc(a3);
            *(uint64_u *)local_c8 = v22;
            *(uint64_u *)local_68 = a2->f0x0_64;
            *(uint32_u *)&local_68[8] = a2->f0x8_32;
            if ((int64_t)sub_143307b70(v1, local_68) > v22) {
                local_d8 = a4;
                v23 = (uint64_t)local_c8;
                v24 = 8;
                sub_145389480(a1, a2, v23, v24, local_d8);
            }
            break;
        default:
            __unreachable();
        }
    }
    v25 = *(ptr_u *)&g_1492e0470;
    *(uint32_u *)&local_c8[8] = a2->f0x8_32;
    *(uint64_u *)local_c8 = a2->f0x0_64;
    return sub_145458010(v25, local_c8, 5, (uint64_t)as_u32(a3) | 0x200000000);
}
