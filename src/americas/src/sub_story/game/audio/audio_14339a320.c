#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14339a320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/script/script_1408a59e0.h"
#include "americas/src/sub_story/game/script/script_1408a5bc0.h"
#include "americas/src/sub_story/game/script/script_1408a62f0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_1433993d0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"

void sub_14339a320(struct s_14339a320_0 *a1)
{
    struct s_14339a320_32 *v1;
    struct s_14339a320_33 *v2;
    struct s_14339a320_34 *v3;
    struct s_14339a320_35 *v4;
    struct s_14339a320_36 *v5;
    uint128_t v6, v7, v8, v9, v17, v20, v21;
    float v10, v22;
    uint32_t v11, v12, v13, v14, v15, v28;
    void *v16, *v18;
    v256_t v19, v26, v27;
    uint8_t v23;
    uint64_t v24;
    struct s_14339a320_37 *v25;
    uint32_t local_1bc;
    uint8_t local_1b8[141];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = (struct s_14339a320_32 *)a1->f0x8_64;
    v2 = (struct s_14339a320_33 *)a1->f0x0_64;
    v3 = (struct s_14339a320_34 *)sub_1408a62f0(v1->f0x4_32);
    v4 = (struct s_14339a320_35 *)sub_1408a5bd0(v1->f0x10_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14339a320_36 *)a1->f0x10_64;
    sub_144e40a00(sub_144db7a10(v2->f0x9c_32), local_128);
    v6 = *(uint128_t *)local_128;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v4->f0x4_f32;
    if (v10 * v10 > as_f32((uint32_t)v9)) {
        return;
    }
    *(uint32_u *)&local_128[8] = 0;
    v11 = v3->f0xc_32;
    if (a1->f0x2c_8 == 1) {
        v12 = v3->f0x1c_32;
        if (v12 != 0) {
            v13 = v12;
            goto L_b10;
        }
    }
    if (v5->f0x5d_8 != 1) {
        v13 = v11;
    } else {
        v14 = v3->f0x2c_32;
        if (v14 == 0) {
            v13 = v11;
        } else if (v5->f0x5e_8 != 1) {
            v13 = v14;
        } else {
            v15 = v3->f0x3c_32;
            if (v15 != 0) {
                v13 = v15;
            } else {
                v13 = v14;
            }
        }
    }
L_b10:
    local_e8 = u128(0x3f800000, 0x0);
    v16 = (void *)v2 + 80;
    v17 = *(uint128_t *)v16;
    v18 = (void *)v5 + 32;
    local_f8 = *(uint128_t *)v18;
    local_118 = v17;
    sub_1410ccec0(local_98, &local_f8, &local_118, &local_e8);
    v19 = *(v256_u *)((void *)v2 + 64);
    *(v256_u *)&local_1b8[16] = *(v256_u *)v16;
    *(v256_u *)local_1b8 = v19;
    v20 = *(uint128_t *)((void *)v2 + 112);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_1b8[48] = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
    sub_14095b370(local_d8, local_1b8, local_98);
    local_1bc = 0;
    local_108 = *(uint128_t *)v18;
    if ((uint8_t)sub_145362640(&local_108, &local_1bc) == 0) {
        v22 = 0.0f;
    } else {
        v22 = 1.0f - as_f32((uint32_t)sub_144e8f130(local_1bc, v4->f0x14_32, v4->f0x18_32));
    }
    v23 = v2->f0x30_8;
    v24 = a1->f0x28_32 + 0xb6f47577;
    v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
    v26 = *(v256_u *)local_d8;
    v27 = *(v256_u *)&local_d8[32];
    v28 = (uint32_t)(((uint64_t)v2 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_1b8 = (((uint32_t)v23 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_1b8[4] = 0;
    *(uint64_u *)&local_1b8[8] = 0;
    *(uint64_u *)&local_1b8[16] = v24;
    *(uint32_u *)&local_1b8[24] = v13;
    *(ptr_u *)&local_1b8[32] = v2;
    *(uint32_u *)&local_1b8[40] = 0xffffffff;
    *(v256_u *)&local_1b8[48] = v26;
    *(v256_u *)&local_1b8[80] = v27;
    *(uint32_u *)&local_1b8[112] = (uint32_t)sub_144e8f130(v5->f0x0_32, v3->f0x54_32, v3->f0x58_32);
    *(uint32_u *)&local_1b8[116] = (uint32_t)sub_144e8f130(a1->f0x20_32, v3->f0x4c_32, v3->f0x50_32);
    *(uint32_u *)&local_1b8[120] = (uint32_t)sub_144e8f130(insert128(v9, as_u32(f32_sqrt(as_f32((uint32_t)v9))), 0, 32), v4->f0x4_32, v4->f0x8_32);
    *(uint32_u *)&local_1b8[132] = (uint32_t)sub_144e8f130(a1->f0x24_32, v4->f0xc_32, v4->f0x10_32);
    *(float_u *)&local_1b8[136] = v22;
    *(uint8_t *)&local_1b8[140] = a1->f0x2e_8;
    if (a1->f0x2f_8 == 1) {
        *(uint32_u *)&local_1b8[132] = 0;
    }
    sub_1433993d0(local_1b8);
    return;
}
