#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f4370.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1405e17f0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"

void sub_1417f4370(struct s_1417f4370_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v3;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31;
    float v5;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a5;
    local_c8 = *(uint128_t *)a3;
    sub_1417f4660(&local_c8, a4, a2, v1);
    if (a1->f0xa0_8 == 1) {
        v2 = *(uint128_t *)((void *)a1 + 128);
        v3 = a1->f0x20_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
        local_d8 = v2;
        sub_1405e17f0(v3, &local_d8, &local_b8, (uint32_t)(uint16_t)v4 | 0x10000);
        v5 = a1->f0x16c_f32;
        v6 = *(uint128_t *)a2;
        v7 = local_b8;
        v8 = (uint128_t)as_u32(v5 * 0.01111111f);
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = (uint128_t)as_u32(v5 * 0.017453292f);
        v11 = v_shuffle32x4(v_fmul32x4(v7, v6), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v15 = v_ftosi_rtz32x4(v_fadd32x4(v9, v14));
        v16 = v_sitof32x4(v15);
        v17 = v15 & u128(0x100000001, 0x100000001);
        v18 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v10, v10, 0, 0, 0, 0)));
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
        v22 = v_select32x4(v_sub32x4(0, v17), v21, v20);
        v23 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
        if ((v_fcmp_uge32x4(v13, v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v24 = v_fmuladd32x4(v_fneg32x4(v7), v13, v6);
            v25 = v_select32x4(v_eq32x4(v17, 0), v21, v20);
            v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
            v31 = rcpps(v30);
            *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v30), v_fmuladd32x4(v7, v23, v_fmul32x4(v_fmul32x4(v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v24), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31))), v6);
        }
    }
    return;
}

void sub_1417f4660(void *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint128_t v1, v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint64_t v2, v8, v10;
    struct s_1417f4660_33 *v3;
    struct s_1417f4660_35 *v4;
    uint16_t v9;
    uint8_t local_b8[48];

    v1 = *(uint128_t *)a1;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(a2 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_1450f6d40(local_b8, v3, a4);
            v4 = *(ptr_u *)(v3->f0x8_64 + 32);
            if (v4 == NULL) {
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v8 = a2 >> 32;
            if ((uint16_t)(a2 >> 32) == 0xfffe) {
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            if (v4->f0x10_8 != 6) {
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v9 = (uint16_t)sub_1403dc2f0(v3, v8);
            if (v9 == 0xffff || v9 >= v4->f0x9a_16) {
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v10 = v4->f0x78_64 + ((uint32_t)v9 << 6);
            v5 = *(uint128_t *)v10;
            v6 = *(uint128_t *)(v10 + 16);
            v7 = *(uint128_t *)(v10 + 32);
            goto L_b9;
        }
    }
    *(uint64_u *)local_b8 = 0x3f800000;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[40] = 0x3f800000;
    v5 = 0x3f800000;
    v6 = 0x3f80000000000000;
    v7 = u128(0x3f800000, 0x0);
L_b9:
    v11 = *(uint128_t *)local_b8;
    v12 = *(uint128_t *)&local_b8[16];
    v13 = *(uint128_t *)&local_b8[32];
    v14 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
    v19 = rcpps(v18);
    v20 = v_select32x4(v_fcmp_oeq32x4(v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19));
    v21 = v_fmul32x4(v20, v5);
    v22 = v_fmul32x4(v6, v20);
    v23 = v_fmul32x4(v7, v20);
    v24 = (uint32_t)v21;
    v25 = (uint32_t)v23;
    v26 = (uint32_t)v22;
    v27 = (uint32_t)v1;
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v13, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v11))), v13, 0, 1, 2, 7), v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v11))), v12, 0, 1, 2, 7), v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v_fmuladd32x4(v13, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v11))), v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    return;
}
