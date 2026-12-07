#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416214d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"
#include "americas/src/sub_story/game/renderer/renderer_145791840.h"

int32_t sub_1416214d0(struct s_1416214d0_0 *a1, struct s_1416214d0_1 *a2)
{
    uint64_t rbx;
    void *v1, *v2;
    bool v3;
    int8_t v4, v15;
    uint128_t v5;
    uint32_t v6, v7, v10, v11, v14;
    uint64_t v8, v12, v13;
    struct s_1416214d0_32 *v9;
    struct s_1407e5920_0 *v16;
    struct s_1407e5920_0 *v17;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[258];

    v1 = (void *)sub_1451c4110(a2, 0);
    v2 = (void *)sub_1451c4110(a2, 1);
    v3 = v2 == NULL;
    v4 = v3 | a2->f0xe6_8;
    if (v4 == 0) {
        v5 = *(uint128_t *)(v1 + 112);
        local_168 = *(uint128_t *)(v2 + 112);
        local_158 = v5;
        if ((uint8_t)sub_141621700(a1, &local_158, &local_168) == 0) {
            return 0;
        }
    }
    v6 = (rbx & 0xffffffffffffff00) | 1;
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(a1->f0x8_64 == 0), 1)) {
        return v6;
    }
    sub_144ed0120(local_148, 0, v1);
    sub_144ed0120(local_148, 1, v2);
    v7 = a2->f0x24_32;
    if (v7 == 0x1ffff) {
        v8 = 0;
    } else {
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = 0;
        } else {
            v8 = v10 * v9->f0x8_32 + v9->f0x0_64;
        }
    }
    sub_144ed0120(local_148, 2, v8);
    v12 = sub_14519fae0(a1->f0x8_64, local_148);
    v13 = (uint32_t)v12;
    if (__builtin_expect(!!(v3), 0)) {
        v14 = (v13 & 0xffffffffffffff00) | ((uint8_t)v12 | (v4 ^ 1));
    } else {
        sub_144ed0120(local_148, 0, v2);
        sub_144ed0120(local_148, 1, v1);
        v15 = (uint8_t)sub_14519fae0(a1->f0x8_64, local_148);
        if (((v15 ^ 1) | (uint8_t)v12) == 0) {
            v16 = (struct s_1407e5920_0 *)sub_145791840(a2, 0);
            v17 = (struct s_1407e5920_0 *)sub_145791840(a2, 1);
            sub_1407e5920(v16, 1);
            sub_1407e5920(v17, 0);
            return v6;
        }
        v14 = (v13 & 0xffffffffffffff00) | ((uint8_t)v12 | v15);
    }
    return v14;
}

int32_t sub_141621700(struct s_141621700_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v6, v11, v12, v13, v14, v16;
    float v5, v7, v8, v15, v17, v18;
    void *v9;
    uint32_t v10;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    local_a8 = v1;
    sub_144dc3790(&local_a8, &local_58);
    local_b8 = v2;
    sub_144dc3790(&local_b8, &local_68);
    v3 = v_fsub32x4(local_68, local_58);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = a1->f0x70_f32;
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    if (v5 * v5 > v7) {
        return 0;
    }
    v8 = a1->f0x74_f32;
    if (v8 > 0.0f && v7 > v8 * v8) {
        return 0;
    }
    v9 = *(ptr_u *)&g_14ab56e38;
    v10 = ((uint64_t)&local_58 & 0xffffffffffffff00) | 1;
    if (v9 == NULL) {
        return v10;
    }
    local_c8 = v2;
    sub_144dc3790(&local_c8, &local_78);
    local_d8 = v1;
    sub_144dc3790(&local_d8, &local_88);
    v11 = v_fadd32x4(local_78, local_88);
    v12 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    local_e8 = *(uint128_t *)(v9 + 112);
    sub_144dc3790(&local_e8, &local_98);
    v13 = v_fmuladd32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v_fneg32x4(local_98));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = a1->f0x78_f32;
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    if (!(v15 * v15 > v17)) {
        v18 = a1->f0x7c_f32;
        if (!(v18 > 0.0f) || !(v17 > v18 * v18)) {
            return v10;
        }
    }
    return 0;
}
