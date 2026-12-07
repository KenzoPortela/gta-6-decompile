#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1425a8ef0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e400.h"
#include "americas/src/sub_story/game/audio/audio_144e63390.h"
#include "americas/src/sub_story/game/camera/camera_144f894a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d640.h"
#include "americas/src/sub_story/game/audio/audio_1455af1e0.h"
#include "americas/src/sub_story/game/audio/audio_1455af270.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140004550(struct s_140004550_0 *a1, struct s_140004550_1 *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v4, v7, v8, v9, v12;
    void *v3;
    float v5, v10;
    uint64_t v6;
    uint32_t v11;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[160];
    uint128_t local_1b8;
    uint8_t local_118[160];

    sub_144d9e610(a3);
    v1 = *(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v2 = v_eq32x4(v1, v1);
    if ((~v_fcmp_olt32x4(v1, u128(0x7f8000007f800000, 0x7f8000007f800000)) & v2 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v3 = (void *)a1 + 16;
    v4 = *(uint128_t *)v3;
    if ((~v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v2 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v5 = a1->f0xc_f32;
    sub_144d9e5f0(local_258);
    sub_144d9e5f0(local_118);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint128_t *)v3;
        v5 = a1->f0xc_f32;
    }
    v6 = a2->f0x0_64;
    v7 = v_shuffle32x4(v4, v4, 3, 3, 3, 3);
    if (v6 < 2) {
        v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v8 = 0;
    }
    v9 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
    v10 = f32_min_x86(f32_min_x86(*(float_u *)&g_146cee0b0, (float)(int32_t)(uint32_t)(a2->f0x8_8 & 0x7f)), v5);
    v11 = f32_to_i64_trunc(f32_round_ceil(v10));
    if ((v_fcmp_une32x4(v7, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if (v6 == 0) {
            local_268 = v_shuffle32x4(v4, 0x3f800000, 0, 1, 2, 4);
            sub_144f894a0(&local_268, local_258, v11);
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = a2->f0x0_64;
                v4 = *(uint128_t *)v3;
            }
            sub_1425a8ef0(v6, local_258);
            v12 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
            local_1b8 = v12;
            if ((v_fcmp_une32x4(v12, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                sub_1425a8f00(&local_1b8, local_258);
            }
        }
    }
    if ((v_fcmp_une32x4(v9, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        local_278 = *(uint128_t *)a1;
        sub_144f894a0(&local_278, local_118, v11);
    }
    memcpy(a3, local_258, 160);
    local_288 = v7;
    sub_14551d640(a3, &local_288);
    local_298 = v_fmul32x4(v8, v9);
    sub_144d9e980(a3, &local_298, local_118);
    if (a2->f0x0_64 == 0) {
        sub_144d9e5f0(&local_1b8);
        sub_144e63390(&local_1b8, v10);
        sub_1455af1e0(a3, &local_1b8);
    }
    sub_1455af1e0(a3, &g_1476500b0);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1455af270)(a3, 176)   == 0) {
        ((void (*)(FD_ANYARGS))sub_144d9e610)(a3, 176);
    }
    return;
}
