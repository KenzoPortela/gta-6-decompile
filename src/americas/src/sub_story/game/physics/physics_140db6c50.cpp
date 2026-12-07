#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/physics/physics_14211a8b0.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"

void sub_140db6c50(struct s_140db6c50_0 *a1, void *a2, int32_t a3, float a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v7, v13, v14, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v45, v46, v47, v48, v49, v50, v51, v52, v56,
        v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v74, v75, v76, v77;
    float v2, v3;
    bool v4, v5, v6;
    uint64_t v8, v10, v11, v17, v53, v54, v55, v78;
    uint16_t v9;
    void *v12, *v15, *v43, *v57, *v60, *v71, *v73;
    struct s_140db7200_0 *v16;
    struct s_140db6c50_33 *v32;
    uint32_t v42;
    uint8_t local_120[24];
    uint8_t local_108[24];
    uint128_t local_d8;

    sub_144daa2b0(local_120);
    if (__builtin_expect(!!((int32_t)a1->f0x41c_32 <= a3), 1)) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v2 = as_f32(a6);
    v3 = as_f32(a5);
    v4 = f32_unordered(a4, 0.0f);
    if (!f32_lessgreater(a4, 0.0f) && !v4) {
        v5 = f32_unordered(v3, 0.0f);
        if (!f32_lessgreater(v3, 0.0f) && !v5) {
            v6 = f32_unordered(v2, 0.0f);
            if (!f32_lessgreater(v2, 0.0f) && !v6) {
                v1 = 0;
                *(uint128_t *)a2 = v1;
                return;
            }
        }
    }
    v7 = (uint128_t)as_u32(a4);
    v8 = a1->f0x420_64 + (uint64_t)(uint32_t)a3 * 144;
    v9 = *(uint16_u *)(v8 + 14);
    v10 = a1->f0x38_64 + ((uint64_t)v9 << 2);
    v11 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v10 * 608;
    v12 = (void *)(v11 + 2);
    *(uint16_u *)v12 = *(uint16_u *)v12 + 1;
    v13 = *(uint32_u *)(v8 + 44);
    v14 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), *(uint128_u *)(v8 + 48), v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), *(uint128_u *)(v8 + 32), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(v8 + 16)))), v_shuffle32x4(v13, v13, 0, 0, 0, 0));
    if ((uint16_t)((uint32_t)*(uint16_u *)(v8 + 12) & 0x15) == 5) {
        v15 = (void *)(v8 + 80);
        v16 = (struct s_140db7200_0 *)sub_140db71e0(a1, v9);
        v17 = *(uint64_u *)(v11 + 552);
        local_d8 = v14;
        sub_140db7200(v16, ((struct class_1465a1bc0 *)(local_108)), *(uint32_u *)(v11 + 12), ((struct s_140db7200_3 *)(v15)), ((uint64_t)(&local_d8)), v17);
        v18 = *(uint128_t *)local_108;
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v1 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    } else {
        if (*(uint8_t *)(v10 + 2) != 0) {
            v1 = 0;
            *(uint128_t *)a2 = v1;
            return;
        }
        v21 = *(uint128_t *)(v8 + 64);
        v22 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7)), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_shuffle32x4(v14, v14, 2, 0, 5, 7)));
        if ((*(uint8_t *)(v10 + 1) & 3) != 1) {
            v23 = *(uint32_u *)(v11 + 380);
            v24 = *(uint128_t *)(v11 + 368);
            v25 = *(uint32_u *)(v11 + 388);
            v26 = *(uint32_u *)(v11 + 384);
            v27 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v14);
            v28 = *(uint32_u *)(v11 + 392);
            v29 = *(uint32_u *)(v11 + 376);
            v30 = (uint32_t)v22;
            v31 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v25, v26, 0, 4, 2, 3), 4, 5, 2, 3), v25, 0, 1, 2, 4), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v28, (uint128_t)*(uint32_u *)(v11 + 372), 0, 4, 2, 3), v26, 0, 1, 4, 3), v28, 0, 1, 2, 4), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v24, v28, 0, 4, 2, 3), v25, 0, 1, 4, 3), v24, 0, 1, 2, 4), v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
            v32 = (struct s_140db6c50_33 *)sub_140db71e0(a1, v9);
            v33 = v32->f0xa0_32;
            v34 = *(uint128_t *)(((char *)((void *)v32)) + 112);
            v35 = *(uint128_t *)(((char *)((void *)v32)) + 128);
            v36 = *(uint128_t *)(((char *)((void *)v32)) + 144);
            v37 = v32->f0xa4_32;
            v38 = v32->f0xa8_32;
            v39 = *(uint32_u *)(v11 + 288);
            v40 = *(uint32_u *)(v11 + 292);
            v41 = *(uint32_u *)(v11 + 296);
            v42 = *(uint32_u *)(v11 + 12);
            *(uint128_t *)&local_120[8] = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_108))->ctor_8(((struct s_1400ebd90_0 *)(v32)), v42, 0x7fffffff);
            v43 = (void *)(v11 + 8);
            if (*(uint16_u *)v43 != 0) {
                v44 = v_shuffle32x4(v34, v36, 0, 4, 1, 5);
                v45 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
                v46 = (uint32_t)v31;
                v47 = v_shuffle32x4(v_shuffle32x4(v34, v36, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v48 = v_shuffle32x4(v44, v45, 0, 4, 1, 5);
                v49 = v_shuffle32x4(v44, v45, 2, 6, 3, 7);
                v50 = (uint32_t)v27;
                v51 = v_fmuladd32x4(v47, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v48)));
                v52 = v_fmuladd32x4(v47, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v48, *(uint128_u *)&local_120[8])))))));
                v53 = 0;
                v54 = 0;
                do {
                    v53 = v53 + 1;
                    v55 = *(uint64_u *)(v11 + 552) + v54;
                    v56 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)&local_108[16] + v54), v52);
                    *(uint128_t *)v55 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v47, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v48, v_shuffle32x4(v50, v50, 0, 0, 0, 0)))), *(uint128_u *)v55), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7)), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v_shuffle32x4(v51, v51, 1, 2, 4, 7))));
                    v54 = v54 + 16;
                } while (v53 < *(uint16_u *)v43);
            }
            v57 = (void *)(v11 + 512);
            v58 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            *(uint128_t *)v57 = v_fadd32x4(v27, *(uint128_u *)v57);
            v60 = (void *)(v11 + 528);
            *(uint128_t *)v60 = v_fadd32x4(v31, *(uint128_u *)v60);
            v61 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v1 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
        } else {
            v63 = *(uint128_t *)(v11 + 208);
            v64 = *(uint32_u *)(v11 + 232);
            v65 = *(uint32_u *)(v11 + 228);
            v66 = *(uint32_u *)(v11 + 220);
            v67 = v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v14);
            v68 = *(uint32_u *)(v11 + 224);
            v69 = *(uint32_u *)(v11 + 216);
            v70 = (uint32_t)v22;
            v71 = (void *)(v11 + 512);
            v72 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4(v65, v68, 0, 4, 2, 3), 4, 5, 2, 3), v65, 0, 1, 2, 4), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v64, (uint128_t)*(uint32_u *)(v11 + 212), 0, 4, 2, 3), v68, 0, 1, 4, 3), v64, 0, 1, 2, 4), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v63, v64, 0, 4, 2, 3), v65, 0, 1, 4, 3), v63, 0, 1, 2, 4), v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
            *(uint128_t *)v71 = v_fadd32x4(v67, *(uint128_u *)v71);
            v73 = (void *)(v11 + 528);
            *(uint128_t *)v73 = v_fadd32x4(v72, *(uint128_u *)v73);
            v74 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v1 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
        }
    }
    QueryPerformanceCounter(local_108);
    v78 = a1->f0x0_64 + 28;
    *(float_u *)v78 = f32_fma((float)(int64_t)(*(uint64_u *)local_108 - *(uint64_u *)local_120), *(float_u *)&g_149e4f5c4, *(float_u *)v78);
    *(uint128_t *)a2 = v1;
    return;
}

void *sub_140db71e0(struct s_140db71e0_0 *a1, uint32_t a2)
{
    return *(ptr_u *)(((char *)((void *)a1)) + ((uint32_t)(a1->f0x8_16 != a2) << 4) + 24);
}

void sub_140db7200(struct s_140db7200_0 *a1, struct class_1465a1bc0 *a2, uint32_t a3, struct s_140db7200_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v6, v10, v11, v16, v17, v18, v19, v20, v21, v22, v24, v25, v27, v46, v47, v48;
    void *v2, *v13, *v14, *v44, *v49;
    uint128_t v3, v4, v7, v8, v9, v12, v23, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v45, v50;
    struct s_140db7200_33 *v5;
    struct s_140db7200_34 *v15;

    v1 = a6;
    v2 = (void *)a5;
    v3 = a1->f0x340_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (struct s_140db7200_33 *)sub_144f70230(((void *)(a1->f0x108_64)), ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), a3);
    v6 = v1 != 0 ? v1 : ((uint64_t)v5->f0x38_32 << 4) + a1->f0x170_64;
    if (a4->f0x3_8 == 255) {
        v7 = a4->f0x1c_32;
        v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v2);
        *(uint128_t *)a2 = v8;
        if ((a4->f0x2_8 & 0xf) != 0) {
            v9 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            v10 = 0;
            do {
                v11 = (uint64_t)a4 + (v10 << 1) + 4;
                v12 = *(uint32_u *)(((char *)((void *)a4)) + (v10 << 2) + 32);
                v13 = (void *)(v6 + ((uint32_t)*(uint16_u *)v11 << 4));
                *(uint128_t *)v13 = v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)v13);
                v10 = v10 + 1;
                v14 = (void *)(v6 + ((uint32_t)*(uint16_u *)v11 << 4));
                *(uint128_t *)v14 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v14, v9), v4);
            } while (v10 < ((uint32_t)a4->f0x2_8 & 0xf));
        }
    } else {
        v15 = (struct s_140db7200_34 *)sub_14211a8b0(((struct s_140001550_33 *)(((char *)((void *)v5)) + 104)));
        v16 = (uint64_t)v15 + 16;
        v17 = (uint64_t)v5->f0x38_32 << 4;
        if (v15->f0x18_16 == 0) {
            v18 = v15->f0x8_64;
            v16 = v18 != 0 ? v18 : v16;
        }
        v19 = a4->f0x3_8;
        v20 = v17 + a1->f0x150_64;
        v21 = ((uint32_t)(v19 * 3) << 3) + *(uint64_u *)v16;
        v22 = v15->f0x30_64 + ((uint32_t)(v19 * 5) << 5);
        v23 = *(uint128_t *)v22;
        v24 = (uint64_t)a4->f0x2_8 & 0xf;
        v25 = 0;
        v26 = 0;
        while (v24 != v25) {
            v27 = v25 + 1;
            v28 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)((void *)a4)) + v25 + 20) * 0.003921569f);
            v26 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(v20 + ((uint32_t)*(uint16_u *)(((char *)((void *)a4)) + (v25 << 1) + 4) << 4)), v26);
            v25 = v27;
        }
        v29 = v_fsub32x4(v26, v23);
        v30 = *(uint32_u *)(v22 + 64);
        v31 = *(uint32_u *)(v22 + 88);
        v32 = *(uint32_u *)(v22 + 84);
        v33 = *(uint32_u *)(v22 + 80);
        v34 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v35 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
        v36 = *(uint128_t *)v2;
        v37 = *(uint32_u *)(v22 + 76);
        v38 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v36);
        v39 = v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v34));
        v40 = (uint32_t)v39;
        v41 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v32, v33, 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v22 + 72), 0, 1, 4, 3), v32, 0, 1, 2, 4), v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v31, (uint128_t)*(uint32_u *)(v22 + 68), 0, 4, 2, 3), v33, 0, 1, 4, 3), v31, 0, 1, 2, 4), v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v30, v31, 0, 4, 2, 3), v32, 0, 1, 4, 3), v30, 0, 1, 2, 4))));
        v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
        v43 = v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7));
        *(uint128_t *)a2 = v_fadd32x4(v38, v_fmuladd32x4(v43, v34, v_fmul32x4(v35, v42)));
        v44 = (void *)(v21 + 2);
        if (*(uint16_u *)v44 != 0) {
            v45 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            v46 = 0;
            do {
                v47 = v46 + 1;
                v48 = (int64_t)*(int32_u *)(v15->f0x40_64 + ((*(uint16_u *)v21 + v46) << 4) + 12) << 4;
                v49 = (void *)(v6 + v48);
                v50 = v_fsub32x4(*(uint128_t *)(v20 + v48), v23);
                *(uint128_t *)v49 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fadd32x4(v38, *(uint128_u *)v49), v_fmuladd32x4(v43, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v42))), v45), v4);
                v46 = v47;
            } while ((uint32_t)v46 < *(uint16_u *)v44);
        }
    }
    return;
}
