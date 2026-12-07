#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae26f0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_1451e6cf0.h"

void sub_143ae26f0(uint64_t a1)
{
    struct s_143ae26f0_32 *v1;
    uint32_t v2, v6, v7, v10, v13, v31, v48;
    uint128_t v3, v4, v8, v9, v11, v12, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64;
    uint64_t v5;
    float v15, v33, v50;
    uint32_t local_9c;
    uint8_t local_98[64];

    v1 = (struct s_143ae26f0_32 *)((struct class_1462e6510 *)((struct class_1462e6510 *)(a1 & 0xfffffffffffffff0)))->vf20();
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1400746e0(v1, 421, &local_9c) == 0) {
        if ((uint8_t)sub_1400746e0(v1, 422, &local_9c) == 0) {
            if ((uint8_t)sub_1400746e0(v1, 423, &local_9c) == 0) {
                if ((uint8_t)sub_1400746e0(v1, 424, &local_9c) != 0) {
                    v2 = local_9c;
                    ((uint64_t (*)(FD_ANYARGS))sub_144ec0a70)(v1, v2, local_98,   &v3);
                    v4 = insert128(v3, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943788 * 0.03f), 0, 32);
                    v5 = (uint64_t)local_98;
                    v6 = v2;
                    goto L_b3;
                }
                if ((uint8_t)sub_1400746e0(v1, 425, &local_9c) != 0) {
                    v7 = local_9c;
                    ((uint64_t (*)(FD_ANYARGS))sub_144ec0a70)(v1, v7, local_98,   &v8);
                    v9 = insert128(v8, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943788 * 0.03f), 0, 32);
                    v5 = (uint64_t)local_98;
                    v6 = v7;
                    goto L_b6;
                }
                if ((uint8_t)sub_1400746e0(v1, 426, &local_9c) == 0) {
                    return;
                }
                v10 = local_9c;
                ((uint64_t (*)(FD_ANYARGS))sub_144ec0a70)(v1, v10, local_98,   &v11);
                v12 = insert128(v11, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943788 * 0.03f), 0, 32);
                v5 = (uint64_t)local_98;
                v6 = v10;
            } else {
                v13 = local_9c;
                ((uint64_t (*)(FD_ANYARGS))sub_144ec0a70)(v1, v13, local_98,   &v14);
                v12 = insert128(v14, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943788 * 0.005f), 0, 32);
                v5 = (uint64_t)local_98;
                v6 = v13;
            }
            v15 = as_f32((uint32_t)as_u128(fmodf(v12, 6.2831855f)));
            v16 = (uint128_t)as_u32(v15 * 0.63661975f);
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v19 = v_ftosi_rtz32x4(v_fadd32x4(v17, v18));
            v20 = v_sitof32x4(v19);
            v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0)));
            v22 = v_fmul32x4(v21, v21);
            v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
            v24 = v19 & u128(0x100000001, 0x100000001);
            v25 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v26 = v_select32x4(v_eq32x4(v24, 0), v23, v25);
            v27 = v_select32x4(v_sub32x4(0, v24), v23, v25);
            v28 = v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
            v29 = v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(0, v29, 4, 1, 2, 3), v28, 0, 4, 1, 5);
            *(uint128_t *)(v5 + 16) = v_shuffle32x4(v_shuffle32x4(0, v28 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v29, 0, 4, 1, 5);
            v30 = u128(0x3f8000003f800000, 0x0);
            goto L_b10;
        }
        v31 = local_9c;
        ((uint64_t (*)(FD_ANYARGS))sub_144ec0a70)(v1, v31, local_98,   &v32);
        v9 = insert128(v32, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943788 * 0.005f), 0, 32);
        v5 = (uint64_t)local_98;
        v6 = v31;
    L_b6:
        v33 = as_f32((uint32_t)as_u128(fmodf(v9, 6.2831855f)));
        v34 = (uint128_t)as_u32(v33 * 0.63661975f);
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = (v35 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v37 = v_ftosi_rtz32x4(v_fadd32x4(v35, v36));
        v38 = v_sitof32x4(v37);
        v39 = v_fmuladd32x4(v38, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0)));
        v40 = v_fmul32x4(v39, v39);
        v41 = v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
        v42 = v37 & u128(0x100000001, 0x100000001);
        v43 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v44 = v_select32x4(v_eq32x4(v42, 0), v41, v43);
        v45 = v_select32x4(v_sub32x4(0, v42), v41, v43);
        v46 = v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
        v47 = v_select32x4(v_eq32x4(v_sub32x4(v37, v_eq32x4(v36, v36)) & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)v5 = v_shuffle32x4(v47, v46 ^ u128(0x8000000080000000, 0x8000000080000000), 0, -1, 4, -1);
        *(uint64_u *)(v5 + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)(v5 + 16))) + 8) = 0;
        v30 = v_shuffle32x4(v46, v47, 0, -1, 4, -1);
        goto L_b10;
    }
    v48 = local_9c;
    ((uint64_t (*)(FD_ANYARGS))sub_144ec0a70)(v1, v48, local_98,   &v49);
    v4 = insert128(v49, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943788 * 0.005f), 0, 32);
    v5 = (uint64_t)local_98;
    v6 = v48;
L_b3:
    v50 = as_f32((uint32_t)as_u128(fmodf(v4, 6.2831855f)));
    v51 = (uint128_t)as_u32(v50 * 0.63661975f);
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = (v52 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v54 = v_ftosi_rtz32x4(v_fadd32x4(v52, v53));
    v55 = v_sitof32x4(v54);
    v56 = v_fmuladd32x4(v55, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v55, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0)));
    v57 = v_fmul32x4(v56, v56);
    v58 = v_fmuladd32x4(v_fmul32x4(v57, v56), v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v56);
    v59 = v54 & u128(0x100000001, 0x100000001);
    v60 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v61 = v_select32x4(v_eq32x4(v59, 0), v58, v60);
    v62 = v_select32x4(v_sub32x4(0, v59), v58, v60);
    v63 = v_select32x4(v_eq32x4(v54 & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000));
    v64 = v_select32x4(v_eq32x4(v_sub32x4(v54, v_eq32x4(v53, v53)) & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint64_u *)v5 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)v5)) + 8) = 0;
    *(uint128_t *)(v5 + 16) = v_shuffle32x4(v_shuffle32x4(0, v63, 0, 4, 1, 5), v64, 0, 4, 1, 5);
    v30 = v_shuffle32x4(v_shuffle32x4(0, v64, 0, 4, 1, 5), v63 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
L_b10:
    *(uint128_t *)(v5 + 32) = v30;
    sub_1440a4660(((void *)(v1->f0x0_64)), v1->f0x1d8_32, v6, ((void *)(v5)));
    return;
}
