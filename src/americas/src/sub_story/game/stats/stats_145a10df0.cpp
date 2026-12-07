#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a10df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_140433960.h"
#include "americas/src/sub_story/game/system/system_1408be6b0.h"
#include "americas/src/sub_story/game/system/system_1408be900.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/peds/peds_140e4b9f0.h"
#include "americas/src/sub_story/game/stats/stats_141cc4d90.h"
#include "americas/src/sub_story/game/stats/stats_141cc4da0.h"
#include "americas/src/sub_story/game/audio/audio_14337e1e0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_145a10df0(uint64_t a1, struct s_145a10df0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3, *v24;
    uint64_t v2, v23, v25, v26;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_145a10df0_32 *v6;
    uint32_t v20, v22;
    struct s_145a10df0_33 *v21;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[348];

    v1 = (void *)a5;
    v2 = a7;
    v3 = (void *)(a1 & 0xfffffffffffffff0);
    v4 = *(uint128_t *)a6;
    v5 = *(uint128_t *)v1;
    local_258 = *(uint128_t *)(((char *)(v3)) + 112);
    sub_144dc3790(&local_258, local_1f8);
    v6 = ((struct s_140433960_32 *)(*(ptr_u *)&g_14a9b33c0));
    v7 = v_fsub32x4(*(uint128_t *)local_1f8, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    v13 = *(uint128_t *)(((char *)(v3)) + 96);
    *(uint32_u *)&local_1f8[232] = 0;
    *(uint32_u *)&local_1f8[344] = 0;
    *(ptr_u *)local_1f8 = v3;
    *(uint64_u *)&local_1f8[16] = a3;
    *(ptr_u *)&local_1f8[8] = a2;
    *(uint64_u *)&local_1f8[24] = a4;
    *(uint128_t *)&local_1f8[48] = v5;
    *(uint128_t *)&local_1f8[64] = v4;
    v14 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    v20 = *(uint32_u *)&g_1497dfe2c;
    *(uint128_t *)&local_1f8[80] = v19;
    *(uint64_u *)&local_1f8[32] = v6->f0x210_64;
    *(uint64_u *)&local_1f8[40] = v2;
    *(uint128_t *)&local_1f8[96] = v19;
    *(uint64_u *)&local_1f8[112] = 0x47c3500047c35000;
    *(uint32_u *)&local_1f8[120] = v20;
    sub_141cc4d90(((struct s_1408bf830_0 *)(local_1f8)));
    v21 = ((struct s_140433960_32 *)(*(ptr_u *)&g_14a9b33c0));
    v22 = *(uint32_u *)&g_1497dfe2c;
    *(uint32_u *)&local_1f8[232] = 0;
    *(uint32_u *)&local_1f8[344] = 0;
    *(ptr_u *)local_1f8 = a2;
    *(uint64_u *)&local_1f8[16] = a4;
    *(ptr_u *)&local_1f8[8] = v3;
    *(uint64_u *)&local_1f8[24] = a3;
    *(uint128_t *)&local_1f8[48] = v5;
    *(uint128_t *)&local_1f8[64] = v4;
    *(uint128_t *)&local_1f8[80] = v19;
    *(uint64_u *)&local_1f8[32] = v2;
    *(uint64_u *)&local_1f8[40] = v21->f0x210_64;
    *(uint128_t *)&local_1f8[96] = v19;
    *(uint64_u *)&local_1f8[112] = 0x47c3500047c35000;
    *(uint32_u *)&local_1f8[120] = v22;
    ((void (*)(FD_ANYARGS))sub_141cc4d90)(local_1f8,   &v23);
    if (a2 != NULL) {
        if (a2->f0x30_8 == 3) {
            sub_14337e1e0(a2);
        }
        v23 = ((uint64_t)(sub_1408be6b0(a2)));
        if (v23 != 0) {
            local_208 = v4;
            local_218 = v5;
            ((uint64_t (*)(FD_ANYARGS))sub_1408be900)(v23, &local_218, &local_208, (uint8_t)((uint32_t)(v2 >> 52) & 1), a4, 0x47c35000, 0, 0xffffffff, 0,   &v23);
        }
    }
    v24 = ((char *)(v3)) + 250;
    v25 = (v23 & 0xffffffffffffff00) | *(uint8_t *)v24;
    if ((uint8_t)(v25 - 5) <= 1) {
        local_228 = 0;
        local_238 = 0;
        local_248 = *(uint128_t *)v1;
        ((struct class_14641c978 *)((struct class_14641c978 *)local_1f8))->ctor(a4, 0xffffffff00000000, &local_248, ((uint64_t)(&local_238)), ((uint64_t)(&local_228)), v2, 0);
        ((void (*)(FD_ANYARGS))sub_141cc4da0)(local_1f8, v3,   &v26);
        v25 = (v26 & 0xffffffffffffff00) | *(uint8_t *)v24;
    }
    if ((uint8_t)v25 == 1) {
        local_268 = v5;
        sub_1443e1020(((struct s_1400016d0_33 *)(v3)), a2, a3, a4, ((uint64_t)(&local_268)));
    }
    return;
}
