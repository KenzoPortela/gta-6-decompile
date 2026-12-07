#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407e69b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140106a40.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_1453e1710.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

int8_t sub_1407e69b0(struct s_1407e69b0_0 *a1)
{
    struct s_144db7a60_0 *v1;
    struct s_1407e69b0_32 *v2, *v7;
    struct s_1407e69b0_33 *v3;
    struct s_1407e69b0_34 *v4;
    uint32_t v5, v10, v12;
    uint128_t v6;
    uint64_t v8, v11;
    uint8_t v9;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[72];

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_1407e69b0_32 *)sub_144db7a60(v1);
    if (v2 != NULL) {
        local_98 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_98, local_78);
        v3 = (struct s_1407e69b0_33 *)sub_144d9f7c0(v2->f0x9c_32);
        v4 = (struct s_1407e69b0_34 *)sub_144ecfea0(v3);
        v5 = v4->f0x10_32;
        local_a8 = *(uint128_t *)v4;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v5, 1,   &v6);
        sub_1453e1710(local_68, v6, v3->f0x1404_32, local_78);
        sub_1407e6ad0(v1, &local_88, local_68);
        v7 = (struct s_1407e69b0_32 *)sub_144e63d10(v2->f0x9c_32);
        *(uint128_t *)((void *)v7 + 1568) = local_88;
        if ((int8_t)v7->f0x234_8 <= -1) {
            v8 = v7->f0x8_64 & 0xfffffffffffffff0;
            v9 = *(uint8_t *)(v8 + 48);
            if ((uint8_t)sub_144dd12a0(v9, *(uint32_u *)(v8 + 156), &local_ac) != 0) {
                v10 = local_ac;
                v11 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 16) + ((uint64_t)(v10 >> 5) << 2);
                v12 = atomic_or32(v11, (uint32_t)1 << ((uint8_t)v10 & 0x1f));
            }
        }
    }
    return v2 != NULL;
}

void sub_1407e6ad0(struct s_144db7a60_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5;
    struct s_1407e6ad0_33 *v6;
    uint8_t local_58[12];

    v1 = sub_144db7a60(a1) + 156;
    sub_145404590(*(uint32_u *)v1, local_58);
    v2 = *(uint32_u *)&local_58[4];
    v3 = *(uint32_u *)local_58;
    v4 = *(uint32_u *)&local_58[8];
    v5 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a3, v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a3 + 16)));
    v6 = (struct s_1407e6ad0_33 *)sub_144e63d10(*(uint32_u *)v1);
    if (((v6->f0x220_32 & 0x1000) | (v6->f0x234_32 & 0x10000000)) != 0) {
        v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v5);
    }
    *(uint128_t *)a2 = v_fadd32x4(v5, *(uint128_u *)((void *)v6 + 2096));
    return;
}
