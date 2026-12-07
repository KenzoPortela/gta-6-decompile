#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba2280.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400c2e10.h"
#include "americas/src/sub_story/game/renderer/renderer_141407d00.h"
#include "americas/src/sub_story/game/audio/audio_14207edd0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

int32_t class_146530210::vf14(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v5;
    void *v3, *v11;
    struct s_141407d00_2 *v4;
    struct s_143ba2280_33 *v6;
    uint128_t v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29;
    uint64_t v8;
    struct s_143ba2280_32 *v9;
    uint8_t local_b8[37];
    uint8_t local_90[37];

    v1 = a7;
    v2 = a8;
    v3 = (void *)a6;
    v4 = (struct s_141407d00_2 *)a5;
    *(uint128_t *)local_b8 = 0;
    *(uint64_u *)&local_b8[16] = 0;
    *(uint32_u *)&local_b8[24] = 0xffffffff;
    *(uint128_u *)local_90 = 0;
    *(uint64_u *)&local_90[16] = 0;
    *(uint8_t *)&local_b8[36] = 0;
    *(uint64_u *)&local_b8[28] = 1;
    *(uint64_u *)&local_90[24] = 0x1ffffffff;
    *(uint32_u *)&local_90[32] = 0;
    *(uint8_t *)&local_90[36] = 0;
    sub_14207edd0(this, ((struct s_14207edd0_1 *)(local_b8)), 2, v4, ((uint64_t)(v3)), v1, v2, 0);
    if (*(uint16_u *)&local_b8[30] == 0) {
        if (*(uint16_u *)&local_90[30] == 0) {
            v5 = 0;
            goto L_b7;
        }
        v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_90));
        v7 = *(uint128_t *)(((char *)((void *)v6)) + 16);
        v8 = v6->f0x20_64;
        *(uint128_t *)a2 = *(uint128_t *)v6;
    } else {
        v9 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_b8));
        v10 = *(uint128_t *)v9;
        v7 = *(uint128_t *)(((char *)((void *)v9)) + 16);
        v8 = v9->f0x20_64;
        if (*(uint16_u *)&local_90[30] == 0) {
            *(uint128_t *)a2 = v10;
        } else {
            v11 = *(ptr_u *)local_90;
            v12 = *(uint128_t *)v11;
            v13 = *(uint128_t *)(((char *)(v11)) + 16);
            v14 = v_fsub32x4(v10, v12);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(v10, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), *(uint128_t *)(((char *)(v3)) + 16));
            v20 = v_shuffle32x4(v_fmul32x4(v19, v7), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fneg32x4(v19);
            v23 = v_shuffle32x4(v_fmul32x4(v19, v13), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_fmuladd32x4(v22, v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v13), v_fmuladd32x4(v22, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v7));
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v7 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), u128(0x3f800000, 0x0));
        }
    }
    *(uint128_t *)a3 = v7;
    *(uint64_u *)a4 = v8;
    v5 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
L_b7:
    sub_144e510e0(((struct class_1463708a0 *)(local_90)));
    sub_144e510e0(((struct class_1463708a0 *)(local_b8)));
    return v5;
}
