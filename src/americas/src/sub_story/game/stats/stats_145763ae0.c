#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145763ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_1406b01f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/network/network_141496a50.h"
#include "americas/src/sub_story/game/peds/peds_143a5e0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

void sub_145763ae0(struct s_145763ae0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_145763ae0_32 *v5;
    uint8_t v6;

    if (a1->f0x3f8_16 != 0) {
        return;
    }
    v1 = a1->f0x98_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x90_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        v6 = (uint8_t)*(uint32_u *)VCALL(&v5->f0xf0_64, 1)((void *)v5 + 240)   & 1;
        if (v6 == 0) {
            if ((*(uint8_t *)VCALL(&v5->f0xf0_64, 1)((void *)v5 + 240)   & 8) == 0) goto continue_b6;
        }
        sub_145763b80(a1, VCALL(v5, 71)(v5), v6);
    continue_b6:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void sub_145763b80(struct s_145763b80_0 *a1, struct s_145763b80_1 *a2, uint8_t a3)
{
    struct s_145763b80_32 *v1;
    struct s_140f96080_1 *v2;
    void *v3, *v21, *v22, *v23, *v24, *v27, *v28;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v13, v15, v16, v18, v20;
    uint64_t v11, v19, v26;
    float v12;
    uint16_t v14, v25;
    struct s_145763b80_1 *v17;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[64];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_145763b80_32 *)sub_14106b3a0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x10_64, 20))((void *)v1 + 16)   != 0) {
        return;
    }
    v2 = (struct s_140f96080_1 *)sub_144fbbe70(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    VCALL(&v1->f0x10_64, 18)((void *)v1 + 16, &local_e8, 0);
    sub_140f96080(local_d8, v2, 0);
    v3 = (void *)a1->f0x1d8_64;
    v4 = v_shuffle32x4(*(uint128_t *)&local_d8[48], local_e8, 0, 1, 6, 7);
    v5 = v_shuffle32x4(v4, v4, 0, 1, 6, 4);
    VCALL(v3, 4)(v3, local_f8);
    sub_140757bb0(v2, local_d8, local_f8);
    v6 = *(uint128_t *)local_d8;
    v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), 0x3f800000);
    v8 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v7);
    v9 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
    v10 = VCALL(&v1->f0x10_64, 10)((void *)v1 + 16, v7, v8);
    v11 = VCALL(&v1->f0x10_64, 29)((void *)v1 + 16);
    v12 = *(float_u *)&g_1491ad7fc;
    if ((uint8_t)v11 != 0) {
        v12 = v12 + v12;
    }
    v13 = *(uint32_u *)&g_1491ad800;
    v14 = a1->f0x3f8_16;
    v15 = (uint128_t)as_u32(v12 * as_f32((uint32_t)v10));
    v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v9);
    v17 = a2->f0x30_8 == 4 ? a2 : NULL;
    v18 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6, v5);
    if (v14 != a1->f0x3fa_16) {
        v19 = v14;
    } else {
        sub_141496a50((void *)a1 + 1008, (uint64_t)v14 + 16, v14);
        v19 = a1->f0x3f8_16;
    }
    v20 = v_fadd32x4(v5, u128(0x80000000bf000000, 0x8000000080000000));
    v21 = (void *)a1->f0x3f0_64;
    a1->f0x3f8_16 = v19 + 1;
    v22 = v21 + ((uint32_t)(uint16_t)v19 << 6);
    *(uint128_t *)v22 = v_fsub32x4(v18, v16);
    *(uint128_t *)(v22 + 32) = v9;
    v23 = v22 + 56;
    *(uint8_t *)v23 = 1;
    *(uint8_t *)(v22 + 57) = a3;
    *(uint128_t *)(v22 + 16) = v20;
    v24 = v22 + 48;
    *(ptr_u *)v24 = v17;
    v25 = a1->f0x3f8_16;
    if (v25 == a1->f0x3fa_16) {
        sub_141496a50((void *)a1 + 1008, (uint64_t)v25 + 16, v25);
        v26 = a1->f0x3f8_16;
    } else {
        v26 = v25;
    }
    v27 = (void *)a1->f0x3f0_64;
    a1->f0x3f8_16 = v26 + 1;
    v28 = v27 + ((uint32_t)(uint16_t)v26 << 6);
    *(uint128_t *)v28 = v_fadd32x4(v18, v16);
    *(uint128_t *)(v28 + 32) = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint8_t *)v23 = 0;
    *(uint8_t *)(v28 + 57) = a3;
    *(uint128_t *)(v28 + 16) = v20;
    *(ptr_u *)v24 = v17;
    return;
}
