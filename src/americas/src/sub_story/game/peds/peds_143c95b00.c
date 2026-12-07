#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c95b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/script/script_14088dcf0.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/camera/camera_14320ae80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_143c95b00(uint64_t a1, uint128_t a2)
{
    void *v1, *v2;
    uint32_t v3, v8, v17, v25, v29, v31;
    struct s_143c95b00_32 *v4;
    uint128_t v5, v9, v10, v11, v14, v16, v20, v21, v24, v26;
    struct s_143c95b00_33 *v6;
    struct s_143c95b00_34 *v7;
    float v12, v13, v15, v19, v22, v23;
    struct s_143c95b00_35 *v18;
    uint64_t v27, v30;
    uint8_t v28;
    uint128_t local_100;
    uint8_t local_e8[25];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)(*(uint64_u *)(a1 + 8) & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143c95b00_32 *)sub_144e63d10(v3);
    v5 = *(uint128_t *)(a1 + 0x6e10);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((v4->f0xb79_8 & 8) != 0) {
            v6 = (struct s_143c95b00_33 *)sub_1450021b0(v4->f0x688_64);
            if (v6 != NULL) {
                if ((uint8_t)sub_144dd11b0(v3) == 0) {
                    v5 = v_fadd32x4(v5, *(uint128_u *)((void *)v4 + 2112));
                    v7 = (struct s_143c95b00_34 *)sub_145033e90(a1);
                    v8 = v7->f0x10_32;
                    local_b8 = *(uint128_t *)v7;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v8, 0,   &v9);
                    sub_144fe4920(sub_1450bb780(v6->f0x9c_32), &local_a8);
                    v10 = v_shuffle32x4(v_fmul32x4(local_a8, *(uint128_u *)(v1 + 96)), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v12 = f32_fma(as_f32((uint32_t)a2), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), as_f32((uint32_t)v9));
                    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v14 = fmodf(v13 + v12, 6.2831855f);
                    v15 = as_f32((uint32_t)v14) - v13;
                    *(uint128_t *)local_e8 = 0;
                    *(uint64_u *)&local_e8[16] = 0x3f00000000000000;
                    *(uint8_t *)&local_e8[24] = 2;
                    sub_144e2d0f0(local_e8, v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32)));
                    sub_144e2c700(a1, local_e8);
                }
            }
        }
        *(uint128_t *)((void *)v4 + 1584) = v5;
    }
    v16 = *(uint128_t *)(a1 + 0x6e20);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((v4->f0x234_8 & 0x40) != 0) {
        if ((uint8_t)sub_144eada70(*(uint32_u *)(a1 + 20), *(uint8_t *)(a1 + 64), 4) == 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(a1, 4, 4)   == 0) {
                v17 = *(uint32_u *)v2;
                v18 = (struct s_143c95b00_35 *)((uint64_t (*)(FD_ANYARGS))sub_144dd1230)(v17, 4, 4);
                if (v18 != NULL && (v18->f0x10_8 & 1) != 0 && v18->f0x14_32 != 0) {
                    v19 = v18->f0x18_f32;
                    if (v19 > -100000000.0f) {
                        v20 = (uint128_t)as_u32(v19);
                        goto L_b16;
                    }
                }
                if ((v4->f0x600_8 & 2) == 0) {
                    v20 = v4->f0x5f4_32;
                L_b16:
                    if (f32_lessgreater(as_f32((uint32_t)v20), 100000000.0f) || f32_unordered(as_f32((uint32_t)v20), 100000000.0f)) {
                        ((void (*)(FD_ANYARGS))sub_14320ae80)(v17,   &v21);
                        if (!f32_lessgreater(as_f32((uint32_t)v21), 0.0f) && !f32_unordered(as_f32((uint32_t)v21), 0.0f)) {
                            sub_140b74120(local_e8, v1, sub_144d9f7c0(v17));
                            v22 = *(float_u *)&local_e8[8];
                            v23 = as_f32((uint32_t)v20) - v22;
                            v24 = insert128(v20, as_u32(v23), 0, 32);
                            if ((uint8_t)sub_144ead8e0(v1, 0) == 0) {
                                local_c8 = *(uint128_t *)(v1 + 112);
                                sub_144dc3790(&local_c8, local_e8);
                                v25 = *(uint32_u *)&local_e8[8];
                                local_100 = 0;
                                ((uint128_t (*)(FD_ANYARGS))sub_14088f420)(v24, a2, v4, v22, v25, 0, 0, __unset(stack_40), __unset(stack_48),   &v26);
                                goto L_b21;
                            }
                            v26 = ~insert128(0x3e4ccccd, (uint32_t)-(int32_t)(0.2f < v23), 0, 32) & 0xbf800000;
                            goto L_b21;
                        }
                    }
                }
                v26 = (uint128_t)as_u32(f32_min_x86(0.0f, as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2))));
            L_b21:
                v16 = v_shuffle32x4(v16, v26, 0, 1, 4, 3);
            }
        }
    }
    *(uint128_t *)((void *)v4 + 1568) = v16;
    if ((int8_t)v4->f0x234_8 <= -1) {
        v27 = v4->f0x8_64 & 0xfffffffffffffff0;
        v28 = *(uint8_t *)(v27 + 48);
        if ((uint8_t)sub_144dd12a0(v28, *(uint32_u *)(v27 + 156), local_e8) != 0) {
            v29 = *(uint32_u *)local_e8;
            v30 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v28 << 3)) + 16) + ((uint64_t)(v29 >> 5) << 2);
            v31 = atomic_or32(v30, (uint32_t)1 << ((uint8_t)v29 & 0x1f));
        }
    }
    return;
}
