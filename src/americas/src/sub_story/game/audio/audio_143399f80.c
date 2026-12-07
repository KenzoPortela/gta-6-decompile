#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143399f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/script/script_1408a59e0.h"
#include "americas/src/sub_story/game/script/script_1408a62f0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_1433994f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_143399f80(struct s_143399f80_0 *a1)
{
    struct s_143399f80_32 *v1;
    struct s_143399f80_33 *v2;
    struct s_143399f80_34 *v3;
    struct s_143399f80_35 *v4;
    struct s_143399f80_36 *v5;
    uint128_t v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v18, v19, v31, v32;
    float v10;
    v256_t v17, v28, v29;
    uint32_t v20, v21, v22, v23, v24, v30;
    uint8_t v25;
    uint64_t v26;
    struct s_143399f80_37 *v27;
    uint8_t local_1c8[16];
    uint8_t local_1b8[173];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = (struct s_143399f80_32 *)a1->f0x8_64;
    v2 = (struct s_143399f80_33 *)a1->f0x0_64;
    v3 = (struct s_143399f80_34 *)a1->f0x10_64;
    v4 = (struct s_143399f80_35 *)sub_1408a62f0(v1->f0x4_32);
    v5 = (struct s_143399f80_36 *)sub_1408a6310(v1->f0xc_32);
    if (v5 == NULL) {
        return;
    }
    sub_144e40a00(sub_144db7a10(v2->f0x9c_32), local_1c8);
    v6 = *(uint128_t *)local_1c8;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v5->f0xc_f32;
    if (v10 * v10 > as_f32((uint32_t)v9)) {
        return;
    }
    if (a1->f0x2d_8 == 1) {
        v6 = *(uint128_t *)((void *)v2 + 80);
    }
    v11 = *(uint32_u *)&local_1c8[8];
    *(uint32_u *)&local_1c8[8] = 0;
    v12 = v_shuffle32x4(v6, 0, 0, 1, 6, 3);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    local_e8 = u128(0x3f800000, 0x0);
    local_f8 = *(uint128_t *)((void *)v3 + 64);
    local_108 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), 0x3f800000);
    sub_1410ccec0(local_98, &local_f8, &local_108, &local_e8);
    v17 = *(v256_u *)((void *)v2 + 64);
    *(v256_u *)&local_1b8[16] = *(v256_u *)((void *)v2 + 80);
    *(v256_u *)local_1b8 = v17;
    v18 = *(uint128_t *)((void *)v2 + 112);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_1b8[48] = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
    sub_14095b370(local_d8, local_1b8, local_98);
    v20 = v4->f0x8_32;
    if (a1->f0x2c_8 == 1) {
        v21 = v4->f0x18_32;
        if (v21 != 0) {
            v22 = v21;
            goto L_b12;
        }
    }
    if (v3->f0x5d_8 != 1) {
        v22 = v20;
    } else {
        v23 = v4->f0x28_32;
        if (v23 == 0) {
            v22 = v20;
        } else if (v3->f0x5e_8 != 1) {
            v22 = v23;
        } else {
            v24 = v4->f0x38_32;
            if (v24 != 0) {
                v22 = v24;
            } else {
                v22 = v23;
            }
        }
    }
L_b12:
    v25 = v2->f0x30_8;
    v26 = a1->f0x28_32 + 0x1887ee79;
    v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3));
    v28 = *(v256_u *)local_d8;
    v29 = *(v256_u *)&local_d8[32];
    v30 = (uint32_t)(((uint64_t)v2 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_1b8 = (((uint32_t)v25 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_1b8[4] = 0;
    *(uint64_u *)&local_1b8[8] = 0;
    *(uint64_u *)&local_1b8[16] = v26;
    *(uint32_u *)&local_1b8[24] = v22;
    *(ptr_u *)&local_1b8[32] = v2;
    *(uint32_u *)&local_1b8[40] = 0xffffffff;
    *(v256_u *)&local_1b8[48] = v28;
    v31 = *(uint128_t *)local_1c8;
    *(v256_u *)&local_1b8[80] = v29;
    *(uint128_t *)&local_1b8[112] = v31;
    *(uint32_u *)&local_1b8[132] = (uint32_t)sub_144e8f130(v3->f0x0_32, v4->f0x54_32, v4->f0x58_32);
    *(uint32_u *)&local_1b8[136] = (uint32_t)sub_144e8f130(a1->f0x20_32, v4->f0x4c_32, v4->f0x50_32);
    v32 = sub_144e8f130(insert128(v9, as_u32(f32_sqrt(as_f32((uint32_t)v9))), 0, 32), v5->f0xc_32, v5->f0x10_32);
    *(uint32_u *)&local_1b8[140] = v32;
    *(uint32_u *)&local_1b8[156] = (uint32_t)sub_144e8f130(v32, v5->f0x1c_32, v5->f0x20_32);
    *(uint32_u *)&local_1b8[160] = (uint32_t)sub_144e8f130(v32, v5->f0x24_32, v5->f0x28_32);
    *(uint32_u *)&local_1b8[164] = (uint32_t)sub_144e8f130(v11, v5->f0x2c_32, v5->f0x30_32);
    *(uint32_u *)&local_1b8[168] = (uint32_t)sub_144e8f130(a1->f0x24_32, v5->f0x34_32, v5->f0x38_32);
    *(uint8_t *)&local_1b8[172] = a1->f0x2e_8;
    if (a1->f0x2f_8 == 1) {
        *(uint32_u *)&local_1b8[168] = 0;
    }
    sub_1433994f0(local_1b8);
    return;
}
