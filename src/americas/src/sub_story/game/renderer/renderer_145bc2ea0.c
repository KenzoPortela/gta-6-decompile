#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc2ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/renderer/renderer_141a6c890.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0e5c0.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/audio/audio_1458f1f90.h"

void class_1463372a0__vf5(uint64_t a1, struct s_145bc2ea0_1 *a2, uint64_t a3, struct s_145bc2ea0_3 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v17;
    bool v3;
    float v4, v51, v52, v53, v54, v59, v60, v61, v62, v63, v69, v74, v75, v76, v77;
    uint64_t v5, v6, v7, v18, v35, v36, v42, v55, v56, v57, v65, v66, v67, v70, v71, v72;
    struct s_1452f6e20_2 *v8, *v37, *v58, *v68, *v73;
    struct s_145bc2ea0_32 *v9, *v34;
    struct s_145bc2ea0_33 *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v64;
    struct s_145bc2ea0_35 *v19;
    struct s_145bc2ea0_36 *v20;
    struct s_1458f1f90_0 *v21;
    uint8_t local_d8[48];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (void *)a5;
    v2 = a2->f0x180c_32;
    v3 = v2 != 9;
    if (v3 && v2 != 4 && v2 != 7) {
        if (v2 != 8) {
            v4 = 0.0f;
            *(float_u *)v1 = v4;
            return;
        }
        v5 = a4->f0x0_64;
        v6 = a4->f0x8_64;
        v7 = a4->f0x28_64;
        v8 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_d8 = 0;
        *(uint32_u *)&local_d8[16] = 0;
        *(uint128_u *)&local_d8[24] = 0;
        *(uint64_u *)&local_d8[40] = 0;
        sub_1452f6e20(local_d8, v5, v8, v7, v6);
        if (*(uint8_t *)sub_14502f880(&g_149e48438, local_d8) == 0) {
            v4 = 0.0f;
            *(float_u *)v1 = v4;
            return;
        }
    }
    v9 = (struct s_145bc2ea0_32 *)a4->f0x18_64;
    v10 = (struct s_145bc2ea0_33 *)sub_1416934b0(v9->f0x9c_32);
    if (v10 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_145bc3410)(v10, v9,   &v11);
    if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) == 0) {
        return;
    }
    if (a2->f0x15e8_8 != 2) {
        return;
    }
    v12 = v_shuffle32x4(v11, (uint128_t)a2->f0x18_32, -1, -1, 4, -1);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v12, *(uint128_u *)((void *)v10 + 960)) & v_fcmp_ole32x4(*(uint128_t *)((void *)v10 + 944), v12)) & 7) != 0) {
        v4 = 0.0f;
        *(float_u *)v1 = v4;
        return;
    }
    if (v3) {
        return;
    }
    sub_141a6d920(a2, local_d8);
    v13 = *(uint128_t *)local_d8;
    v14 = *(uint128_t *)((void *)a2 + 32);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v13);
    if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0 && (a2->f0x15ea_8 & 8) != 0) {
        v17 = a2->f0x15a0_32;
        v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
        if (*(uint16_u *)(v18 + 8) == (uint16_t)(v17 >> 16)) {
            v19 = *(ptr_u *)v18;
            if (v19 != NULL && (v19->f0x154_8 & 1) != 0) {
                v20 = (struct s_145bc2ea0_36 *)v19->f0x48_64;
                if (v20 != NULL && v20->f0x30_8 == 2) {
                    v21 = (struct s_1458f1f90_0 *)sub_1416934b0(v20->f0x9c_32);
                    if (v21 != NULL) {
                        sub_145bc3410(v21, v20);
                        v22 = *(uint128_t *)((void *)v20 + 80);
                        v23 = *(uint128_t *)((void *)v20 + 112);
                        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v25 = v_fadd32x4(v16, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v24, v24, 1, 3)), 0x4200000042000000, v_fneg32x4(v23)));
                        v26 = v_shuffle32x4(v_fmul32x4(v22, v14), 0, 0, 1, 2, 7);
                        v27 = v_shuffle32x4(v_fmul32x4(v25, v22), 0, 0, 1, 2, 7);
                        v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        v29 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)((void *)v20 + 64)), 0, 0, 1, 2, 7);
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v27, 0, 2, 4, 6), v_shuffle32x4(v29, v27, 1, 3, 5, 7));
                        v31 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)((void *)v20 + 96)), 0, 0, 1, 2, 7);
                        v32 = v_fadd32x4(v_shuffle32x4(v31, v27, 0, 2, 4, 6), v_shuffle32x4(v31, v27, 1, 3, 5, 7));
                        local_98 = v_fadd32x4(v_shuffle32x4(v30, v32, 0, 2, 4, 6), v_shuffle32x4(v30, v32, 1, 3, 5, 7));
                        v33 = sub_1458f1f90(v21, &local_98, v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                        *(float_u *)v1 = as_f32((uint32_t)v33) * *(float_u *)v1;
                    }
                }
            }
        }
    }
    v34 = (struct s_145bc2ea0_32 *)a4->f0x18_64;
    v35 = a4->f0x0_64;
    v36 = a4->f0x28_64;
    v37 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    v38 = *(uint128_t *)((void *)v34 + 96);
    v39 = *(uint128_t *)((void *)v34 + 112);
    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v41 = v_fadd32x4(v16, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v40, v40, 1, 3)), 0x4200000042000000, v_fneg32x4(v39)));
    v42 = a4->f0x8_64;
    v43 = v_shuffle32x4(v_fmul32x4(v38, v14), 0, 0, 1, 2, 7);
    v44 = v_shuffle32x4(v_fmul32x4(v41, v38), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v47 = v_shuffle32x4(v_fmul32x4(v41, *(uint128_u *)((void *)v34 + 80)), 0, 0, 1, 2, 7);
    v48 = v_shuffle32x4(v_fmul32x4(v41, *(uint128_u *)((void *)v34 + 64)), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v44, v47, 0, 2, 4, 6), v_shuffle32x4(v44, v47, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
    v51 = v10->f0x3c8_f32;
    v52 = v10->f0x3b8_f32;
    *(uint32_u *)&local_d8[16] = 0;
    *(uint128_t *)local_d8 = 0;
    *(uint128_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[40] = 0;
    v53 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) - v52) / (v51 - v52);
    sub_1452f6e20(local_d8, v35, v37, v36, v42);
    v54 = *(float_u *)sub_144fb42c0(&g_149e48440, local_d8);
    v55 = a4->f0x0_64;
    v56 = a4->f0x8_64;
    v57 = a4->f0x28_64;
    v58 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint32_u *)&local_d8[16] = 0;
    *(uint128_t *)local_d8 = 0;
    *(uint128_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[40] = 0;
    sub_1452f6e20(local_d8, v55, v58, v57, v56);
    v59 = *(float_u *)sub_144fb42c0(&g_149e48448, local_d8);
    v60 = v59 - v54;
    if (!(v60 >= 1e-6f)) {
        v61 = as_f32((uint32_t)-(int32_t)(v59 <= v53) & 0x3f800000);
    } else {
        v62 = (v53 - v54) / v60;
        v61 = as_f32((uint32_t)~(int32_t)-(int32_t)(v62 < 0.0f) & as_u32(f32_min_x86(1.0f, v62)));
    }
    v63 = f32_max_x86(1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))), 0.0f);
    *(float_u *)v1 = v61 * *(float_u *)v1 * f32_fma(v61, 1.0f - v63, v63);
    local_a8 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
    v64 = sub_1458f1ff0(v10, &local_a8);
    v65 = a4->f0x0_64;
    v66 = a4->f0x8_64;
    v67 = a4->f0x28_64;
    v68 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint32_u *)&local_d8[16] = 0;
    *(uint128_t *)local_d8 = 0;
    *(uint128_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[40] = 0;
    sub_1452f6e20(local_d8, v65, v68, v67, v66);
    v69 = *(float_u *)sub_144fb42c0(&g_149e48450, local_d8);
    v70 = a4->f0x0_64;
    v71 = a4->f0x8_64;
    v72 = a4->f0x28_64;
    v73 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint32_u *)&local_d8[16] = 0;
    *(uint128_t *)local_d8 = 0;
    *(uint128_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[40] = 0;
    sub_1452f6e20(local_d8, v70, v73, v72, v71);
    v74 = *(float_u *)sub_144fb42c0(&g_149e48458, local_d8);
    v75 = v74 - v69;
    if (!(v75 >= 1e-6f)) {
        v76 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v74 <= as_f32((uint32_t)v64)) & 0x3f800000));
    } else {
        v77 = (as_f32((uint32_t)v64) - v69) / v75;
        v76 = as_f32((uint32_t)(~insert128(v64, (uint32_t)-(int32_t)(v77 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v77)), 0, 32)));
    }
    v4 = v76 * *(float_u *)v1;
    *(float_u *)v1 = v4;
    return;
}

void sub_145bc3410(struct s_145bc3410_0 *a1, struct s_145bc3410_1 *a2)
{
    uint32_t v1, v5;
    struct s_145bc3410_32 *v2;
    void *v3, *v4;

    if ((a1->f0x4a0_8 & 0x10) != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_145bc3410_32 *)sub_144fe37f0(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = (void *)v2->f0x38_64;
        v5 = (uint32_t)sub_14519e820(v2->f0x30_32, v4, *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104));
        if (v5 == -1) {
            v3 = NULL;
        } else {
            v3 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3));
        }
    }
    sub_141b0e5c0(a1, a2, v3, sub_144e98ba0(v1), 1);
    return;
}
