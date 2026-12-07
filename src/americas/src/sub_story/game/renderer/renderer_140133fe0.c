#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140133fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_144ead3a0.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/physics/physics_1455a2930.h"

void sub_140133fe0(struct s_140133fe0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v10;
    uint128_t v2, v3, v4, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_140133fe0_33 *v5;
    uint16_t v6;
    uint8_t local_b8[48];

    v1 = a3 >> 32;
    if ((((uint16_t)(a3 >> 32) == 0xfffe) | (a1->f0x156_8 != 2)) != 0) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return;
    }
    v3 = a1->f0x14_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    if ((v_fcmp_une32x4(v4, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v5 = *(ptr_u *)(a1->f0x8_64 + 32);
        if ((uint8_t)sub_144ead3a0(v5->f0x10_8) != 0) {
            v6 = (uint16_t)sub_1403dc2f0(a1, v1);
            if (v6 != 0xffff) {
                sub_1450f6d40(local_b8, a1, a4);
                v7 = *(uint128_t *)local_b8;
                v8 = *(uint128_t *)&local_b8[16];
                v9 = *(uint128_t *)&local_b8[32];
                v10 = (uint32_t)v6 << 6;
                sub_1455a2930(local_b8, v10 + v5->f0x80_64, v5->f0x78_64 + v10);
                v11 = v_fmul32x4(v4, *(uint128_u *)local_b8);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = rsqrtps(v14);
                v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
                v17 = rcpps(v16);
                v18 = v_select32x4(v_fcmp_olt32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v16), v_fmul32x4(v_fmul32x4(v11, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17)), v11);
                v19 = (uint32_t)v18;
                v2 = v_fmuladd32x4(v9, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v7, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
                *(uint128_t *)a2 = v2;
                return;
            }
        }
    }
    v2 = 0;
    *(uint128_t *)a2 = v2;
    return;
}
