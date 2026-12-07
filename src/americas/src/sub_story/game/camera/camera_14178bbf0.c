#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14178bbf0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"

void sub_14178bbf0(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    sub_14178bc50(local_58, a2, a3 + 32);
    v1 = *(uint128_t *)a3;
    local_78 = *(uint128_t *)(a3 + 16);
    local_68 = v1;
    sub_14178be60(a1, local_58, &local_68, &local_78);
    return;
}

void sub_14178bc50(void *a1, void *a2, void *a3)
{
    v256_t v1, v2, v22;
    struct s_1400746e0_0 *v3;
    struct s_14178bc50_32 *v4;
    uint64_t v5, v20;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v23;
    uint32_t local_9c;
    uint8_t local_98[64];

    v1 = *(v256_u *)(a2 + 64);
    v2 = *(v256_u *)(a2 + 96);
    *(v256_u *)&local_98[32] = v2;
    *(v256_u *)local_98 = v1;
    if (*(uint32_u *)a3 != 0) {
        v3 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2, trunc128_256(v2));
        if (v3 == NULL) {
            v4 = (struct s_14178bc50_32 *)VCALL(a2, 82)(a2);
            if (v4 != NULL) {
                local_9c = 0;
                if ((uint8_t)sub_140047dc0(v4, *(uint32_u *)a3, &local_9c) != 0) {
                    v5 = v4->f0x28_64 + (int64_t)(int32_t)local_9c * 80;
                    v6 = *(uint128_t *)v5;
                    v7 = *(uint32_u *)(v5 + 12);
                    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
                    v9 = *(uint128_t *)(v5 + 16);
                    v10 = v_fadd32x4(v6, v6);
                    v11 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
                    v12 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                    v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                    v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                    v15 = v_fmuladd32x4(v12, v10, v_fmul32x4(v13, v8));
                    v16 = v_fmuladd32x4(v_fneg32x4(v8), v14, v_fmul32x4(v11, v10));
                    v17 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    *(uint128_t *)local_98 = v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3);
                    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v9));
                    v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
                    *(uint128_t *)&local_98[48] = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v20 << 64) | v20, 0, 1, 2, 4);
                    *(uint128_t *)&local_98[16] = v_shuffle32x4(v_shuffle32x4(v16, v17, 0, 5, 2, 3), v15, 0, 1, 6, -1);
                    *(uint128_t *)&local_98[32] = v_shuffle32x4(v_shuffle32x4(v15, v16, 0, 5, 2, 3), v17, 0, 1, 6, -1);
                }
            }
        } else {
            local_9c = 0;
            if ((uint8_t)sub_1400746e0(v3, *(uint32_u *)a3, &local_9c) != 0) {
                sub_144ec07b0(v3, local_9c, local_98);
            }
        }
    }
    v21 = *(uint128_t *)&local_98[48];
    v22 = *(v256_u *)local_98;
    *(v256_u *)(a1 + 16) = *(v256_u *)&local_98[16];
    *(v256_u *)a1 = v22;
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v21);
    return;
}

void sub_14178be60(void *a1, void *a2, struct s_14178be60_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    v1 = v_shuffle32x4(v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = *(uint128_t *)(a2 + 32);
    v11 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = a3->f0x8_32;
    v13 = v_select32x4(v_eq32x4(v9, 0), v8, v11);
    v14 = v_select32x4(v_sub32x4(0, v9), v8, v11);
    v15 = *(uint128_t *)a2;
    v16 = a3->f0x0_32;
    v17 = v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(a2 + 48));
    v18 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = *(uint128_t *)(a2 + 16);
    v20 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = v_shuffle32x4(v20, v18, 2, 6, 3, 7);
    v23 = v_shuffle32x4(v_shuffle32x4(v21, v20, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v24 = (uint32_t)v18;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_fmul32x4(v22, v_shuffle32x4(v20, v21, 1, 1, 5, 4));
    v27 = (uint32_t)v20;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = v_fmul32x4(v22, v_shuffle32x4(v18, v20, 1, 1, 5, 4));
    v30 = v_fmuladd32x4(v23, v28, v_fmul32x4(v29, v25));
    v31 = v_fmuladd32x4(v_fneg32x4(v25), v23, v_fmul32x4(v29, v28));
    v32 = (uint32_t)v26;
    v33 = (uint32_t)v30;
    v34 = (uint32_t)v31;
    v35 = a3->f0x4_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v10, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v10, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v10, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v17));
    return;
}
