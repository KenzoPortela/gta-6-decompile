#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143806410.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/system/system_141457c70.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f500.h"
#include "americas/src/sub_story/game/text/text_1418a9950.h"
#include "americas/src/sub_story/game/text/text_1418a9b50.h"
#include "americas/src/sub_story/game/text/text_1418a9c10.h"
#include "americas/src/sub_story/game/stats/stats_142008500.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

uint64_t sub_143806410(struct s_143806410_0 *a1, void *a2, uint128_t a3, struct s_143806410_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60,
        v61;
    float v37;
    uint64_t v58;
    uint8_t local_124[12];
    uint128_t local_118;
    uint8_t local_108[64];
    uint8_t local_c4[12];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32);
    v2 = ~v1 & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32);
    if (((int32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, v1)   > 1) {
        sub_1418a9c10(a1, local_108);
        v3 = *(uint128_t *)a2;
        *(uint32_u *)local_124 = 0;
        *(uint32_u *)&local_124[4] = v2;
        *(uint32_u *)&local_124[8] = 0x3f800000;
        v4 = v_fsub32x4(v3, *(uint128_u *)&local_108[48]);
        v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)local_108), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)&local_108[16]), 0, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)&local_108[32]), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
        local_118 = v10;
        sub_1418a9b50(a1, &local_98, 0.0f);
        sub_1418a9b50(a1, &local_a8, v2);
        sub_1418a9b50(a1, &local_b8, 1.0f);
        sub_1418a9c10(a1, local_108);
        v11 = v_fsub32x4(local_98, *(uint128_u *)&local_108[48]);
        v12 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)local_108), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)&local_108[16]), 0, 0, 1, 2, 7);
        v14 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)&local_108[32]), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
        sub_1418a9c10(a1, local_108);
        v18 = v_fsub32x4(local_a8, *(uint128_u *)&local_108[48]);
        v19 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)local_108), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)&local_108[16]), 0, 0, 1, 2, 7);
        v21 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)&local_108[32]), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
        sub_1418a9c10(a1, local_108);
        v24 = v_fsub32x4(v10, v17);
        v25 = v_fsub32x4(local_b8, *(uint128_u *)&local_108[48]);
        v26 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)local_108), 0, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)&local_108[16]), 0, 0, 1, 2, 7);
        v28 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)&local_108[32]), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
        v32 = v_fsub32x4(v31, v17);
        v33 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v_fmul32x4(v32, v24), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 1e-12f)) {
            v37 = 1.0f;
        } else {
            v38 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
        }
        v40 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) / v37);
        v41 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v32, v17);
        v42 = v_fsub32x4(v10, v41);
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        v47 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v45), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42), 0x3f800000), v41);
        v48 = v_fsub32x4(v31, v47);
        v49 = v_fsub32x4(v17, v47);
        v50 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7)), v47);
        local_118 = v47;
        v51 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v53 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        *(uint32_u *)local_c4 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        *(uint32_u *)&local_c4[4] = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        *(uint32_u *)&local_c4[8] = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        sub_1418a9950(a1, &local_118, local_124, local_c4);
        sub_1418a9950(a1, &local_118, local_124, local_c4);
        sub_1418a9950(a1, &local_118, local_124, local_c4);
        ((void (*)(FD_ANYARGS))sub_1418a9950)(a1, &local_118, local_124, local_c4,   &v57);
        sub_143806820(a1, &local_118, a4, v57);
        v58 = sub_1418a9c10(a1, local_108);
        v59 = a4->f0x0_32;
        v60 = a4->f0x4_32;
        v61 = a4->f0x8_32;
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_t *)local_108, *(uint128_u *)&local_108[48])));
    } else {
        v58 = sub_1418a9b50(a1, local_108, f32_max_x86(0.0f, as_f32((uint32_t)v2)));
        *(uint128_t *)a4 = *(uint128_t *)local_108;
    }
    return v58;
}

void sub_143806820(struct s_143806820_0 *a1, uint64_t a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v17, v20, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v49, v50, v51,
        v52, v53, v54;
    uint32_t v8, v15, v18, v21;
    struct s_14519d480_1 *v16;
    struct s_14519d480_1 *v19;
    struct s_14519d480_1 *v22;
    float v33, v34, v45, v46, v48;
    uint8_t local_148[32];
    uint8_t local_128[64];

    *(uint64_u *)&local_148[24] = a2;
    *(ptr_u *)&local_148[16] = a3;
    sub_1418a9b50(a1, local_148, a4);
    sub_1418a9c10(a1, local_128);
    v1 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)&local_128[48]);
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)local_128), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)&local_128[16]), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)&local_128[32]), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v3, 0, 2, 4, 6), v_shuffle32x4(v4, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v2, v3, 0, 2, 4, 6), v_shuffle32x4(v2, v3, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7));
    *(uint128_t *)local_148 = v7;
    v8 = 30;
    do {
        v9 = v_fsub32x4(v7, *(uint128_u *)*(uint64_u *)&local_148[24]);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v12, v_fmul32x4(v13, v13)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13);
        if (0.001f >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v14, as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)v12)), 0, 32)))) break;
        v15 = a1->f0x24_32;
        v16 = (struct s_14519d480_1 *)a1->f0x28_64;
        ((void (*)(FD_ANYARGS))sub_14148f500)(v15, v16, a4,   &v17);
        v18 = a1->f0x44_32;
        v19 = (struct s_14519d480_1 *)a1->f0x48_64;
        ((void (*)(FD_ANYARGS))sub_14148f500)(v18, v19, a4,   &v20);
        v21 = a1->f0x64_32;
        v22 = (struct s_14519d480_1 *)a1->f0x68_64;
        ((void (*)(FD_ANYARGS))sub_14148f500)(v21, v22, a4,   &v23);
        v24 = v_shuffle32x4(v_shuffle32x4(v17, v20, 0, 4, 2, 3), v23, 0, 1, 4, 3);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28);
        v30 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v14, v9);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v_fcmp_olt32x4(0, v27) & v_fmul32x4(v29, v_shuffle32x4(v24, v17, 0, 1, 2, 4))), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
        if (0.005f >= f32_max_x86(as_f32(as_u32(v33) ^ 0x80000000), v33)) break;
        v34 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v27)), 0, 32) & insert128(v29, as_u32(as_f32((uint32_t)v29) * as_f32((uint32_t)v27)), 0, 32)));
        ((void (*)(FD_ANYARGS))sub_141457c70)(v15, v16, a4,   &v35);
        ((void (*)(FD_ANYARGS))sub_141457c70)(v18, v19, a4,   &v36);
        ((void (*)(FD_ANYARGS))sub_141457c70)(v21, v22, a4,   &v37);
        v38 = v_shuffle32x4(v_shuffle32x4(v35, v36, 0, 4, 2, 3), v37, 0, 1, 4, 3);
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_shuffle32x4(v_fmul32x4(v30, v_fcmp_olt32x4(0, v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v_shuffle32x4(v38, v35, 0, 1, 2, 4))), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = f32_fma(v34, v34, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))));
        v46 = as_f32((uint32_t)a4) - as_f32((uint32_t)~(int32_t)-(int32_t)(f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45) <= 1e-6f) & as_u32(v33 / v45));
        v47 = ~insert128(a4, (uint32_t)-(int32_t)(v46 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v46)), 0, 32);
        v48 = as_f32((uint32_t)v47) - as_f32((uint32_t)a4);
        if (0.001f >= v34 * f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48)) break;
        sub_1418a9b50(a1, local_148, v47);
        sub_1418a9c10(a1, local_128);
        v49 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)&local_128[48]);
        v50 = v_shuffle32x4(v_fmul32x4(v49, *(uint128_u *)local_128), 0, 0, 1, 2, 7);
        v51 = v_shuffle32x4(v_fmul32x4(v49, *(uint128_u *)&local_128[16]), 0, 0, 1, 2, 7);
        v52 = v_shuffle32x4(v_fmul32x4(v49, *(uint128_u *)&local_128[32]), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v51, 0, 2, 4, 6), v_shuffle32x4(v52, v51, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v50, v51, 0, 2, 4, 6), v_shuffle32x4(v50, v51, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v54, v53, 0, 2, 4, 6), v_shuffle32x4(v54, v53, 1, 3, 5, 7));
        *(uint128_t *)local_148 = v7;
        a4 = v47;
        v8 = v8 - 1;
    } while (v8 != 0);
    *(uint128_t *)*(uint64_u *)&local_148[16] = *(uint128_t *)local_148;
    return;
}
