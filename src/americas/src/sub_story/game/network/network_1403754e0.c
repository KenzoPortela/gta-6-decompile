#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403754e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_140104090.h"
#include "americas/src/sub_story/game/physics/physics_140375c10.h"
#include "americas/src/sub_story/game/stats/stats_1413cf5b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a04c0.h"
#include "americas/src/sub_story/game/camera/camera_1451d2a50.h"

void sub_1403754e0(struct s_1403754e0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4, uint8_t a5)
{
    uint64_t rbx;
    uint32_t v1;
    bool v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22;
    uint64_t v15, v23, v24;
    uint8_t local_88[64];

    v1 = (rbx & 0xffffffffffffff00) | a5;
    v2 = a2 == 0;
    if (!v2) {
        if ((uint32_t)a3 == 2) {
            v3 = *(uint128_t *)(a2 + 48);
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v5 = *(uint128_t *)((void *)a1 + 128);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v5), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v4, v4, 1, 3), v_fneg32x4(v3)));
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            a3 = (uint32_t)((v_fcmp_olt32x4(u128(0x41c8000041c80000, 0x41c8000041c80000), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) ^ 3;
        } else if ((uint32_t)a3 == 1) {
            v10 = *(uint128_t *)(a2 + 48);
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            sub_140104090(local_88, a1, (a3 & 0xffffffffffffff00) | 1);
            v12 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v11, v11, 1, 3)), 0x4200000042000000, v_fneg32x4(v10)), *(uint128_u *)&local_88[48]);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            a3 = ((uint64_t)((v_fcmp_olt32x4(u128(0x41c8000041c80000, 0x41c8000041c80000), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 1) + 1;
        }
    }
    if ((a1->f0x1c_8 & 8) == 0) {
        if ((uint32_t)a3 == 3) {
            if (!v2) {
                v15 = a2;
                sub_1413cf5b0(a1, v15);
                a3 = (uint32_t)a3;
            }
        } else if ((uint32_t)a3 == 2) {
            v16 = *(uint128_t *)((void *)a1 + 128);
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
            v19 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 96), 4, 5, 6, 3);
            v20 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 112), 4, 5, 6, 3);
            *(uint128_t *)local_88 = *(uint128_t *)((void *)a1 + 80);
            v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v22 = v_fround_rtz32x4(v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21)));
            v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
            *(uint128_t *)&local_88[48] = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
            *(uint128_t *)&local_88[16] = v19;
            *(uint128_t *)&local_88[32] = v20;
            v24 = (uint64_t)local_88;
            sub_1413cf5b0(a1, v24);
            a3 = (uint32_t)a3;
        } else if ((uint32_t)a3 == 0) {
            if (v2) {
                return;
            }
            *(uint16_u *)local_88 = 1;
            *(uint8_t *)&local_88[2] = 0;
            sub_1450a04c0(a1, local_88);
            sub_1451d2a50(a1->f0x28_64, a2, a4); return;
        }
    }
    sub_140375c10(a1, a2, a3, v1, 1);
    return;
}
