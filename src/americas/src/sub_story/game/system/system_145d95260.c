#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d95260.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/animation/animation_141b94330.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"

void sub_145d95260(void *a1, struct class_14655f2f0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45;
    float v14;
    uint64_t v46;
    uint8_t local_a8[16];
    uint128_t local_98;

    local_98 = 0;
    *(uint128_t *)local_a8 = 0;
    if ((uint8_t)sub_140825740(a2->f0x48_64) != 0) {
        sub_143efbc30(a2, &local_98, local_a8);
    } else {
        sub_140e57ce0(local_a8, a2);
        sub_141b94330(&local_98, a2, __noarg, 1);
    }
    v1 = *(uint128_t *)local_a8;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = *(uint32_u *)&local_a8[12];
    v7 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v9 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
    v10 = rsqrtps(v9);
    v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
    v12 = v_fmul32x4(v7, v7);
    v13 = v_fmuladd32x4(v_fmul32x4(v12, v12), v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v14 = as_f32((uint32_t)v_select32x4(v7, v_fmuladd32x4(v_fneg32x4(v13), v11, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v11, v13)));
    v15 = (uint128_t)as_u32(v14 * -0.63661975f);
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v18 = v_ftosi_rtz32x4(v_fadd32x4(v16, v17));
    v19 = v_sitof32x4(v18);
    v20 = v_fmuladd32x4(v19, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0))));
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v18 & u128(0x100000001, 0x100000001);
    v24 = v_fmuladd32x4(v_fmul32x4(v20, v21), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
    v25 = v_select32x4(v_eq32x4(v23, 0), v24, v22);
    v26 = v_select32x4(v_sub32x4(0, v23), v24, v22);
    v27 = v_select32x4(v_eq32x4(v_sub32x4(v18, v_eq32x4(v17, v17)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
    v28 = local_98;
    v29 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1)), v27, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    v32 = v_fadd32x4(v29, v29);
    v33 = v_fneg32x4(v31);
    v34 = v_fmuladd32x4(v33, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v30, v_shuffle32x4(v28, v28, 2, 0, 5, 7)));
    v35 = v_fadd32x4(v34, v34);
    v36 = v_shuffle32x4(v27, v27, 3, 3, 7, 7);
    v37 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v38 = v_fadd32x4(v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v30)), v_fmuladd32x4(v36, v35, v28));
    v39 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v40 = v_fmuladd32x4(v31, v32, v_fmul32x4(v36, v37));
    v41 = v_fmuladd32x4(v_fneg32x4(v36), v39, v_fmul32x4(v30, v32));
    v42 = v_fmuladd32x4(v_fneg32x4(v39), v31, v_fneg32x4(v_fmuladd32x4(v30, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a1 = v_shuffle32x4(v41, v_shuffle32x4(v42, v40, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v_shuffle32x4(v41, v42, 0, 5, 2, 3), v40, 0, 1, 6, -1);
    *(uint128_t *)(a1 + 32) = v_shuffle32x4(v_shuffle32x4(v40, v41, 0, 5, 2, 3), v42, 0, 1, 6, -1);
    v43 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v44 = v_fneg32x4(v43);
    v45 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000))), v43, v44), v38));
    v46 = v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
    *(uint128_t *)(a1 + 48) = v_shuffle32x4(v_shuffle32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v_fneg32x4(v38)), 4, 5, 2, 3), ((uint128_t)v46 << 64) | v46, 0, 1, 2, 4);
    return;
}
