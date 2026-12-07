#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142780660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040df00.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140f0e880.h"
#include "americas/src/sub_story/game/peds/peds_14121cb60.h"
#include "americas/src/sub_story/game/task/ai_1416a2f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/stats/stats_1418b3210.h"
#include "americas/src/sub_story/game/peds/peds_141bdcfd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_142780660(struct s_142780660_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    struct s_1418b3210_1 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v32, v34, v42, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    float v30, v31;
    struct class_1463245e0 *v33;
    struct s_142780660_32 *v35, *v37, *v40;
    void *v36;
    uint64_t v38;
    uint32_t v39;
    struct class_1465368d0 *v41;
    struct s_140872980_1 *v43;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = (struct s_1418b3210_1 *)a5;
    sub_14121cb60(a1);
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(v2, v3);
    v5 = v_fsub32x4(v3, v2);
    local_1a8 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = atan2f(v4, v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    v7 = v_shuffle32x4(v6, v6, -1, -1, 4, -1);
    v8 = v_fmul32x4(v7, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    local_178 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v8, (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v10, v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v7));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_198 = u128(0x100000001, 0x100000001);
    v15 = v9 & u128(0x100000001, 0x100000001);
    local_188 = u128(0x200000002, 0x200000002);
    v16 = v_select32x4(v_eq32x4(v15, 0), v13, v14);
    v17 = v_select32x4(v_sub32x4(0, v15), v13, v14);
    v18 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v18);
    v20 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = (uint32_t)v20;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_shuffle32x4(v_shuffle32x4(v21, v20, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v20, v19, 2, 6, 3, 7);
    v26 = (uint32_t)v19;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v_fmul32x4(v25, v_shuffle32x4(v19, v20, 1, 1, 5, 4));
    local_168 = v_fmul32x4(v25, v_shuffle32x4(v20, v21, 1, 1, 5, 4));
    v29 = v_fmul32x4(v4, v4);
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    v31 = as_f32(rsqrtss(as_u32(v30)));
    v32 = v_shuffle32x4(insert128(v_shuffle32x4(a4, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32), 0, 4, 2, 3), (uint64_t)v_shuffle64x2(v5, v5, 1, 2) & 0x7fffffff7fffffff, 64, 64), a4, 0, 1, 2, 4);
    v33 = (struct class_1463245e0 *)sub_144f97130(224);
    if (v33 == NULL) {
        v34 = local_1a8;
        if (a1->f0x10_64 == 0) goto L_b11;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v35 = (struct s_142780660_32 *)a1->f0x10_64;
        if (v35 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v35)), ((char *)((void *)a1)) + 16);
        }
        a1->f0x10_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v36 = ((char *)((void *)a1)) + 16;
    } else {
        ((struct class_1463245e0 *)(v33))->ctor();
        sub_140a410b0(((char *)((void *)a1)) + 16, ((struct s_1400016d0_33 *)(v33)));
        v36 = ((char *)((void *)a1)) + 16;
        v34 = local_1a8;
    }
    v37 = ((struct class_1463245e0 *)(*(ptr_u *)v36));
    if (v37 != NULL) {
        v38 = *(uint64_u *)&g_146df5b88;
        do {
            v38 = (uint64_t)(uint32_t)v38 * 0x5cdcfaa7 + (v38 >> 32);
            *(uint64_u *)&g_146df5b88 = v38;
            v39 = (uint32_t)v38 & 0x7fff;
        } while (sub_144f1f810(v39) != 0);
        a1->f0x18_8 = a1->f0x18_8 | 4;
        v37->f0x10_32 = 0x1e72ad3b;
        v40 = (struct s_142780660_32 *)a1->f0x10_64;
        v40->f0x14_32 = v39;
        v41 = (struct class_1465368d0 *)sub_144f97130(64);
        if (v41 != NULL) {
            v41->vt = ((struct class_1465368d0_vtbl *)((void *)&g_1465368d0));
            *(uint128_t *)(((char *)((void *)v41)) + 16) = v34;
            *(uint128_t *)(((char *)((void *)v41)) + 48) = v_fmul32x4(v32, u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint128_t *)(((char *)((void *)v41)) + 32) = v7;
        }
        v40->f0x18_64 = (uint64_t)v41;
        if (v1 != NULL) {
            local_118 = v34;
            sub_1418b3210(v40, v1, 0xffffffff, &local_118, 0, 0);
            v40 = ((struct class_1463245e0 *)(*(ptr_u *)v36));
        }
        sub_1417aaa90(v40);
    }
L_b11:
    v42 = local_168;
    local_128 = v32;
    local_138 = v34;
    *(uint128_t *)local_108 = v42;
    *(uint128_t *)&local_108[16] = v_fmuladd32x4(v24, v23, v_fmul32x4(v28, v27));
    *(uint128_t *)&local_108[32] = v_fmuladd32x4(v_fneg32x4(v27), v24, v_fmul32x4(v23, v28));
    sub_140872980(((char *)((void *)a1)) + 8, ((struct s_1400016d0_33 *)(sub_1416a2f10(&local_138, local_108, &local_128))));
    v43 = (struct s_140872980_1 *)a1->f0x8_64;
    if (((v1 == NULL) | (v43 == NULL)) == 0) {
        v44 = local_188;
        local_158 = v34;
        v45 = v_fmul32x4(v7, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v46 = v_ftosi_rtz32x4(v_fadd32x4(v45, (v45 & u128(0x8000000080000000, 0x8000000080000000)) | local_178));
        v47 = v_sitof32x4(v46);
        v48 = v_fmuladd32x4(v47, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v49 = v_fmul32x4(v48, v48);
        v50 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v51 = v_eq32x4(v46 & v44, 0);
        v52 = v_fmuladd32x4(v_fmul32x4(v48, v49), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
        v53 = v46 & local_198;
        v54 = v_select32x4(v_eq32x4(v53, 0), v52, v50);
        v55 = v_select32x4(v_sub32x4(0, v53), v52, v50);
        v56 = v_select32x4(v51, v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
        v57 = v_select32x4(v_eq32x4(v_sub32x4(v46, v_eq32x4(v51, v51)) & v44, 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
        v58 = (uint32_t)v56;
        v59 = (uint32_t)v57;
        v60 = v_shuffle32x4(v56, v57, 2, 2, 6, 6);
        v61 = v_shuffle32x4(v57, v56, 2, 2, 6, 6);
        local_148 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v56, v57, 1, 1, 5, 5), v_shuffle32x4(v59, v59, 0, 0, 0, 0)), v_shuffle32x4(v60, v60, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v57, v56, 1, 1, 5, 5)), v_shuffle32x4(v61, v61, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        sub_141bdcfd0(v43, v1, &local_158, &local_148, 0);
        sub_141bdd1a0(((void *)(a1->f0x8_64)));
    }
    a1->f0x18_8 = a1->f0x18_8 | 3;
    VCALL(a1, 2)(a1); return;
}
