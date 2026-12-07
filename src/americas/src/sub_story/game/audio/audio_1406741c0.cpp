#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406741c0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/scene/scene_14052f740.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140622d30.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/audio/audio_140674770.h"
#include "americas/src/sub_story/game/scene/scene_1407f3b00.h"
#include "americas/src/sub_story/game/streaming/streaming_142a5e9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a74860.h"

int32_t class_146624f30::vf19(uint64_t a2, struct s_140674770_0 *a3, uint128_t a4)
{
    return sub_1406744e0(a3, ((struct s_14057b330_32 *)(this->f0x20_64)), a4);
}

int32_t sub_1406741e0(struct s_1406741e0_0 *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(a1->f0x12c_8 == 2), 0)) {
        v1 = *(uint128_t *)a1;
        local_28 = v1;
        local_38 = *(uint128_t *)a2;
        v2 = sub_142a5e9f0(&local_28, &local_38);
    } else {
        local_18 = *(uint128_t *)a2;
        v2 = sub_140674230(((struct s_140674230_0 *)(a1)), ((struct s_140005a50_0 *)(&local_18)));
    }
    return v2;
}

int32_t sub_140674230(struct s_140674230_0 *a1, struct s_140674230_1 *a2)
{
    uint64_t rsi;
    uint128_t v1, v3, v5, v6, v7;
    float v2;
    uint32_t v4;
    uint8_t local_30[8];
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0x12e_8 == 1), 0)) {
        local_28 = *(uint128_t *)a2;
        sub_1407f3b40(a1, ((struct s_140008a30_3 *)(local_30)), &local_28, 0);
        v1 = *(uint32_u *)local_30;
        v2 = *(float_u *)&local_30[4];
        v3 = *(uint128_u *)a1 ^ u128(0x8000000080000000, 0x8000000080000000);
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v3, v1, 0, 1, 4, -1), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)as_u32(v2), 0, 4, 2, 3), (uint128_t)a1->f0x0_32, 0, 1, 4, 3), (uint128_t)a1->f0x8_32, 0, 1, 2, 4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || !(a1->f0x4_f32 >= v2)) {
            v4 = 0;
        } else {
            v4 = 0.0f >= as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
        }
    } else {
        v5 = a2->f0x8_32;
        v6 = a2->f0x4_32;
        v7 = a2->f0x0_32;
        v4 = (rsi & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 160), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 176), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a1)) + 192), *(uint128_u *)(((char *)((void *)a1)) + 208)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    return v4;
}

int8_t sub_140674320(struct s_140674320_0 *a1, uint8_t a2, int32_t a3)
{
    uint128_t xmm0;
    uint8_t v1, v12, v13, v14;
    uint32_t v2, v3, v9, v10;
    int32_t v4, v11;
    float v5, v6, v7, v8;

    v1 = a1->f0x48_8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = a1->f0x38_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)&g_14ab73138;
    v4 = v3 - v2;
    v5 = (float)a3;
    v6 = (float)v4 / v5;
    v7 = as_f32((uint32_t)(~insert128(xmm0, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32)));
    if (a2 == 1) {
        v8 = v7;
    } else {
        v8 = 1.0f - v7;
    }
    if (__builtin_expect(!!(v1 != a2), 0)) {
        a1->f0x48_8 = a2;
        v9 = v3 + f32_to_i32_trunc(v7 * v5);
        v10 = v9 + (v9 == 0);
        a1->f0x38_32 = v10;
        a1->f0x4b_8 = f32_to_i32_trunc(v8 * 255.0f);
        v11 = v3 - v10;
        v12 = 1;
    } else {
        v13 = a1->f0x4b_8;
        v14 = f32_to_i32_trunc(v8 * 255.0f);
        a1->f0x4b_8 = v14;
        v11 = v4;
        v12 = v13 != v14;
    }
    if (v11 < a3) {
        return v12;
    }
    a1->f0x38_32 = 0;
    a1->f0x48_8 = 0;
    return v12;
}

int32_t class_1461976a0::vf19(uint64_t a2, struct s_140674770_0 *a3, float a4)
{
    struct s_1406743d0_32 *v1;
    uint64_t v2;
    void *v3;
    float v4;
    uint128_t v5, v6;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[8];

    v1 = (struct s_1406743d0_32 *)sub_140655950(this->f0x20_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x18_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            *(uint128_t *)local_58 = 0;
            v4 = 0.0f;
        } else {
            VCALL(v3, 4)(v3, local_58);
            v4 = *(float_u *)&local_58[8];
        }
        *(float_u *)&local_58[8] = v4 * a4;
        this->vf9(local_38);
        v5 = *(uint32_u *)&local_38[4];
        v6 = *(uint32_u *)local_38;
        local_48 = v_shuffle32x4(v_fmax_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v5, v5, 0, 0, 0, 0)), *(uint128_u *)local_58, 4, 5, 6, 3);
        v2 = sub_140674770(a3, &local_48);
    }
    return v2;
}

int8_t class_1461976a0::vf9(void *a2)
{
    struct s_140674480_32 *v1;
    void *v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140674480_32 *)sub_140655950(this->f0x20_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        VCALL(v2, 9)(v2, &local_38, &local_48);
        *(uint128_t *)a2 = v_fsub32x4(local_48, local_38);
    }
    return v1 != NULL;
}

int32_t sub_1406744e0(struct s_140674770_0 *a1, struct s_1406744e0_1 *a2, uint128_t a3)
{
    uint64_t v1, v2, v13, v19;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15;
    int32_t v16, v21, v22;
    uint32_t v17, v20;
    int64_t v18;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[64];
    uint8_t local_c8[80];

    if (a2 == NULL) {
        return 0;
    }
    v1 = VCALL(a2, 7)(a2);
    v2 = *(uint64_u *)(a2->f0x0_64 + 8);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(a2, 0x27acc35b)   == 0), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xe63a0d71)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x9fde1ac6)   == 0) {
                    return 0;
                }
                *(uint128_t *)local_118 = 0;
                *(uint128_t *)local_128 = 0;
                local_138 = 0;
                VCALL(a2, 31)(a2, local_118, local_128, &local_138);
                *(float_u *)&local_118[8] = as_f32((uint32_t)a3) * *(float_u *)&local_118[8];
                *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_108 = v256(0, 0, 0, 0);
                VCALL(a2, 21)(a2, local_108);
                *(uint32_u *)&local_108[56] = 0;
                *(uint32_u *)&local_128[8] = 0;
                v3 = *(uint128_t *)&local_108[16];
                v4 = *(uint128_t *)local_108;
                v5 = *(uint128_t *)&local_108[32];
                v6 = *(uint128_t *)local_128;
                v7 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
                v8 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
                v9 = *(uint32_u *)&local_108[48];
                v10 = *(uint32_u *)&local_108[52];
                v11 = *(uint32_u *)&local_108[56];
                v12 = v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v8, v7, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v7, 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0))))));
                *(uint128_t *)local_c8 = v_fmuladd32x4(v6, u128(0xbf000000bf000000, 0xbf000000bf000000), v12);
                *(uint128_t *)&local_c8[16] = v_fmuladd32x4(v6, u128(0x3f0000003f000000, 0x3f0000003f000000), v12);
                *(uint128_t *)&local_c8[32] = v4;
                *(uint128_t *)&local_c8[48] = v3;
                *(uint128_t *)&local_c8[64] = v5;
                v13 = sub_142a74860(a1, local_c8);
                return v13;
            }
        }
        *(uint128_t *)local_c8 = 0;
        *(uint128_t *)local_108 = 0;
        VCALL(a2, 17)(a2, local_c8);
        VCALL(a2, 14)(a2, local_108);
        v14 = *(uint32_u *)local_c8;
        *(float_u *)&local_108[8] = as_f32((uint32_t)a3) * *(float_u *)&local_108[8];
        v15 = *(uint32_u *)&local_c8[4];
        local_148 = v_shuffle32x4(v_fmin_x86_32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), *(uint128_u *)local_108, 4, 5, 6, 3);
        v13 = sub_140674770(a1, &local_148);
        return v13;
    }
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(a2, 0x6d766374)   == 0) {
        return 0;
    }
    v16 = a2->f0x68_32;
    if (v16 >= 1) {
        v17 = 0;
        v18 = (uint32_t)v16;
        do {
            v19 = sub_1406744e0(a1, ((struct s_14057b330_32 *)(sub_14057d280(((struct s_14057d280_0 *)(a2->f0x60_64)), v18, v17))), a3);
            v20 = v19;
            if ((uint8_t)v19 != 0) {
                return v20;
            }
            v21 = a2->f0x68_32;
            v22 = v17 + 1;
            v17 = v22;
            v18 = (uint32_t)v21;
        } while ((int32_t)v17 < v21);
        return v20;
    }
    return 0;
}
