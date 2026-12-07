#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_14012d160(struct s_14012d160_0 *a1, struct s_14012d160_1 *a2)
{
    uint32_t v1;
    struct s_14012d160_32 *v2;
    uint8_t v3;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    void *v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_14012d160_32 *)sub_144faf160(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else if ((((uint32_t)1 << (a2->f0x30_8 & 0x1f)) & 0x1c) != 0) {
        v3 = v2->f0xb0_8;
    } else {
        v3 = 0;
    }
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
    if (v3 == 0 && v4 != NULL) {
        sub_144e40a00(v4, &local_88);
        sub_144fe4920(v4, &local_98);
        v5 = *(uint32_u *)&g_14abbef4c;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = (void *)a1 + 16;
        v8 = *(uint128_t *)v7;
        v9 = v_fmuladd32x4(v6, local_88, v8);
        local_a8 = v8;
        v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v11 = v_shuffle32x4(v9, local_a8, 0, 1, 2, 7);
        v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v11));
        v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
        *(uint128_t *)v7 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v11), 0, 1, 2, 7);
        v14 = v_fmul32x4(v6, local_98);
        v15 = v_fmul32x4(v14, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v16 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, v16));
        v18 = v_sitof32x4(v17);
        v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v14, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = v17 & u128(0x100000001, 0x100000001);
        v23 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
        v24 = v_select32x4(v_eq32x4(v22, 0), v23, v21);
        v25 = v_select32x4(v_sub32x4(0, v22), v23, v21);
        v26 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        v27 = v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
        v28 = (uint32_t)v26;
        v29 = (uint32_t)v27;
        v30 = v_shuffle32x4(v26, v27, 2, 2, 6, 6);
        v31 = v_shuffle32x4(v27, v26, 2, 2, 6, 6);
        v32 = a1->f0x0_32;
        v33 = a1->f0x8_32;
        v34 = a1->f0x4_32;
        v35 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v26, v27, 1, 1, 5, 5), v_shuffle32x4(v29, v29, 0, 0, 0, 0)), v_shuffle32x4(v30, v30, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v27, v26, 1, 1, 5, 5)), v_shuffle32x4(v31, v31, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v36 = a1->f0xc_32;
        v37 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
        v38 = v_shuffle32x4(v37, v35, 0, 5, 2, 7);
        v39 = v_shuffle32x4(v37, v35, 4, 1, 2, 7);
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle64x2(v35, v37, 1, 2), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 3, 2, 5, 4), v_fmul32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0)))));
    }
    return;
}
