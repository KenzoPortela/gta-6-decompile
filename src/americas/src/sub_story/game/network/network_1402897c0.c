#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/physics/physics_1453c3aa0.h"
#include "americas/src/sub_story/game/audio/audio_1455c97d0.h"

int32_t sub_1402897c0(struct s_1402897c0_0 *a1, float a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;
    uint64_t v4;
    v256_t v5;
    void *v6;
    uint128_t v7, v8, v9, v10, v11;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = sub_1453c3aa0(a1->f0x188_32);
    if ((uint8_t)v4 == 0 || a1->f0xce_8 == 1) {
        sub_1455c97d0(a1);
        v5 = *(v256_u *)(a3 + 16);
        v6 = (void *)a1 + 16;
        *(v256_u *)v6 = *(v256_u *)a3;
        *(v256_u *)((void *)a1 + 32) = v5;
        v7 = *(uint128_t *)v6;
        v8 = v_fmul32x4(v7, v7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        *(uint128_t *)v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        a1->f0xb0_8 = 1;
        a1->f0xc9_8 = v3;
        a1->f0xb1_8 = a4;
        a1->f0xb4_8 = 0;
        a1->f0xb6_8 = v1;
        a1->f0x40_32 = as_u32(a2);
        a1->f0xc8_8 = 0;
        a1->f0xb7_8 = v2;
        v4 = 0;
    }
    return v4;
}
