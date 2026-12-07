#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d334d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286f230.h"
#include "americas/src/sub_story/game/task/ai_142d317d0.h"
#include "americas/src/sub_story/game/network/network_142d31cf0.h"
#include "americas/src/sub_story/game/peds/peds_142d33a60.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/peds/peds_144ae1930.h"
#include "americas/src/sub_story/game/peds/peds_144ae1980.h"
#include "americas/src/sub_story/game/peds/peds_144ae1a40.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd200.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

uint64_t sub_142d334d0(uint64_t a1, struct s_142d334d0_1 *a2, struct s_142d334d0_2 *a3, uint64_t a4, uint32_t a5)
{
    void *v1, *v2, *v23, *v26;
    uint64_t v3, v22;
    struct s_142d334d0_32 *v4;
    struct s_142d334d0_33 *v5;
    v256_t v6, v7, v19, v20, v24, v25;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16;
    struct s_142d334d0_34 *v17;
    struct s_142d334d0_35 *v18;
    uint16_t v21;
    uint8_t local_298[32];
    uint8_t local_278[48];
    uint8_t local_248[80];
    uint128_t local_1f8;
    uint8_t local_1e8[80];
    uint8_t local_198[8];
    uint8_t local_190[56];
    uint8_t local_158[256];

    v1 = (void *)sub_142d33c80(a3->f0x0_64, a3->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)sub_140de5ee0(a2->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_143c99770(v2, v1, a5);
    VCALL(v1, 65)(v1, local_198);
    if ((uint8_t)sub_145311e80(local_158) == 0) {
        ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_190,   &v1);
        return (uint64_t)v1;
    }
    v4 = (struct s_142d334d0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v4 == NULL) {
        ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_190,   &v1);
        return (uint64_t)v1;
    }
    v5 = (struct s_142d334d0_33 *)v4->f0x2788_64;
    if (v5 == NULL) {
        ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_190,   &v1);
        return (uint64_t)v1;
    }
    *(uint64_u *)local_248 = 0x3f80000000003004;
    *(uint64_u *)&local_248[8] = 0xfa000001004;
    *(uint32_u *)&local_248[16] = 100;
    sub_144ae1930(&local_248[20]);
    sub_144ae1930(&local_248[40]);
    sub_144ae1930(&local_248[60]);
    sub_144ae1980(&local_248[20]);
    sub_144ae1980(&local_248[40]);
    v6 = *(v256_u *)local_248;
    v7 = *(v256_u *)&local_248[32];
    *(v256_u *)&local_1e8[48] = *(v256_u *)&local_248[48];
    *(v256_u *)&local_1e8[32] = v7;
    *(v256_u *)local_1e8 = v6;
    if ((uint8_t)sub_144ae1a40(v5, local_1e8) != 0) {
        ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_190,   &v1);
        return (uint64_t)v1;
    }
    v8 = *(uint128_t *)(sub_145073c10() + 432);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = *(uint128_t *)(sub_145073c10() + 400);
    sub_144fa06a0(local_158, &local_1f8);
    v11 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v9, v9, 1, 3)), 0x4200000042000000, v_fneg32x4(v8)), local_1f8);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v14) & v_fmul32x4(rsqrtps(v14), v11), v10), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.999f)) {
        ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_190,   &v1);
        return (uint64_t)v1;
    }
    v17 = (struct s_142d334d0_34 *)sub_14286f230((uint32_t)v3);
    if (v17 == NULL) {
        ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_190,   &v1);
        return (uint64_t)v1;
    }
    v18 = (struct s_142d334d0_35 *)v17->f0x1f0_64;
    if (v18 == NULL || v18->f0xbd8_32 != 0) {
        ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_190,   &v1);
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_144fbd200(v18) != 0 || (v18->f0xc7_8 & 0x20) != 0) {
        v19 = *(v256_u *)local_248;
        v20 = *(v256_u *)&local_248[32];
        *(v256_u *)&local_278[16] = *(v256_u *)&local_248[48];
        *(v256_u *)local_278 = v20;
        *(v256_u *)local_298 = v19;
        v21 = v5->f0xf8_16;
        if (v21 != v5->f0xfa_16) {
            v22 = v21;
        } else {
            sub_142d31cf0((void *)v5 + 240, (uint64_t)v21 + 16, v21);
            v22 = v5->f0xf8_16;
        }
        v23 = (void *)v5->f0xf0_64;
        v5->f0xf8_16 = v22 + 1;
        v24 = *(v256_u *)local_298;
        v25 = *(v256_u *)local_278;
        v26 = v23 + ((uint32_t)((uint64_t)(uint16_t)v22 * 5) << 4);
        *(v256_u *)(v26 + 48) = *(v256_u *)&local_278[16];
        *(v256_u *)(v26 + 32) = v25;
        *(v256_u *)v26 = v24;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_190,   &v1);
    return (uint64_t)v1;
}
