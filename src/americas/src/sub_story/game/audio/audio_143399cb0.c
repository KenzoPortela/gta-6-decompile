#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143399cb0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/script/script_1408a59e0.h"
#include "americas/src/sub_story/game/script/script_1408a5bc0.h"
#include "americas/src/sub_story/game/script/script_1408a62f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_143399680.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_143399cb0(struct s_143399cb0_0 *a1)
{
    struct s_143399cb0_32 *v1;
    struct s_143399cb0_33 *v2;
    struct s_143399cb0_34 *v3;
    struct s_143399cb0_35 *v4;
    struct s_143399cb0_36 *v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18;
    float v7;
    uint32_t v17, v19, v20, v21;
    v256_t v22, v23;
    uint8_t local_168[16];
    uint8_t local_158[133];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = (struct s_143399cb0_32 *)a1->f0x8_64;
    v2 = (struct s_143399cb0_33 *)a1->f0x0_64;
    v3 = (struct s_143399cb0_34 *)a1->f0x10_64;
    v4 = (struct s_143399cb0_35 *)sub_1408a5bc0(v1->f0x8_32);
    v5 = (struct s_143399cb0_36 *)sub_1408a62f0(v1->f0x4_32);
    if (v4 == NULL) {
        return;
    }
    sub_144e40a00(sub_144db7a10(v2->f0x9c_32), local_168);
    v6 = *(uint128_t *)local_168;
    v7 = v4->f0xc_f32;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v7 * v7)) {
        return;
    }
    v10 = v_shuffle32x4(0, *(uint128_u *)(a1->f0x2d_8 != 0 ? (uint64_t)v2 + 80 : (uint64_t)local_168), 4, 5, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
    local_a8 = u128(0x3f800000, 0x0);
    local_b8 = *(uint128_t *)((void *)v3 + 64);
    local_c8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v15, v10), 0x3f800000);
    sub_1410ccec0(local_98, &local_b8, &local_c8, &local_a8);
    v16 = *(uint32_u *)&local_168[8];
    *(uint32_u *)&local_168[8] = 0;
    v17 = v5->f0x4_32;
    v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v15, as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v13)), 0, 32);
    if (a1->f0x2c_8 == 1) {
        v19 = v5->f0x14_32;
        if (v19 != 0) {
            v17 = v19;
            goto L_b10;
        }
    }
    if (v3->f0x5d_8 == 1) {
        v20 = v5->f0x24_32;
        if (v20 != 0) {
            if (v3->f0x5e_8 != 1) {
                v17 = v20;
            } else {
                v21 = v5->f0x34_32;
                if (v21 != 0) {
                    v17 = v21;
                } else {
                    v17 = v20;
                }
            }
        }
    }
L_b10:
    v22 = *(v256_u *)&local_98[32];
    *(uint128_t *)local_158 = 0;
    *(uint32_u *)local_158 = 0x1ffff;
    *(uint128_u *)&local_158[8] = 0;
    v23 = *(v256_u *)local_98;
    *(uint32_u *)&local_158[24] = v17;
    *(ptr_u *)&local_158[32] = v2;
    *(uint64_u *)&local_158[40] = 0xffffffff00000002;
    *(v256_u *)&local_158[80] = v22;
    *(v256_u *)&local_158[48] = v23;
    *(uint32_u *)&local_158[120] = (uint32_t)sub_144e8f130(v18, v4->f0x4_32, v4->f0x8_32);
    *(uint32_u *)&local_158[124] = (uint32_t)sub_144e8f130(v16, v4->f0xc_32, v4->f0x10_32);
    *(uint32_u *)&local_158[112] = (uint32_t)sub_144e8f130(*(uint32_u *)a1->f0x10_64, v5->f0x54_32, v5->f0x58_32);
    *(uint32_u *)&local_158[116] = (uint32_t)sub_144e8f130(a1->f0x20_32, v5->f0x4c_32, v5->f0x50_32);
    *(uint32_u *)&local_158[128] = (uint32_t)sub_144e8f130(a1->f0x24_32, v4->f0x14_32, v4->f0x18_32);
    *(uint8_t *)&local_158[132] = a1->f0x2e_8;
    if (a1->f0x2f_8 == 1) {
        *(uint32_u *)&local_158[128] = 0;
    }
    sub_143399680(local_158);
    return;
}
