#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440e47b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14038d8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/task/ai_143c5a1e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144ed9fc0.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_1450a71f0.h"
#include "americas/src/sub_story/game/physics/physics_1450a7200.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145919030.h"

float sub_1440e47b0(struct s_14038d8d0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint128_t v1;
    bool v2;
    float v3, v4, v5, v6;

    v1 = sub_145919030(a1, a2);
    v2 = a4 == 1;
    v3 = *(float_u *)(v2 ? (uint64_t)&g_149aa3564 : (uint64_t)&g_149aa3568);
    v4 = f32_fma(as_f32((uint32_t)v1), *(float_u *)(v2 ? (uint64_t)&g_149aa3570 : (uint64_t)&g_149aa3574) - v3, v3);
    v5 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x40a00000, as_u32(f32_min_x86(5.0f, v4)), 0, 32)));
    if (a3 != 0) {
        v6 = 1.0f;
    } else {
        v6 = 1.2f;
    }
    return v5 * v6;
}

uint64_t sub_1440e4840(uint128_t a1)
{
    int32_t v1;

    v1 = v_fcmp_uge32x4(a1, 0xbd4ccccd) & v_fcmp_uge32x4(0x42480000, a1);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1440e4870(struct s_1440e4870_0 *a1)
{
    uint8_t local_18[12];

    if (a1 != NULL) {
        if (__builtin_expect(!!(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1), 1)) {
            sub_144e40a00(((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(a1->f0x9c_32, 28), local_18);
            return !(0.0f >= *(float_u *)&local_18[8]);
        }
    }
    return 0;
}

void sub_1440e48c0(void *a1, struct s_1440e48c0_1 *a2, struct s_1440e48c0_2 *a3, uint128_t a4)
{
    float v1, v2, v3;
    uint128_t v4, v5;

    v1 = a2->f0x8_f32;
    v2 = a3->f0x8_f32;
    v3 = v1 - v2;
    v4 = *(uint128_t *)a3;
    v5 = (uint32_t)-(int32_t)(0.0f < v3) & as_u32((as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v1, as_f32((uint32_t)a4))))) - v2) / v3);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a2, v4), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
    return;
}

void sub_1440e4910(void *a1, void *a2, void *a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1;
    bool v2;
    uint32_t v3;
    uint128_t v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (uint32_t)(a5 - 1 > 1) << 2;
    v2 = (a4 & 1) == 0;
    v3 = *(uint32_u *)(g_149aa3130 + (v2 ? v1 + 1024 : 1020));
    v4 = *(uint32_u *)(g_149aa3130 + (v2 ? v1 + 1036 : 1032));
    local_48 = *(uint128_t *)a3;
    sub_14590fc40(&local_38, &local_48, v3);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), local_38, *(uint128_u *)a2);
    return;
}

void sub_1440e49b0(void *a1, struct s_1440e49b0_1 *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    float v3, v4;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a4 - 1;
    v2 = *(uint32_u *)(g_149aa3548 + ((uint64_t)(v1 > 1) << 2));
    local_28 = *(uint128_t *)a3;
    ((void (*)(FD_ANYARGS))sub_14590fc40)(local_38, &local_28, v2, (uint8_t)v1);
    v3 = *(float_u *)&local_38[8];
    if (1e-6f > as_f32(as_u32(v3) & 0x7fffffff)) {
        v4 = 0.0f;
    } else {
        v4 = (as_f32(a5) - (*(float_u *)&g_149aa3544 + a2->f0x8_f32)) / v3;
    }
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_t *)local_38, *(uint128_u *)a2);
    return;
}

int8_t sub_1440e4a60(struct s_1440e4a60_0 *a1, struct s_1440e4a60_1 *a2)
{
    uint8_t v1;
    float v2, v3;
    uint128_t v4;

    v1 = a2->f0x10_8;
    if ((v1 & 1) != 0) {
        v2 = a2->f0x14_f32;
        if (!(v2 >= as_f32((uint32_t)sub_1440e47b0(a1->f0x20_64, a1->f0x9c_32, (v1 & 2) >> 1, 1)))) {
            v3 = a2->f0x18_f32;
            v4 = sub_1440e4ad0(a1->f0x20_64, a1->f0x9c_32);
            return !(v3 >= as_f32((uint32_t)v4));
        }
    }
    return 0;
}

float sub_1440e4ad0(struct s_14038d8d0_0 *a1, uint32_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_145919030(a1, a2);
    v2 = *(float_u *)&g_149aa356c;
    return f32_fma(*(float_u *)&g_149aa3578 - v2, as_f32((uint32_t)v1), v2);
}

int8_t sub_1440e4b00(struct s_14038d8d0_0 *a1, uint32_t a2, uint8_t a3, float a4)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3;

    v1 = sub_144e2c670(0x47739a08);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else if ((a3 & 1) == 0) {
        v2 = 1;
    } else {
        v3 = sub_1440e47b0(a1, a2, (a3 & 2) >> 1, 1);
        v2 = as_f32((uint32_t)v3) > a4;
    }
    return v2;
}

int32_t sub_1440e4b60(struct s_1440e4b60_0 *a1, struct s_1440e4b60_1 *a2)
{
    uint128_t v1, v4, v5;
    float v2;
    void *v3;
    int64_t v6;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    if (__builtin_expect(!!((uint8_t)sub_14590f6e0(a1->f0x9c_32) == 0), 1)) {
        return 0;
    }
    local_48 = *(uint128_t *)a2;
    ((void (*)(FD_ANYARGS))sub_14590fb20)(&local_48,   &v1);
    if (!(-100000000.0f >= as_f32((uint32_t)v1))) {
        v2 = a2->f0x8_f32 - as_f32((uint32_t)v1);
        if ((uint8_t)sub_1440e4840(v2) != 0) {
            v3 = (void *)a1 + 80;
            local_98 = *(uint128_t *)a2;
            v4 = *(uint128_t *)v3;
            local_88 = v4;
            sub_1440e4cb0(&local_d8, &local_88, &local_98, v2);
            local_a8 = local_d8;
            sub_1440e4d40(local_58, &local_a8, v1);
            if ((uint8_t)sub_1440e4d60(a1, &local_d8, local_58, v1, v2) != 0) {
                v5 = *(uint128_t *)v3;
                local_c8 = *(uint128_t *)((void *)a1 + 112);
                local_b8 = v5;
                sub_1440e51d0(local_78, &local_b8, &local_c8);
                local_68 = local_d8;
                v6 = sub_1440e5260(a1, local_78, &local_68);
                return v6;
            }
        }
    }
    return 0;
}

void sub_1440e4cb0(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9;
    float v2, v3;

    v1 = *(uint128_t *)a2;
    v2 = f32_fma(a4, 0.05f, -0.1f);
    v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2)));
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = (uint128_t)as_u32(v3 + 1.0f);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = (uint128_t)as_u32(v3 * 0.25f);
    v9 = rsqrtps(v7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v1), *(uint128_u *)a3));
    return;
}

void sub_1440e4d40(void *a1, void *a2, float a3)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(a3 + -5.0f);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a2, 4, 5, 2, 3);
    return;
}

int32_t sub_1440e4d60(struct s_1440e4d60_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v12, v15, v19, v23, v26;
    uint64_t v2, v17, v18, v20, v22, v30;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10, v27;
    struct s_1440e4d60_34 *v11;
    struct s_1440e4d60_35 *v13, *v14;
    struct s_1440e4d60_36 *v16;
    struct s_1450a7200_1 *v21;
    float v24, v25;
    struct s_1440e4d60_37 *v28;
    struct s_1440e4d60_38 *v29;
    uint8_t local_e18[32];
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[8];
    uint8_t local_db8[1248];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(local_de8);
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v1 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, local_dc0, v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_db8[1048];
        v4 = *(v256_u *)&local_db8[1080];
        v5 = *(v256_u *)&local_db8[1016];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_db8[1093];
        *(v256_u *)&local_8b0[1088] = v4;
        *(v256_u *)&local_8b0[1056] = v3;
        v6 = *(v256_u *)&local_db8[1136];
        v7 = *(v256_u *)&local_db8[1168];
        *(v256_u *)&local_8b0[1024] = v5;
        *(v256_u *)local_438 = v6;
        *(v256_u *)&local_438[32] = v7;
        v8 = *(v256_u *)&local_db8[1216];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_db8[1200];
        *(v256_u *)&local_438[80] = v8;
    }
    *(ptr_u *)local_de8 = local_db8;
    *(uint128_u *)&local_de8[8] = 0;
    *(uint64_u *)&local_de8[24] = 0x1ffffffff;
    *(ptr_u *)local_8d8 = local_438;
    *(uint32_u *)&local_de8[32] = 0;
    *(uint8_t *)&local_de8[36] = 0;
    *(ptr_u *)&local_438[376] = local_de8;
    *(v256_u *)&local_db8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_db8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[40] = 0xffff;
    sub_144f65500(local_438, local_db8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_de8;
    v9 = *(uint128_t *)a2;
    v10 = *(uint128_t *)a3;
    v11 = (struct s_1440e4d60_34 *)sub_144febb80(local_8d8);
    *(uint128_t *)local_e18 = v9;
    *(uint128_t *)&local_e18[16] = v10;
    local_df8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    sub_1453159b0(v11, local_e18, &local_df8);
    v11->f0x60_8 = 1;
    *(uint64_u *)&local_8b0[1104] = 0x800200;
    *(uint64_u *)&local_8b0[1096] = 0x2004003e84;
    sub_1400d0320(local_8d8, a1, 0);
    v12 = a1->f0x9c_32;
    if ((uint8_t)sub_144ed9fc0(v12) == 0) {
        v13 = (struct s_1440e4d60_35 *)(uint64_t)v12;
    } else {
        v13 = (struct s_1440e4d60_35 *)sub_144f59270(sub_1450f21c0(v12));
        sub_14154c5a0(local_e18);
        v14 = (struct s_1440e4d60_35 *)sub_14154c5b0(v13, *(uint32_u *)local_e18);
        if (v14 != NULL) {
            v15 = v14->f0x4_32;
            if (v15 == 0) {
                v13 = v14;
            } else {
                v16 = *(ptr_u *)&g_14abbf348;
                v17 = (uint64_t)v15 << 2;
                v18 = 0;
                do {
                    v19 = *(uint32_u *)((void *)v14 + v18 + 8);
                    v20 = v16->f0x28_64 + ((uint32_t)(uint16_t)v19 << 4);
                    if (*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)) {
                        v21 = NULL;
                    } else {
                        v21 = *(ptr_u *)v20;
                    }
                    sub_1450a71f0(local_8d8, v21);
                    v18 = v18 + 4;
                } while (v17 != v18);
                v13 = v14;
            }
        }
    }
    v22 = sub_1400d0610(local_8d8, 0);
    v23 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v22 != 0) {
        v24 = as_f32(a5);
        v25 = f32_fma(f32_min_x86(25.0f, v24), 0.04347826f, -0.08695652f);
        v26 = -(int32_t)(v24 < 2.0f);
        v27 = sub_143c5a340(sub_144d9f7c0(a1->f0x9c_32));
        v28 = *(ptr_u *)local_de8;
        if (!(f32_fma(as_f32(~v26 & as_u32(v25)), 2.5f - as_f32((uint32_t)v27), as_f32((uint32_t)v27)) > as_f32((uint32_t)a4) - v28->f0x8_f32)) {
            v29 = (struct s_1440e4d60_38 *)sub_14540d1f0(v28->f0x20_32);
            if (v29 != NULL) {
                if (((uint32_t)28 >> (v29->f0x30_32 & 0x1f)) & 1) {
                    sub_144e40a00(((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v29->f0x9c_32, 28), local_e18);
                    if (*(float_u *)&local_e18[8] > 0.0f) {
                        v23 = 0;
                    }
                }
            }
        } else {
            v23 = 0;
        }
    }
    sub_144e510e0(local_de8);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v30 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v30 && v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return v23;
}

void sub_1440e51d0(struct s_1440e51d0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    sub_144dc3790(&local_28, a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), *(uint128_u *)a1);
    *(uint128_t *)a1 = v6;
    a1->f0x8_f32 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)) + -0.2f;
    return;
}

int8_t sub_1440e5260(struct s_1400d0320_1 *a1, void *a2, void *a3)
{
    uint32_t v1, v12;
    uint64_t v2, v14, v15, v16, v17, v19, v23, v24;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    void *v11, *v13, *v21;
    uint16_t v18;
    struct s_1440e5260_34 *v20, *v22;
    uint8_t v25;
    uint128_t local_e18;
    uint8_t local_e08[32];
    uint8_t local_de8[40];
    uint8_t local_dc0[8];
    uint8_t local_db8[1248];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(local_de8);
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v1 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, local_dc0, v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_db8[1048];
        v4 = *(v256_u *)&local_db8[1080];
        v5 = *(v256_u *)&local_db8[1016];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_db8[1093];
        *(v256_u *)&local_8b0[1088] = v4;
        *(v256_u *)&local_8b0[1056] = v3;
        v6 = *(v256_u *)&local_db8[1136];
        v7 = *(v256_u *)&local_db8[1168];
        *(v256_u *)&local_8b0[1024] = v5;
        *(v256_u *)local_438 = v6;
        *(v256_u *)&local_438[32] = v7;
        v8 = *(v256_u *)&local_db8[1216];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_db8[1200];
        *(v256_u *)&local_438[80] = v8;
    }
    *(ptr_u *)local_de8 = local_db8;
    *(uint128_u *)&local_de8[8] = 0;
    *(uint64_u *)&local_de8[24] = 0x1ffffffff;
    *(uint32_u *)&local_de8[32] = 0;
    *(uint8_t *)&local_de8[36] = 0;
    *(ptr_u *)local_8d8 = local_438;
    *(v256_u *)&local_db8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_db8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[40] = 0xffff;
    v10 = *(uint128_t *)a3;
    v9 = *(uint128_t *)a2;
    v11 = (void *)sub_144febb80(local_8d8);
    *(uint128_t *)local_e08 = v9;
    *(uint128_t *)&local_e08[16] = v10;
    local_e18 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    sub_1453159b0(v11, local_e08, &local_e18);
    *(uint64_u *)&local_8b0[1104] = 0x800200;
    *(uint64_u *)&local_8b0[1096] = 0x2004003e84;
    sub_144f64030(local_8d8, a1, 0);
    *(ptr_u *)&local_438[376] = local_de8;
    v12 = *(uint32_u *)&local_de8[32];
    if (__builtin_expect(!!(v12 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_de8[24]);
        *(uint16_u *)&local_de8[30] = 0;
        *(uint32_u *)&local_de8[32] = 0;
        v13 = *(ptr_u *)local_de8;
        if (v13 == NULL) goto L_b18;
        memset(v13, 0, (uint32_t)*(uint16_u *)&local_de8[28] << 6);
        if (*(uint16_u *)&local_de8[28] != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = *(uint64_u *)local_de8 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < *(uint16_u *)&local_de8[28]);
        }
    }
    v17 = *(uint64_u *)local_de8;
    if (__builtin_expect(!!(v17 == 0), 0)) {
    L_b18:
        sub_144ec6720();
        v18 = *(uint16_u *)&local_de8[28];
        v19 = (uint32_t)v18 << 6;
        v20 = (struct s_1440e5260_34 *)sub_144f97130(v19);
        if (__builtin_expect(!!(v18 != 0 && v20 != NULL), 1)) {
            v21 = (void *)v20 + v19;
            v22 = v20;
            do {
                *(v256_u *)((void *)v22 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v22 = v256(0, 0, 0, 0);
                v22->f0x20_64 = 0xffffffff00000000;
                v22->f0x28_16 = 0xffff;
                v22 = (void *)v22 + 64;
            } while (v22 != v21);
        }
        *(ptr_u *)local_de8 = v20;
        sub_144ec6670();
        *(uint8_t *)&local_de8[36] = 1;
        v17 = *(uint64_u *)local_de8;
    }
    sub_144f65500(*(uint64_u *)local_8d8, v17, *(uint16_u *)&local_de8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_de8;
    v23 = sub_1400d0610(local_8d8, 0);
    sub_144e510e0(local_de8);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v24 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v24 && v24 != 0), 0)) {
        sub_144d9c130(v24);
    }
    v25 = (uint8_t)v23 ^ 1;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return v25;
}
