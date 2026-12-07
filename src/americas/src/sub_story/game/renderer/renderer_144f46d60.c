#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047b2c0.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47340.h"
#include "americas/src/sub_story/game/renderer/renderer_144f476f0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_144f46d60(struct s_144f46d80_0 *a1)
{
    sub_144f46d80(a1);
    sub_144f47160(a1); return;
}

void sub_144f46d80(struct s_144f46d80_0 *a1)
{
    uint64_t v1, v5, v17, v19;
    struct s_144f46d80_32 *v2;
    bool v3;
    struct s_140264ac0_0 *v4;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14;
    float v7;
    struct s_144f46d80_33 *v15;
    uint16_t v16;
    void *v18, *v20;
    uint8_t local_59;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_144f46d80_32 *)sub_144d9f7c0(*(uint32_u *)(v1 + 156));
    v3 = v2 == NULL;
    if (!v3) {
        if (__builtin_expect(!!((uint8_t)sub_144f14c70(v2->f0x14_32, 3) != 0), 0)) {
            v4 = (void *)a1 + 64;
            *(uint8_t *)local_58 = 0;
            v5 = (uint64_t)local_58;
            sub_140264ac0(v4, 0xa31d3d61, v5, 0x8000);
            return;
        }
    }
    local_48 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_48, local_58);
    v6 = *(uint128_t *)(v1 + 80);
    v7 = *(float_u *)&local_58[8];
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v12, v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v_fmul32x4(v6, u128(0x4120000041200000, 0x4120000041200000)), *(uint128_u *)local_58);
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v13, v_shuffle32x4(v13, v13, 1, 1, 3, 3), __noarg, v12,   &v14);
    if (__builtin_expect(!!(v7 - as_f32((uint32_t)v14) > 20.0f), 0)) {
        local_59 = 1;
        v4 = (void *)a1 + 64;
        v5 = (uint64_t)&local_59;
        sub_140264ac0(v4, 0xa31d3d61, v5, 0x8000);
        return;
    }
    if (__builtin_expect(!!(v3), 0)) {
        return;
    }
    v15 = (struct s_144f46d80_33 *)sub_144f46ef0(v2->f0x1d70_64, v2->f0x1d78_16);
    v16 = v15->f0x8_16;
    if (__builtin_expect(!!(v16 == 0), 1)) {
        return;
    }
    local_59 = 0;
    v17 = (uint32_t)v16 << 7;
    v18 = (void *)v15->f0x0_64;
    v19 = 0;
    do {
        v20 = v18 + v19;
        if ((*(uint8_t *)(v20 + 112) & 1) != 0) {
            if (!(v7 - *(float_u *)(v20 + 88) > 20.0f)) goto continue_144f46ec2;
        }
        local_59 = 1;
        break;
    continue_144f46ec2:
        v19 = v19 + 128;
    } while (v17 != v19);
    v4 = (void *)a1 + 64;
    v5 = (uint64_t)&local_59;
    sub_140264ac0(v4, 0xa31d3d61, v5, 0x8000);
    return;
}

void *sub_144f46ef0(void *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = sub_144f46f20(a1, a2, 0);
    return (void *)(v1 != 0 ? v1 + 48 : (uint64_t)&g_147614310);
}

void *sub_144f46f20(void *a1, uint16_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 > a3), 0)) {
        return *(ptr_u *)(a1 + ((uint64_t)a3 << 3));
    }
    return NULL;
}

void sub_144f46f40(uint128_t a1, uint128_t a2, uint64_t a3, uint128_t a4)
{
    int32_t v1;

    if (*(uint8_t *)&g_1476d5b50 == 1) {
        v1 = (uint32_t)a2 & 0x7fffffff;
        if (__builtin_expect(!!((int32_t)((uint32_t)a1 & 0x7fffffff) <= 2139095039 && v1 <= 2139095039), 1)) {
            sub_144f46f90(a1, a2, __noarg, a4); return;
        }
    }
    return;
}

uint64_t sub_144f46f90(uint128_t a1, uint128_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v4;
    uint128_t v2;
    uint32_t v3, v6, v7;
    struct s_144f470b0_0 *v5;

    v1 = *(uint64_u *)&g_1476d5b30;
    v2 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fdiv32x4(v_fsub32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), *(uint128_t *)&g_1476d5af0), (uint128_t)*(uint64_u *)&g_1476d5b10)));
    v3 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v1, v_umin32x4((uint128_t)v1, v2)) ^ (uint64_t)v_eq32x4(a4, a4)));
    if (((uint8_t)v3 & 1) == 0) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 >> 1);
    }
    if ((uint8_t)v4 == 0) {
        if (*(uint64_u *)&g_1476d5918 == 0) {
            return v4;
        }
        v5 = (struct s_144f470b0_0 *)&g_1476d58d0;
        return sub_144f470b0(v5, a1, a2);
    }
    v6 = *(uint32_u *)(*(uint64_u *)&g_1476d5b48 + ((uint64_t)((uint32_t)v2 + (uint32_t)(v2 >> 32) * (uint32_t)v1) << 2));
    v7 = ~v6;
    if ((v7 & 0x3fffff) == 0) {
        v4 = v7;
    } else {
        v4 = sub_144da24a0(&g_148002788, v6);
        if (v4 != 0) {
            v4 = *(uint64_u *)v4;
            if (v4 != 0) {
                v5 = *(ptr_u *)(v4 + 16);
                if (v5 != NULL) {
                    return sub_144f470b0(v5, a1, a2);
                }
            }
        }
    }
    if (*(uint64_u *)&g_1476d5918 == 0) {
        return v4;
    }
    v5 = (struct s_144f470b0_0 *)&g_1476d58d0;
    return sub_144f470b0(v5, a1, a2);
}

uint64_t sub_144f470b0(struct s_144f470b0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2, v3;
    uint32_t v4;
    uint8_t v5, v10;
    uint64_t v6, v7;
    int32_t v8, v9;

    v1 = a1->f0x0_64;
    v2 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), (uint128_t)a1->f0x10_64), (uint128_t)a1->f0x40_64)));
    v3 = v_umin32x4(v1, v2);
    v4 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v1, v3) ^ (uint64_t)v_eq32x4(v3, v3)));
    if (__builtin_expect(!!(((uint8_t)v4 & 1) == 0), 1)) {
        v5 = 0;
    } else {
        v5 = (uint8_t)v4 >> 1;
    }
    if (v5 == 0) {
        v6 = 0;
        return sub_144e78af0(a1->f0x18_32, a1->f0x30_32, v6);
    }
    v7 = a1->f0x48_64 + ((int64_t)(int32_t)(uint32_t)(v2 >> 32) << 3);
    v8 = *(uint16_u *)v7;
    v9 = *(uint16_u *)(v7 + 2) + (uint32_t)v8;
    if ((int32_t)v2 < v8) {
        v10 = 0;
    } else {
        v10 = v9 > (int32_t)v2;
    }
    if (v10 != 0) {
        v6 = *(uint8_t *)(a1->f0x50_64 + ((int32_t)v2 + (int64_t)*(int32_u *)(v7 + 4)));
        return sub_144e78af0(a1->f0x18_32, a1->f0x30_32, v6);
    }
    v6 = 0;
    return sub_144e78af0(a1->f0x18_32, a1->f0x30_32, v6);
}

void sub_144f47160(struct s_144f47160_0 *a1)
{
    void *v1, *v12;
    uint32_t v2, v5, v7, v9;
    struct s_144f47160_32 *v3;
    struct s_144f47160_33 *v4;
    uint8_t v6, v8, v11, v15;
    uint64_t v10, v13, v14;
    uint8_t local_41;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_144f47160_32 *)sub_144eda820(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144f47160_33 *)sub_1450bd950(v2);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        if ((uint8_t)sub_140066b50((void *)a1 + 64, 0xbff67458) != 0) {
            v5 = 0x10000;
            v6 = v4->f0x2b4_f32 > 0.0f;
        } else {
            v5 = 0x10000;
            v6 = 0;
        }
    } else if ((uint8_t)sub_144f47310(v2, 0) != 0) {
        v5 = 2;
        v6 = v4->f0x2b4_f32 > 0.0f;
    } else {
        v5 = 2;
        v6 = 0;
    }
    v7 = v5 & v3->f0x368_32;
    if ((uint8_t)sub_144f47340(v1) != 0) {
        v8 = 1;
    } else {
        v8 = (uint8_t)sub_140066b50((void *)a1 + 64, 0xb936a7e);
    }
    v9 = v3->f0x368_32;
    v10 = sub_144f476f0(v3, 15);
    if (v6 != 0) {
        if (((v7 != 0) & (v8 ^ 1)) != 0) {
            v11 = 1;
        } else {
            v11 = (uint8_t)v10 | (uint8_t)((v9 >> 13) & 1);
        }
    } else {
        v11 = 0;
    }
    v12 = (void *)a1 + 64;
    local_41 = v11;
    sub_140264ac0(v12, 0xe76ee9d8, &local_41, 0x8000);
    if ((uint8_t)sub_1401ff310(v12, 0x10ad5e2a) == 0) {
        return;
    }
    if (v6 == 0) {
        v13 = sub_1402648b0(v12, 0x10ad5e2a);
        v14 = sub_1402648b0(v12, 0xeba41b8c);
        v15 = (uint32_t)v13 != (uint32_t)v14;
    } else {
        v15 = 0;
    }
    if (v7 == 0 || v15 != 0) {
        sub_1400b25e0(v12, 0x10ad5e2a);
    }
    return;
}
