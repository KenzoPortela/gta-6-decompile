#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d5db0.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/audio/audio_144e65300.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"
#include "americas/src/sub_story/game/audio/audio_144ea5700.h"
#include "americas/src/sub_story/game/audio/audio_14503b340.h"

uint128_t sub_1452d5db0(struct s_1452d5e50_0 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    float v1, v2, v5;
    uint128_t v3, v4;
    uint128_t local_58;

    v1 = *(float_u *)&g_1468b6ce8;
    v2 = *(float_u *)&g_147650508;
    v3 = (uint32_t)-(int32_t)(0.0f != *(float_u *)&g_1468b6cdc);
    local_58 = *(uint128_t *)a4;
    ((void (*)(FD_ANYARGS))sub_1452d5e50)(a1, a2, a3, &local_58,   &v4);
    v5 = (as_f32((uint32_t)v4) - v1) * as_f32((uint32_t)v_select32x4(v3, insert128(0x3f800000, as_u32(1.0f / (v2 - v1)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    return ~insert128(v4, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
}

void sub_1452d5e50(struct s_1452d5e50_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3, v7, v8;
    struct s_1452d5e50_32 *v2;
    void *v4, *v5;
    uint8_t v6, v14;
    uint128_t v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21;
    uint8_t local_7a;
    uint8_t local_79[1];
    uint8_t local_78[8];
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint64_u *)(a1->f0x0_64 + 304);
    if (v1 != (uint64_t)sub_14503cb10) {
        v2 = (struct s_1452d5e50_32 *)((fn_t)v1)(a1, sub_14503cb10);
        a3 = (uint32_t)a3;
    } else {
        v2 = (struct s_1452d5e50_32 *)a1->f0x158_64;
    }
    if (v2 != NULL) {
        v3 = a2;
        v4 = (void *)(v3 * 96 + v2->f0x48_64);
        sub_1402a8970(v4, (uint8_t)a3, &local_70, local_78, &local_7a, local_79);
        v5 = (void *)local_70;
        if (v5 == NULL) {
            return;
        }
        v6 = local_7a;
        v7 = *(uint64_u *)(*(uint64_u *)v5 + 64);
        if (v7 != (uint64_t)class_1466236a0__vf8) {
            v8 = ((fn_t)v7)(v5, v6, &local_70, local_78);
        } else {
            v8 = sub_144e65310(v5 + 32, v6);
        }
        if (((uint32_t)v8 & 0xff00) == 0) {
            return;
        }
        if (((uint32_t)v8 & 2) == 0) {
            return;
        }
        if ((*(uint32_u *)((void *)v2 + ((uint64_t)(a2 >> 5) << 2) + 908) >> (a2 & 0x1f)) & 1) {
            v9 = *(uint16_u *)(v2->f0x10_64 + (v3 << 4) + 8);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0),   &v10);
            v11 = (uint32_t)v10;
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v13 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v12 = *(uint128_t *)(v5 + 64);
            v13 = *(uint128_t *)(v5 + 48);
        }
        v14 = (*(uint8_t *)(v4 + 74) & 0x10) >> 4;
        v15 = v_fmul32x4(v_fsub32x4(v12, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
        v21 = *(uint128_t *)a4;
        local_68 = v_fmul32x4(v_fadd32x4(v13, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
        local_58 = v21;
        sub_144ea58f0(&local_68, v_shuffle32x4(v20, v20, 3, 3, 7, 7), v14, &local_58);
    }
    return;
}
