#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b8090.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_142983cd0.h"
#include "americas/src/sub_story/game/system/system_144ad8d90.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/renderer/renderer_145017c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/network/network_1454bb2b0.h"

void sub_1400b2080(struct s_1400b2080_0 *a1, struct s_1400b2080_1 *a2, struct s_14501ab80_0 *a3, struct s_1400b2080_3 *a4, uint64_t a5, uint8_t a6)
{
    struct s_1407b81e0_1 *v1;
    struct s_1400b2080_32 *v2;
    bool v3;
    uint32_t v4, v5, v6, v7, v8, v10, v30, v31, v33;
    struct s_1400b2080_33 *v9;
    uint64_t v11, v32;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    uint8_t v29;
    uint16_t v34;
    uint8_t local_f8[64];
    uint8_t local_b8[16];
    uint8_t local_a8[64];

    v1 = (struct s_1407b81e0_1 *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1400b2080_32 *)a5;
    v3 = a6 == 0;
    if (!v3) {
        if (v2 == NULL) {
            return;
        }
        if (a1->f0x60_f32 > v2->f0x40_f32) {
            return;
        }
    }
    v4 = a2->f0x8c_32;
    v5 = v4 * 0x19660d + 0xe8bea4b8;
    v6 = v4 * 0x17385ca9 + 0x5771bed5;
    v7 = (v5 >> 16) ^ v5;
    v8 = ((v6 >> 16) ^ v6) * 0x19660d + v7;
    v9 = (struct s_1400b2080_33 *)((uint64_t (*)(FD_ANYARGS))sub_142983cd0)(v1, (v8 >> 16) ^ v8, (uint8_t)v7);
    if (v9 == NULL) {
        return;
    }
    v10 = a2->f0x8c_32;
    v11 = sub_14501ab80(a3);
    v9->f0x3c4_32 = (uint32_t)sub_144e98420(a4);
    v9->f0x3c8_32 = v11;
    v9->f0x3cc_32 = v10;
    v9->f0x3d0_64 = (uint64_t)a1;
    sub_144ad9ac0((void *)v9 + 984, v10, (void *)a1 + 16, (void *)a1 + 48);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_f8 = 0x3f800000;
    *(uint32_u *)&local_f8[20] = 0x3f800000;
    *(uint32_u *)&local_f8[40] = 0x3f800000;
    if (v3) {
        v2 = (void *)a2 + 16;
    } else {
        v12 = *(uint128_t *)((void *)v2 + 16);
        v13 = v_shuffle32x4(v_fmul32x4(v12, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(u128(0x3f7eb8523f7eb852, 0x3f7eb8523f7eb852), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v15 = 0x3f80000000000000;
        } else {
            v15 = u128(0x3f800000, 0x0);
        }
        if (a1->f0x67_8 != 0) {
            v12 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
            v15 = v15 | u128(0x8000000080000000, 0x8000000080000000);
        }
        v16 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v12);
        v21 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v22 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v23 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_fmul32x4(v21, v_shuffle32x4(v15, v15, 1, 2, 4, 7)));
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27));
        *(uint128_t *)local_f8 = v28;
        *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v22));
        *(uint128_t *)&local_f8[32] = v20;
    }
    *(uint128_t *)&local_f8[48] = *(uint128_t *)v2;
    sub_144e911f0(v9, local_b8, local_f8);
    v29 = a4->f0x400_8;
    if (v29 == 1) {
        v30 = a4->f0x3fc_32;
        sub_1452303e0(v9, v30);
        v9->f0x424_32 = v30;
    }
    v9->f0x400_8 = v29;
    v9->f0x430_8 = a4->f0x430_8;
    v31 = a4->f0x314_32;
    if (v31 == 0) {
        v9->f0x314_32 = 0;
    } else {
        v32 = (uint64_t)v31 << 3;
        memcpy(local_a8, (void *)a4 + 792, v32);
        if (v9->f0x310_32 < v31) {
            v9->f0x310_32 = v31;
        }
        memcpy((void *)v9 + 792, local_a8, v32);
        v9->f0x314_32 = v31;
    }
    sub_14095b8a0(v9, a4->f0xc54_16);
    sub_1454bb2b0(v9, 0.0, a2);
    if (*(uint8_t *)(a4->f0x0_64 + 530) == 1 && *(uint8_t *)(v9->f0x0_64 + 530) == 1) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 120))(*(uint64_u *)&g_14a924830, v9, a4);
    }
    if (v9->f0x2c3_8 == 0) {
        sub_140b6c9d0(v9);
    }
    v33 = a4->f0x3bc_32;
    if ((v33 >> 13) & 1) {
        v9->f0x3bd_8 = v9->f0x3bd_8 | 0x20;
        v34 = a4->f0x3bc_32;
    } else {
        v34 = v33;
    }
    if ((v34 >> 14) & 1) {
        v9->f0x3bd_8 = v9->f0x3bd_8 | 0x40;
    }
    if (a1->f0x64_8 == 1) {
        v9->f0x2ac_f32 = a2->f0x98_f32 / (1.0f - a2->f0x1c_f32);
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 208))(*(uint64_u *)&g_14a924830, v9);
    return;
}
