#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14153ca80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114cf50.h"
#include "americas/src/sub_story/game/renderer/renderer_14153c960.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14153ca80(struct s_14153ca80_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;
    struct s_14153ca80_32 *v6;
    void *v7, *v12;
    uint64_t v8, v10, v11;
    uint32_t v9;
    uint64_t local_68;
    uint8_t local_60[17];
    uint128_t local_48;

    if (a1->f0xe8_8 != 1) {
        return;
    }
    if (a1->f0xe9_8 == 1) {
        v1 = *(uint128_t *)a3;
        v2 = v_fmul32x4(v1, v1);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        local_48 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), u128(0x3f80000000000000, 0x0));
        v6 = (struct s_14153ca80_32 *)a1->f0x70_64;
        if ((uint8_t)sub_140473180(a1->f0x68_64, v6->f0x0_64, v6->f0x30_32, 0x98e1750c, a2, &local_48) != 0) {
            return;
        }
    }
    v7 = (void *)a1 + 184;
    sub_140004b40(v7);
    v8 = (uint64_t)a2 | 0x98e1750c00000000;
    local_68 = v8;
    sub_14114cf50((void *)a1 + 168, local_60, &local_68);
    v9 = *(uint32_u *)&local_60[12];
    if (*(uint8_t *)&local_60[16] == 0) {
        v10 = v9 >> 4;
        v11 = v9 & 0xf;
        v12 = *(ptr_u *)local_60;
    } else {
        v12 = *(ptr_u *)local_60;
        v11 = v9 & 0xf;
        v10 = v9 >> 4;
        *(uint64_u *)(v12 + v10 * 400 + v11 * 24 + 16) = v8;
    }
    *(uint128_u *)(v12 + v10 * 400 + v11 * 24 + 24) = *(uint128_t *)a3;
    sub_144d9dab0(v7); return;
}
