#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/task/ai_14005b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/control/control_140bda5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

uint64_t sub_144e99c30(struct s_144e99c30_0 *a1, struct s_144e99c30_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v3, v4, v23;
    struct s_144e99c30_32 *v2, *v15;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v19, v21, v25, v26, v27, v29, v30, v31,
        v32, v33, v34;
    bool v16;
    uint8_t v17, v24;
    float v20, v28, v35, v36;
    uint32_t v22;
    uint8_t local_58[32];

    v1 = a3;
    if (__builtin_expect(!!((uint8_t)sub_144e99fa0(a1, a3, (uint8_t)a4) != 0), 0)) {
        v2 = (struct s_144e99c30_32 *)a1->f0x20_64;
        if (__builtin_expect(!!(((uint32_t)0x7fffedff >> (a3 & 0x1f)) & 1), 1)) {
            v3 = *(uint64_u *)(a1->f0x0_64 + 568);
            if (!(v3 != (uint64_t)class_1462e68f0__vf71)) {
                v4 = class_1462e68f0__vf71((struct class_1462e68f0 *)a1, local_58);
            } else {
                if (v3 != (uint64_t)class_14646fb50__vf71) {
                    v4 = ((fn_t)v3)(a1, local_58);
                } else {
                    v4 = class_14646fb50__vf71((struct class_14646fb50 *)a1, local_58);
                }
            }
            v5 = *(uint128_t *)local_58;
            v6 = *(uint128_t *)&local_58[16];
        } else {
            v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v6 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v4 = 0x7fffedff;
        }
        if (a3 == 1) {
            v7 = v_fadd32x4(v5, v6);
            v8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v9 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v10 = v_fsub32x4(v5, v6);
            v11 = v_fmax_x86_32x4(0, v_fmuladd32x4(v8, v10, v_fmuladd32x4(v_fneg32x4(v8), v7, *(uint128_u *)((void *)a2 + 3040)) & v9));
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = ((float (*)(FD_ANYARGS))sub_144e9a000)(a1, a2, v1, a4,   &v15);
            v16 = !(as_f32((uint32_t)v14) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))));
            return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)!v16;
        }
        v17 = a3 != 4;
        v15 = (struct s_144e99c30_32 *)((v4 & 0xffffffffffffff00) | v17);
        if (((a4 == 25) | v17) == 0) {
            v7 = v_fadd32x4(v5, v6);
            v8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v9 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v10 = v_fsub32x4(v5, v6);
            v11 = v_fmax_x86_32x4(0, v_fmuladd32x4(v8, v10, v_fmuladd32x4(v_fneg32x4(v8), v7, *(uint128_u *)((void *)a2 + 3040)) & v9));
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = ((float (*)(FD_ANYARGS))sub_144e9a000)(a1, a2, v1, a4,   &v15);
            v16 = !(as_f32((uint32_t)v14) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))));
            return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)!v16;
        }
        if (__builtin_expect(!!(a3 == 3), 0)) {
            v18 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v5, v6), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v5, v6), *(uint128_u *)((void *)a2 + 3040)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = *(float_u *)&g_147129130;
        } else if (a3 == 2) {
            v21 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v5, v6), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v5, v6), *(uint128_u *)((void *)a2 + 3040)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v19 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v20 = *(float_u *)&g_14712912c;
        } else {
            v22 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
            if ((v22 & 0x3000) != 0) {
                v23 = sub_144e9a440(a1, a2);
                return v23;
            }
            if (a3 == 10) {
                v7 = v_fadd32x4(v5, v6);
                v8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                v9 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v10 = v_fsub32x4(v5, v6);
                v1 = 10;
                v11 = v_fmax_x86_32x4(0, v_fmuladd32x4(v8, v10, v_fmuladd32x4(v_fneg32x4(v8), v7, *(uint128_u *)((void *)a2 + 3040)) & v9));
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = ((float (*)(FD_ANYARGS))sub_144e9a000)(a1, a2, v1, a4,   &v15);
                v16 = !(as_f32((uint32_t)v14) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))));
                return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)!v16;
            }
            if (a3 == 9) {
                v23 = sub_142200e10(a1, a2);
                return v23;
            }
            v24 = v2->f0x99_8 & 7;
            v15 = (struct s_144e99c30_32 *)(((uint64_t)v22 & 0xffffffffffffff00) | v24);
            if (v24 != 4) {
                return 0;
            }
            v25 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v5, v6), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v5, v6), *(uint128_u *)((void *)a2 + 3040)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v19 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v20 = *(float_u *)&g_147129134;
        }
        v26 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v16 = !(v20 * a2->f0xc2c_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))));
        return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)!v16;
    }
    if (a3 == 13) {
        v15 = (struct s_144e99c30_32 *)a1->f0x20_64;
        if (v15 == NULL) {
            v27 = 0;
        } else {
            v28 = v15->f0x4c_f32;
            v27 = (uint128_t)as_u32(v28 + v28);
        }
        v29 = *(uint128_t *)((void *)a1 + 240);
        v30 = *(uint128_t *)((void *)a1 + 256);
        v31 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v29, v30), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v30, v29), *(uint128_u *)((void *)a2 + 3040)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = insert128(v27, as_u32(as_f32((uint32_t)v27) * as_f32((uint32_t)v27)), 0, 32);
        v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
    } else {
        v36 = as_f32(a5);
        v34 = ((float (*)(FD_ANYARGS))sub_144e9a210)(a1, a2, v1, a4,   &v15);
        v35 = v36 * v36;
    }
    v16 = !(as_f32((uint32_t)v34) * a2->f0xc2c_f32 > v35);
    return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)!v16;
}

int32_t sub_144e99fa0(struct s_144e99fa0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    if (!(((*(uint8_t *)&g_1471292f8 == 0 ? (uint32_t)0 : 5150) >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v1 = (uint32_t)1 << (a3 & 0x1f);
    if (((uint32_t)((uint64_t)((uint32_t)*(uint8_t *)&g_1471292fc ^ 1) * 5 - 5) & v1) == 0) {
        return 0;
    }
    if ((((v1 & 0x8000040) == 0) | (a2 != 12)) == 0 && (a1->f0x94_8 & 3) != 0) {
        return 0;
    }
    return 1;
}

float sub_144e9a000(struct s_144e9a000_0 *a1, struct s_144e9a000_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_144e9a000_32 *v2, *v6;
    uint128_t v3;
    float v4, v5, v7;

    if (__builtin_expect(!!(((a4 ^ 0x15) | ((uint32_t)a3 ^ 4)) == 0), 0)) {
        v1 = as_u32(a2->f0xc2c_f32 * *(float_u *)&g_147129130);
    } else {
        v2 = (struct s_144e9a000_32 *)a1->f0x20_64;
        if ((v2->f0x54_8 & 2) == 0) {
            ((void (*)(FD_ANYARGS))sub_144e9ae90)(a1,   &v3);
            v4 = as_f32((uint32_t)v3);
            a3 = (uint32_t)a3;
        } else {
            v4 = v2->f0x6c_f32;
        }
        if (v4 > 0.0f) {
            v5 = as_f32((uint32_t)sub_144e9a0c0(a1, (uint32_t)a3));
            return sub_144e9a0b0(v5 * v5 * v4, a2->f0xc30_32);
        }
        v6 = (struct s_144e9a000_32 *)a1->f0x20_64;
        if (v6 == NULL) {
            v7 = 0.0f;
        } else {
            v7 = as_f32(v6->f0x4c_32);
        }
        v1 = as_u32(v7 * v7);
    }
    return as_f32(v1);
}

float sub_144e9a0b0(float a1, float a2)
{
    return a2 * a1 * 16.0f;
}

float sub_144e9a0c0(struct s_144e9a0c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v11;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v13, v14;
    void *v3;
    uint64_t v4;
    float v12, v15;
    uint128_t local_68;

    if (__builtin_expect(!!(!(((uint32_t)1040 >> (a2 & 0x1f)) & 1)), 1)) {
        return 1.0f;
    }
    if (__builtin_expect(!!(a2 != 4), 0)) {
        v1 = a1->f0xf4_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = (void *)a1->f0xf8_64;
            v2 = 0;
            v4 = v1;
            do {
                sub_144e9a520(v3, &local_68);
                v5 = local_68;
                v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = (uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                v2 = v_select32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v5, v2);
                v3 = v3 + 80;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v2)) & 7) == 0) {
            v11 = 0x3f800000;
        } else {
            v12 = f32_max_x86(as_f32((uint32_t)v2), f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2))));
            v11 = as_u32(v12 + v12);
        }
    } else if (a1->f0xc0_16 != 15) {
        v11 = 0x3f800000;
    } else {
        v13 = a1->f0x6c_32;
        v14 = v_fadd32x4(v_shuffle32x4(*(uint128_t *)((void *)a1 + 80), v_shuffle32x4(v13, v13, 0, 0, 0, 0), 3, 3, 4, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = f32_max_x86(as_f32((uint32_t)v14), f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2))));
        if (!(v15 > 0.0f)) {
            v11 = 0x3f800000;
        } else {
            v11 = as_u32(v15 + v15);
        }
    }
    return as_f32(v11);
}

float sub_144e9a210(struct s_144e9a210_0 *a1, struct s_144e9a210_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_144e9a210_32 *v2, *v9;
    uint128_t v3, v6, v7, v8;
    float v4;
    uint64_t v5;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[32];

    if (a3 == 2) {
        return as_f32((uint32_t)(uint128_t)as_u32(*(float_u *)&g_14712912c * a2->f0xc2c_f32));
    }
    if (__builtin_expect(!!(a3 == 3), 0)) {
        return as_f32((uint32_t)(uint128_t)as_u32(*(float_u *)&g_147129130 * a2->f0xc2c_f32));
    }
    if (__builtin_expect(!!(a4 == 25), 0)) {
        return as_f32((uint32_t)(uint128_t)as_u32(*(float_u *)&g_147129134 * a2->f0xc2c_f32));
    }
    v1 = (uint32_t)1 << ((uint8_t)a4 & 0x1f);
    if ((v1 & 0x12002) != 0) {
        return as_f32((uint32_t)(uint128_t)as_u32(*(float_u *)&g_14712912c * a2->f0xc2c_f32));
    }
    if (a3 != 12) {
        if (a3 != 9) {
            if (__builtin_expect(!!(a3 != 13), 0)) {
                return sub_144e9a000(a1, a2, a3, a4);
            }
            v2 = (struct s_144e9a210_32 *)a1->f0x20_64;
            if (v2 == NULL) {
                v3 = 0;
                return as_f32((uint32_t)insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v3)), 0, 32));
            }
            v4 = v2->f0x4c_f32;
            v3 = (uint128_t)as_u32(v4 + v4);
            return as_f32((uint32_t)insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v3)), 0, 32));
        }
        v5 = *(uint64_u *)(a1->f0x0_64 + 568);
        if (__builtin_expect(!!(v5 != (uint64_t)class_14646fe50__vf71), 0)) {
            ((fn_t)v5)(a1, local_38);
        } else {
            class_14646fe50__vf71((struct class_14646fe50 *)a1, local_38);
        }
        v6 = *(uint128_t *)local_38;
        local_58 = *(uint128_t *)&local_38[16];
        local_48 = v6;
        v7 = sub_144e9a3f0(sub_144e9a3b0(&local_48, &local_58), 4);
        if (as_f32((uint32_t)v7) > 0.0f) {
            v8 = sub_144e9a0b0(v7, a2->f0xc30_32);
            return as_f32((uint32_t)v8);
        }
    } else if ((v1 & 0x8000040) == 0 || (a1->f0x94_8 & 3) == 0) {
        return sub_144e9a000(a1, a2, a3, a4);
    }
    v9 = (struct s_144e9a210_32 *)a1->f0x20_64;
    if (v9 == NULL) {
        v3 = 0;
        return as_f32((uint32_t)insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v3)), 0, 32));
    }
    v3 = v9->f0x4c_32;
    return as_f32((uint32_t)insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v3)), 0, 32));
}

void *class_14646fe50__vf71(struct class_14646fe50 *self, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)((void *)self + 256);
    *(uint128_t *)(a2 + 16) = *(uint128_t *)((void *)self + 272);
    return a2;
}

float sub_144e9a3b0(void *a1, void *a2)
{
    uint128_t v1, v2;
    float v3;
    uint32_t v4;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    v3 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)), as_f32((uint32_t)v2) + as_f32((uint32_t)v1), as_f32((uint32_t)v2) * as_f32((uint32_t)v1));
    if (__builtin_expect(!!((int32_t)(as_u32(v3) & 0x7fffffff) < 2139095040), 0)) {
        v4 = as_u32(v3);
    } else {
        v4 = 0xbf800000;
    }
    return as_f32(v4);
}

float sub_144e9a3f0(float a1, uint32_t a2)
{
    if (__builtin_expect(!!(((0.0f >= a1) | (a2 < 4)) != 0), 1)) {
        return -1.0f;
    }
    return a1 / (float)(int32_t)(a2 >> 2);
}

void *class_14646fb50__vf71(struct class_14646fb50 *self, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)((void *)self + 272);
    *(uint128_t *)(a2 + 16) = *(uint128_t *)((void *)self + 288);
    return a2;
}

uint64_t sub_144e9a440(struct s_144e9a440_0 *a1, struct s_144e9a440_1 *a2)
{
    uint64_t v1, v10;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    struct s_144e9a620_0 *v9;
    uint128_t local_28;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_144e9a4f0)(a1, a2,   &v2);
    v3 = *(uint128_t *)((void *)a1 + 240);
    v4 = *(uint128_t *)((void *)a1 + 256);
    v5 = *(uint128_t *)((void *)a2 + 3040);
    v6 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v3, v4), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v4, v3), v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v2) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) * a2->f0xc2c_f32), 0)) {
        v9 = (struct s_144e9a620_0 *)a1->f0xe0_64;
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v10 = (v1 & 0xffffffffffffff00) | 1;
        } else {
            local_28 = v_shuffle32x4(v5, insert128(v2, as_u32(f32_sqrt(as_f32((uint32_t)v2))), 0, 32), 0, 1, 2, 4);
            v10 = sub_144e9a620(v9, &local_28);
        }
    } else {
        v10 = 0;
    }
    return v10;
}

uint64_t sub_144e9a4f0(struct s_144e9a4f0_0 *a1, struct s_144e9a210_1 *a2)
{
    uint64_t v1;
    struct s_144e9a4f0_32 *v2;

    v1 = a1->f0x30_8;
    v2 = (struct s_144e9a4f0_32 *)a1->f0x28_64;
    if (v2 == NULL) {
        return sub_144e9a210(a1, a2, v1, 28);
    }
    return sub_144e9a210(a1, a2, v1, v2->f0x138_8);
}

void sub_144e9a520(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = *(uint128_t *)(a1 + 32);
    v2 = *(uint128_t *)(a1 + 16);
    v3 = *(uint128_t *)a1;
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v13 = rsqrtps(v10);
    v14 = rsqrtps(v12);
    v15 = rsqrtps(v11);
    v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v12);
    *(uint128_t *)a2 = v_shuffle32x4(insert128(v_shuffle32x4(v16, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), 0, 4, 1, 5), (uint64_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v10), 64, 64), v16, 0, 1, 2, 4);
    return;
}

void *sub_144e9a620(struct s_144e9a620_0 *a1, struct s_144e9a620_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)a1 + 128);
    v3 = a1->f0xa8_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a2->f0x8_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a2->f0xc_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_fcmp_ole32x4(v2, v1);
    if ((v_shuffle32x4(v9, v9, 2, 2, 6, 6) & v_fcmp_olt32x4(v6, v4)) == 0) {
        v10 = v_fsub32x4(v1, v2);
        v11 = v_fmul32x4(v1, v1);
        v12 = v_fmin_x86_32x4(v_fsub32x4(v6, v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v10, v10, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v8 = v_fcmp_ole32x4(v12, v8) & rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v12), v12, v_shuffle32x4(v11, v11, 3, 3, 7, 7))));
    }
    local_28 = v_shuffle32x4(v1, v8, 0, 1, 2, 4);
    return (void *)sub_144e9a6d0(a1, &local_28);
}

uint64_t sub_144e9a6d0(struct s_144e9a6d0_0 *a1, struct s_144e9a6d0_1 *a2)
{
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t ymm10h;
    uint64_t v1, v22, v49, v62, v67, v69, v76, v89, v101, v105;
    uint128_t v2, v3, v19, v20, v21, v30, v31, v34, v35, v36, v38, v39, v40, v44, v45, v46, v56, v57,
        v58, v59, v60, v61, v63, v64, v65, v66, v71, v72, v73, v83, v84, v85, v86, v87, v88, v90, v91,
        v92, v93, v94, v95;
    float v4, v5, v6, v7, v8, v9, v10, v11, v23, v24, v50, v51, v77, v78;
    int32_t v12, v13, v14, v15, v16, v18, v25, v26, v27, v28, v43, v47, v48, v52, v53, v54, v55, v74,
        v75, v79, v80, v81, v82, v96, v97, v98, v102;
    uint8_t v17, v70;
    uint32_t v29, v68, v100, v104;
    v256_t v32, v33, v41, v42;
    int64_t v37;
    uint8_t v99, v103;

    if (__builtin_expect(!!(0.0f >= a2->f0xc_f32), 0)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1->f0xa4_32;
    v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 128)));
    v4 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 3, 3, 7, 7));
    v5 = v4 * v4;
    if (0.0f > as_f32((uint32_t)v3)) {
        v6 = f32_fma(-as_f32((uint32_t)v3), as_f32((uint32_t)v3), v5);
        v7 = as_f32((uint32_t)-(int32_t)(0.0f <= v6) & as_u32(f32_sqrt(v6)));
    } else {
        v8 = (float)(int32_t)(int8_t)a1->f0xa0_8;
        if (v8 > as_f32((uint32_t)v3)) {
            v7 = v4;
        } else {
            v9 = as_f32((uint32_t)v3) - v8;
            v10 = f32_fma(-v9, v9, v5);
            v7 = as_f32((uint32_t)-(int32_t)(0.0f <= v10) & as_u32(f32_sqrt(v10)));
        }
    }
    v11 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    v12 = f32_to_i32_trunc(f32_round_floor(v11 - v7));
    v13 = f32_to_i32_trunc(f32_round_ceil(v7 + v11));
    v14 = ~(v12 >> 31) & v12;
    v15 = (int8_t)a1->f0xa1_8;
    v16 = v15 < v13 ? v15 : v13;
    if (__builtin_expect(!!(v14 >= v16), 1)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v17 = a1->f0xa2_8;
    if (__builtin_expect(!!(v17 != 32), 0)) {
        if (__builtin_expect(!!(v17 != 16), 0)) {
            if (v17 == 64) {
                v18 = (int8_t)a1->f0xa0_8;
                v19 = insert128((uint128_t)(uint32_t)v14, (uint32_t)v16, 32, 32);
                v20 = v19 & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc);
                v21 = v_add32x4(~v_eq32x4(v20, v19) & 0x400000000, v20);
                if ((uint32_t)v21 != 0) {
                    v22 = 0;
                } else {
                    v23 = v11 * v11;
                    if (!(v5 >= v23)) {
                        v22 = 0;
                    } else {
                        v24 = f32_sqrt(v5 - v23);
                        v25 = f32_to_i32_trunc(as_f32((uint32_t)v3) - v24);
                        v26 = ~(v25 >> 31) & v25;
                        v27 = f32_to_i32_trunc(as_f32((uint32_t)v3) + 1.0f + v24);
                        v28 = v27 >= v18 ? v18 : v27;
                        v29 = (v26 > v28 ? v26 : v28) - v26;
                        v22 = v29 == 64 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)v29 & 0x3f)) << ((uint8_t)v26 & 0x3f);
                    }
                }
                if ((int32_t)v21 < (int32_t)(uint32_t)(v21 >> 32)) {
                    v30 = (uint32_t)v3;
                    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                    v32 = concat256_128(ymm10h, xmm10);
                    v33 = v_eq32x8(v32, v32);
                    v34 = (uint128_t)as_u32((float)v18);
                    v35 = (uint128_t)as_u32(v11 + -1.0f - (float)(int32_t)v21);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), u128(0xc0400000c0000000, 0xbf80000000000000));
                    v37 = (uint32_t)v21;
                    do {
                        v38 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v36), v36, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0))));
                        v39 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v31, v38)));
                        v40 = v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fadd32x4(v38, v_fadd32x4(v31, u128(0x3f8000003f800000, 0x3f8000003f800000))))), v39);
                        v41 = v_sext32to64x4(v_eq32x4(v40, u128(0x4000000040, 0x4000000040)));
                        v42 = or256(v_shlv64x4(xor256(v_shlv64x4(v33, v_zext32to64x4(v_smax32x4(v40, 0))), v33), v_zext32to64x4(v39)), or256(v_shl64x4(v41, 32), v41));
                        if (ne1_256(and256(or256(v42, v_shuffle32x8(v_shuffle64x4(v42, v42, 0, 0, 1, 2), zext256_64(v22), 8, 9, 2, 3, 4, 5, 6, 7)), *(v256_u *)((void *)a1 + (v37 << 3))), v256(0, 0, 0, 0))) {
                            v1 = (v22 & 0xffffffffffffff00) | 1;
                            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                        }
                        v37 = v37 + 4;
                        v36 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v36);
                        v22 = extract64_256(v42, 192);
                    } while (v37 < (int32_t)(uint32_t)(v21 >> 32));
                }
            }
        } else {
            v43 = (int8_t)a1->f0xa0_8;
            v44 = insert128((uint128_t)(uint32_t)v14, (uint32_t)v16, 32, 32);
            v45 = v44 & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc);
            v46 = v_add32x4(~v_eq32x4(v45, v44) & 0x400000000, v45);
            v47 = (int32_t)(uint32_t)(v46 >> 32) >> 2;
            v48 = (uint32_t)v46 >> 2;
            if ((uint32_t)v46 != 0) {
                v49 = 0;
            } else {
                v50 = v11 * v11;
                if (!(v5 >= v50)) {
                    v49 = 0;
                } else {
                    v51 = f32_sqrt(v5 - v50);
                    v52 = f32_to_i32_trunc(as_f32((uint32_t)v3) - v51);
                    v53 = ~(v52 >> 31) & v52;
                    v54 = f32_to_i32_trunc(as_f32((uint32_t)v3) + 1.0f + v51);
                    v55 = v54 >= v43 ? v43 : v54;
                    v49 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)((v53 > v55 ? v53 : v55) - v53) & 0x3f)) << ((uint8_t)v53 & 0x3f);
                    rbx = 0xffffffffffffffff;
                }
            }
            if (v48 < v47) {
                v56 = (uint32_t)v3;
                v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                v58 = v_eq32x4(xmm9, xmm9);
                v59 = (uint128_t)as_u32((float)v43);
                v60 = (uint128_t)as_u32(v11 + -1.0f - (float)(int32_t)v46);
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), u128(0xc0400000c0000000, 0xbf80000000000000));
                v62 = (uint32_t)v48;
                do {
                    v63 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v61), v61, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0))));
                    v64 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v57, v63)));
                    v65 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fadd32x4(v63, v_fadd32x4(v57, u128(0x3f8000003f800000, 0x3f8000003f800000))))), v64), 0);
                    v66 = v_shlv64x2(v_shlv64x2(v58, v_zext32to64x2((uint64_t)v65)) ^ v58, v_zext32to64x2((uint64_t)v64));
                    v67 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v65 >> 96) & 0x3f));
                    v68 = (uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v65 >> 64) & 0x3f)) << ((uint8_t)(v64 >> 64) & 0x3f);
                    v69 = v67 << ((uint8_t)(v64 >> 96) & 0x3f);
                    if ((*(uint64_u *)((void *)a1 + (v62 << 3)) & (((uint64_t)(v68 | (uint32_t)v69) << 48) | ((uint64_t)((uint32_t)(v66 >> 64) | v68) << 32) | ((((uint64_t)(v66 >> 64) | (uint64_t)v66) << 16) | v49) | (uint64_t)v66)) != 0) {
                        v1 = (v67 & 0xffffffffffffff00) | 1;
                        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                    }
                    v62 = v62 + 1;
                    v61 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v61);
                    v49 = v69;
                } while ((uint32_t)v47 != v62);
                rbx = v66;
            }
        }
    } else {
        v70 = a1->f0xa0_8;
        v71 = insert128((uint128_t)(uint32_t)v14, (uint32_t)v16, 32, 32);
        v72 = v71 & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc);
        v73 = v_add32x4(~v_eq32x4(v72, v71) & 0x400000000, v72);
        v74 = (int32_t)(uint32_t)(v73 >> 32) >> 1;
        v75 = (uint32_t)v73 >> 1;
        if ((uint32_t)v73 != 0) {
            v76 = 0;
        } else {
            v77 = v11 * v11;
            if (!(v5 >= v77)) {
                v76 = 0;
            } else {
                v78 = f32_sqrt(v5 - v77);
                v79 = f32_to_i32_trunc(as_f32((uint32_t)v3) - v78);
                v80 = ~(v79 >> 31) & v79;
                v81 = f32_to_i32_trunc(as_f32((uint32_t)v3) + 1.0f + v78);
                v82 = v81 >= v70 ? (int32_t)v70 : v81;
                v76 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)((v80 > v82 ? v80 : v82) - v80) & 0x3f)) << ((uint8_t)v80 & 0x3f);
                rbx = 0xffffffffffffffff;
            }
        }
        if (v75 < v74) {
            v83 = (uint32_t)v3;
            v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
            v85 = v_eq32x4(xmm9, xmm9);
            v86 = (uint128_t)as_u32((float)(int32_t)v70);
            v87 = (uint128_t)as_u32(v11 + -1.0f - (float)(int32_t)v73);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), u128(0xc0400000c0000000, 0xbf80000000000000));
            v89 = (uint32_t)v75;
            do {
                v90 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v88), v88, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0))));
                v91 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v84, v90)));
                v92 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fadd32x4(v90, v_fadd32x4(v84, u128(0x3f8000003f800000, 0x3f8000003f800000))))), v91), 0);
                v93 = v_shlv64x2(v_shlv64x2(v85, v_shuffle32x4(v92, 0, 0, 5, 2, 7)) ^ v85, v_shuffle32x4(v91, 0, 0, 5, 2, 7));
                v94 = v_shlv64x2(v_shlv64x2(v85, v_lshr64x2(v92, 32)) ^ v85, v_lshr64x2(v91, 32));
                v95 = (uint64_t)v94;
                if (((insert128(v_shuffle64x2(v95, v95, 0, 0), v76, 0, 64) | v_shl64x2(v94 | v93, 32) | v93) & *(uint128_u *)((void *)a1 + (v89 << 3))) != 0) {
                    v1 = (v76 & 0xffffffffffffff00) | 1;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v89 = v89 + 2;
                v88 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v88);
                v76 = (uint64_t)(v94 >> 64);
            } while (v89 < (uint32_t)v74);
        }
    }
    if (!(v11 >= 0.0f) || !((float)v15 > v11)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v96 = f32_to_i32_trunc(v11);
    v97 = (int8_t)a1->f0xa0_8;
    v98 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v3) - v4));
    if (__builtin_expect(!!(((v98 < v97) & (v98 > -1)) != 1), 0)) {
        v99 = 0;
    } else {
        v100 = v17 * v96 + v98;
        v101 = *(uint64_u *)((void *)a1 + ((uint64_t)(v100 >> 6) << 3));
        v99 = (v101 >> ((uint64_t)v100 & 0x3f)) & 1;
    }
    v102 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v3) + v4));
    v103 = (v102 >= v97) | (v102 < 0);
    v1 = ((uint64_t)(uint32_t)((rbx & 0xffffffffffffff00) | v103) & 0xffffffffffffff00) | ((v103 ^ 1) | v99);
    if (v103 != 0 || v99 != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v104 = v17 * v96 + v102;
    v105 = *(uint64_u *)((void *)a1 + ((uint64_t)(v104 >> 6) << 3));
    v1 = (v105 & 0xffffffffffffff00) | (uint8_t)((v105 >> ((uint64_t)v104 & 0x3f)) & 1);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_144e9ae90(struct s_144e9ae90_0 *a1)
{
    struct s_144e9ae90_32 *v1;
    struct s_144e9ae90_33 *v2;
    float v3;
    struct s_144e9ae90_34 *v4;
    uint128_t v5;
    uint64_t v6;
    uint16_t local_2a;
    uint8_t local_28[4];
    uint8_t local_24[4];

    if (__builtin_expect(!!((uint8_t)sub_144e9af30(a1) == 0), 1)) {
        return;
    }
    v1 = (struct s_144e9ae90_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144e9ae90_33 *)a1->f0x20_64;
    v3 = v2->f0x6c_f32;
    if (!(0.0f > v3)) {
        return;
    }
    v4 = (struct s_144e9ae90_34 *)v1->f0x8_64;
    if (v4 == NULL) {
        return;
    }
    if (v4->f0xb0_64 == 0) {
        v5 = (uint128_t)as_u32(v3);
    } else {
        v6 = *(uint64_u *)&g_14a02cf00;
        local_2a = 1;
        VCALL(v1, 12)(v1, a1, v6, &local_2a);
        v5 = sub_14005b8c0(v4, ctz32((uint32_t)local_2a & 0x1f), local_24, local_28);
    }
    v2->f0x6c_32 = v5;
    v2->f0x54_8 = v2->f0x54_8 | 2;
    return;
}

int32_t sub_144e9af30(struct s_144e9af30_0 *a1)
{
    struct s_144e9af30_32 *v1;

    v1 = (struct s_144e9af30_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_144e99fa0(a1, a1->f0x30_8, v1->f0x138_8);
}
