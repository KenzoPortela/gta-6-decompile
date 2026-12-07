#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141885440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb380.h"

void sub_141885440(struct s_141885440_0 *a1, uint64_t a2, struct s_141885440_2 *a3, struct s_141885440_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint32_t a12, uint32_t a13)
{
    void *v1, *v2, *v6, *v9;
    uint64_t v3;
    struct s_141885440_33 *v4;
    uint32_t v5, v7, v8, v68, v69;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65;
    uint8_t v66;
    struct s_141885440_32 *v67;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = a8;
    v4 = (struct s_141885440_33 *)a9;
    v5 = a10;
    v6 = (void *)a11;
    v7 = a12;
    v8 = a13;
    v9 = (void *)a5;
    v10 = *(uint128_t *)a3;
    v11 = *(uint128_t *)((void *)a3 + 16);
    v12 = *(uint128_t *)((void *)a3 + 32);
    v13 = a3->f0x28_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 6), v_shuffle32x4(v15, v15, 1, 2, 4, 5));
    v17 = v_fadd32x4(v16, v_shuffle32x4(v15, v15, 0, 1, 6, 4));
    v18 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v15, v16), v17, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = rsqrtps(v18);
    v20 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
    v21 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
    v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 4);
    v23 = v_fadd32x4(v20, v22);
    v24 = v_fsub32x4(v20, v22);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v18, v_fmul32x4(v19, v19)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v26 = v_shuffle32x4(v23, v24, 4, 1, 2, 3);
    v27 = v_shuffle32x4(v23, v24, 0, 5, 2, 3);
    v28 = (uint32_t)v25;
    v29 = a3->f0x0_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = a3->f0x14_32;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = (uint32_t)v_fcmp_olt32x4(0, v17);
    *(uint128_t *)a1 = v_select32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_shuffle32x4(v24, v18, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v32, v14) & v_fcmp_olt32x4(v30, v14), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v23, v24, 1, 0, 6, 6), v18, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v30, v32), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v18, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v18, 4, 1, 2, 3)))));
    v34 = *(uint128_t *)a4;
    v35 = *(uint128_t *)((void *)a4 + 16);
    v36 = *(uint128_t *)((void *)a4 + 32);
    v37 = v_shuffle32x4(v36, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 6), v_shuffle32x4(v37, v37, 1, 2, 4, 5));
    v39 = v_fadd32x4(v38, v_shuffle32x4(v37, v37, 0, 1, 6, 4));
    v40 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v37, v38), v39, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v41 = (uint32_t)v_fcmp_olt32x4(0, v39);
    v42 = rsqrtps(v40);
    v43 = v_shuffle32x4(v_shuffle32x4(v35, v36, 4, 5, 2, 3), v34, 2, 0, 5, 4);
    v44 = v_shuffle32x4(v_shuffle32x4(v34, v35, 4, 5, 2, 3), v36, 0, 5, 2, 3);
    v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 4);
    v46 = v_fadd32x4(v43, v45);
    v47 = v_fsub32x4(v43, v45);
    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v49 = a4->f0x28_32;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = v_shuffle32x4(v46, v47, 4, 1, 2, 3);
    v52 = v_shuffle32x4(v46, v47, 0, 5, 2, 3);
    v53 = (uint32_t)v48;
    v54 = a4->f0x0_32;
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = a4->f0x14_32;
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 16) = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v_shuffle32x4(v47, v40, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v57, v50) & v_fcmp_olt32x4(v55, v50), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v46, v47, 1, 0, 6, 6), v40, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v55, v57), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v52, v52, 1, 2), v40, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v51, v51, 0, 2, 5, 4), v40, 4, 1, 2, 3), v_shuffle32x4(v53, v53, 0, 0, 0, 0)))));
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a4 + 48);
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)v9;
    if (v4 != NULL) {
        v58 = *(uint128_t *)((void *)v4 + 112);
        v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v60 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v59, v59, 1, 3)), 0x4200000042000000, v_fneg32x4(v58)), *(uint128_u *)v9);
        v61 = v_shuffle32x4(v_fmul32x4(v60, *(uint128_u *)((void *)v4 + 64)), 0, 0, 1, 2, 7);
        v62 = v_shuffle32x4(v_fmul32x4(v60, *(uint128_u *)((void *)v4 + 80)), 0, 0, 1, 2, 7);
        v63 = v_shuffle32x4(v_fmul32x4(v60, *(uint128_u *)((void *)v4 + 96)), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v62, 0, 2, 4, 6), v_shuffle32x4(v63, v62, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v61, v62, 0, 2, 4, 6), v_shuffle32x4(v61, v62, 1, 3, 5, 7));
        *(uint128_t *)((void *)a1 + 64) = v_fadd32x4(v_shuffle32x4(v65, v64, 0, 2, 4, 6), v_shuffle32x4(v65, v64, 1, 3, 5, 7));
        *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)v6;
        a1->f0x68_64 = v3;
        v66 = v4->f0x30_8;
        v67 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v66 << 3));
        v68 = (uint32_t)(((uint64_t)v4 - v67->f0x0_64) / v67->f0x8_32) & 0x1ffff;
        v69 = (((uint32_t)v66 & 0x1f) << 17) | v68 | ((*(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2)) << 5) & 0xffc00000);
        a2 = (uint32_t)a2;
    } else {
        *(uint128_t *)((void *)a1 + 64) = 0;
        *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)v6;
        a1->f0x68_64 = v3;
        v69 = 0x1ffff;
    }
    a1->f0x70_32 = v69;
    a1->f0x78_64 = *(uint64_u *)v1;
    a1->f0xc0_64 = 0;
    a1->f0xcc_32 = 0;
    a1->f0xd8_64 = 0xffffffff;
    a1->f0xe0_32 = 0;
    a1->f0xe4_32 = v5;
    a1->f0xe8_32 = a2;
    a1->f0xec_32 = a2;
    sub_14007b780((void *)a1 + 136, 0.1f, 0.05f, 0.0f, 0x3f800000);
    a1->f0x80_64 = *(uint64_u *)v2;
    a1->f0xc8_32 = (uint32_t)sub_141885900(a1->f0x78_32, a1->f0x7c_16);
    a1->f0xf0_16 = 256;
    a1->f0xd0_32 = v7;
    a1->f0xd4_32 = v8;
    return;
}

float sub_141885900(uint32_t a1, uint16_t a2)
{
    uint64_t v1, v9, v10;
    struct s_141885900_33 *v2;
    struct s_141885900_35 *v3;
    uint16_t v4;
    uint32_t v5, v7;
    uint128_t v6;
    struct s_141885900_36 *v8;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return 0.0f;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = *(ptr_u *)(v2->f0x8_64 + 32);
    if (v3 == NULL) {
        return 0.0f;
    }
    if (((a2 == 0xfffe) | (v3->f0x10_8 != 6)) == 0) {
        v4 = (uint16_t)sub_1403dc2f0(v2, a2);
        if (v4 == 0xffff) {
            return 0.0f;
        }
        if (v4 >= v3->f0x9a_16) {
            return 0.0f;
        }
        v3 = *(ptr_u *)(v3->f0x70_64 + ((uint64_t)v4 << 3));
        if (v3 == NULL) {
            return 0.0f;
        }
    }
    v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 11))(v3);
    if (v5 == 0) {
        v6 = 0;
        return as_f32((uint32_t)v6) / (float)(int64_t)(uint64_t)v5;
    }
    v6 = 0;
    v7 = v5;
    do {
        v8 = *(ptr_u *)&g_14a9b33c0;
        v9 = VCALL(v3, 10)(v3, 0);
        v10 = v9 & v8->f0x10_64;
        if (v10 >= v8->f0x18_32) {
            v10 = 0;
        }
        v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(*(float_u *)(v8->f0x20_64 + v8->f0x1c_32 * v10 + 44) < 500.0f), insert128(v6, as_u32(as_f32((uint32_t)v6) + 1.0f), 0, 32), v6);
        v7 = v7 - 1;
    } while (v7 != 0);
    return as_f32((uint32_t)v6) / (float)(int64_t)(uint64_t)v5;
}
