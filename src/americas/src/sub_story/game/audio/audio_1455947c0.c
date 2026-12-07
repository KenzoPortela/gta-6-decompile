#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455947c0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"

void sub_1455947c0(struct s_1455947c0_0 *a1)
{
    uint8_t v1, v3, v4, v5, v6, v7, v8;
    float v2, v9, v16, v17;
    uint64_t v10, v19, v20;
    struct s_1455947c0_0 *v11;
    uint128_t v12, v21;
    uint32_t v13, v15, v18;
    struct s_1455947c0_32 *v14;

    if (a1->f0x46d_8 == 1) {
        v1 = a1->f0x46c_8;
        if (v1 == 13) {
            v2 = *(float_u *)&g_149ab8190;
            if (a1->f0x485_8 != 1) goto L_b2;
        } else {
            v2 = *(float_u *)((uint8_t)sub_144dcc7a0(v1) != 0 ? (uint64_t)&g_149ab8198 : (uint64_t)&g_149ab8194);
            if (a1->f0x485_8 != 1) goto L_b2;
        }
    } else {
        if (a1->f0x485_8 != 1) {
            v2 = 0.0f;
            goto L_b2;
        }
        v2 = 0.0f;
    }
    v3 = a1->f0x484_8;
    if (v3 != 13) {
        v2 = v2 + *(float_u *)((uint8_t)sub_144dcc7a0(v3) != 0 ? (uint64_t)&g_149ab8198 : (uint64_t)&g_149ab8194);
        if (a1->f0x49d_8 != 1) goto L_b3;
        goto L_b22;
    }
    v2 = v2 + *(float_u *)&g_149ab8190;
    if (a1->f0x49d_8 == 1) {
        goto L_b22;
    L_b2:
        if (a1->f0x49d_8 == 1) goto L_b22;
    }
L_b3:
    if (a1->f0x4b5_8 == 1) goto L_b24;
    goto L_b4;
L_b22:
    v4 = a1->f0x49c_8;
    if (v4 == 13) {
        v2 = v2 + *(float_u *)&g_149ab8190;
        if (a1->f0x4b5_8 != 1) goto L_b4;
    } else {
        v2 = v2 + *(float_u *)((uint8_t)sub_144dcc7a0(v4) != 0 ? (uint64_t)&g_149ab8198 : (uint64_t)&g_149ab8194);
        if (a1->f0x4b5_8 != 1) goto L_b4;
    }
L_b24:
    v5 = a1->f0x4b4_8;
    if (v5 != 13) {
        v2 = v2 + *(float_u *)((uint8_t)sub_144dcc7a0(v5) != 0 ? (uint64_t)&g_149ab8198 : (uint64_t)&g_149ab8194);
        if (a1->f0x4cd_8 != 1) goto L_b5;
        goto L_b26;
    }
    v2 = v2 + *(float_u *)&g_149ab8190;
    if (a1->f0x4cd_8 == 1) {
        goto L_b26;
    L_b4:
        if (a1->f0x4cd_8 == 1) goto L_b26;
    }
L_b5:
    if (a1->f0x4e5_8 == 1) goto L_b28;
    goto L_b6;
L_b26:
    v6 = a1->f0x4cc_8;
    if (v6 == 13) {
        v2 = v2 + *(float_u *)&g_149ab8190;
        if (a1->f0x4e5_8 != 1) goto L_b6;
    } else {
        v2 = v2 + *(float_u *)((uint8_t)sub_144dcc7a0(v6) != 0 ? (uint64_t)&g_149ab8198 : (uint64_t)&g_149ab8194);
        if (a1->f0x4e5_8 != 1) goto L_b6;
    }
L_b28:
    v7 = a1->f0x4e4_8;
    if (v7 != 13) {
        v2 = v2 + *(float_u *)((uint8_t)sub_144dcc7a0(v7) != 0 ? (uint64_t)&g_149ab8198 : (uint64_t)&g_149ab8194);
        if (a1->f0x4fd_8 != 1) goto L_b7;
        goto L_b30;
    }
    v2 = v2 + *(float_u *)&g_149ab8190;
    if (a1->f0x4fd_8 == 1) {
        goto L_b30;
    L_b6:
        if (a1->f0x4fd_8 != 1) goto L_b7;
    L_b30:
        v8 = a1->f0x4fc_8;
        if (v8 == 13) {
            v2 = v2 + *(float_u *)&g_149ab8190;
        } else {
            v2 = v2 + *(float_u *)((uint8_t)sub_144dcc7a0(v8) != 0 ? (uint64_t)&g_149ab8198 : (uint64_t)&g_149ab8194);
        }
    }
L_b7:
    v9 = *(float_u *)&g_149ab81a4;
    v10 = 0;
    v11 = a1;
    v12 = 0;
    do {
        v13 = (uint32_t)*(uint16_u *)((void *)a1 + (v10 << 2) + 960) & 0x7fff;
        if (v13 == 0x7fff) goto continue_b9;
        v14 = (struct s_1455947c0_32 *)sub_144dccaf0(v13);
        if (v14 == NULL) goto continue_b9;
        v15 = v14->f0x7f8_32;
        if (v14->f0x807_8 == 1) {
            if (v15 == 0) {
                v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) + *(float_u *)&g_149ab81a0), 0, 32);
            } else {
                v16 = f32_min_x86(*(float_u *)&g_146cee0b0, (float)(int32_t)(uint32_t)(a1->f0x5a8_8 & 0x7f));
                v17 = 1.0f + f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(0.0f, f32_round_ceil(f32_min_x86(v16, a1->f0x52c_f32 * a1->f0x510_f32))), f32_round_ceil(f32_min_x86(v16, a1->f0x54c_f32 * a1->f0x514_f32))), f32_round_ceil(f32_min_x86(v16, a1->f0x56c_f32 * a1->f0x518_f32))), f32_round_ceil(f32_min_x86(v16, a1->f0x58c_f32 * a1->f0x51c_f32)));
                v12 = insert128(v12, as_u32(f32_fma(v9, f32_round_trunc(v17 * v17), as_f32((uint32_t)v12))), 0, 32);
            }
        } else if (v15 == 0) {
            v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) + *(float_u *)&g_149ab819c), 0, 32);
        } else {
            v18 = v14->f0x7d0_32;
            if (v18 == 0) goto continue_b9;
            v19 = 0;
            do {
                v20 = v19 + 1;
                v12 = v_select32x4(insert128(0x3727c5ac, (uint32_t)-(int32_t)(1e-5f < *(float_u *)((void *)v11 + (v19 << 2))), 0, 32), v12, (uint128_t)as_u32(v9 + as_f32((uint32_t)v12)));
                v19 = v20;
            } while (v18 != v19);
        }
    continue_b9:
        v10 = v10 + 1;
        v11 = (void *)v11 + 64;
    } while (v10 != 15);
    __unknown("unlifted vcvtps2ph",   insert128(v12, as_u32(as_f32((uint32_t)v12) + v2), 0, 32),   &v21);
    a1->f0x5b2_16 = v21;
    return;
}
