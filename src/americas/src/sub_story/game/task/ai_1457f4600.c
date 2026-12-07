#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457f4600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/task/ai_142cba0b0.h"
#include "americas/src/sub_story/game/task/ai_142d02f40.h"
#include "americas/src/sub_story/game/task/ai_1438b8660.h"
#include "americas/src/sub_story/game/task/ai_1438bc520.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_1457f4600(struct class_146519440 *a1)
{
    uint32_t v1, v4, v12, v13;
    void *v2;
    struct s_1457f4600_32 *v3;
    uint128_t v5, v6, v7, v8, v9, v11;
    struct s_142d039f0_0 *v10;
    v256_t v14;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    v1 = (int32_t)a1->f0xd0_32 >> 25;
    if (v1 <= 20) {
        if (((uint32_t)0x1ab200 >> (v1 & 0x1f)) & 1) {
            ((void (*)(FD_ANYARGS))sub_1438ba6d0)(a1, 0);
        }
    }
    if (a1->f0x373_8 == 1) {
        v2 = (void *)a1->f0x378_64;
        v3 = (struct s_1457f4600_32 *)a1->f0x10_64;
        v4 = *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 388 : (uint64_t)&g_14a950498);
        local_e8 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_e8, local_d8);
        v5 = *(uint128_t *)((void *)v3 + 80);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = (struct s_142d039f0_0 *)sub_142cba0e0((void *)a1 + 448);
        ((void (*)(FD_ANYARGS))sub_1438bc520)(v3->f0x20_64,   &v11);
        v12 = *(uint32_u *)&g_14a9504a0;
        v13 = *(uint32_u *)&g_14a95049c;
        local_c8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
        sub_142d039a0(local_78, local_d8, &local_c8, v4, v13, v12, (uint32_t)v11);
        v14 = *(v256_u *)&local_78[32];
        *(v256_u *)local_b8 = *(v256_u *)local_78;
        *(v256_u *)&local_b8[32] = v14;
        sub_142d039f0(v10, local_b8);
    }
    return;
}
