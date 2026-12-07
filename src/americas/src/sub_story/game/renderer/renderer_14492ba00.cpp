#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14492ba00.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/control/control_1406f96b0.h"
#include "americas/src/sub_story/game/control/control_1406f96d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/network/network_1414d8760.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"

void sub_14492ba00(struct s_14492ba00_0 *a1, void *a2, struct class_146696f80 *a3)
{
    uint8_t v1, v3, v5;
    uint128_t v2, v6, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    struct s_14492ba00_36 *v4;
    void *v7, *v34;
    struct s_14492ba00_40 *v8;
    uint64_t v9, v35, v39;
    float v17, v18;
    uint32_t v36;
    struct class_146696f80 *v37;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_a8[8] = a3;
    *(uint8_t *)&local_a8[16] = v1;
    *(ptr_u *)local_a8 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_a8))->vf2(&local_b8);
    v2 = local_b8;
    v3 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_a8[8] = a3;
    *(uint8_t *)&local_a8[16] = v3;
    *(ptr_u *)local_a8 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_a8))->vf1(&local_b8);
    v4 = ((struct s_1414d87f0_33 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 48)));
    if (v4 == NULL) {
        v5 = 1;
    } else {
        v5 = (v4->f0x2ca_8 & 8) >> 3;
    }
    v6 = v_fmul32x4(v2, u128(0x3f99999a3f99999a, 0x3f99999a3f99999a));
    v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v8 = (struct s_14492ba00_40 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    v9 = sub_1406f96d0(((struct s_14521d610_0 *)(v8->f0x68_64)));
    if (v5 != 0 || (uint8_t)v9 == 0) {
        v10 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1415d4170(((struct class_146699020 *)(a3)), local_a8);
        v11 = *(uint128_t *)local_a8;
        v12 = local_b8;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v11), 0, 0, 1, 2, 7);
        v14 = v_shuffle32x4(v_fmul32x4(v11, v10), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v18 = 1.0f - f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17);
        v19 = (uint128_t)as_u32(f32_fma(v18, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) * 1.8f, -0.3f));
        v20 = insert128(0x3f800000, as_u32(v18), 0, 32);
        v21 = 0;
        v22 = v_fmuladd32x4(v12, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v6);
    } else {
        a3->vt->vf22(a3, local_a8);
        v23 = *(uint128_t *)local_a8;
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27);
        v29 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v26)) & as_u32(as_f32((uint32_t)v28) * as_f32((uint32_t)v26))), 1.1111112f, -0.66666675f), 0.0f), 1.0f));
        v30 = v_fmuladd32x4(v_fcmp_olt32x4(0, v26) & v_fmul32x4(v28, v23), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v6);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v20 = rsqrtps(v33);
        v21 = u128(0x358637bd358637bd, 0x358637bd358637bd);
        v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v33), v_fmul32x4(v30, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20)), v2);
    }
    v34 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v35 = *(uint64_u *)(*(uint64_u *)(((char *)(v34)) + ((uint64_t)*(uint8_t *)(((char *)(v34)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v36 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v35)), 0xa54d1d66);
    v37 = v36 != -1 ? a3 : NULL;
    if (v36 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v37->f0x8_64)))) {
        v38 = 0;
    } else {
        v39 = v37->vt->vf30(v37, v36, v20, v21);
        v37->vt->vf33(v37, (uint32_t)v39, local_a8);
        v38 = *(uint128_t *)&local_a8[16];
    }
    a3->vt->vf17(a3, local_a8);
    v40 = *(uint128_t *)&local_a8[16];
    v41 = *(uint128_t *)&local_a8[32];
    v42 = *(uint128_t *)&local_a8[48];
    v43 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v40, v_shuffle32x4(v41, v40, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x4(v38, v22));
    v44 = (uint32_t)v43;
    v45 = v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)local_a8, v42)));
    v46 = v_shuffle32x4(v45, v42, 0, 1, 2, 7);
    v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v48 = v_fround_rtz32x4(v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47)));
    v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
    v50 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v42), 0, 1, 2, 7);
    v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50);
    return;
}
