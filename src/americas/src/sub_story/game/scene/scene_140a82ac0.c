#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a82ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/scene/scene_144679ec0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"

void sub_140a82ac0(struct class_14665a4f0 *a1)
{
    if ((uint8_t)sub_140a82af0(a1) != 0) {
        sub_144679ec0(*(uint32_u *)(a1->f0x10_64 + 156)); return;
    }
    return;
}

int32_t sub_140a82af0(struct class_14665a4f0 *a1)
{
    struct s_140a82b30_0 *v1;
    uint32_t v2;
    struct s_140a82b30_1 *v3;

    v1 = (struct s_140a82b30_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)(sub_145311de0(a1) + 72);
        v3 = (struct s_140a82b30_1 *)sub_144f200a0(v2);
        if (v3 != NULL) {
            return sub_140a82b30(v1, v3);
        }
    }
    return 0;
}

int32_t sub_140a82b30(struct s_140a82b30_0 *a1, struct s_140a82b30_1 *a2)
{
    struct s_140a82b30_32 *v1;
    struct s_140a82b30_33 *v2;
    struct s_144ffa120_0 *v3;
    struct s_140a82b30_34 *v4;
    struct s_140a82b30_35 *v5;
    struct s_140a82b30_36 *v6;
    bool v7;
    struct s_144e40a00_0 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_140a82dd0(a1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1408b81a0(a2) != 0) {
        return 0;
    }
    v1 = (struct s_140a82b30_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140a82b30_33 *)v1->f0x898_64;
    if (((v2 != NULL) & (v1->f0x10_8 >> 5)) != 1) {
        return 0;
    }
    local_a8 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_a8, &local_f8);
    if ((uint8_t)sub_1410695f0(&local_f8, 0, -1.0f, 0.0) == 0) {
        return 0;
    }
    v3 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140a82b30_34 *)sub_144ffa120(v3, a2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140a82b30_35 *)v4->f0x178_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_140a82b30_36 *)sub_144ed0b20(v5->f0xc_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (int32_t)v6->f0x208_32 < 3;
    if (((v4->f0x215_8 >> 1) & ((int32_t)v4->f0x208_32 < 3)) != 0 || ((v6->f0x215_8 >> 1) & v7) != 0) {
        v8 = (struct s_144e40a00_0 *)sub_1450bb780(v2->f0x9c_32);
        if (v8 != NULL) {
            sub_144e40a00(v8, &local_f8);
            v9 = *(uint128_t *)((void *)a2 + 112);
            local_b8 = v9;
            sub_144dc3790(&local_b8, &local_68);
            v10 = *(uint128_t *)((void *)a1 + 112);
            local_c8 = v10;
            sub_144dc3790(&local_c8, &local_78);
            v11 = v_fsub32x4(local_78, local_68);
            v12 = local_f8;
            v13 = v_shuffle32x4(v_fmul32x4(v12, v11), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v15 = v_fmul32x4(v12, v12);
                if (!(499.61188f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) {
                    local_d8 = v9;
                    sub_144dc3790(&local_d8, &local_88);
                    local_e8 = v10;
                    sub_144dc3790(&local_e8, &local_98);
                    v16 = v_fsub32x4(local_98, local_88);
                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(u128(0x45fd200045fd2000, 0x45fd200045fd2000), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v19 = v_shuffle64x2(v11, v11, 1, 2);
                        return ((uint64_t)&local_f8 & 0xffffffffffffff00) | (uint8_t)!(f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v19)) > *(float_u *)&g_14a94b5ac);
                    }
                }
            }
        }
    }
    return 0;
}

int8_t sub_140a82dd0(uint32_t a1)
{
    struct s_140a82dd0_32 *v1;
    struct s_140a82dd0_33 *v2;

    v1 = (struct s_140a82dd0_32 *)sub_144ef6310(a1);
    if (v1 != NULL) {
        v2 = (struct s_140a82dd0_33 *)sub_144fce000(v1->f0x14_32);
        if (v2 != NULL) {
            return v2->f0x84_32 == 7;
        }
    }
    return 0;
}
