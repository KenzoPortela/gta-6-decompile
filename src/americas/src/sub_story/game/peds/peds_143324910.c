#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143324910.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/task/ai_140698d00.h"
#include "americas/src/sub_story/game/scene/scene_140a7bec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4f70.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/script/script_140ca3740.h"
#include "americas/src/sub_story/game/network/network_1419124e0.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/script/script_14330ee30.h"
#include "americas/src/sub_story/game/stats/stats_145059f80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389480.h"
#include "americas/src/sub_story/game/scene/scene_145458010.h"
#include "americas/src/sub_story/game/network/network_14583c070.h"

uint64_t sub_143324910(struct s_143324910_0 *a1, struct s_143324910_1 *a2)
{
    uint8_t local_10[12];

    *(uint32_u *)&local_10[8] = a2->f0x8_32;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return sub_143324950(a1->f0x0_64, local_10, a1->f0x8_32, a1->f0x10_64);
}

uint64_t sub_143324950(struct s_141ab0690_0 *a1, struct s_143324950_1 *a2, float a3, uint64_t a4)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v8, v13;
    uint128_t v5;
    float v6, v9, v10, v11;
    int32_t v7;
    int64_t v12;
    struct s_145458010_0 *v14;
    uint64_t local_d8;
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[12];

    v1 = (void *)a1 + 8;
    v2 = (uint32_t)(uint8_t)sub_145059f80(v1, a2) - 1;
    if (v2 > 8) {
        return v2;
    }
    switch ((uint64_t)v2) {
    case 0:
        *(uint32_u *)&local_48[8] = a2->f0x8_32;
        *(uint64_u *)local_48 = a2->f0x0_64;
        *(uint32_u *)local_c8 = f32_to_i32_trunc((float)(int32_t)sub_140ca3740(v1, local_48) - a3);
        v3 = (uint64_t)local_c8;
        local_d8 = a4;
        v4 = 4;
        break;
    case 1:
        *(uint32_u *)&local_68[8] = a2->f0x8_32;
        *(uint64_u *)local_68 = a2->f0x0_64;
        ((uint64_t (*)(FD_ANYARGS))sub_140affa10)(v1, local_68,   &v5);
        *(float_u *)local_c8 = as_f32((uint32_t)v5) - a3;
        v3 = (uint64_t)local_c8;
        local_d8 = a4;
        v4 = 4;
        break;
    case 2:
        return *(int32_u *)(g_146757210 + ((uint64_t)v2 << 2)) + (uint64_t)g_146757210;
    case 3:
        *(uint32_u *)&local_b8[8] = a2->f0x8_32;
        *(uint64_u *)local_b8 = a2->f0x0_64;
        v6 = (float)(int32_t)(uint32_t)(uint8_t)sub_1419124e0(v1, local_b8);
        *(uint8_t *)local_c8 = f32_lessgreater(v6, a3) | f32_unordered(v6, a3);
        v3 = (uint64_t)local_c8;
        local_d8 = a4;
        v4 = 1;
        break;
    case 4:
        *(uint32_u *)&local_78[8] = a2->f0x8_32;
        *(uint64_u *)local_78 = a2->f0x0_64;
        *(uint8_t *)local_c8 = f32_to_i32_trunc((float)(int32_t)(uint32_t)(uint8_t)sub_14583c070(v1, local_78) - a3);
        v3 = (uint64_t)local_c8;
        local_d8 = a4;
        v4 = 1;
        break;
    case 5:
        *(uint32_u *)&local_88[8] = a2->f0x8_32;
        *(uint64_u *)local_88 = a2->f0x0_64;
        v7 = (uint16_t)sub_143307bc0(v1, local_88);
        local_d8 = a4;
        *(uint16_u *)local_c8 = f32_to_i32_trunc((float)v7 - a3);
        v3 = (uint64_t)local_c8;
        v4 = 2;
        break;
    case 6:
        *(uint32_u *)&local_98[8] = a2->f0x8_32;
        *(uint64_u *)local_98 = a2->f0x0_64;
        *(uint32_u *)local_c8 = f32_to_i64_trunc((float)(int64_t)(uint64_t)(uint32_t)sub_140aa4f70(v1, local_98) - a3);
        v3 = (uint64_t)local_c8;
        local_d8 = a4;
        v4 = 4;
        break;
    case 7:
        *(uint32_u *)&local_a8[8] = a2->f0x8_32;
        *(uint64_u *)local_a8 = a2->f0x0_64;
        v8 = sub_140698ee0(v1, local_a8);
        if ((int64_t)v8 < 0) {
            v9 = (float)(int64_t)(((uint32_t)v8 & 1) | (v8 >> 1));
            v10 = v9 + v9;
        } else {
            v10 = (float)(int64_t)v8;
        }
        v11 = v10 - a3;
        v12 = f32_to_i64_trunc(v11);
        *(uint64_u *)local_c8 = (f32_to_i64_trunc(v11 - 9.223372e18f) & (v12 >> 63)) | v12;
        v3 = (uint64_t)local_c8;
        local_d8 = a4;
        v4 = 8;
        break;
    case 8:
        *(uint32_u *)&local_58[8] = a2->f0x8_32;
        *(uint64_u *)local_58 = a2->f0x0_64;
        *(uint64_u *)local_c8 = f32_to_i64_trunc((float)(int64_t)sub_143307b70(v1, local_58) - a3);
        v3 = (uint64_t)local_c8;
        local_d8 = a4;
        v4 = 8;
        break;
    default:
        __unreachable();
    }
    v13 = sub_145389480(a1, a2, v3, v4, local_d8);
    if ((uint8_t)v13 != 0) {
        v14 = *(ptr_u *)&g_1492e0470;
        *(uint32_u *)&local_c8[8] = a2->f0x8_32;
        *(uint64_u *)local_c8 = a2->f0x0_64;
        v13 = sub_145458010(v14, local_c8, 3, (uint64_t)as_u32(a3) | 0x200000000);
    }
    return v13;
}
