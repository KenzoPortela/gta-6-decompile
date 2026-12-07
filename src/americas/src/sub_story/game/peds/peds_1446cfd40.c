#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446cfd40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_1443c0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_1457c18d0.h"

void sub_1446cfd40(void *a1, uint32_t a2)
{
    uint128_t xmm12;
    struct s_1446cfd40_32 *v1;
    struct s_1446cfd40_33 *v2;
    struct s_1446cfd40_34 *v3;
    float v4, v9, v39;
    struct s_1446cfd40_35 *v5;
    uint128_t v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54;
    uint32_t v8;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];

    v1 = (struct s_1446cfd40_32 *)sub_144dd7540(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1446cfd40_33 *)v1->f0x898_64;
    if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    v3 = (struct s_1446cfd40_34 *)sub_1457c18d0(a2);
    if (v3 == NULL) {
        v4 = 0.0f;
    } else {
        v4 = v3->f0xe0_f32;
        if (!(v4 > 90.0f) || !(270.0f >= v4)) {
            if (v4 > 270.0f) {
                v4 = v4 + -360.0f;
            }
        } else {
            v4 = 180.0f - v4;
        }
        v5 = (struct s_1446cfd40_35 *)sub_1404e2c40(v3->f0xf8_32);
        if (v5 != NULL && (v5->f0x30_8 & 0xfe) == 2) {
            v6 = *(uint32_u *)&g_14abbef4c;
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = v3->f0x18c_32;
            v9 = f32_fma(as_f32((uint32_t)v7), 0.025f, v3->f0x188_f32);
            v10 = v_fmuladd32x4(v7, 0x3f19999a3eb33333, (uint128_t)v3->f0x180_64);
            local_d8 = 0;
            *(uint64_u *)local_c8 = v10;
            *(float_u *)&local_c8[8] = v9;
            *(uint32_u *)&local_c8[12] = v8;
            sub_1443c0670(v2, 0, 0, 0, 0, &local_d8, 1, local_c8, 0);
            local_e8 = *(uint128_t *)((void *)v5 + 112);
            sub_144dc3790(&local_e8, local_108);
            v11 = sinf(v10);
            v12 = sinf(v_shuffle32x4(v10, v10, 1, 1, 3, 3));
            v13 = insert128(v12, as_u32(as_f32((uint32_t)v12) * 11.111111f), 0, 32);
            v14 = v_shuffle32x4(v13, v13, -1, 4, -1, -1);
            *(uint64_u *)local_108 = v_fmuladd32x4(v_shuffle32x4(v11, v12, 0, 4, 2, 3), 0x40f0000040a00000, (uint128_t)*(uint64_u *)local_108);
            v15 = (uint128_t)as_u32(v9 * 8.0f);
            v16 = (uint128_t)as_u32(v9 * 5.092958f);
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v19 = v_ftosi_rtz32x4(v_fadd32x4(v17, v18));
            v20 = v_sitof32x4(v19);
            v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v15, v15, 0, 0, 0, 0)));
            v22 = v_fmul32x4(v21, v21);
            v23 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v24 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
            v25 = v19 & u128(0x100000001, 0x100000001);
            v26 = v_select32x4(v_eq32x4(v25, 0), v24, v23);
            v27 = v_select32x4(v_sub32x4(0, v25), v24, v23);
            v28 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v14);
            v29 = v_fmul32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v14);
            v30 = v_shuffle32x4(v28, v28, 1, 0, 7, 7);
            v31 = v_fadd32x4(v29, v30);
            v32 = (uint128_t)as_u32(f32_fma(f32_max_x86(as_f32((uint32_t)v11 ^ 0x80000000), as_f32((uint32_t)v11)), 2.0f, 0.25f));
            *(uint128_t *)local_108 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 0, 6, 5), v_fsub32x4(v30, v29), 5, 1, -1, 3), v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)local_108);
            *(uint128_t *)a1 = *(uint128_t *)local_108;
            return;
        }
    }
    local_f8 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_f8, local_108);
    v33 = v_eq32x4(xmm12, xmm12);
    v34 = v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v33) & u128(0x200000002, 0x200000002), 0), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3));
    v35 = v_fmul32x4(v_shuffle32x4(v34, v34, 3, 2, 5, 7), u128(0x3f800000, 0x0));
    v36 = v_fadd32x4(u128(0x8000000080000000, 0xbf3504f380000000), v35);
    v37 = v_shuffle32x4(insert128(0, (uint64_t)v36, 64, 64), v_fsub32x4(v35, u128(0x8000000080000000, 0xbf3504f380000000)), 0, 1, 6, 3);
    v38 = v_shuffle32x4(v37, v37, 0, 2, 7, 7);
    v39 = f32_fma(v4, 0.017453292f, as_f32((uint32_t)as_u128(atan2f(v2->f0x44_32, v2->f0x54_32))));
    v40 = (uint128_t)as_u32(v39 * 0.63661975f);
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = v_ftosi_rtz32x4(v_fadd32x4(v41, (v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v43 = v_sitof32x4(v42);
    v44 = v_fmuladd32x4(v43, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v43, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0)));
    v45 = v_fmul32x4(v44, v44);
    v46 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v47 = v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v44);
    v48 = v42 & u128(0x100000001, 0x100000001);
    v49 = v_select32x4(v_eq32x4(v48, 0), v47, v46);
    v50 = v_select32x4(v_sub32x4(0, v48), v47, v46);
    v51 = v_fmul32x4(v_select32x4(v_eq32x4(v42 & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000)), v38);
    v52 = v_fmul32x4(v38, v_select32x4(v_eq32x4(v_sub32x4(v42, v33) & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v53 = v_shuffle32x4(v52, v52, 1, 0, 7, 7);
    v54 = v_fadd32x4(v53, v51);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v53, v51), v54, 0, 4, 1, 5), v_shuffle32x4(v36, v54, 1, 1, 5, 5), 2, 1, 4, 6), u128(0x42c8000042c80000, 0x42c8000042c80000), *(uint128_u *)local_108);
    return;
}
