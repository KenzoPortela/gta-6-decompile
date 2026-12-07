#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140274120.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/renderer/renderer_145272b00.h"

uint128_t sub_140274120(uint32_t a1, uint64_t a2, void *a3)
{
    struct s_140274120_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v26, v27, v28;
    struct s_140274120_33 *v4;
    struct s_140274120_34 *v6;
    uint128_t v7, v8, v9, v12, v13, v14, v15, v17, v20, v22, v23, v25;
    float v10, v11, v18, v29;
    struct s_140274120_35 *v16;
    struct s_140274120_36 *v19;
    struct s_140274120_37 *v21;
    struct s_140274120_38 *v24;
    uint64_t local_1a8;
    uint32_t local_19c;
    uint8_t local_198[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_1a8 = a2;
    local_19c = 0;
    v1 = (struct s_140274120_32 *)sub_14513d100(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_32;
    v3 = sub_144f23020(v2);
    v4 = (struct s_140274120_33 *)sub_144da31b0(&local_1a8);
    if (v4 != NULL) {
        v5 = (uint32_t)v3 - 1;
        if (v5 <= 11) {
            switch ((uint64_t)v5) {
            case 0:
                sub_145272b00(v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0), &local_38);
                local_148 = local_38;
                sub_144f3ce30(local_198, &local_148);
                v6 = (struct s_140274120_34 *)sub_144da31b0(&local_1a8);
                sub_145272b00(v6->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0), &local_48);
                v7 = v_fsub32x4(*(uint128_t *)local_198, local_48);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                v11 = as_f32(rsqrtss(as_u32(v10)));
                v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32);
                v13 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
                v14 = v12 & v13;
                *(uint8_t *)a3 = 1;
                return v14;
            case 1: case 7:
                goto L_140274190;
            case 2:
                sub_145272b00(v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0), &local_98);
                local_108 = local_98;
                sub_144f3ce30(&local_88, &local_108);
                v15 = local_88;
                v16 = (struct s_140274120_35 *)sub_144da31b0(&local_1a8);
                sub_145272b00(v16->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0), &local_a8);
                v17 = v_fsub32x4(v15, local_a8);
                v9 = v_fmul32x4(v17, v17);
                v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                v11 = as_f32(rsqrtss(as_u32(v10)));
                v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32);
                v13 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
                v14 = v12 & v13;
                *(uint8_t *)a3 = 1;
                return v14;
            case 3:
                sub_145272b00(v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0), &local_58);
                local_138 = local_58;
                sub_144f3ce30(local_198, &local_138);
                v18 = *(float_u *)local_198;
                v19 = (struct s_140274120_36 *)sub_144da31b0(&local_1a8);
                sub_145272b00(v19->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0), local_158);
                v12 = (uint128_t)as_u32(v18 - *(float_u *)local_158);
                v13 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v14 = v12 & v13;
                *(uint8_t *)a3 = 1;
                return v14;
            case 4:
                sub_145272b00(v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0), &local_68);
                local_128 = local_68;
                sub_144f3ce30(local_198, &local_128);
                v20 = *(uint128_t *)local_198;
                v21 = (struct s_140274120_37 *)sub_144da31b0(&local_1a8);
                sub_145272b00(v21->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v21->f0x7e_8 * 0x8ad0 + 0x8ac0), local_158);
                v22 = v_fsub32x4(v20, *(uint128_u *)local_158);
                v12 = v_shuffle32x4(v22, v22, 1, 1, 3, 3);
                v13 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v14 = v12 & v13;
                *(uint8_t *)a3 = 1;
                return v14;
            case 5:
                sub_145272b00(v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0), &local_78);
                local_118 = local_78;
                sub_144f3ce30(local_198, &local_118);
                v23 = *(uint128_t *)local_198;
                v24 = (struct s_140274120_38 *)sub_144da31b0(&local_1a8);
                sub_145272b00(v24->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v24->f0x7e_8 * 0x8ad0 + 0x8ac0), local_158);
                v25 = v_fsub32x4(v23, *(uint128_u *)local_158);
                v12 = v_shuffle64x2(v25, v25, 1, 2);
                v13 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v14 = v12 & v13;
                *(uint8_t *)a3 = 1;
                return v14;
            case 6:
                sub_145272b00(v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0), local_b8);
                v26 = (uint64_t)local_b8;
                break;
            case 8:
                sub_145272b00(v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0), &local_d8);
                local_f8 = local_d8;
                sub_144f3ce30(local_c8, &local_f8);
                v26 = (uint64_t)local_c8;
                break;
            case 9:
                sub_145272b00(v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0), local_198);
                v14 = *(uint32_u *)local_198;
                *(uint8_t *)a3 = 1;
                return v14;
            case 10:
                sub_145272b00(v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0), local_198);
                v14 = *(uint32_u *)&local_198[4];
                *(uint8_t *)a3 = 1;
                return v14;
            case 11:
                sub_145272b00(v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0), local_198);
                v14 = *(uint32_u *)&local_198[8];
                *(uint8_t *)a3 = 1;
                return v14;
            default:
                __unreachable();
            }
            sub_144de4a80(local_198, v26, __noarg, __noarg);
            v14 = (uint128_t)as_u32(*(float_u *)&local_198[8] - *(float_u *)(v26 + 8));
            *(uint8_t *)a3 = 1;
            return v14;
        }
    L_140274190:
        *(uint8_t *)a3 = (uint8_t)sub_1404fea20(v4, v2, &local_19c);
        return local_19c;
    }
    if (((uint32_t)v3 & 0xfffffffe) != 8) {
        return 0;
    }
    v27 = sub_145110600();
    if (((v27 == 0) | ((uint32_t)v3 != 8)) != 0) {
        sub_14520bce0(local_198);
        v28 = (uint64_t)local_168;
    } else {
        v28 = v27 + 16;
    }
    v29 = *(float_u *)(v28 + 8);
    local_e8 = *(uint128_t *)v28;
    sub_144de4a80(local_198, &local_e8, __noarg, __noarg);
    v14 = (uint128_t)as_u32(v29 - *(float_u *)&local_198[8]);
    *(uint8_t *)a3 = 1;
    return v14;
}
