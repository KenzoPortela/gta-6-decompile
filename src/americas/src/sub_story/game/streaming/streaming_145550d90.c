#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145550d90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/peds/peds_142004100.h"
#include "americas/src/sub_story/game/animation/animation_1431b8d80.h"
#include "americas/src/sub_story/game/animation/animation_1431b8da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_14520f250.h"
#include "americas/src/sub_story/game/task/ai_1452eeb00.h"
#include "americas/src/sub_story/game/streaming/streaming_145bba190.h"

void sub_145550d90(void)
{
    struct s_145550d90_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v9, v42, v43, v44, v45, v48, v55, v56;
    uint64_t v5, v10, v47, v50, v51;
    void *v6, *v25, *v41, *v52, *v53;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint16_t v40, v46, v54;
    struct s_1452ef0b0_2 *v49;
    uint32_t local_bc;

    v1 = *(ptr_u *)&g_14800a298;
    v2 = *(uint16_u *)&g_14800a2e2;
    v3 = v1->f0x10_32;
    *(uint16_u *)&g_14800a2e0 = 0;
    if (v3 > v2) {
        sub_145bba190(&g_14800a2d8, v3, 0);
        v1 = *(ptr_u *)&g_14800a298;
    }
    v4 = v1->f0xc_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)v1->f0x28_64;
        v7 = v1->f0x30_32;
        v5 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v6 + ((uint64_t)((uint32_t)v5 & 0xffffff) << 2)) & v7) == 0) break;
            v8 = (uint32_t)v5 + 1;
            if (v4 == v8) goto L_b19;
            v5 = v8;
        }
    }
    if ((uint32_t)v5 != v4) {
        v9 = v4;
        for (;;) {
            v10 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v5;
            if (*(uint8_t *)(v10 + 114) == 1 && *(uint8_t *)(v10 + 115) == 1) {
                v11 = *(uint32_u *)(v10 + 80);
                v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                v13 = *(uint128_t *)(v10 + 48);
                v14 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v12));
                v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                v16 = v_ftosi_rtz32x4(v_fadd32x4(v15, (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v17 = v_sitof32x4(v16);
                v18 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v17, v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v12));
                v19 = v_fmul32x4(v18, v18);
                v20 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v21 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
                v22 = v16 & u128(0x100000001, 0x100000001);
                v23 = v_select32x4(v_eq32x4(v22, 0), v21, v20);
                v24 = v_select32x4(v_sub32x4(0, v22), v21, v20);
                v25 = *(ptr_u *)&g_14800a2d8;
                v26 = v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
                v27 = v_select32x4(v_eq32x4(v_sub32x4(v16, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
                v28 = v_fmul32x4(v13, v26);
                v29 = v_fmul32x4(v13, v27);
                v30 = v_shuffle32x4(v29, v29, 1, 0, 7, 7);
                v31 = v_fadd32x4(v28, v30);
                v32 = *(uint128_t *)(v10 + 32);
                v33 = v_fmul32x4(v32, v27);
                v34 = v_fmul32x4(v32, v26);
                v35 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
                v36 = v_fadd32x4(v34, v35);
                v37 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v35, v34), v36, 0, 4, 1, 5), v_shuffle32x4(v32, v36, 2, 1, 5, 7), 2, 1, 4, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v38 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v30, v28), v31, 0, 4, 1, 5), v_shuffle32x4(v13, v31, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)v10);
                v39 = v_shuffle32x4(v_fsub32x4(v38, v37), (uint128_t)*(uint32_u *)(v10 + 84), 0, 1, 2, 4);
                v40 = *(uint16_u *)&g_14800a2e0;
                *(uint16_u *)&g_14800a2e0 = v40 + 1;
                v41 = v25 + ((uint32_t)v40 << 5);
                *(uint128_t *)v41 = v39;
                *(uint128_t *)(v41 + 16) = v_fadd32x4(v38, v37);
                v9 = v1->f0xc_32;
            }
            v42 = v5 + 1;
            v43 = v9 > v42 ? v9 : v42;
            v44 = v43 - 1;
            for (;;) {
                if (v44 == (uint32_t)v5) {
                    v5 = v43;
                    break;
                }
                v45 = (uint32_t)v5 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v45 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                    v5 = v45;
                    break;
                }
                v5 = v45;
            }
            if ((uint32_t)v5 == v9) break;
        }
    }
L_b19:
    v46 = *(uint16_u *)&g_14800a2e0;
    v47 = *(uint64_u *)&g_14800a2c8;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    v48 = (uint64_t)v46 * 3;
    *(uint128_u *)&g_14800a2c8 = 0;
    if (v46 == 0) {
        v49 = NULL;
    } else {
        v49 = (struct s_1452ef0b0_2 *)sub_144d9c140(8, v48 << 4);
        v50 = (uint64_t)((uint32_t)v46 << 4) * 3;
        v51 = 0;
        do {
            v52 = (void *)v49 + v51;
            if (v52 != NULL) {
                *(uint128_u *)v52 = 0;
            }
            v51 = v51 + 16;
        } while (v50 != v51);
        *(uint32_u *)&g_14800a2d4 = v48;
        *(ptr_u *)&g_14800a2c8 = v49;
    }
    v53 = *(ptr_u *)&g_14800a2d8;
    v54 = *(uint16_u *)&g_14800a2e0;
    *(uint32_u *)&g_14800a2d0 = v48;
    local_bc = 0;
    if (v54 == 0) {
        v55 = 0;
    } else {
        sub_1452eefa0(v49, v53, v53 + ((uint32_t)v54 << 5), &local_bc);
        v56 = local_bc;
        if (*(uint32_u *)&g_14800a2d4 < v56) {
            sub_142004100(&g_14800a2c8, v56, *(uint32_u *)&g_14800a2d0);
            v55 = v56;
        } else {
            v55 = v56;
        }
    }
    *(uint32_u *)&g_14800a2d0 = v55;
    return;
}
