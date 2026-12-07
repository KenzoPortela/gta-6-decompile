#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bb67d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"

void sub_144bb67d0(struct s_144bb67d0_0 *a1, struct s_144bb67d0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v2, *v3, *v4, *v6, *v11;
    uint128_t v5, v7, v8, v9, v10, v12, v14, v15, v16, v17;
    uint8_t v13;
    uint8_t local_68[12];
    uint128_t local_58;

    v1 = (void *)a10;
    v2 = (void *)a6;
    v3 = (void *)a9;
    v4 = (void *)a5;
    *(uint64_u *)local_68 = a2->f0x0_64;
    *(uint32_u *)&local_68[8] = a2->f0x8_32;
    sub_1409baa40(a1, &local_58, local_68);
    v5 = *(uint128_t *)v4;
    v6 = (void *)a8;
    v7 = v_fmuladd32x4(v5, *(uint128_t *)v3, *(uint128_u *)v2);
    v8 = rcpps(v7);
    v9 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8);
    v10 = v_fmul32x4(v_fmul32x4(v5, *(uint128_u *)a3), v9);
    v11 = (void *)a1 + 192;
    *(uint128_t *)v11 = v10;
    *(uint128_t *)v11 = v_fsub32x4(v10, *(uint128_u *)a4);
    v12 = local_58;
    v13 = a7;
    v14 = v_fmul32x4(v_fmul32x4(v9, *(uint128_u *)v6), v12);
    *(uint128_t *)((void *)a1 + 240) = v14;
    v15 = v_fadd32x4(v14, v12);
    v16 = rcpps(v15);
    *(uint128_t *)((void *)a1 + 176) = v_fcmp_une32x4(v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16);
    a1->f0x100_64 = (uint64_t)v1;
    v17 = *(uint32_u *)v1;
    *(uint128_t *)((void *)a1 + 208) = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    a1->f0xa8_8 = v13;
    return;
}
