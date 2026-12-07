#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ac04f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14161b270.h"
#include "americas/src/sub_story/game/task/ai_1419d16b0.h"
#include "americas/src/sub_story/game/task/ai_145244b60.h"

void sub_141ac04f0(struct class_1463c6360 *a1)
{
    struct s_141ac04f0_32 *v1;
    int32_t v2, v4, v5;
    uint128_t v3, v10, v12;
    uint64_t v6, v8;
    float v7, v9, v11;
    struct s_141ac04f0_33 *v13;
    uint32_t local_5c;

    v1 = (struct s_141ac04f0_32 *)a1->f0x290_64;
    v2 = v1->f0x1e8_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (__builtin_expect(!!(v2 != 1), 0)) {
            v3 = 0;
        } else {
            v4 = a1->f0x840_32;
            v5 = a1->f0x738_32;
            v6 = sub_1419d1a40(v1->f0x1cc_32, a1->f0x3d8_32);
            v3 = sub_145244b60((uint32_t)v6, v5, v4);
        }
    } else {
        v7 = a1->f0x840_f32 - a1->f0x750_f32;
        v8 = sub_1419d1a40(v1->f0x1cc_32, a1->f0x3d8_32);
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v10 = fmodf(v9 + v7, 6.2831855f);
        v11 = as_f32((uint32_t)v10) - v9;
        v3 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
        if ((uint32_t)v8 == 3) {
            v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3)), v3, insert128(v3, as_u32(as_f32((uint32_t)v3) + 6.2831855f), 0, 32));
        } else if ((uint32_t)v8 == 2) {
            v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3)), insert128(v3, as_u32(as_f32((uint32_t)v3) + -6.2831855f), 0, 32), v3);
        } else if ((uint32_t)v8 == 1) {
            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v3 = insert128(v12, as_u32(as_f32((uint32_t)v12) + as_f32((uint32_t)v3)), 0, 32);
        }
    }
    a1->f0x854_32 = a1->f0x858_32;
    v13 = (struct s_141ac04f0_33 *)sub_1419d1a70(a1->f0x85c_8, v1->f0x1f0_64, v1->f0x1f8_16, v3);
    if (v13 != NULL) {
        sub_141ac06c0(&local_5c, a1->f0x850_32, v13->f0x4_32);
        a1->f0x854_32 = local_5c;
    }
    return;
}

void sub_141ac06c0(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;

    if (a2 > 3) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        if (a3 > 3) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v2 = (void *)&g_1463cb998;
        break;
    case 1:
        if (a3 > 3) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v2 = (void *)&g_1463cb9a8;
        break;
    case 2:
        if (a3 > 3) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v2 = (void *)&g_1463cb9b8;
        break;
    case 3:
        if (a3 > 3) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v2 = (void *)&g_1463cb9c8;
        break;
    default:
        __unreachable();
    }
    v1 = *(uint32_u *)(v2 + ((int64_t)(int32_t)a3 << 2));
    *(uint32_u *)a1 = v1;
    return;
}
