#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ad8a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65d00.h"
#include "americas/src/sub_story/game/peds/peds_14178d820.h"
#include "americas/src/sub_story/game/peds/peds_142074c40.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"

void sub_143ad8a10(struct s_143ad8a10_0 *a1, struct s_143ad8a10_1 *a2)
{
    float v1, v2, v3, v4, v11, v21, v46;
    struct s_14026db50_1 *v5;
    uint128_t v6, v7, v8, v10, v12, v13, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v32, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v61,
        v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    uint32_t v9;
    struct s_143ad8a10_32 *v14;
    uint64_t v15;
    void *v27, *v28, *v29, *v30, *v31, *v33, *v34, *v57, *v58, *v60, *v62, *v64;
    v256_t v56, v59;
    uint8_t local_118[48];
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = *(float_u *)&g_149a62c04;
    v2 = *(float_u *)&g_149a62d74;
    v3 = *(float_u *)&g_149a62cbc;
    v4 = *(float_u *)&g_149a62b4c;
    v5 = (struct s_14026db50_1 *)a1->f0x38_64;
    if (v5 == NULL) {
        v6 = 0;
        v7 = 0;
    } else {
        sub_1402c5300(local_e8, v5);
        if ((uint8_t)sub_140039400(*(uint64_u *)local_e8) == 0) {
            v6 = 0;
            v7 = 0;
        } else {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
            v9 = (uint32_t)(uint16_t)v8 | 0x10000;
            sub_1409b4560(local_118, v5, v9);
            v7 = *(uint128_t *)local_118;
            sub_14026db50(local_118, v5, v9);
            v6 = *(uint128_t *)local_118;
        }
    }
    v10 = *(uint128_t *)((void *)a1 + 112);
    v11 = *(float_u *)&g_149a62860;
    *(ptr_u *)local_118 = a1;
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v10);
    v14 = (struct s_143ad8a10_32 *)sub_142074c40(local_118);
    *(uint32_u *)local_118 = 0;
    v15 = sub_143acb1a0(a1, v14, local_118);
    if (v15 != 0) {
        v16 = *(uint128_t *)v15;
        v17 = *(uint32_u *)local_118;
        v18 = v_shuffle64x2(v13, v13, 1, 2);
        v19 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v15 + 16), v16), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16);
        v13 = v_shuffle32x4(v19, insert128(v18, as_u32(as_f32((uint32_t)v18) - v14->f0x30568_f32 + as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2))), 0, 32), 0, 1, 4, 3);
    }
    v20 = *(uint32_u *)&g_14abbef4c;
    v21 = f32_max_x86(v4, f32_max_x86(v3, f32_max_x86(v2, v1)));
    v22 = insert128(0x3f000000, as_u32(0.5f + v1), 0, 32);
    v23 = v_fmuladd32x4(v_fsub32x4(v6, v7), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v13);
    sub_140be2aa0(local_e8, a1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    local_d8 = *(uint128_t *)local_e8;
    sub_1452445a0(local_118, &local_d8);
    v24 = *(uint128_t *)local_118;
    v25 = *(uint128_t *)&local_118[16];
    v26 = *(uint128_t *)&local_118[32];
    v27 = (void *)a2 + 64;
    *(uint128_t *)v27 = v24;
    v28 = (void *)a2 + 80;
    *(uint128_t *)v28 = v25;
    v29 = (void *)a2 + 96;
    *(uint128_t *)v29 = v26;
    v30 = (void *)a2 + 112;
    *(uint128_t *)v30 = v23;
    v31 = (void *)a2 + 128;
    *(uint128_u *)v31 = *(uint128_u *)v27;
    v32 = *(uint128_t *)v31;
    v33 = (void *)a2 + 144;
    *(uint128_u *)v33 = *(uint128_u *)v28;
    v34 = (void *)a2 + 160;
    *(uint128_u *)v34 = *(uint128_u *)v29;
    *(uint128_u *)&a2->f0xb0_32 = *(uint128_u *)v30;
    v35 = *(uint128_t *)v33;
    v36 = *(uint128_t *)v34;
    v37 = v_shuffle32x4(v32, v36, 0, 4, 1, 5);
    v38 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
    v39 = v_shuffle32x4(v_shuffle32x4(v32, v36, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v40 = v_shuffle32x4(v37, v38, 0, 4, 1, 5);
    v41 = v_shuffle32x4(v37, v38, 2, 6, 3, 7);
    *(uint128_t *)v31 = v40;
    *(uint128_t *)v33 = v41;
    *(uint128_t *)v34 = v39;
    v42 = a2->f0xb0_32;
    v43 = a2->f0xb4_32;
    v44 = a2->f0xb8_32;
    *(uint128_t *)&a2->f0xb0_32 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v40))));
    v45 = (uint128_t)as_u32(v11 * -0.5f);
    v46 = -0.5f - v1;
    v47 = insert128(0xbf000000, as_u32(v46), 0, 32);
    v48 = insert128(0x3f000000, as_u32(0.5f * v11), 0, 32);
    v49 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v49, v47, 0, 4, -1, -1), v45, 0, 1, 4, 3), v49, 0, 1, 2, 4);
    *(uint128_t *)((void *)a2 + 16) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v22, v47, 0, 4, 2, 3), v48, 0, 1, 4, 3), v22, 0, 1, 2, 4);
    *(uint128_t *)((void *)a2 + 32) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v49, (uint128_t)as_u32(v21), 0, 4, -1, -1), v45, 0, 1, 4, 3), v49, 0, 1, 2, 4);
    *(uint128_t *)((void *)a2 + 48) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v22, (uint128_t)as_u32(v21), 0, 4, 2, 3), v48, 0, 1, 4, 3), v22, 0, 1, 2, 4);
    v50 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v22, (uint128_t)as_u32(f32_max_x86(v21, v46)), 0, 4, 2, 3), v48, 0, 1, 4, 3), v22, 0, 1, 2, 4);
    v51 = v_fmul32x4(v_fsub32x4(v50, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v49, (uint128_t)as_u32(f32_min_x86(v21, v46)), 0, 4, -1, -1), v45, 0, 1, 4, 3), v49, 0, 1, 2, 4)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)((void *)a2 + 320) = v51;
    v52 = v_fsub32x4(v50, v51);
    v53 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    *(uint128_t *)((void *)a2 + 336) = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v55 = (uint32_t)v52;
    v56 = *(v256_u *)v27;
    *(v256_u *)((void *)a2 + 208) = *(v256_u *)v28;
    v57 = (void *)a2 + 192;
    *(v256_u *)v57 = v56;
    v58 = (void *)a2 + 240;
    *(uint128_t *)v58 = v_fmuladd32x4(v26, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmuladd32x4(v24, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v23)));
    v59 = *(v256_u *)v57;
    v60 = (void *)a2 + 288;
    *(uint128_u *)v60 = *(uint128_u *)((void *)a2 + 224);
    v61 = *(uint128_u *)v58;
    v62 = (void *)a2 + 256;
    *(v256_u *)v62 = v59;
    v63 = *(uint128_t *)v62;
    *(uint128_u *)&a2->f0x130_32 = v61;
    v64 = (void *)a2 + 272;
    v65 = *(uint128_t *)v64;
    v66 = *(uint128_t *)v60;
    v67 = v_shuffle32x4(v63, v66, 0, 4, 1, 5);
    v68 = v_shuffle32x4(v65, 0, 0, 4, 1, 5);
    v69 = v_shuffle32x4(v_shuffle32x4(v63, v66, 2, 6, 3, 7), v_shuffle32x4(v65, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v70 = v_shuffle32x4(v67, v68, 0, 4, 1, 5);
    v71 = v_shuffle32x4(v67, v68, 2, 6, 3, 7);
    *(uint128_t *)v62 = v70;
    *(uint128_t *)v64 = v71;
    *(uint128_t *)v60 = v69;
    v72 = a2->f0x130_32;
    v73 = a2->f0x134_32;
    v74 = a2->f0x138_32;
    *(uint128_t *)&a2->f0x130_32 = v_fmuladd32x4(v_fneg32x4(v69), v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v71, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v70))));
    return;
}
