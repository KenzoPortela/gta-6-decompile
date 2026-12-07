#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a3a00.h"
#include "americas/src/sub_story/game/audio/audio_140279f10.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

void sub_1455a3a00(struct s_1455a3a00_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_48;

    *(uint128_t *)a2 = 0;
    if (a1->f0x60_32 != 1) {
        local_48 = *(uint128_t *)a3;
        sub_1451ba8d0(a2, a1, a1->f0x40_32, &local_48);
    } else {
        v1 = *(uint128_t *)((void *)a1 + 32);
        v2 = *(uint128_t *)((void *)a1 + 48);
        v3 = *(uint128_t *)((void *)a1 + 16);
        v4 = *(uint128_t *)a1;
        v5 = *(uint128_t *)a3;
        v6 = v_fneg32x4(v1);
        v7 = v_fmuladd32x4(v4, u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v3, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v_fneg32x4(v_fmuladd32x4(v6, u128(0x4080000040800000, 0x4080000040800000), v2))));
        v8 = v_fmul32x4(v_fmuladd32x4(v5, v_fmuladd32x4(v_fmuladd32x4(u128(0x4040000040400000, 0x4040000040400000), v3, v_fsub32x4(v_fmuladd32x4(v6, u128(0x4040000040400000, 0x4040000040400000), v2), v4)), v_fmul32x4(u128(0x4040000040400000, 0x4040000040400000), v5), v_fadd32x4(v7, v7)), v_fsub32x4(v1, v4)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), u128(0x3f8000003f800000, 0x0));
    }
    return;
}
