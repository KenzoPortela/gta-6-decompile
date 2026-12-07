#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419a7510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c0c0.h"
#include "americas/src/sub_story/game/network/network_1419118a0.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/task/ai_1438b8660.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int8_t sub_1419a7510(struct s_1419a7510_0 *a1)
{
    uint32_t v1, v3, v10;
    struct s_1419a7510_34 *v2;
    struct s_1419a7510_35 *v4;
    float v5;
    uint128_t v6, v7, v8, v9;
    uint64_t v11;
    struct s_14004d4a0_0 *v12;
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    if (*(uint8_t *)(*(uint64_u *)(sub_144da10f0(v1) + 1408) + 256) != 0) {
        return 0;
    }
    v2 = (struct s_1419a7510_34 *)sub_1419a76b0(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_145311e80(v2) == 0) {
        return 0;
    }
    if (sub_144f03110(v1) == 0) {
        v3 = v1;
    } else {
        v4 = (struct s_1419a7510_35 *)sub_144f200a0(v2->f0x28_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_144e52850(v4->f0x9c_32) != 0) {
                v5 = *(float_u *)&g_14a950464;
                local_78 = *(uint128_t *)((void *)a1 + 112);
                v6 = (uint128_t)as_u32(v5 * v5);
                sub_144dc3790(&local_78, &local_48);
                local_88 = *(uint128_t *)((void *)v4 + 112);
                sub_144dc3790(&local_88, &local_58);
                v7 = v_fsub32x4(local_58, local_48);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return 0;
                }
            }
        }
        if ((uint8_t)sub_1451a5a90(a1) == 0) {
            v3 = v1;
        } else {
            v10 = *(uint32_u *)&g_14a950464;
            local_98 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_98, local_68);
            if ((uint8_t)sub_140b72440(local_68, v10) != 0) {
                return 0;
            }
            v3 = a1->f0x9c_32;
        }
    }
    v11 = sub_144e6ea40(v3);
    if (v11 != 0) {
        v12 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v11);
        local_99 = 0;
        sub_14004d4a0(v12, 0x5efad694, &local_99);
        return local_99;
    }
    return 0;
}

uint64_t sub_1419a76b0(uint32_t a1)
{
    struct s_14011c7b0_0 *v1;

    v1 = (struct s_14011c7b0_0 *)sub_144f99170(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_14011c7b0(v1);
    }
    return 0;
}

int8_t sub_1419a76e0(struct class_146519440 *a1)
{
    struct s_1419a76e0_32 *v1;
    struct s_144fb8950_0 *v2;
    uint64_t v3, v5;
    void *v4, *v12, *v14, *v15;
    struct s_1419a76e0_33 *v6;
    struct s_1419a76e0_34 *v7;
    struct s_1419a76e0_35 *v8;
    float v9, v10, v11;
    uint128_t v13;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (struct s_1419a76e0_32 *)a1->f0x10_64;
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144eada10(v1) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_140905200(v2) != 0) {
        return 0;
    }
    v3 = sub_144dc06c0(a1->f0x384_32);
    if ((uint32_t)v3 < *(uint32_u *)&g_14a950484) {
        return 0;
    }
    v4 = (void *)a1->f0x210_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        local_58 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_58, local_38);
        v5 = VCALL(v4, 22)(v4, local_38);
        return (uint8_t)v5 ^ 1;
    }
    v6 = (struct s_1419a76e0_33 *)a1->f0x208_64;
    if (__builtin_expect(!!((uint8_t)sub_14167c0c0(v6) == 0), 1)) {
        return 0;
    }
    v7 = (struct s_1419a76e0_34 *)v6->f0x520_64;
    v8 = (struct s_1419a76e0_35 *)a1->f0x168_64;
    v9 = v7->f0x10_f32;
    if (v8 == NULL) {
        v10 = 0.0f;
    } else {
        v10 = v8->f0x2c_f32;
    }
    if (v10 > v9) {
        v11 = v10 - v9 + v7->f0x1c_f32;
        v12 = *(ptr_u *)(a1->f0x208_64 + 1336);
        local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
        v13 = (uint128_t)as_u32(v11 * v11);
        sub_1438baf60(&local_78, v12, &local_98);
        if ((v_fcmp_ugt32x4(local_98, v_shuffle32x4(v13, v13, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    } else {
        v14 = (void *)v6->f0x538_64;
        local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_68, local_48);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 22))(v14, local_48)   != 0) {
            return 0;
        }
    }
    v15 = *(ptr_u *)(a1->f0x208_64 + 1336);
    local_88 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_1438baf60(&local_88, v15, &local_98);
    return (v_fcmp_uge32x4(u128(0x4774240047742400, 0x4774240047742400), local_98) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
