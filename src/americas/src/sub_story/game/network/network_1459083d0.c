#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459083d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140de0380.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141900c20.h"
#include "americas/src/sub_story/game/peds/peds_141aa82f0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

int32_t sub_1459083d0(struct class_146522430 *a1, struct s_1459083d0_1 *a2, uint32_t a3)
{
    struct s_1459083d0_32 *v1, *v7;
    uint64_t v2, v5, v12, v18;
    struct s_1459083d0_33 *v3;
    struct s_1459083d0_34 *v4;
    uint128_t v6;
    struct s_1459083d0_35 *v8;
    struct s_1459083d0_36 *v9;
    struct s_1459083d0_37 *v10;
    uint32_t v11, v15, v16, v17, v21, v22;
    struct s_1459083d0_38 *v13;
    struct s_141900c20_0 *v14;
    float v19;
    struct s_1459083d0_39 *v20;
    uint128_t local_a8;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1459083d0_32 *)a1->f0x828_64;
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1459083d0_33 *)sub_144dd1230(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v3->f0x10_8 & 1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_1459083d0_34 *)a1->f0x1d30_64;
    v5 = sub_140aaaec0(*(uint32_u *)(a1->f0x1cd0_64 + ((uint64_t)*(uint32_u *)((void *)a1 + (uint64_t)a3 * 80 + 3236) << 6) + 32));
    v6 = v4->f0x1a0_32;
    if (v5 != 0) {
        if (*(uint8_t *)(v5 + 48) == 2 && (uint8_t)(*(uint8_t *)(v5 + 250) - 9) <= 2) {
            v6 = v4->f0x1a4_32;
        }
    }
    v7 = (struct s_1459083d0_32 *)a1->f0x828_64;
    v8 = (struct s_1459083d0_35 *)sub_144e63d10(v7->f0x9c_32);
    if ((uint8_t)sub_141c22070(a2->f0x1c4_32, v7) != 0 && (v8->f0x234_32 & 0x60) != 32) {
        v6 = insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), -1.0f)), 0, 32);
    }
    if ((a1->f0x1d63_8 & 2) == 0) {
        v9 = (struct s_1459083d0_36 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x828_64 + 156));
        if (v9 != NULL) {
            v10 = (struct s_1459083d0_37 *)v9->f0x1640_64;
            if (v10 != NULL && v10->f0x52_8 == 1) {
                v6 = v4->f0x1a8_32;
            }
        }
    }
    local_7c = 0;
    v11 = a2->f0x328_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 != 0x1ffff) {
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v13 == NULL) {
            v14 = NULL;
        } else {
            v15 = v13->f0x30_32;
            v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            v14 = (struct s_141900c20_0 *)((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
        }
    } else {
        v14 = NULL;
    }
    if ((uint8_t)sub_141900c20(v14, 1) == 0) {
        local_7c = (uint32_t)sub_140de0380(a1->f0x828_64);
    } else {
        sub_145362750(&local_68);
        local_58 = *(uint128_t *)(a1->f0x828_64 + 112);
        sub_144dc3790(&local_58, local_48);
        local_a8 = 0;
        if ((uint32_t)sub_144f413e0(local_48, &local_7c, 1, 0, __unset(stack_28), __unset(stack_30), 1, &local_68, 0) == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v17 = a2->f0x328_32;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 == 0x1ffff) {
        *(uint128_t *)local_78 = *(uint128_t *)((void *)a2 + 48);
        v19 = as_f32(local_7c);
        v2 = (uint32_t)(v_fcmp_ugt32x4(0x4cbebc20, (uint128_t)as_u32(v19)) & v_fcmp_ugt32x4(v6, (uint128_t)as_u32(*(float_u *)&local_78[8] - v19)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
    if (v20 == NULL) {
        *(uint128_t *)local_78 = *(uint128_t *)((void *)a2 + 48);
        v19 = as_f32(local_7c);
        v2 = (uint32_t)(v_fcmp_ugt32x4(0x4cbebc20, (uint128_t)as_u32(v19)) & v_fcmp_ugt32x4(v6, (uint128_t)as_u32(*(float_u *)&local_78[8] - v19)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v21 = *(uint32_u *)(v20->f0x28_64 + (v18 << 2));
    if (((v21 >> 17) & 0x3ff) == v17 >> 22 && (v22 = v20->f0x30_32, (v21 & v22) == v22) && v20->f0x0_64 != 0) {
        local_68 = *(uint128_t *)((void *)a2 + 96);
        sub_1417b1710(v17, a2->f0x330_64, local_78, &local_68);
        v19 = as_f32(local_7c);
        v2 = (uint32_t)(v_fcmp_ugt32x4(0x4cbebc20, (uint128_t)as_u32(v19)) & v_fcmp_ugt32x4(v6, (uint128_t)as_u32(*(float_u *)&local_78[8] - v19)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(uint128_t *)local_78 = *(uint128_t *)((void *)a2 + 48);
    v19 = as_f32(local_7c);
    v2 = (uint32_t)(v_fcmp_ugt32x4(0x4cbebc20, (uint128_t)as_u32(v19)) & v_fcmp_ugt32x4(v6, (uint128_t)as_u32(*(float_u *)&local_78[8] - v19)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
