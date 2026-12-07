#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140d802a0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

void sub_140d802a0(struct s_140d802a0_0 *a1, int32_t a2, void *a3, void *a4)
{
    uint64_t v1, v3, v4, v6, v9, v10, v48;
    uint16_t v2;
    struct s_140d805f0_0 *v5;
    uint128_t v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v29,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    void *v8, *v25, *v28, *v30;
    uint64_t local_80;
    uint8_t local_78[16];

    sub_144daa2b0(&local_80);
    if ((int32_t)a1->f0x41c_32 > a2) {
        v1 = a1->f0x420_64 + (uint64_t)(uint32_t)a2 * 144;
        v2 = *(uint16_u *)(v1 + 12);
        v3 = a1->f0x38_64 + ((uint64_t)*(uint16_u *)(v1 + 14) << 2);
        v4 = (uint64_t)*(uint8_t *)v3 * 608 + a1->f0x48_64;
        if ((v2 & 0x15) == 5) {
            v5 = *(ptr_u *)((void *)a1 + (((uint32_t)v2 & 8) >> 3 << 4) + 24);
            sub_140d805f0(v5, local_78, *(uint32_u *)(v4 + 12), v1 + 80);
            v6 = (uint64_t)*(uint8_t *)(v1 + 82) & 0xf;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v8 = *(ptr_u *)(v4 + 552);
                v9 = 0;
                v7 = 0;
                do {
                    v10 = v9 + 1;
                    v11 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v1 + v9 + 100) * 0.003921569f);
                    v7 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(v8 + ((uint32_t)*(uint16_u *)(v1 + (v9 << 1) + 84) << 4)), v7);
                    v9 = v10;
                } while (v6 != v9);
            }
            v12 = v_fadd32x4(v7, *(uint128_u *)local_78);
            v13 = (uint32_t)v12;
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)((void *)v5 + 144), v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)((void *)v5 + 128), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)((void *)v5 + 112))));
            if (*(uint8_t *)(v1 + 83) != 255) {
                v14 = *(uint32_u *)(v1 + 116);
                v15 = *(uint32_u *)(v1 + 136);
                v16 = *(uint32_u *)(v1 + 132);
                v17 = *(uint32_u *)(v1 + 128);
                v18 = *(uint32_u *)(v1 + 36);
                v19 = *(uint32_u *)(v1 + 40);
                v20 = *(uint32_u *)(v1 + 56);
                v21 = *(uint32_u *)(v1 + 24);
                v22 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, v15, 0, 4, 2, 3), v16, 0, 1, 4, 3), v14, 0, 1, 2, 4);
                v23 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v15, (uint128_t)*(uint32_u *)(v1 + 120), 0, 4, 2, 3), v17, 0, 1, 4, 3), v15, 0, 1, 2, 4);
                v24 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, v17, 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v1 + 124), 0, 1, 4, 3), v16, 0, 1, 2, 4);
                v25 = (void *)(v1 + 48);
                v26 = *(uint32_u *)v25;
                v27 = *(uint32_u *)(v1 + 52);
                v28 = (void *)(v1 + 32);
                v29 = *(uint32_u *)v28;
                v30 = (void *)(v1 + 16);
                v31 = *(uint32_u *)v30;
                v32 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v24, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v26, v26, 0, 0, 0, 0)))), *(uint128_u *)v25), 0, 0, 1, 2, 7);
                v33 = *(uint32_u *)(v1 + 20);
                v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v35 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v24, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v29, v29, 0, 0, 0, 0)))), *(uint128_u *)v28), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v24, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v31, v31, 0, 0, 0, 0)))), *(uint128_u *)v30), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            } else {
                v39 = *(uint32_u *)(v1 + 108);
                v40 = v39;
                v41 = v39;
            }
            v42 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v39, v40, 0, 4, 2, 3), v41, 0, 1, 4, 3), v39, 0, 1, 2, 4);
            *(uint128_t *)a4 = v42;
            v43 = *(uint32_u *)(v1 + 44);
            v44 = v_fmul32x4(v42, v_shuffle32x4(v43, v43, 0, 0, 0, 0));
        } else {
            if (*(uint8_t *)(v3 + 2) != 0) goto L_b13;
            v45 = *(uint128_t *)(v1 + 64);
            v46 = v_fadd32x4(*(uint128_t *)(v4 + 320), *(uint128_u *)(v4 + 528));
            *(uint128_t *)a3 = v_fadd32x4(v_fadd32x4(*(uint128_t *)(v4 + 304), *(uint128_u *)(v4 + 512)), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7)), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_shuffle32x4(v45, v45, 2, 0, 5, 7))));
            *(uint128_t *)a4 = *(uint128_t *)(v1 + 80);
            v47 = *(uint32_u *)(v1 + 44);
            v44 = v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)a4);
        }
        *(uint128_t *)a4 = v44;
        QueryPerformanceCounter(local_78);
        v48 = a1->f0x0_64 + 28;
        *(float_u *)v48 = f32_fma((float)(int64_t)(*(uint64_u *)local_78 - local_80), *(float_u *)&g_149e4f5c4, *(float_u *)v48);
        return;
    }
L_b13:
    *(uint128_t *)a3 = 0;
    *(uint128_t *)a4 = 0;
    return;
}

void sub_140d805f0(struct s_140d805f0_0 *a1, void *a2, uint32_t a3, struct s_140d805f0_3 *a4)
{
    struct s_140d805f0_33 *v1;
    uint64_t v2, v3, v4, v6;
    uint128_t v5, v7;

    v1 = (struct s_140d805f0_33 *)sub_144f70230(a1->f0x108_64, *(uint64_u *)(a1->f0x2f8_64 + 8), a3);
    v2 = (uint64_t)a4->f0x2_8 & 0xf;
    if (v2 != 0) {
        v3 = ((uint64_t)v1->f0x38_32 << 4) + a1->f0x170_64;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = v4 + 1;
            v7 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)((void *)a4 + v4 + 20) * 0.003921569f);
            v5 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(v3 + ((uint32_t)*(uint16_u *)((void *)a4 + (v4 << 1) + 4) << 4)), v5);
            if (v2 == v6) {
                *(uint128_t *)a2 = v5;
                return;
            }
            v4 = v6;
        }
    }
    v5 = 0;
    *(uint128_t *)a2 = v5;
    return;
}
