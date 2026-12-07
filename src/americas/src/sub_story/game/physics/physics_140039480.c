#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140039480.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/frontend/frontend_145431f90.h"

void sub_140039480(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v8, v10;
    struct s_140039480_33 *v2;
    struct s_140039480_35 *v3;
    uint128_t v4, v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37;
    uint16_t v9;
    uint32_t v36;
    uint8_t local_118[64];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) == (uint16_t)(a2 >> 16)) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            sub_1450f6d40(local_118, v2, *(uint32_u *)a3);
            v3 = *(ptr_u *)(v2->f0x8_64 + 32);
            if (v3 == NULL) {
                v4 = 0;
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v8 = a2 >> 32;
            if ((uint16_t)(a2 >> 32) == 0xfffe) {
                v4 = 0;
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            if (v3->f0x10_8 != 6) {
                v4 = 0;
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v9 = (uint16_t)sub_1403dc2f0(v2, v8);
            if (v9 == 0xffff || v9 >= v3->f0x9a_16) {
                v4 = 0;
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v10 = v3->f0x78_64 + ((uint32_t)v9 << 6);
            v4 = *(uint128_t *)(v10 + 48);
            v5 = *(uint128_t *)v10;
            v6 = *(uint128_t *)(v10 + 16);
            v7 = *(uint128_t *)(v10 + 32);
            goto L_b9;
        }
    }
    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    *(uint128_t *)&local_118[48] = 0;
    v2 = NULL;
    v4 = 0;
    v5 = 0x3f800000;
    v6 = 0x3f80000000000000;
    v7 = u128(0x3f800000, 0x0);
L_b9:
    v11 = *(uint128_t *)&local_118[16];
    v12 = *(uint128_t *)&local_118[32];
    v13 = *(uint128_t *)local_118;
    v14 = *(uint128_t *)&local_118[48];
    v15 = v_fmul32x4(v4, v_fadd32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v11, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v16 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
    v21 = rcpps(v20);
    v22 = v_select32x4(v_fcmp_oeq32x4(v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21));
    v23 = v_fmul32x4(v22, v5);
    v24 = v_fmul32x4(v22, v6);
    v25 = v_fmul32x4(v22, v7);
    v26 = (uint32_t)v23;
    v27 = (uint32_t)v24;
    v28 = (uint32_t)v25;
    *(uint128_t *)local_118 = v_fmuladd32x4(v12, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v13)));
    v29 = (uint32_t)v15;
    v30 = v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v14)));
    v31 = v_shuffle32x4(v30, v14, 0, 1, 2, 7);
    v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v33 = v_fround_rtz32x4(v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32)));
    v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
    v35 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    *(uint128_t *)&local_118[48] = v35;
    *(uint128_t *)&local_118[16] = v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v13))), v11, 0, 1, 2, 7);
    *(uint128_t *)&local_118[32] = v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v13))), v12, 0, 1, 2, 7);
    sub_14026fee0(local_b8, v2, a2, *(uint32_u *)a3);
    v36 = *(uint32_u *)a3;
    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_d8 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v35);
    sub_14026e850(local_c8, v2, a2, &local_d8, v36);
    sub_145431f90(a1, local_118, local_c8, local_b8);
    return;
}
