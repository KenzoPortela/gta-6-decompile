#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141525aa0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"

int8_t sub_141525aa0(struct s_141525aa0_0 *a1, struct s_141525aa0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint8_t local_d8[16];
    uint8_t local_c8[64];
    uint8_t local_88[48];

    if (a1->f0x170_64 != 0) {
        if ((uint8_t)sub_140e534f0(a1, local_c8, 0) != 0) {
            if ((uint8_t)sub_141525d40(a1, a2, local_c8, a1->f0x170_64) != 0) {
                sub_140073530(local_d8, a1->f0x10_32, a1->f0x14_32);
                sub_1406dd980(local_d8, local_88);
                v1 = *(uint128_t *)local_88;
                v2 = *(uint32_u *)&local_88[12];
                v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
                v4 = *(uint128_t *)&local_88[16];
                v5 = *(uint128_t *)&local_88[32];
                v6 = v_fadd32x4(v1, v1);
                v7 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
                v8 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
                v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
                v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v3));
                v12 = v_fmuladd32x4(v_fneg32x4(v3), v10, v_fmul32x4(v7, v6));
                v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v14 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v5);
                v15 = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v5);
                v16 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3), v5);
                v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v18 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
                v19 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
                v20 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
                v21 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
                v22 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v4);
                v23 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                v24 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
                v25 = v_fmuladd32x4(v_fneg32x4(v19), v24, v_fmul32x4(v23, v18));
                v26 = v_fmuladd32x4(v_fneg32x4(v23), v21, v_fmul32x4(v20, v24));
                v27 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fmul32x4(v21, v19));
                v28 = a2->f0x28_32;
                v29 = a2->f0x38_32;
                v30 = v_shuffle32x4(v_fmul32x4(v25, v14), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = rcpps(v32);
                v34 = v_shuffle32x4(v27, v25, 0, 4, 1, 5);
                v35 = a2->f0x18_32;
                v36 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33);
                v37 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
                v38 = v_fmul32x4(v_shuffle32x4(v34, v37, 0, 4, 1, 5), v36);
                v39 = v_fmul32x4(v_shuffle32x4(v34, v37, 2, 6, 3, 7), v36);
                v40 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v27, v25, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5), v36);
                v41 = (uint32_t)v22;
                v42 = a2->f0x0_32;
                v43 = a2->f0x4_32;
                v44 = a2->f0x8_32;
                v45 = a2->f0x10_32;
                v46 = a2->f0x14_32;
                v47 = a2->f0x20_32;
                v48 = a2->f0x24_32;
                v49 = a2->f0x30_32;
                v50 = a2->f0x34_32;
                *(uint128_t *)a2 = v_fmuladd32x4(v40, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
                *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v40, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
                *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v40, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
                *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v40, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v38, v_shuffle32x4(v41, v41, 0, 0, 0, 0))))))));
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_141525d40(struct s_141525e50_0 *a1, void *a2, void *a3, struct s_141525e50_3 *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_88[60];

    v1 = sub_141525e50(a1, local_88, a3, a4);
    if ((uint8_t)v1 != 0) {
        v2 = *(uint128_t *)a3;
        v3 = *(uint32_u *)local_88;
        v4 = *(uint128_t *)(a3 + 16);
        v5 = *(uint32_u *)&local_88[4];
        v6 = *(uint128_t *)(a3 + 32);
        v7 = *(uint32_u *)&local_88[8];
        v8 = *(uint32_u *)&local_88[24];
        v9 = *(uint32_u *)&local_88[40];
        v10 = *(uint32_u *)&local_88[56];
        v11 = *(uint32_u *)&local_88[16];
        v12 = *(uint32_u *)&local_88[20];
        v13 = *(uint32_u *)&local_88[32];
        v14 = *(uint32_u *)&local_88[36];
        v15 = *(uint32_u *)&local_88[48];
        v16 = v_fmuladd32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(a3 + 48));
        v17 = *(uint32_u *)&local_88[52];
        *(uint128_t *)a2 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
        *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
        *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
        *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16));
    }
    return v1;
}

int8_t sub_141525e50(struct s_141525e50_0 *a1, struct s_141525e50_1 *a2, void *a3, struct s_141525e50_3 *a4)
{
    v256_t v1, v6;
    uint128_t v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85;
    uint64_t v5;
    float v28, v29;
    uint8_t local_bc[4];
    uint8_t local_b8[64];
    uint128_t local_78;

    v1 = *(v256_u *)a3;
    *(v256_u *)&local_b8[32] = *(v256_u *)(a3 + 32);
    *(v256_u *)local_b8 = v1;
    if ((uint32_t)sub_140e53fd0((void *)a1 + 144) - 3 <= 3) {
        v2 = a4->f0x40_32;
        v3 = a4->f0x44_32;
        v4 = a4->f0x48_32;
        *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_b8[16], v_fmuladd32x4(*(uint128_t *)local_b8, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_b8[48])));
    }
    v5 = sub_140e54be0(a1, &local_78, local_b8, local_bc, 0);
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    v6 = *(v256_u *)((void *)a4 + 16);
    *(v256_u *)&a2->f0x20_32 = *(v256_u *)((void *)a4 + 48);
    *(v256_u *)a2 = v6;
    v7 = local_78;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) {
        return v5;
    }
    v8 = *(uint128_t *)((void *)a4 + 80);
    v9 = v_fmul32x4(v8, v8);
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    if (!(as_f32((uint32_t)v11) > 0.1f)) {
        return v5;
    }
    v12 = v_fmul32x4(v7, v7);
    v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v11);
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v7, v8);
    v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_shuffle32x4(v8, v8, 1, 2, 4, 7))));
    v19 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v21 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20);
    v22 = rsqrtps(v21);
    v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
    v24 = v_fmul32x4(v19, v19);
    v25 = v_fmuladd32x4(v_fmul32x4(v24, v24), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v26 = v_select32x4(v19, v_fmuladd32x4(v_fneg32x4(v25), v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v25, v23));
    v27 = v_select32x4(v_shuffle64x2(v18, v18, 1, 3), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
    v28 = a1->f0x150_f32;
    if (as_f32((uint32_t)v27 & 0x7fffffff) > v28) {
        if (!(v28 > 0.0f)) {
            v29 = 0.0f;
        } else {
            v29 = as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) == 0.0f), 0, 32) & 0x3f800000)) * v28;
        }
    } else {
        v29 = as_f32((uint32_t)v27);
    }
    v30 = v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0);
    if (a1->f0x154_8 == 1) {
        v31 = v_fmul32x4(v30, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v32 = (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v33 = v_ftosi_rtz32x4(v_fadd32x4(v31, v32));
        v34 = v_sitof32x4(v33);
        v35 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v30));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v33 & u128(0x100000001, 0x100000001);
        v39 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
        v40 = a2->f0x28_32;
        v41 = v_select32x4(v_eq32x4(v38, 0), v39, v37);
        v42 = v_select32x4(v_sub32x4(0, v38), v39, v37);
        v43 = a2->f0x34_32;
        v44 = a2->f0x38_32;
        v45 = v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
        v46 = a2->f0x18_32;
        v47 = v_select32x4(v_eq32x4(v_sub32x4(v33, v_eq32x4(v32, v32)) & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
        v48 = a2->f0x14_32;
        v49 = a2->f0x8_32;
        v50 = v_shuffle32x4(v_shuffle32x4(0, v45 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v47, 0, 4, 1, 5);
        v51 = a2->f0x0_32;
        v52 = v_shuffle32x4(v_shuffle32x4(0, v47, 4, 1, 2, 3), v45, 0, 4, 1, 5);
        v53 = a2->f0x4_32;
        v54 = a2->f0x10_32;
        v55 = a2->f0x20_32;
        v56 = a2->f0x24_32;
        v57 = a2->f0x30_32;
        *(uint128_t *)a2 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v52, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
        *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v52, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
        *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v52, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
        *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v52, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
    } else {
        v58 = v_fmul32x4(v30, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v59 = (v58 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v60 = v_ftosi_rtz32x4(v_fadd32x4(v58, v59));
        v61 = v_sitof32x4(v60);
        v62 = v_fmuladd32x4(v61, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v61, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v30));
        v63 = v_fmul32x4(v62, v62);
        v64 = v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v65 = v60 & u128(0x100000001, 0x100000001);
        v66 = v_fmuladd32x4(v_fmul32x4(v63, v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v62);
        v67 = v_select32x4(v_eq32x4(v65, 0), v66, v64);
        v68 = v_select32x4(v_sub32x4(0, v65), v66, v64);
        v69 = v_select32x4(v_eq32x4(v_sub32x4(v60, v_eq32x4(v59, v59)) & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000));
        v70 = *(uint128_t *)a2;
        v71 = v_select32x4(v_eq32x4(v60 & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000));
        v72 = *(uint128_t *)&a2->f0x10_32;
        v73 = *(uint128_t *)&a2->f0x20_32;
        v74 = v_fmul32x4(v69, v70);
        v75 = v_fmul32x4(v71, v70);
        v76 = v_shuffle32x4(v74, v74, 1, 0, 7, 7);
        v77 = v_fadd32x4(v75, v76);
        v78 = v_fmul32x4(v71, v72);
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v76, v75), v77, 0, 4, 1, 5), v_shuffle32x4(v70, v77, 2, 1, 5, 7), 2, 1, 4, 6);
        v79 = v_fmul32x4(v69, v72);
        v80 = v_fmul32x4(v73, v69);
        v81 = v_shuffle32x4(v79, v79, 1, 0, 7, 7);
        v82 = v_shuffle32x4(v80, v80, 1, 0, 7, 7);
        v83 = v_fadd32x4(v78, v81);
        *(uint128_t *)&a2->f0x10_32 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v81, v78), v83, 0, 4, 1, 5), v_shuffle32x4(v72, v83, 2, 1, 5, 7), 2, 1, 4, 6);
        v84 = v_fmul32x4(v71, v73);
        v85 = v_fadd32x4(v84, v82);
        *(uint128_t *)&a2->f0x20_32 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v82, v84), v85, 0, 4, 1, 5), v_shuffle32x4(v73, v85, 2, 1, 5, 7), 2, 1, 4, 6);
    }
    return v5;
}
