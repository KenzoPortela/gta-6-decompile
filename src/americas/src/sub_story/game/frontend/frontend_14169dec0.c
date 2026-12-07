#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169dec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14169dec0(struct s_14169dec0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v11, v18, v22, v33;
    struct s_14169dec0_33 *v2;
    void *v5, *v6, *v8, *v21, *v24;
    uint64_t v7, v12, v32;
    struct s_14169dec0_34 *v9;
    struct s_140ce54c0_0 *v10;
    uint128_t v13, v14, v15, v25, v26, v28, v29, v30, v31, v34, v35, v36, v37, v38;
    struct s_14169dec0_35 *v16;
    uint16_t v17;
    bool v19;
    uint8_t v20;
    struct s_14126b2f0_0 *v23;
    float v27;
    uint32_t local_14c;
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[28];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[74];

    v1 = a1->f0x598_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = (uint32_t)sub_144fe3840(v6, 0);
    VCALL(v6, 138)(v6, local_148, v7);
    local_f8 = *(uint128_t *)local_148;
    if ((uint8_t)sub_14169e340(a1, &local_f8) == 0) {
        return 0;
    }
    local_14c = 0x7f7fffff;
    VCALL(v6, 138)(v6, &local_138, 0);
    v8 = v6 + 156;
    v9 = (struct s_14169dec0_34 *)sub_144e24670(*(uint32_u *)v8);
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_140ce54c0_0 *)v9->f0x700_64;
    }
    local_108 = local_138;
    if (__builtin_expect(!!((uint8_t)sub_14169e3c0(a1, &local_108, v10, &local_14c) == 0), 1)) {
        return 0;
    }
    VCALL(v6, 142)(v6, &local_d8, v7);
    v11 = a1->f0xc_32;
    v12 = (uint64_t)v11 & 0xffff;
    v13 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a1 + 224), local_d8), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (v12 != 0xffff && (uint32_t)v12 <= 4799) {
        v16 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v12 << 3) + 3120);
        if (v16 != NULL) {
            v17 = v16->f0x8_16;
            v18 = v11 >> 16;
            v19 = v17 != 0;
            v20 = v16->f0x48_16 != 0;
            if (v18 < v17 && (v19 | v20) != 0) {
                v21 = (void *)v16->f0x0_64;
                if (v21 != NULL && -0.71f > as_f32((uint32_t)v15) && (*(uint32_u *)(v21 + (uint64_t)v18 * 52 + 16) & 0x1000) != 0) {
                    return 0;
                }
            }
        }
    }
    v22 = a1->f0x4_32;
    if (__builtin_expect(!!(v22 != 64), 0)) {
        if (((0.0f > as_f32((uint32_t)v15)) & (v22 == 2)) != 0) {
            return 0;
        }
    } else if (0.0f > as_f32((uint32_t)v15)) {
        return 0;
    }
    class_1462e6510__vf70((struct class_1462e6510 *)v6, local_128);
    if (as_f32((uint32_t)((uint128_t)as_u32(f32_fma(*(float_u *)&local_128[24] - *(float_u *)&local_128[8], -0.5f, *(float_u *)&local_148[8] - a1->f0x38_f32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 3.0f) {
        return 0;
    }
    if ((uint8_t)a2 != 0) {
        v23 = (struct s_14126b2f0_0 *)sub_144f85630(*(uint32_u *)v8);
        if (v23 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_14126b2f0(v23, a1->f0xc_32) != 0), 0)) {
                return ((uint64_t)local_128 & 0xffffffffffffff00) | (uint8_t)(5.0f > as_f32(local_14c));
            }
        }
    }
    v24 = (void *)a1 + 48;
    v25 = v_fsub32x4(*(uint128_t *)v24, *(uint128_u *)local_148);
    VCALL(v6, 143)(v6, local_e8, 0);
    v26 = v_fmul32x4((uint128_t)*(uint64_u *)local_e8, v25);
    v27 = (*(float_u *)&local_128[16] - *(float_u *)local_128) * 0.5f;
    v28 = *(uint128_t *)local_e8;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.0f)), 0)) {
        v28 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v29 = v_fmuladd32x4(v28, v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), *(uint128_u *)local_148);
    v30 = (uint128_t)as_u32(0.5f * a1->f0xd0_f32);
    v31 = v_fsub32x4(v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)v24), v29);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v31, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v31, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0), 0)) {
        v32 = (uint64_t)local_e8;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v33 = (uint8_t)(*(uint8_t *)(v6 + 250) - 9) < 3 ? (uint32_t)8 : 19;
        sub_1403781b0(local_c8);
        *(uint128_t *)local_c8 = v29;
        v34 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v38 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37);
        *(uint128_t *)&local_c8[16] = v_fmul32x4(v38, v31);
        *(uint32_u *)&local_c8[32] = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v36)) & as_u32(as_f32((uint32_t)v38) * as_f32((uint32_t)v36));
        *(uint32_u *)&local_c8[36] = v33;
        *(uint8_t *)&local_c8[44] = 0;
        if ((uint8_t)sub_140378120(local_c8) != 0 && *(uint16_u *)&local_c8[72] != 0xffff) {
            return 0;
        }
        v32 = (uint64_t)local_c8;
    }
    if ((uint8_t)a3 != 0) {
        if ((uint8_t)sub_14169e660(v6, a1) != 0) {
            return 0;
        }
    }
    return (v32 & 0xffffffffffffff00) | 1;
}

int8_t sub_14169e340(struct s_14169e340_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 48));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = a1->f0x20_32;
    v7 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v1, *(uint128_u *)((void *)a1 + 224)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v5, v_fneg32x4(v5))), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int8_t sub_14169e3c0(struct s_14169e3c0_0 *a1, void *a2, struct s_140ce54c0_0 *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v4, v6, v7, v8;
    float v3, v5, v9;
    uint8_t v10;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    if (__builtin_expect(!!(a3 != NULL), 1)) {
        v1 = sub_14169e4c0(a1, a3, local_38, &local_5c);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            if (a4 != NULL) {
                *(uint32_u *)a4 = local_5c;
            }
        } else {
            local_48 = v_fmuladd32x4(*(uint128_t *)((void *)a1 + 224), u128(0xc0000000c0000000, 0xc0000000c0000000), *(uint128_u *)((void *)a1 + 48));
            ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(a3, &local_48, 1,   &v1,   &v2);
            if (a1->f0xc_16 == 0xffff) {
                v3 = as_f32((uint32_t)v2);
            } else {
                local_58 = *(uint128_t *)((void *)a1 + 64);
                ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(a3, &local_58, 1,   &v1,   &v4);
                v3 = as_f32((uint32_t)v4);
            }
            v5 = f32_min_x86(as_f32((uint32_t)v2), v3);
            if (a4 != NULL) {
                *(float_u *)a4 = v5;
            }
            if (__builtin_expect(!!(!(a1->f0x1c_f32 > v5)), 1)) {
                return 0;
            }
        }
        return 1;
    }
    v6 = v_fsub32x4(*(uint128_t *)((void *)a1 + 48), *(uint128_u *)a2);
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (a4 != NULL) {
        *(float_u *)a4 = f32_sqrt(as_f32((uint32_t)v8));
    }
    v9 = a1->f0x1c_f32;
    v10 = 1;
    if (v9 * v9 > as_f32((uint32_t)v8)) {
        return v10;
    }
    return 0;
}

int32_t sub_14169e4c0(struct s_14169e4c0_0 *a1, struct s_140ce54c0_0 *a2, void *a3, void *a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[112];
    uint8_t local_b8[112];

    *(uint128_t *)a3 = *(uint128_t *)((void *)a2 + 5792);
    if (a1->f0xc_16 == 0xffff) {
        return 0;
    }
    v1 = (void *)a1 + 64;
    v2 = *(uint128_t *)v1;
    *(uint16_u *)&local_b8[48] = 0;
    *(uint64_u *)&local_b8[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_b8[60] = 0;
    *(uint8_t *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[36] = 0x2300000000;
    *(uint128_t *)&local_b8[16] = 0;
    *(v256_u *)&local_b8[80] = v256(0, 0, 0, 0);
    *(uint128_t *)local_b8 = v2;
    *(uint32_u *)&local_b8[44] = 0;
    *(uint16_u *)&local_b8[33] = 0;
    sub_1451bb950(a2, local_b8);
    v3 = *(uint128_t *)v1;
    *(uint16_u *)&local_128[48] = 0;
    *(uint64_u *)&local_128[60] = 0;
    *(uint64_u *)&local_128[52] = 0xffffffffffffffff;
    *(uint8_t *)&local_128[32] = 0;
    *(uint128_t *)&local_128[16] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint128_t *)local_128 = v3;
    v4 = *(uint32_u *)&local_b8[52];
    *(uint32_u *)&local_128[44] = 0;
    *(uint16_u *)&local_128[33] = 0;
    *(uint64_u *)&local_128[36] = v_add32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0x4fffffffc);
    v5 = *(uint128_t *)((void *)a1 + 48);
    v6 = v_fmuladd32x4(u128(0xc1000000c1000000, 0xc1000000c1000000), *(uint128_u *)((void *)a1 + 224), v5);
    local_148 = v5;
    local_138 = v6;
    if (__builtin_expect(!!((uint8_t)sub_140ce54c0(a2, &local_148, &local_138, local_128) != 0), 0)) {
        *(uint128_t *)a3 = *(uint128_t *)&local_128[80];
        ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a2, insert128(__clobbered_xmm2, as_u32((float)*(int32_u *)&local_128[52] + *(float_u *)&local_128[64]), 0, 32), 1,   &v7);
        *(uint32_u *)a4 = v7;
        if (a1->f0x1c_f32 > as_f32((uint32_t)v7)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14169e660(void *a1, struct s_14169e660_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10;
    void *v3;
    float v11;
    struct s_1407e7cc0_0 *v12;
    uint64_t v13;
    uint32_t local_4f0;
    uint32_t local_4ec;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint8_t local_498[64];
    uint8_t local_410[945];

    if (((a1 == NULL) | (a2 == NULL)) == 0) {
        v1 = a2->f0x4_32;
        if (v1 == 64 || v1 == 2) {
            local_4c8 = *(uint128_t *)(a1 + 112);
            sub_144dc3790(&local_4c8, &local_4a8);
            v2 = local_4a8;
            v3 = (void *)a2 + 48;
            v4 = v_fsub32x4(*(uint128_t *)v3, v2);
            *(uint64_u *)&local_498[16] = 0x3f8000003f800000;
            *(uint64_u *)&local_498[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_498[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_498[40] = 0x3f8000003f800000;
            *(uint64_u *)&local_498[48] = 0x3f8000003f800000;
            *(uint64_u *)&local_498[56] = 0x3f8000003f800000;
            *(uint128_t *)local_498 = 0;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
            v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v7)), 0, 32);
            v11 = a2->f0xd0_f32;
            local_4d8 = v_fmuladd32x4(v_fneg32x4(v4), u128(0xbf000000bf000000, 0xbf000000bf000000), v2);
            local_4e8 = v_fmul32x4(v9, v4) & v_fcmp_olt32x4(0, v7);
            sub_14521f310(local_498, &local_4d8, &local_4e8, v10, v11 + 0.5f, 1);
            v12 = *(ptr_u *)&g_14a9ec940;
            *(uint32_u *)&local_410[912] = 0;
            local_4ec = 0;
            local_4f0 = 0;
            *(uint128_u *)&local_410[928] = 0;
            *(uint8_t *)&local_410[944] = 0;
            *(ptr_u *)&local_410[920] = a1;
            *(ptr_u *)&local_410[936] = a2;
            local_4b8 = *(uint128_t *)v3;
            *(uint32_u *)&local_410[256] = (uint32_t)sub_1453e2820(v12, &local_4b8, v10, local_410, 32, &local_4ec, &local_4f0, 0);
            *(uint32_u *)&local_410[520] = 0;
            sub_14126d9f0(local_410);
            v13 = sub_14126d680(local_410, local_498);
            if ((uint8_t)v13 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
