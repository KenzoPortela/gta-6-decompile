#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383a250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

float sub_14383a250(struct s_14383a250_0 *a1)
{
    uint128_t v1;
    float v2;

    v1 = sub_14383a290(a1->f0x9c_32);
    v2 = f32_min_x86(as_f32((uint32_t)sub_14383a360(a1->f0x9c_32)), as_f32((uint32_t)v1));
    return v2;
}

float sub_14383a290(uint32_t a1)
{
    uint64_t v1, v5;
    uint16_t v2;
    uint128_t v3;
    void *v4, *v6;
    float v7, v8, v9, v10, v11;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 1.0f;
    }
    v2 = *(uint16_u *)&g_149e41818;
    if (__builtin_expect(!!(v2 < 2), 0)) {
        return 1.0f;
    }
    v3 = sub_1401ff510(sub_144e6e9f0(v1), 0xc822bf3b);
    v4 = *(ptr_u *)&g_149e41810;
    v5 = 1;
    do {
        v6 = v4 + (v5 << 3);
        v7 = *(float_u *)v6;
        if (!(v7 >= as_f32((uint32_t)v3))) goto continue_14383a2f6;
        v8 = 0.017453292f * *(float_u *)(v6 - 8);
        v9 = v7 * 0.017453292f;
        if (__builtin_expect(!!(v8 != v9), 1)) {
            v10 = *(float_u *)(v6 - 4);
            v11 = (as_f32((uint32_t)v3) - v8) / (v9 - v8);
            return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11))), *(float_u *)(v6 + 4) - v10, v10);
        }
    continue_14383a2f6:
        v5 = v5 + 1;
    } while (v2 != v5);
    return 1.0f;
}

float sub_14383a360(uint32_t a1)
{
    struct s_14383a360_32 *v1;
    uint16_t v2;
    float v3, v7, v8, v9, v10;
    void *v4, *v6;
    uint64_t v5;

    v1 = (struct s_14383a360_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = *(uint16_u *)&g_149e41828;
    if (v2 < 2) {
        return 1.0f;
    }
    v3 = v1->f0x14a0_f32;
    v4 = *(ptr_u *)&g_149e41820;
    v5 = 1;
    do {
        v6 = v4 + (v5 << 3);
        v7 = *(float_u *)v6;
        if (!(v7 >= v3)) goto continue_14383a3a2;
        v8 = *(float_u *)(v6 - 8);
        if (__builtin_expect(!!(v8 != v7), 1)) {
            v9 = *(float_u *)(v6 - 4);
            v10 = (v3 - v8) / (v7 - v8);
            return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), *(float_u *)(v6 + 4) - v9, v9);
        }
    continue_14383a3a2:
        v5 = v5 + 1;
    } while (v2 != v5);
    return 1.0f;
}
