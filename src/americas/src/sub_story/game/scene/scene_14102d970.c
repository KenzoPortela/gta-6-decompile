#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14102d970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfe80.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/scene/scene_14102dcd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_1452f0250.h"

int32_t sub_14102d970(struct class_1462f70a0 *a1, struct s_14102dad0_1 *a2, void *a3)
{
    struct s_14102d970_33 *v1;
    void *v2;
    uint128_t v3, v6, v7, v8;
    struct s_14102d970_32 *v4;
    struct s_14102d970_34 *v5;
    float v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14102d970_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x14_32 != 0 || v1->f0x18_32 != 0) {
        return 0;
    }
    if (a2 != NULL) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((uint8_t)sub_14102dad0(a1, a2, v1) != 0) {
                *(uint128_t *)((void *)a1 + 528) = *(uint128_t *)a3;
            }
        }
    }
    v2 = (void *)a1 + 528;
    v3 = *(uint128_t *)v2;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v4 = (struct s_14102d970_32 *)a1->f0xb0_64;
    v5 = (struct s_14102d970_34 *)sub_144e63d10(v4->f0x9c_32);
    if (v5 != NULL) {
        local_58 = *(uint128_t *)((void *)v4 + 112);
        sub_144dc3790(&local_58, &local_48);
        v6 = v_fsub32x4(v3, local_48);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (!(v9 >= 2.0f)) {
            return (uint32_t)(*(float_u *)(g_146162580 + ((uint64_t)((v5->f0x227_8 & 0x20) == 0) << 2)) > v9);
        }
        *(uint64_u *)v2 = 0x7f8000007f800000;
        *(uint64_u *)(v2 + 8) = 0x7f8000007f800000;
    }
    return 0;
}

int32_t sub_14102dad0(struct class_1462f70a0 *a1, struct s_14102dad0_1 *a2, struct s_14102dad0_2 *a3)
{
    float v1;
    uint128_t v2, v5, v7, v8;
    struct s_14102dad0_33 *v3;
    struct s_144e40a00_0 *v4;
    struct s_14102dad0_32 *v6;
    uint32_t v9;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_d8;
    uint8_t local_c8[48];
    uint8_t local_98[32];
    uint8_t local_78[32];

    *(uint64_u *)local_78 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_78[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_78[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_78[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a2, local_78);
    *(uint64_u *)local_98 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_98[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_98[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_98[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a1->f0xb0_64, local_98);
    v1 = *(float_u *)&local_78[24] - *(float_u *)&local_98[8];
    ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, local_98, 0,   &v2);
    if (0.0f >= as_f32((uint32_t)v2) || 0.0f >= v1) {
        return 0;
    }
    if (v1 > as_f32((uint32_t)v2) * 0.7f) {
        return 0;
    }
    if (!(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v3 = (struct s_14102dad0_33 *)a2->f0x38_64;
    if (v3 != NULL) {
        v4 = (struct s_144e40a00_0 *)sub_144e63d10(*(uint32_u *)(a1->f0xb0_64 + 156));
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3, local_98, 0)   != 0) {
                sub_144e40a00(v4, &local_118);
                v5 = *(uint128_t *)((void *)a2 + 112);
                local_138 = v5;
                sub_144dc3790(&local_138, &local_108);
                v6 = (struct s_14102dad0_32 *)a1->f0xb0_64;
                local_148 = *(uint128_t *)((void *)v6 + 112);
                sub_144dc3790(&local_148, &local_128);
                v7 = v_fsub32x4(local_108, local_128);
                local_158 = v5;
                sub_144dc3790(&local_158, local_c8);
                v8 = local_118;
                local_d8 = 0;
                *(uint128_t *)&local_c8[16] = v7;
                *(uint128_t *)&local_c8[32] = v8;
                v9 = (uint32_t)sub_14102dcd0(v6, a2, v3, &local_108, &local_d8);
                return v9;
            }
        }
    }
    return 0;
}
