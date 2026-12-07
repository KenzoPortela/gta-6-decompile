#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

int32_t sub_145238ab0(struct s_145238ac0_0 *a1)
{
    return sub_145238ac0(a1);
}

int32_t sub_145238ac0(struct s_145238ac0_0 *a1)
{
    uint64_t r13;
    uint64_t rbp;
    void *v1, *v2;
    struct s_145238ac0_32 *v3;
    uint32_t v4, v7, v12, v14, v15, v21, v24, v25;
    struct s_145238ac0_33 *v5;
    struct s_145238ac0_39 *v6;
    struct s_145238ac0_34 *v8;
    uint8_t v9;
    bool v10;
    struct s_145238ac0_35 *v11;
    uint64_t v13, v16, v17, v18, v22;
    uint128_t v19, v20;
    struct s_145238ac0_37 *v23;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_145238ac0_32 *)sub_145238d70(*(uint32_u *)v2);
    if ((a1->f0x23_8 & 1) != 0) {
        a1->f0x23_8 = 0;
        if ((uint8_t)sub_1403ac530(v1) != 0) {
            sub_1403ac4f0(v3);
            return 0;
        }
    }
    v4 = *(uint32_u *)v2;
    v5 = (struct s_145238ac0_33 *)sub_144e63d10(v4);
    if (v5 != NULL && (v5->f0xb79_8 & 8) != 0) {
        v6 = (struct s_145238ac0_39 *)sub_1450021b0(v5->f0x688_64);
        while (v6 != NULL) {
            v7 = v6->f0x9c_32;
            if ((uint8_t)sub_144ff6c80(v6->f0x30_8, v7) != 0) {
                sub_1403ac4f0(v3);
                return (r13 & 0xffffffffffffff00) | 1;
            }
            v6 = (struct s_145238ac0_39 *)sub_144de6230(v7);
            rbp = v7;
        }
    }
    v8 = (struct s_145238ac0_34 *)sub_144dd79f0(v4);
    v9 = 1;
    v10 = v8 == NULL;
    if (v10) {
        v11 = NULL;
    } else {
        v11 = (struct s_145238ac0_35 *)v8->f0x11e8_64;
        if (v11 != NULL) {
            if (v11->f0x18_64 != 0) {
                sub_1403ac4f0(v3);
                return (r13 & 0xffffffffffffff00) | 1;
            }
            v9 = 0;
        }
    }
    v12 = v3->f0x58_32;
    if (v12 != -1) {
        if (sub_144f0ebb0(*(uint64_u *)&g_14a9e8898, v12) == 0) {
            sub_1403ac4f0(v3);
            return (r13 & 0xffffffffffffff00) | 1;
        }
    }
    local_68 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_68, &local_78);
    v13 = sub_145238d90(v3, &local_78);
    v14 = ((uint64_t)&local_78 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v13 == 0) {
        return v14;
    }
    if (v10 || (v8->f0x14_8 & 1) == 0) {
        v15 = *(uint32_u *)(sub_144e371c0(v4) + 16);
        v16 = sub_144def740(v15, 4);
        if (v9 != 0) {
            v17 = 0;
        } else {
            v17 = ((int32_t (*)(FD_ANYARGS))sub_14047f840)(v11, 4);
        }
        v3->f0x72_16 = ((uint32_t)v3->f0x72_16 & 0xffffefff) | ((uint32_t)((uint8_t)v16 & (uint8_t)v17) << 12);
    } else {
        v3->f0x73_8 = v3->f0x73_8 | 0x10;
    }
    sub_1403ac1a0(v1, &local_80, &local_7c, 0, 0);
    v18 = sub_144ef6280(*(uint32_u *)v2);
    if (v18 != 0) {
        if ((*(uint8_t *)(v18 + 89) & 4) != 0 || (*(uint8_t *)(v18 + 229) & 4) != 0) {
            local_80 = as_u32(f32_max_x86(as_f32(local_80), 8.0f));
        }
    }
    v19 = local_7c;
    v20 = local_80;
    local_58 = local_78;
    sub_1403ab770(v3, &local_58, v20, v19);
    v21 = v3->f0x58_32;
    if (v21 == -1 || v3->f0x5c_32 == 0xffff || (v3->f0x74_8 & 8) != 0) {
        v22 = v21;
    } else {
        *(uint128_t *)((void *)a1 + 5120) = *(uint128_t *)v3;
        v22 = v3->f0x58_32;
    }
    v23 = (struct s_145238ac0_37 *)sub_144f0eb80(v22, 0);
    if (v23 == NULL) {
        return v14;
    }
    v24 = v3->f0x5c_32;
    v25 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v23->f0x98_64 + 16) + ((v24 / 372) << 4)) + (uint64_t)(v24 % 372) * 44 + 36);
    *(uint128_t *)((void *)v3 + 48) = *(uint128_t *)sub_144ea0c70(v25);
    return v14;
}

void *sub_145238d70(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144fa1860(a1);
    return (void *)(v1 != 0 ? v1 + 4432 : v1);
}

int8_t sub_145238d90(struct s_145238d90_0 *a1, struct s_145238d90_1 *a2)
{
    uint8_t v1;
    float v2, v3, v4;

    v1 = 1;
    if ((a1->f0x72_8 & 1) == 0) {
        v2 = a2->f0x0_f32 - a1->f0x0_f32;
        if (0.01f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2) && (v3 = a2->f0x4_f32 - a1->f0x4_f32, 0.01f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))) {
            v4 = a2->f0x8_f32 - a1->f0x8_f32;
            v1 = !(0.1f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4));
        }
    }
    return v1;
}
