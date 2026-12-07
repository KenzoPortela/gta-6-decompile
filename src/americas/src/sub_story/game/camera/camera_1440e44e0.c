#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440e44e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_1440e44e0(struct s_140d61400_0 *a1, void *a2, struct s_1440e44e0_2 *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10;
    uint64_t v7;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    local_a8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_a8, &local_c8);
    ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(a1,   &v2);
    v3 = (uint32_t)v2;
    v4 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), u128(0x3f800000, 0x0));
    if (a4 == 0) {
        v5 = local_c8;
    } else {
        v6 = local_c8;
        v5 = v_fadd32x4(v4, v1);
        local_48 = v5;
        local_58 = v6;
        if ((uint8_t)sub_1440dd0e0(a1, &local_58, &local_48, 0.15f, local_b8) != 0) {
            v7 = 0;
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
    }
    v8 = v_fadd32x4(v4, *(uint128_u *)a3);
    local_78 = v5;
    local_68 = v8;
    if ((uint8_t)sub_1440dd0e0(a1, &local_78, &local_68, 0.15f, local_b8) != 0) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v9 = v_fadd32x4(*(uint128_t *)a3, u128(0x80000000be800000, 0x8000000080000000));
    local_98 = v8;
    local_88 = v9;
    if ((uint8_t)sub_1440dd0e0(a1, &local_98, &local_88, 0.05f, local_b8) == 0) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v10 = (uint128_t)as_u32(*(float_u *)&local_b8[8] - a3->f0x8_f32);
    v7 = (uint32_t)(v_fcmp_ole32x4(v10, 0x3dcccccd) & v_fcmp_ole32x4(0xbe4ccccd, v10));
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}
