#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433998f0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/script/script_1408a59e0.h"
#include "americas/src/sub_story/game/script/script_1408a62f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_143399750.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1433998f0(struct s_1433998f0_0 *a1)
{
    struct s_1433998f0_32 *v1;
    struct s_1433998f0_33 *v2;
    struct s_1433998f0_34 *v3;
    struct s_1433998f0_35 *v4;
    struct s_1433998f0_36 *v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v35, v36;
    float v7, v17;
    uint32_t v27, v30, v31, v32;
    v256_t v33, v34;
    uint8_t local_198[16];
    uint8_t local_188[169];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (struct s_1433998f0_32 *)a1->f0x8_64;
    v2 = (struct s_1433998f0_33 *)a1->f0x0_64;
    v3 = (struct s_1433998f0_34 *)a1->f0x10_64;
    v4 = (struct s_1433998f0_35 *)sub_1408a6300(v1->f0x0_32);
    v5 = (struct s_1433998f0_36 *)sub_1408a62f0(v1->f0x4_32);
    if (v4 == NULL) {
        return;
    }
    sub_144e40a00(sub_144db7a10(v2->f0x9c_32), local_198);
    v6 = *(uint128_t *)local_198;
    v7 = v4->f0xc_f32;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v7 * v7)) {
        return;
    }
    v10 = v_shuffle32x4(v6, 0, 0, 1, 6, 3);
    if (a1->f0x2d_8 != 1) {
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
        v16 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v15, v10), 0x3f800000);
        v17 = as_f32((uint32_t)v13);
    } else {
        v18 = v_shuffle32x4(0, *(uint128_u *)((void *)v2 + 80), 4, 5, 2, 7);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v16 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), 0x3f800000);
        v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26);
        v17 = as_f32((uint32_t)v25);
    }
    local_b8 = u128(0x3f800000, 0x0);
    local_c8 = *(uint128_t *)((void *)v3 + 64);
    local_d8 = v16;
    sub_1410ccec0(local_a8, &local_c8, &local_d8, &local_b8);
    v27 = v5->f0x0_32;
    v28 = (uint128_t)*(uint32_u *)&local_198[8] ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(v15, as_u32(as_f32((uint32_t)v15) * v17), 0, 32);
    if (a1->f0x2c_8 == 1) {
        v30 = v5->f0x10_32;
        if (v30 != 0) {
            v27 = v30;
            goto L_b13;
        }
    }
    if (v3->f0x5d_8 == 1) {
        v31 = v5->f0x20_32;
        if (v31 != 0) {
            if (v3->f0x5e_8 != 1) {
                v27 = v31;
            } else {
                v32 = v5->f0x30_32;
                if (v32 != 0) {
                    v27 = v32;
                } else {
                    v27 = v31;
                }
            }
        }
    }
L_b13:
    v33 = *(v256_u *)local_a8;
    v34 = *(v256_u *)&local_a8[32];
    *(uint32_u *)local_188 = v27;
    *(ptr_u *)&local_188[8] = v2;
    *(uint64_u *)&local_188[16] = 0xffffffff00000002;
    *(v256_u *)&local_188[32] = v33;
    *(v256_u *)&local_188[64] = v34;
    *(uint128_t *)&local_188[96] = v10;
    v35 = sub_144e8f130(v29, v4->f0x10_32, v4->f0x14_32);
    *(uint32_u *)&local_188[124] = v35;
    v36 = sub_144e8f130(v28, v4->f0x18_32, v4->f0x1c_32);
    *(uint32_u *)&local_188[128] = v36;
    *(uint32_u *)&local_188[116] = (uint32_t)sub_144e8f130(*(uint32_u *)a1->f0x10_64, v5->f0x54_32, v5->f0x58_32);
    *(uint32_u *)&local_188[120] = (uint32_t)sub_144e8f130(a1->f0x20_32, v5->f0x4c_32, v5->f0x50_32);
    *(uint32_u *)&local_188[132] = (uint32_t)sub_144e8f130(v35, v4->f0x20_32, v4->f0x24_32);
    *(uint32_u *)&local_188[136] = (uint32_t)sub_144e8f130(v35, v4->f0x28_32, v4->f0x2c_32);
    *(uint32_u *)&local_188[140] = (uint32_t)sub_144e8f130(v36, v4->f0x30_32, v4->f0x34_32);
    *(uint32_u *)&local_188[144] = (uint32_t)sub_144e8f130(v36, v4->f0x38_32, v4->f0x3c_32);
    *(uint32_u *)&local_188[164] = (uint32_t)sub_144e8f130(a1->f0x24_32, v4->f0x40_32, v4->f0x44_32);
    *(uint8_t *)&local_188[168] = a1->f0x2e_8;
    if (a1->f0x2f_8 == 1) {
        *(uint32_u *)&local_188[164] = 0;
    }
    sub_143399750(local_188);
    return;
}
