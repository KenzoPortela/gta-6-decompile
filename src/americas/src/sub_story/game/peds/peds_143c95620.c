#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c95620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_143645c00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/system/system_14501ee40.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/task/ai_1453e1710.h"

void sub_143c95620(struct s_143c95620_0 *a1, uint128_t a2)
{
    uint64_t v1, v8, v34, v37;
    struct s_143c95620_32 *v2;
    uint32_t v3, v7, v10, v13, v36, v38;
    uint128_t v4, v11, v14, v16, v17, v19, v21, v22, v24, v26, v27, v30;
    void *v5, *v6;
    struct s_143c95620_33 *v9;
    struct s_143c95620_34 *v12;
    struct s_144fe4920_0 *v15;
    float v18, v20, v23, v25, v32;
    struct s_143c95620_35 *v28;
    struct s_143c95620_36 *v29;
    struct s_143c95620_37 *v31;
    struct s_143c95620_38 *v33;
    uint8_t v35;
    uint128_t local_188;
    uint8_t local_178[25];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[64];

    if ((a1->f0x168_8 & 4) != 0) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((*(uint8_t *)(v1 + 54) & 6) != 0) {
        return;
    }
    if ((*(uint8_t *)(v1 + 49) & 0x41) != 0) {
        return;
    }
    local_128 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_128, local_108);
    v2 = (struct s_143c95620_32 *)sub_144ecfea0(a1);
    v3 = v2->f0x10_32;
    local_138 = *(uint128_t *)v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v3, 1,   &v4);
    sub_1453e1710(local_f8, v4, a1->f0x1404_32, local_108);
    v5 = (void *)(v1 + 156);
    v6 = (void *)sub_14501ee40(sub_144da10f0(*(uint32_u *)v5));
    if (v6 == NULL) {
        *(uint64_u *)((void *)a1 + 0x6e10) = 0x7f8000007f800000;
        *(uint64_u *)((void *)a1 + 0x6e18) = 0x7f8000007f800000;
        *(uint64_u *)((void *)a1 + 0x6e20) = 0x7f8000007f800000;
        *(uint64_u *)((void *)a1 + 0x6e28) = 0x7f8000007f800000;
    } else {
        VCALL(v6, 137)(v6, &local_188, local_f8, a2);
        *(uint128_t *)((void *)a1 + 0x6e10) = local_188;
        v7 = *(uint32_u *)v5;
        v8 = sub_144e63d10(v7);
        if ((*(uint8_t *)(v8 + 2937) & 8) != 0) {
            v9 = (struct s_143c95620_33 *)sub_1450021b0(*(uint64_u *)(v8 + 1672));
            if (v9 != NULL) {
                if ((uint8_t)sub_144f874e0(v7) == 0) {
                    local_188 = v_fadd32x4(local_188, *(uint128_u *)(v8 + 2112));
                    if ((uint8_t)sub_144dd11b0(v7) == 0) {
                        v10 = v2->f0x10_32;
                        local_148 = *(uint128_t *)v2;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v10, 1,   &v11);
                        v12 = (struct s_143c95620_34 *)sub_145033e90(a1);
                        v13 = v12->f0x10_32;
                        local_158 = *(uint128_t *)v12;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v13, 0,   &v14);
                        v15 = (struct s_144fe4920_0 *)sub_1450bb780(v9->f0x9c_32);
                        if (v15 != NULL) {
                            sub_144fe4920(v15, &local_118);
                            v16 = v_shuffle32x4(v_fmul32x4(local_118, *(uint128_u *)(v1 + 96)), 0, 0, 1, 2, 7);
                            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                            v14 = insert128(v14, as_u32(f32_fma(as_f32((uint32_t)a2), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), as_f32((uint32_t)v14))), 0, 32);
                        }
                        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v11)), 0x40490fdb, 0xc0490fdb));
                        v19 = fmodf(v18 + as_f32((uint32_t)v11), 6.2831855f);
                        v20 = as_f32((uint32_t)v19) - v18;
                        v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
                        v22 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v11)), v11, v21), v21);
                        v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14)), 0x40490fdb, 0xc0490fdb));
                        v24 = fmodf(v23 + as_f32((uint32_t)v14), 6.2831855f);
                        v25 = as_f32((uint32_t)v24) - v23;
                        *(uint128_t *)local_178 = 0;
                        *(uint64_u *)&local_178[16] = 0x3f00000000000000;
                        *(uint8_t *)&local_178[24] = 2;
                        v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
                        v27 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14) + 3.1415927f), v14, v26), v26);
                        sub_144e2d0f0(local_178, v22);
                        sub_1452216f0(a1, local_178);
                        *(uint128_t *)local_178 = 0;
                        *(uint64_u *)&local_178[16] = 0x3f00000000000000;
                        *(uint8_t *)&local_178[24] = 2;
                        sub_144e2d0f0(local_178, v27);
                        sub_144e2c700(a1, local_178);
                    }
                }
            }
        }
        *(uint128_t *)(v8 + 1584) = local_188;
        v28 = (struct s_143c95620_35 *)sub_14522c450(*(uint32_u *)v5);
        if (v28 != NULL) {
            v29 = (struct s_143c95620_36 *)v28->f0x10_64;
            if (v29 != NULL && v29->f0x137_8 == 1 && ((v29->f0x10_16 & 0xfffe) == 2 || (v29->f0x804_8 & 0x40) != 0)) {
                if ((v29->f0x5c4_8 & 4) != 0) {
                    v30 = 0;
                    goto L_b21;
                }
            }
        }
        VCALL(v6, 136)(v6, local_178, local_f8, a2);
        v30 = *(uint128_t *)local_178;
        v31 = (struct s_143c95620_37 *)sub_144fab120(*(uint32_u *)v5);
        if (v31 != NULL && (v31->f0x10_8 & 0x20) != 0) {
            v32 = as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2));
            if (v32 > -0.1f) {
                v30 = v_shuffle32x4(v30, insert128(0xbf800000, as_u32(-1.0f - v32), 0, 32), 0, 1, 4, 3);
            }
        }
    L_b21:
        *(uint128_t *)((void *)a1 + 0x6e20) = v30;
        v33 = (struct s_143c95620_38 *)sub_144e63d10(*(uint32_u *)v5);
        *(uint128_t *)((void *)v33 + 1568) = v30;
        if ((int8_t)v33->f0x234_8 <= -1) {
            v34 = v33->f0x8_64 & 0xfffffffffffffff0;
            v35 = *(uint8_t *)(v34 + 48);
            if ((uint8_t)sub_144dd12a0(v35, *(uint32_u *)(v34 + 156), local_178) != 0) {
                v36 = *(uint32_u *)local_178;
                v37 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v35 << 3)) + 16) + ((uint64_t)(v36 >> 5) << 2);
                v38 = atomic_or32(v37, (uint32_t)1 << ((uint8_t)v36 & 0x1f));
            }
        }
    }
    return;
}
