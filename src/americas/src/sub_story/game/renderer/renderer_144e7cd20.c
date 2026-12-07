#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7cd20.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400551d0.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/camera/camera_14080b820.h"
#include "americas/src/sub_story/game/system/system_140ca3370.h"
#include "americas/src/sub_story/game/renderer/renderer_140d80680.h"
#include "americas/src/sub_story/game/camera/camera_140f09090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/animation/animation_142282c30.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/stats/stats_14266a670.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/system/system_144e3c060.h"
#include "americas/src/sub_story/game/audio/audio_144e7d3e0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"

uint128_t sub_144e7cd20(struct s_144e7cd20_0 *a1, struct s_144e7cd20_1 *a2, struct s_144e7cd20_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint64_t a12)
{
    int32_t v1, v3, v6, v7, v11, v12, v14, v15, v17, v18, v19, v21;
    void *v2, *v4, *v5;
    uint128_t v8, v10;
    float v9;
    struct s_144e7cd20_32 *v13;
    bool v16;
    uint64_t v20;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a9;
    v2 = (void *)a12;
    v3 = a10;
    v4 = (void *)a8;
    v5 = (void *)a7;
    v6 = a6;
    v7 = a5;
    if (__builtin_expect(!!(((*(uint64_u *)&g_1476d5420 == 0) | a11) == 0), 0)) {
        local_78 = *(uint128_t *)v4;
        local_88 = *(uint128_t *)v5;
        v8 = sub_142282d20(a1, a2, a3, a4, v7, v6, &local_88, &local_78, v1, v3, v2);
    } else {
        v9 = 1.0f / (a1->f0x8_f32 + 1e-6f);
        v10 = insert128(0x3f800000, as_u32(v9), 0, 32);
        if (__builtin_expect(!!(!(0.95f > v9)), 0)) {
            v10 = 0x3f733333;
        }
        if (__builtin_expect(!!((a3->f0x8_8 & 1) != 0), 0)) {
            if (__builtin_expect(!!(((v7 == -1) | (uint8_t)a4) == 0), 0)) {
                v11 = a2->f0xa0_32;
                if ((uint32_t)(int16_t)v11 != v7) {
                    return insert128(0x40000000, as_u32(2.0f + as_f32((uint32_t)v10)), 0, 32);
                }
                v12 = v11 >> 16;
                if (__builtin_expect(!!(v12 != 0xfffc && (v12 & 3) == 0), 1)) {
                    sub_144d9d8a0((uint16_t)v12, &local_c4);
                    return (uint128_t)as_u32(*(float_u *)(g_146161318 + ((uint64_t)(local_c4 == v6) << 2)) + as_f32((uint32_t)v10));
                }
                if (__builtin_expect(!!(v11 <= 0xfffbffff && (v12 & 1) != 0), 1)) {
                    local_c4 = 0xffffffff;
                    local_c0 = 0xffffffff;
                    v13 = (struct s_144e7cd20_32 *)sub_144f57850(v11);
                    if (v13 == NULL) {
                        v14 = 0xffffffff;
                        v15 = 0xffffffff;
                    } else {
                        sub_144d9d8d0((uint16_t)v12, &local_bc);
                        sub_1400551d0(v13->f0x134_32, v13->f0x168_64, &local_c4, &local_c0, local_bc);
                        v15 = local_c4;
                        v14 = local_c0;
                    }
                    v16 = v14 == v6;
                    if (v15 == v6) {
                        return insert128(0x40800000, as_u32(4.0f + as_f32((uint32_t)v10)), 0, 32);
                    }
                    return (uint128_t)as_u32(*(float_u *)(g_146161318 + ((uint64_t)v16 << 2)) + as_f32((uint32_t)v10));
                }
            }
            if (__builtin_expect(!!((((uint8_t)a4 ^ 1) | (((uint8_t)v3 & 4) == 0)) == 0), 1)) {
                v17 = a2->f0xa0_32;
                if ((uint32_t)(int16_t)v17 != v7) {
                    return insert128(v10, as_u32(as_f32((uint32_t)v10) + 6.0f), 0, 32);
                }
                if (__builtin_expect(!!((((v17 & 0xffff0000) == 0xfffc0000) | ((v17 & 0x30000) != 0)) != 0), 0)) {
                    a4 = (uint32_t)a4;
                } else {
                    sub_144d9d8a0((uint16_t)(v17 >> 16), &local_c4);
                    if (local_c4 != v6) {
                        return insert128(v10, as_u32(as_f32((uint32_t)v10) + 6.0f), 0, 32);
                    }
                    a4 = (uint32_t)a4;
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)a4 == 0), 1)) {
            if (__builtin_expect(!!(*(uint8_t *)&g_1498d781d == 1 && *(float_u *)&g_1498d7810 >= *(float_u *)&g_1498d7830 && (*(uint8_t *)&g_1498d781f != 0 || *(uint8_t *)&g_1498d7820 == 1)), 0)) {
                v18 = (uint32_t)a2->f0x96_16 & 0xf;
                if (v18 != 6) {
                    if (v18 - 3 >= 2) {
                        if ((uint8_t)sub_140f09090(a2) != 0) {
                            v19 = (uint32_t)a2->f0x96_16 & 0xf;
                            if (v19 - 1 < 2) {
                                return insert128(v10, as_u32(as_f32((uint32_t)v10) + 7.0f), 0, 32);
                            }
                            if (v19 == 0) {
                                return insert128(v10, as_u32(as_f32((uint32_t)v10) + 6.0f), 0, 32);
                            }
                        }
                    }
                }
            }
            v20 = a3->f0x8_64;
            if (__builtin_expect(!!((~(uint32_t)v20 & 0x104) == 0), 0)) {
                v21 = (uint32_t)a2->f0x96_16 & 0xf;
                if (v21 != 0 && v21 != 5) {
                    return insert128(v10, as_u32(as_f32((uint32_t)v10) + 5.0f), 0, 32);
                }
            }
            if (__builtin_expect(!!((v20 & 0x1c0000000) == 0x140000000 && (*(uint8_t *)&g_1498d7814 & 1) != 0), 1)) {
                local_98 = *(uint128_t *)v5;
                if (__builtin_expect(!!((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_14266a690)(a2, &local_98, 0)   != 0), 0)) {
                    if (v2 == NULL) {
                        return 0;
                    }
                    *(uint8_t *)v2 = 1;
                    return 0;
                }
            }
            return insert128(v10, as_u32(as_f32((uint32_t)v10) + 1.0f), 0, 32);
        }
        if (__builtin_expect(!!(((uint8_t)v3 & 1) != 0), 0)) {
            v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) + *(float_u *)(g_146206510 + ((uint64_t)((uint32_t)a2->f0x96_16 & 0xf) << 2))), 0, 32);
        }
        if (((uint8_t)v3 & 2) == 0) {
            local_a8 = *(uint128_t *)v4;
            local_b8 = *(uint128_t *)v5;
            if (__builtin_expect(!!((uint8_t)sub_144e7d1b0(a2, &local_b8, &local_a8, v1) == 0), 0)) {
                return insert128(v10, as_u32(as_f32((uint32_t)v10) + 6.0f), 0, 32);
            }
        }
        v8 = insert128(v10, as_u32(as_f32((uint32_t)v10) + 7.0f), 0, 32);
    }
    return v8;
}

int8_t sub_144e7d1b0(struct s_144e7d1b0_0 *a1, void *a2, void *a3, float a4)
{
    uint8_t v1, v14;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23,
        v27;
    float v19, v24, v25, v26;
    uint128_t local_58;

    if ((a1->f0x36_8 & 0x40) != 0) {
        return 0;
    }
    v1 = a1->f0x30_8 & 0xfe;
    if (__builtin_expect(!!(v1 != 12), 0)) {
        v2 = *(uint64_u *)(a1->f0x0_64 + 536);
        if (v2 != (uint64_t)class_1462e68f0__vf67) {
            v3 = ((fn_t)v2)(a1, &local_58);
        } else {
            ((uint64_t (*)(FD_ANYARGS))class_1462e68f0__vf67)((struct class_1462e68f0 *)a1, &local_58,   &v3);
        }
        v4 = local_58;
    } else {
        v5 = *(uint128_t *)((void *)a1 + 240);
        v6 = *(uint128_t *)((void *)a1 + 256);
        v7 = v_fmul32x4(v_fsub32x4(v6, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
        v4 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v6, v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, 0, 1, 2, 7);
        v3 = v_shuffle32x4(v12, v12, 3, 3, 7, 7);
    }
    v13 = v_fsub32x4(v4, *(uint128_u *)a2);
    v14 = 1;
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17)));
    if (as_f32((uint32_t)v3) > v19) {
        return v14;
    }
    v20 = (uint128_t)as_u32(1.0f / (v19 + 1e-5f));
    v21 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v13), *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v23)) {
        return 0;
    }
    if (as_f32((uint32_t)v3) > 15.0f && (a1->f0x96_16 & 0xf) == 1) {
        return v14;
    }
    v24 = f32_fma(as_f32((uint32_t)v3), as_f32((uint32_t)v3), v19 * v19);
    v25 = as_f32(rsqrtss(as_u32(v24)));
    v26 = v19 * (v25 * -0.5f) * f32_fma(v25, v24 * v25, -3.0f);
    if (*(float_u *)&g_1476d5428 > v26) {
        v27 = acosf(v26);
        v14 = a4 * 0.003490659f > as_f32((uint32_t)as_u128(acosf(v23))) - as_f32((uint32_t)v27);
        return v14;
    }
    return 0;
}
