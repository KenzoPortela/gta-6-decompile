#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14173d3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/stats/stats_140354d70.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"
#include "americas/src/sub_story/game/renderer/renderer_1452e05d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1457bc900.h"

void sub_14173d3c0(struct s_14173d3c0_0 *a1)
{
    struct s_14173d3c0_34 *v1;
    struct s_14173d3c0_36 *v2;
    struct s_14173d3c0_37 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8;
    void *v6, *v10, *v12;
    bool v9;
    v256_t v11;
    struct s_14173d3c0_33 *v13;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    if (a1->f0xc150_8 != 0) {
        return;
    }
    *(uint128_u *)&local_b8[12] = 0;
    *(uint128_t *)local_b8 = 0;
    *(uint128_t *)&local_b8[32] = 0;
    *(uint128_u *)&local_b8[44] = 0;
    *(uint8_t *)&local_b8[60] = 1;
    v1 = *(ptr_u *)a1->f0xc158_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if ((uint8_t)sub_144db7900(v1, local_b8) != 0) {
        v3 = (struct s_14173d3c0_37 *)v1->f0x0_64;
        v4 = ((uint32_t)v3->f0xc_16 & 0xfff) * v3->f0x8_32;
        *(uint32_u *)&local_b8[12] = v4;
        *(uint32_u *)&local_b8[8] = v4;
    }
    if (a1->f0x8_16 == 0) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)local_b8;
        v7 = 0;
        v8 = 0;
        v5 = 0;
        do {
            v9 = v7 > 7231;
            if (!v9) {
                *(uint16_u *)(*(uint64_u *)(a1->f0xc158_64 + 16) + (v7 << 1)) = 0xffff;
            }
            v10 = (void *)(a1->f0x0_64 + v8);
            if (*(uint8_t *)(v10 + 28) == 0) goto continue_b13;
            if ((uint32_t)v5 <= 1449 && !v9) {
                sub_14173d580(v6 + (uint64_t)(uint32_t)v5 * 496, v10);
                *(uint16_u *)(*(uint64_u *)(a1->f0xc158_64 + 16) + (v7 << 1)) = v5;
                v5 = (uint32_t)(v5 + 1);
            }
        continue_b13:
            v7 = v7 + 1;
            v8 = v8 + 44;
        } while (v7 < a1->f0x8_16);
    }
    v11 = *(v256_u *)local_b8;
    v12 = (void *)v2 + 4776;
    v13 = (struct s_14173d3c0_33 *)a1->f0xc158_64;
    *(v256_u *)&local_78[32] = *(v256_u *)&local_b8[32];
    *(v256_u *)local_78 = v11;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1457bc900(v13, *(uint64_u *)v12, local_78, (uint32_t)v5);
    a1->f0xc150_8 = 1;
    return;
}

void sub_14173d580(struct s_14173d580_0 *a1, struct s_14173d580_1 *a2)
{
    uint32_t v1, v3, v6, v8, v26, v35;
    uint64_t v2, v4, v7, v10, v11, v12, v13, v14, v16, v18, v27, v29, v31, v34;
    int16_t v5;
    uint128_t v9, v15, v17, v19, v20, v21, v22, v23, v24, v25, v30, v32, v33, v36, v37, v38, v39, v40,
        v41, v42, v43;
    void *v28;
    uint8_t local_208[32];
    uint64_t local_1e8;
    uint8_t local_1e0[16];
    uint8_t local_1d0[16];
    uint8_t local_1c0[16];
    uint8_t local_1b0[16];
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[24];

    sub_144e93a10(local_1e0);
    sub_144e93a10(local_1d0);
    sub_144e93a10(local_1c0);
    sub_144e93a10(local_1b0);
    sub_144e93a10(local_1a0);
    v1 = (uint32_t)sub_1452e05d0(a2, &local_1e8);
    if (v1 == 0) {
        sub_144e93a10(&local_188);
        v2 = local_188;
        v3 = a2->f0x0_32;
        sub_144e93a10(&local_180[16]);
        local_1e8 = v_sitof32x4(v_sext16to32x4((uint64_t)v3));
        *(uint32_u *)local_1e0 = v2;
        *(uint32_u *)&local_1e0[4] = (uint32_t)(v2 >> 32);
        sub_144e93a10(&local_190);
        v4 = local_190;
        v5 = a2->f0x6_16;
        sub_144e93a10(&local_180[16]);
        *(float_u *)&local_180[8] = (float)(int32_t)(int16_t)v3;
        *(float_u *)&local_180[12] = (float)(int32_t)v5;
        *(uint64_u *)&local_1e0[8] = *(uint64_u *)&local_180[8];
        *(uint32_u *)local_1d0 = v4;
        *(uint32_u *)&local_1d0[4] = (uint32_t)(v4 >> 32);
        sub_144e93a10(&local_198);
        v6 = a2->f0x4_32;
        v7 = local_198;
        sub_144e93a10(&local_180[16]);
        *(uint64_u *)&local_1d0[8] = v_sitof32x4(v_sext16to32x4((uint64_t)v6));
        *(uint32_u *)local_1c0 = v7;
        *(uint32_u *)&local_1c0[4] = (uint32_t)(v7 >> 32);
        sub_144e93a10(local_180);
        v8 = a2->f0x2_32;
        sub_144e93a10(&local_180[16]);
        v9 = v_sitof32x4(v_sext16to32x4((uint64_t)v8));
        *(uint64_u *)&local_1c0[8] = v_shuffle32x4(v9, v9, 1, 0, 6, 7);
        v10 = 4;
    } else {
        v10 = v1;
    }
    v11 = (uint64_t)((uint32_t)v10 + ((uint32_t)v10 == 0)) << 4;
    v12 = 0;
    do {
        v13 = (uint64_t)local_208 + v12;
        v14 = v13 + 32;
        *(uint128_t *)(v13 + 144) = v_shuffle32x4((uint128_t)*(uint64_u *)v14, (uint128_t)*(uint32_u *)v14, 0, 1, 5, 4);
        v12 = v12 + 16;
    } while (v11 != v12);
    *(uint128_t *)(local_208 + ((int64_t)(int32_t)v10 << 4) + 144) = *(uint128_t *)&local_180[8];
    v15 = *(uint128_t *)&local_180[8];
    v16 = 0;
    v17 = v15;
    do {
        v18 = (uint64_t)local_208 + v16;
        v19 = *(uint128_t *)(v18 + 160);
        v20 = v_fsub32x4(v19, v17);
        *(uint128_t *)(v18 + 240) = v20;
        v21 = v_fmuladd32x4(0x3f800000, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), u128(0x8000000080000000, 0xbf80000080000000)));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        *(uint128_t *)(v18 + 320) = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
        v16 = v16 + 16;
        v17 = v19;
    } while (v11 != v16);
    a1->f0x1e0_32 = v10;
    v26 = v10 - 1;
    v27 = 0;
    v28 = (void *)a1 + 272;
    do {
        v29 = (uint64_t)local_208 + v27;
        v30 = *(uint128_t *)(v29 + 240);
        v31 = (uint64_t)(v26 % (uint32_t)v10) << 4;
        v32 = v_shuffle32x4(v_fmul32x4(v30, v15), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = (uint64_t)v30 ^ 0x8000000080000000;
        *(uint64_u *)(v28 - 272) = v34;
        v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        *(uint32_u *)(v28 - 264) = v35;
        v36 = *(uint128_t *)(local_208 + v31 + 240);
        *(uint64_u *)(v28 - 260) = v36;
        v37 = v_shuffle32x4(v_fmul32x4(v36, v15), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        *(uint32_u *)(v28 - 252) = (uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)) ^ 0x80000000;
        *(uint64_u *)(v28 - 248) = v15;
        *(uint32_u *)(v28 - 240) = 0;
        v39 = *(uint128_t *)(v29 + 320);
        *(uint64_u *)(v28 - 32) = v39;
        v40 = v_shuffle32x4(v_fmul32x4(v39, v15), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        *(uint32_u *)(v28 - 24) = (uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)) ^ 0x80000000;
        *(uint64_u *)(v28 - 20) = v30;
        *(uint32_u *)(v28 - 12) = v35 ^ 0x80000000;
        v15 = *(uint128_t *)(v29 + 160);
        *(uint64_u *)(v28 - 8) = v34;
        v27 = v27 + 16;
        v42 = v_shuffle32x4(v_fmul32x4(v15, v30), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        *(uint32_u *)v28 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v26 = v26 + 1;
        v28 = v28 + 48;
    } while (v11 != v27);
    return;
}
