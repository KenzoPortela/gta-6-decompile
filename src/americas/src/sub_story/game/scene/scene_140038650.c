#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_144ead3a0.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"

void sub_140038650(struct s_140038650_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    struct s_140038650_33 *v4;
    uint16_t v5;
    uint64_t v10, v16, v26;
    uint8_t local_c8[64];

    if ((((uint16_t)(a3 >> 32) == 0xfffe) | (a1->f0x156_8 != 2)) != 0) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v2 = a1->f0x14_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    if ((v_fcmp_une32x4(v3, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v4 = *(ptr_u *)(a1->f0x8_64 + 32);
    if ((uint8_t)sub_144ead3a0(v4->f0x10_8) == 0) {
        v1 = 0;
    } else {
        v5 = (uint16_t)sub_1403dc2f0(a1, (uint16_t)(uint32_t)(a3 >> 32));
        if (v5 == 0xffff) {
            v1 = 0;
        } else if (v4->f0x78_64 == v4->f0x80_64) {
            v1 = 0;
        } else {
            sub_1450f6d40(local_c8, a1, a5);
            v6 = *(uint128_t *)&local_c8[32];
            v7 = *(uint128_t *)&local_c8[48];
            v8 = *(uint128_t *)local_c8;
            v9 = *(uint128_t *)&local_c8[16];
            v10 = (uint32_t)v5 << 6;
            v11 = v_shuffle32x4(v8, v6, 0, 4, 1, 5);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
            v14 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)), *(uint128_u *)a4);
            v15 = (uint32_t)v14;
            v16 = v4->f0x78_64 + v10;
            v17 = *(uint128_t *)(v16 + 16);
            v18 = *(uint128_t *)v16;
            v19 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v8, v6, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v11, v13, 2, 6, 3, 7), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v11, v13, 0, 4, 1, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
            v20 = v_fsub32x4(v19, *(uint128_u *)(v16 + 48));
            v21 = *(uint128_t *)(v16 + 32);
            v22 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
            v23 = v_shuffle32x4(v18, v21, 0, 4, 1, 5);
            v24 = (uint32_t)v20;
            v25 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v18, v21, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v23, v22, 2, 6, 3, 7), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v23, v22, 0, 4, 1, 5))));
            v26 = v4->f0x80_64 + v10;
            v27 = (uint32_t)v25;
            v28 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6)), *(uint128_u *)(v26 + 32), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), *(uint128_u *)(v26 + 16), v_fmuladd32x4(*(uint128_t *)v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(v26 + 48))))), v19), v3);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
            v34 = rcpps(v33);
            v35 = v_select32x4(v_fcmp_olt32x4(u128(0x4316000043160000, 0x4316000043160000), v33), v_fmul32x4(v_fmul32x4(v28, u128(0x4316000043160000, 0x4316000043160000)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34)), v28);
            v36 = (uint32_t)v35;
            v1 = v_fmuladd32x4(v6, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v8)));
        }
    }
    *(uint128_t *)a2 = v1;
    return;
}
