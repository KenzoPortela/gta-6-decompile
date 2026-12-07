#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfa70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf1c0.h"

void sub_1457cfa70(struct class_1466c0cb0 *a1, struct s_1457cfa70_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint16_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v14, v15;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[216];

    local_198 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_198, local_178);
    *(uint128_t *)(((char *)((void *)a1)) + 656) = *(uint128_t *)local_178;
    a1->f0x3f8_32 = a1->f0x3f8_32 + 1;
    v1 = *(uint64_u *)(a2->f0x0_64 + 1104);
    v2 = a1->f0x27a_16 & 4;
    if (v2 == 0) {
        ((fn_t)v1)(a2, local_178, 1);
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v7, v_fneg32x4(v7));
    } else {
        ((fn_t)v1)(a2, local_178, 0);
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
    }
    v13 = v_fmuladd32x4(v8, v_fadd32x4(v3, v3), *(uint128_u *)local_178);
    ((struct class_146714218 *)((struct class_146714218 *)local_178))->ctor();
    *(uint32_u *)&local_178[212] = 0x40000000;
    v14 = a1->f0x140_32;
    v15 = v2 != 0 ? v14 : v14 | 0x400;
    if (*(uint32_u *)&local_178[64] != v15) {
        *(uint32_u *)&local_178[64] = v15;
    }
    *(uint32_u *)&local_178[92] = 0x3f000000;
    if (*(uint8_t *)&local_178[160] == 0) {
        *(uint8_t *)&local_178[160] = 1;
    }
    local_188 = v13;
    sub_1452fe1a0(local_178, &local_188);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_178)), 1))), 0);
    sub_1457cf1c0(a2);
    a1->f0x27a_16 = (v2 | ((uint32_t)a1->f0x27a_16 & 0xfffffffb)) ^ 4;
    return;
}
