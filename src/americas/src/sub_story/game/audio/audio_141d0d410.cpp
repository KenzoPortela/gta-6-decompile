#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0d410.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/audio/audio_1418c9880.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b710.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b7a0.h"

void sub_141d0d410(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    struct s_141d0d410_32 *v1;
    uint8_t v2, v6, v46;
    bool v3, v47;
    uint32_t v4, v5, v9, v58;
    uint64_t v7, v60;
    struct class_146696f80 *v8;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57;
    float v45;
    struct class_1465e27c0 *v59;
    uint64_t local_1b0;
    uint8_t local_1a8[48];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[16];
    uint8_t local_f8[28];
    uint8_t local_d8[64];

    v1 = (struct s_141d0d410_32 *)a1->f0x20_64;
    if (v1->f0x72d_8 != 1) {
        return;
    }
    if ((a1->f0xf78_8 & 1) != 0) {
        return;
    }
    v2 = a1->f0x60_8;
    v3 = v2 == 0;
    if (v2 < 2) {
        v4 = v3;
    } else {
        v4 = a1->f0x1060_32;
    }
    v5 = 1 - v4;
    v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(5 - v4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_f8))->ctor_2(a2, v6, v5);
    *(ptr_u *)local_f8 = (void *)&g_14669b0e0;
    v7 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_f8[8] + 0x3b30) + 8))));
    v8 = ((struct class_146696f80 *)(*(ptr_u *)&local_f8[8]));
    v9 = *(uint32_u *)(v7 + ((int64_t)*(int32_u *)&local_f8[24] << 2) + 76);
    sub_1451e9330(v8, v9, ((struct s_14031f560_33 *)(local_1a8)), 0);
    sub_1418cab40(((struct s_1400e24b0_2 *)(local_1a8)), local_d8);
    v10 = *(uint128_t *)local_d8;
    v11 = *(uint128_t *)&local_d8[16];
    v12 = *(uint128_t *)&local_d8[32];
    v13 = *(uint32_u *)&local_d8[40];
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = *(uint128_t *)&local_d8[48];
    v16 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 6), v_shuffle32x4(v16, v16, 1, 2, 4, 5));
    v18 = v_fadd32x4(v17, v_shuffle32x4(v16, v16, 0, 1, 6, 4));
    v19 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v16, v17), v18, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = rsqrtps(v19);
    v21 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
    v22 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
    v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 4);
    v24 = v_fadd32x4(v21, v23);
    v25 = v_fsub32x4(v21, v23);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v27 = v_shuffle32x4(v24, v25, 4, 1, 2, 3);
    v28 = v_shuffle32x4(v24, v25, 0, 5, 2, 3);
    v29 = (uint32_t)v26;
    v30 = *(uint32_u *)local_d8;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = *(uint32_u *)&local_d8[20];
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = (uint32_t)v_fcmp_olt32x4(0, v18);
    v35 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v_shuffle32x4(v25, v19, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v14) & v_fcmp_olt32x4(v31, v14), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v24, v25, 1, 0, 6, 6), v19, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v31, v33), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v19, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v19, 4, 1, 2, 3), v_shuffle32x4(v29, v29, 0, 0, 0, 0)))));
    v36 = v_fadd32x4(v35, v35);
    v37 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
    v38 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v39 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    v40 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v41 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v42 = v_fmuladd32x4(v39, v36, v_fmul32x4(v40, v37));
    v43 = v_fmuladd32x4(v_fneg32x4(v37), v41, v_fmul32x4(v38, v36));
    v44 = v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_d8 = v_shuffle32x4(v43, v_shuffle32x4(v44, v42, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_d8[16] = v_shuffle32x4(v42, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_d8[32] = v_shuffle32x4(v44, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3);
    v45 = v1->f0x6fc_f32;
    v46 = a1->f0x60_8;
    v47 = v46 == 0;
    v48 = (uint128_t)as_u32(v45 * 5000.0f);
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = (uint128_t)as_u32(v45 * 10000.0f);
    v51 = rsqrtps(v49);
    v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v49, v_fmul32x4(v51, v51)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51));
    v53 = (uint128_t)as_u32(v45 * 3000.0f);
    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = (uint128_t)as_u32(v45 * 6000.0f);
    v56 = rsqrtps(v54);
    v57 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v54, v_fmul32x4(v56, v56)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56));
    if (v46 < 2) {
        v58 = v47;
    } else {
        v58 = a1->f0x1060_32;
    }
    v59 = (struct class_1465e27c0 *)sub_145a8b710(((struct s_14036ec40_0 *)(a1)), 25 - v58);
    *(uint64_u *)local_1a8 = 0x3f800000;
    *(uint64_u *)&local_1a8[8] = 0;
    *(uint64_u *)&local_1a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1a8[24] = 0;
    *(uint64_u *)&local_1a8[32] = 0;
    *(uint64_u *)&local_1a8[40] = 0x3f800000;
    sub_1451e9330(v8, v9, ((struct s_14031f560_33 *)(local_110)), 0);
    sub_1451e9320(*(uint64_u *)&local_110[8], &local_1b0);
    v60 = local_1b0;
    local_138 = v15;
    local_128 = 0;
    local_148 = v49;
    local_158 = v52;
    local_168 = v54;
    local_178 = v57;
    sub_145a8b7a0(((struct class_1465e25e0 *)(v59)), v60, ((void *)(0xffffffff00000000)), &local_128, ((uint64_t)(&local_138)), ((uint64_t)(local_1a8)), ((uint64_t)(local_d8)), ((uint64_t)(&local_148)), ((uint64_t)(&local_158)), ((uint64_t)(&local_168)), ((uint64_t)(&local_178)));
    return;
}
