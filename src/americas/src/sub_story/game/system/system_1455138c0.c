#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455138c0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/physics/physics_140bdab70.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/audio/audio_1413acea0.h"
#include "americas/src/sub_story/game/audio/audio_1413ad420.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int64_t sub_1455138c0(struct s_1455138c0_0 *a1, struct s_1455138c0_1 *a2)
{
    struct s_1455138c0_32 *v1;
    int32_t v2, v5;
    void *v3, *v7, *v9, *v10, *v12, *v13, *v17, *v30, *v34, *v35, *v43, *v45, *v48, *v52, *v54;
    int64_t v4, v57;
    uint64_t v6, v8, v16, v18, v19, v21, v58;
    struct s_1455138c0_34 *v11;
    uint16_t v14, v15, v29;
    uint128_t v20, v22, v23, v24, v26, v27, v28, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v44,
        v46, v47, v49, v50, v53, v55, v56;
    float v25;
    uint8_t v51;
    uint8_t local_4108[48];
    uint8_t local_40d8[16];
    uint64_t local_40c0;
    uint128_t local_40b8;
    uint8_t local_40a8[16384];

    __chkstk();
    sub_144daa2b0(&local_40c0);
    v1 = (struct s_1455138c0_32 *)a2->f0x20_64;
    v2 = a1->f0x34_32;
    if (v2 >= 1) {
        v3 = (void *)v1 + 224;
        v4 = 0;
        v5 = v2;
        do {
            v6 = a1->f0x38_64 + (v4 << 2);
            v7 = (void *)(v6 + 1);
            if ((*(uint8_t *)v7 & 9) != 1) goto continue_b3;
            v8 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v6 * 608;
            v9 = (void *)(v8 + 2);
            if (*(uint16_u *)v9 == 0) goto continue_b3;
            *(uint64_u *)(v8 + 560) = a1->f0x10_64;
            v10 = (void *)(v8 + 1);
            *(uint8_t *)v10 = *(uint8_t *)v10 & 0xf2;
            *(uint16_u *)v9 = 0;
            if ((~*(uint8_t *)v7 & 3) == 0) {
                v11 = (struct s_1455138c0_34 *)sub_140db71e0(a1, (uint32_t)v4);
                v12 = (void *)(v8 + 8);
                v13 = (void *)(v8 + 12);
                sub_140bdab70(v11, *(uint32_u *)v13, local_40a8, *(uint16_u *)v12);
                v14 = *(uint16_u *)v12;
                if (v14 == 0) {
                    v15 = 0;
                } else {
                    v16 = a1->f0x10_64;
                    v17 = *(ptr_u *)(v8 + 552);
                    v18 = (uint32_t)v14 << 4;
                    v19 = 0;
                    do {
                        v20 = *(uint128_t *)(v17 + v19);
                        v21 = (uint64_t)local_4108 + v19 + 96;
                        v22 = v_fadd32x4(v20, *(uint128_u *)v21);
                        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                        if (v25 > 18468.81f) {
                            v26 = (uint128_t)as_u32(f32_sqrt(18468.81f / v25));
                            v22 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v22);
                        }
                        *(uint128_t *)v21 = v22;
                        v27 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 25.0f) {
                            *(uint64_u *)(v8 + 568) = v16;
                        }
                        v19 = v19 + 16;
                    } while (v18 != v19);
                    v15 = v14;
                }
                sub_1401cf010(v11, *(uint32_u *)v13, local_40a8, v15);
                v29 = *(uint16_u *)v12;
                v30 = *(ptr_u *)(v8 + 552);
                if (v29 != 8) {
                    memset(v30, 0, (uint32_t)v29 << 4);
                } else {
                    *(v256_u *)(v30 + 96) = v256(0, 0, 0, 0);
                    *(v256_u *)(v30 + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)(v30 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v30 = v256(0, 0, 0, 0);
                }
                if ((~*(uint8_t *)v7 & 5) != 0) {
                    v31 = *(uint128_t *)((void *)v11 + 112);
                    v32 = *(uint128_t *)((void *)v11 + 128);
                    v33 = *(uint128_t *)((void *)v11 + 144);
                    v34 = (void *)(v8 + 320);
                    v35 = (void *)(v8 + 304);
                    sub_1413acea0(v11->f0x108_64, *(uint64_u *)(v11->f0x2f8_64 + 8), *(uint32_u *)v13, v35, v34, 0);
                    v36 = *(uint32_u *)v35;
                    v37 = *(uint32_u *)(v8 + 308);
                    v38 = *(uint32_u *)(v8 + 312);
                    *(uint128_t *)v35 = v_fmuladd32x4(v33, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
                    v39 = *(uint32_u *)v34;
                    v40 = *(uint32_u *)(v8 + 324);
                    v41 = *(uint32_u *)(v8 + 328);
                    *(uint128_t *)v34 = v_fmuladd32x4(v33, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
                }
            } else {
                v42 = *(uint128_t *)(v8 + 512);
                v43 = (void *)(v8 + 320);
                v44 = *(uint128_t *)v43;
                v45 = (void *)(v8 + 304);
                *(uint128_t *)v45 = v_fadd32x4(v42, *(uint128_u *)v45);
                *(uint128_t *)v43 = v_fadd32x4(v44, *(uint128_u *)(v8 + 528));
                v46 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) > 25.0f) {
                    *(uint64_u *)(v8 + 568) = a1->f0x10_64;
                }
            }
            v48 = (void *)(v8 + 528);
            *(uint128_t *)v48 = 0;
            *(uint128_t *)(v8 + 512) = *(uint128_t *)v48;
            if ((~*(uint8_t *)v7 & 5) != 0) {
                v49 = *(uint128_t *)(v8 + 304);
                v50 = *(uint128_t *)(v8 + 320);
                if ((v1->f0x26e_8 & 2) != 0) {
                    v51 = *(uint8_t *)(v6 + 2);
                    *(uint128_t *)local_40d8 = v50;
                    local_40b8 = v49;
                    sub_1413ad420(v1, v51, &local_40b8, local_40d8);
                } else {
                    *(uint128_t *)local_40d8 = v49;
                    VCALL(v1, 7)(v1, local_40d8);
                    local_40b8 = v50;
                    VCALL(v1, 8)(v1, &local_40b8);
                }
                if ((v1->f0x26e_8 & 2) != 0) {
                    v52 = *(ptr_u *)((void *)v1 + ((uint64_t)*(uint8_t *)(v6 + 2) << 3) + 784);
                    v53 = *(uint128_t *)(v52 + 48);
                    v54 = v52 + 224;
                    v55 = *(uint128_t *)v54;
                    v56 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7)), v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_shuffle32x4(v53, v53, 2, 0, 5, 7), *(uint128_u *)(v52 + 208)));
                } else {
                    v56 = *(uint128_t *)((void *)v1 + 208);
                    v54 = v3;
                }
                *(uint128_t *)(v8 + 144) = v56;
                *(uint128_t *)(v8 + 160) = *(uint128_t *)v54;
            }
            v5 = a1->f0x34_32;
        continue_b3:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    if ((v1->f0x26e_8 & 2) != 0) {
        sub_145336810((void *)v1 + 768);
    }
    QueryPerformanceCounter(local_40d8);
    v57 = *(uint64_u *)local_40d8 - local_40c0;
    v58 = a1->f0x0_64 + 28;
    *(float_u *)v58 = f32_fma((float)v57, *(float_u *)&g_149e4f5c4, *(float_u *)v58);
    return v57;
}
