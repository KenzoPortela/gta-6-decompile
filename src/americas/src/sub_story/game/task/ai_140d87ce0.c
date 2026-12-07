#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d87ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb3b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_140d87ce0(struct s_140d87d10_2 *a1, struct s_140d87ce0_1 *a2)
{
    sub_140d87da0(a1, a2->f0x9c_32);
    sub_140d87d10((void *)a1 + 24, a2->f0x9c_32, a1); return;
}

void sub_140d87d10(void *a1, uint32_t a2, struct s_140d87d10_2 *a3)
{
    struct s_144e40a00_0 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_28;

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        sub_144e40a00(v1, &local_28);
        v3 = local_28;
        v4 = v_fmul32x4(v3, v3);
        v2 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.25f);
    }
    v5 = sub_140d87d80(a3->f0x8_32, a3->f0xc_32);
    if (v2 == 0 || as_f32((uint32_t)v5) > 0.1f) {
        *(uint8_t *)a1 = v2;
    }
    return;
}

float sub_140d87d80(float a1, uint128_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)a2) - a1;
    return f32_max_x86(as_f32((uint32_t)(insert128(a2, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v1) * *(float_u *)&g_14abbef54;
}

void sub_140d87da0(struct s_140d87da0_0 *a1, uint32_t a2)
{
    struct s_140d87da0_32 *v1;
    struct s_140d87da0_33 *v2;
    uint32_t v3;

    v1 = (struct s_140d87da0_32 *)sub_140d87e30(a2, a1->f0x0_32, (uint16_t)a1->f0x4_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (a1->f0x10_64 == 0) {
            v2 = (struct s_140d87da0_33 *)sub_140682120(v1->f0x20_64, a1->f0x4_16);
            v3 = v2->f0x34_32;
            a1->f0xc_32 = v3;
            a1->f0x10_64 = (uint64_t)v1;
            goto L_b5;
        }
    }
    a1->f0x10_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    v3 = a1->f0xc_32;
    v2 = (struct s_140d87da0_33 *)sub_140682120(v1->f0x20_64, a1->f0x4_16);
L_b5:
    a1->f0x8_32 = v3;
    a1->f0xc_32 = v2->f0x34_32;
    return;
}

void *sub_140d87e30(uint32_t a1, uint32_t a2, uint16_t a3)
{
    struct s_140d87e30_32 *v1;
    uint32_t v2;
    struct s_140d87e30_33 *v3;
    int32_t v4;

    v1 = (struct s_140d87e30_32 *)sub_14518cf60(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    if ((int32_t)v1->f0x24_32 >= 1) {
        v2 = 0;
        for (;;) {
            v3 = (struct s_140d87e30_33 *)sub_1407abda0(v1->f0x28_64, v2);
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3, v2)   == a2), 0)) {
                if ((uint8_t)sub_1424fc360(v3->f0x20_64, a3) != 0) {
                    return (void *)v3;
                }
            }
            v4 = v2 + 1;
            if (v4 >= (int32_t)v1->f0x24_32) {
                return NULL;
            }
            v2 = v4;
        }
    }
    return NULL;
}
