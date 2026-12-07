#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c0a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/peds/peds_14197e330.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/scene/scene_143c8bd00.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

uint64_t sub_1430c0a90(struct s_1430c0aa0_0 *a1, struct s_1430c0aa0_1 *a2)
{
    return sub_1430c0aa0(a1, a2);
}

uint64_t sub_1430c0aa0(struct s_1430c0aa0_0 *a1, struct s_1430c0aa0_1 *a2)
{
    struct s_1430c0aa0_32 *v1;
    int32_t v2, v3, v4;
    struct s_145224ba0_1 *v5;
    uint32_t v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_1430c0aa0_34 *v8;
    uint64_t v10;
    uint32_t local_48;
    uint8_t local_44[9];

    v1 = (struct s_1430c0aa0_32 *)a2->f0x8_64;
    sub_1403c60d0(local_44, v1, 0x5de354b1);
    v2 = *(uint32_u *)local_44;
    a1->f0x96c_32 = v2;
    sub_1403c60d0(&local_48, v1, 0xb5317599);
    a1->f0xb9c_8 = a1->f0xb9c_8 | 0x10;
    v3 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1437b64e0)(v1, 0xdb0b92d5, 153);
    v4 = v3 < 100000 ? v3 : 100000;
    a1->f0xb90_32 = (~(v4 >> 31) & v4) + *(uint32_u *)&g_14abbef40 + (uint32_t)f32_to_i64_trunc(f32_max_x86(as_f32((uint32_t)((uint128_t)a2->f0x1c_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * (*(float_u *)(a2->f0x8_64 + 76) - a2->f0x18_f32), 0.0f) * 1000.0f);
    if (v2 > 1150044448) {
        if (v2 != 1711224136 && v2 != 1150044449) goto L_b8;
    } else if (v2 != -1404037576 && v2 != -1363452780) goto L_b8;
    v5 = (struct s_145224ba0_1 *)sub_14197e4a0(a1->f0x930_64);
    if (v5 != NULL) {
        if ((uint8_t)sub_1417103d0(a1->f0x10_64, v5) == 0) {
            v6 = a1->f0xb90_32;
            v7 = (uint32_t)f32_to_i64_trunc(f32_fma(-1000.0f, a2->f0x18_f32, 1000.0f) * as_f32(a2->f0x1c_32 & 0x7fffffff)) + *(uint32_u *)&g_14abbef40;
            a1->f0xb90_32 = (v6 < v7 ? v6 : v7) + 150;
            v8 = (struct s_1430c0aa0_34 *)(uint64_t)local_48;
            goto L_b16;
        }
    }
L_b8:
    v9 = local_48;
    if (v9 == 0xac82ad6b) {
        v10 = a1->f0x10_64 + 156;
        v11 = *(uint32_u *)v10;
        v8 = (struct s_1430c0aa0_34 *)sub_144eda700(v11);
        if (v8 == NULL) {
            v12 = 0;
            a1->f0x958_32 = v12;
            return (uint64_t)v8;
        }
        if ((uint8_t)sub_143c8bd00(v11, v8->f0x10c90_32) != 0) {
            v13 = v11;
        } else {
            v14 = a1->f0xb90_32;
            v15 = (uint32_t)f32_to_i64_trunc(f32_fma(-1000.0f, a2->f0x18_f32, 1000.0f) * as_f32(a2->f0x1c_32 & 0x7fffffff)) + *(uint32_u *)&g_14abbef40;
            a1->f0xb90_32 = (v14 < v15 ? v14 : v15) + 150;
            v13 = *(uint32_u *)v10;
        }
        sub_1406d39d0(local_44);
        v8 = (struct s_1430c0aa0_34 *)sub_1406d39f0(v13, local_44);
        if ((uint8_t)(uint64_t)v8 == 0 || (*(uint8_t *)&local_44[8] & 0x40) == 0) {
            v12 = 0;
            a1->f0x958_32 = v12;
            return (uint64_t)v8;
        }
        v16 = a1->f0xb90_32;
        v17 = (uint32_t)f32_to_i64_trunc(f32_fma(1.0f - a2->f0x18_f32, as_f32((uint32_t)((uint128_t)a2->f0x1c_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), *(float_u *)&g_149e3f174) * 1000.0f) + *(uint32_u *)&g_14abbef40;
        v18 = v16 > v17 ? v16 : v17;
        a1->f0xb90_32 = v18;
        v12 = 0;
        v8 = (struct s_1430c0aa0_34 *)(uint64_t)v18;
        a1->f0x958_32 = v12;
        return (uint64_t)v8;
    }
    v8 = (struct s_1430c0aa0_34 *)(uint64_t)v9;
L_b16:
    if ((uint32_t)(uint64_t)v8 == 0x7b953e23) {
        v12 = 1;
        a1->f0x958_32 = v12;
        return (uint64_t)v8;
    }
    if ((uint32_t)(uint64_t)v8 != 0xac82ad6b) {
        return (uint64_t)v8;
    }
    v12 = 0;
    a1->f0x958_32 = v12;
    return (uint64_t)v8;
}
