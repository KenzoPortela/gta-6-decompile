#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7b650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/scene/scene_140529610.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/scene/scene_1430a8fd0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/scene/scene_14522e150.h"

uint64_t class_1463c6ea0::vf143(void *a2, void *a3)
{
    struct s_1430a8fd0_0 *v1;
    uint64_t v2;
    uint128_t v3;

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf143(a2, a3);
    v1 = (struct s_1430a8fd0_0 *)this->f0x10_64;
    v2 = sub_144eada10(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v2 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_1430a8fd0)(v1,   &v3)).reg[0]);
        *(uint32_u *)a2 = (uint32_t)v3 ^ 0x80000000;
        *(uint32_u *)a3 = v3;
    }
    return v2;
}

uint128_t class_1463c2af0::vf143(void *a2, void *a3)
{
    struct s_140a7b6a0_32 *v1;
    uint64_t v2, v5, v7, v10;
    uint128_t v3, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v31;
    bool v4;
    struct s_140a7b6a0_33 *v6;
    uint32_t v8, v12;
    struct s_144fb8950_0 *v9;
    float v11, v27, v28, v29, v30;
    uint128_t local_88;
    uint8_t local_78[12];

    v1 = (struct s_140a7b6a0_32 *)this->f0x10_64;
    v2 = ((int32_t (*)(FD_ANYARGS))sub_144ead8e0)(v1, 0,   &v3);
    if (__builtin_expect(!!((uint8_t)sub_144eada10(((struct s_1400016d0_33 *)(v1))) != 0), 1)) {
        *(uint32_u *)a3 = 0x3f860a92;
        *(uint32_u *)a2 = 0xbf860a92;
    } else {
        v4 = (uint8_t)v2 != 0;
        if (!v4) {
            if ((uint8_t)sub_144f874e0(v1->f0x9c_32) == 0) {
                v5 = ((int8_t (*)(FD_ANYARGS))sub_144ead890)(v1,   &v3);
                if ((uint8_t)v5 == 0) {
                    v6 = (struct s_140a7b6a0_33 *)this->f0x18_64;
                    if (v6 == NULL) goto L_b13;
                    v7 = VCALL(v6, 1)(v6, 0x342fb499,   &v3);
                    if ((uint8_t)v7 == 0) goto L_b13;
                    return ((struct class_1463c1d50 *)((struct class_1463c1d50 *)this->f0x18_64))->vf143(a2, a3);
                }
            }
        }
        v8 = v1->f0x9c_32;
        v9 = (struct s_144fb8950_0 *)sub_144fab120(v8);
        if (v9 != NULL) {
            if ((uint8_t)sub_144eadaa0(v9) != 0) goto L_b13;
        }
        if (v4) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
                if ((uint8_t)sub_144da28f0(v8) != 0) {
                    v10 = ((int32_t (*)(FD_ANYARGS))sub_14522e150)(v8,   &v3);
                    if ((uint8_t)v10 != 0) {
                        v11 = as_f32((uint32_t)sub_1405298a0(v1));
                        if (!(100000000.0f > v11)) {
                            v3 = 0xc0c90fdb;
                            v12 = 0x40c90fdb;
                        } else {
                            local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                            sub_144dc3790(&local_88, local_78);
                            if (__builtin_expect(!!(2.0f >= v11 - *(float_u *)&local_78[8]), 0)) {
                                v13 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                                v14 = v_fmul32x4(v13, v13);
                                v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                                v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                                v17 = rsqrtps(v16);
                                v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
                                v19 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)v1)) + 96), 0);
                                v20 = v_select32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18);
                                v21 = v1->f0x48_32;
                                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                                v23 = rcpps(v20);
                                v24 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v22);
                                v25 = rcpps(v24);
                                v26 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                v27 = as_f32((uint32_t)v_select32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)), v24));
                                v28 = v27 * v27;
                                v29 = v28 * v28;
                                v30 = f32_fma(v29 * v29 * v27, f32_fma(v28, f32_fma(v28, f32_fma(v28, f32_fma(v28, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v28 * v27, f32_fma(v28, f32_fma(v28, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v26 & (((uint32_t)v24 & 0x80000000) | 0x3fc90fdb)) + v27));
                                v31 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v22)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v30 + as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v30), 0, 32)));
                                v3 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v12 = v31;
                            } else {
                                v3 = 0xc0c90fdb;
                                v12 = 0x40c90fdb;
                            }
                        }
                        *(uint32_u *)a2 = v3;
                        *(uint32_u *)a3 = v12;
                        return v3;
                    }
                }
            }
        }
        *(uint32_u *)a2 = 0xc0c90fdb;
        *(uint32_u *)a3 = 0x40c90fdb;
    }
    return v3;
L_b13:
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    return v3;
}

float class_1463c1d50::vf143(void *a2, void *a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((this->f0x1ec_8 & 0x10) == 0), 0)) {
        *(uint32_u *)a2 = 0;
        v1 = 0;
    } else {
        *(uint32_u *)a2 = this->f0x1f8_32;
        v1 = this->f0x1fc_32;
    }
    *(uint32_u *)a3 = v1;
    return as_f32(v1);
}
