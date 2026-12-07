#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1453506d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_1453506d0(struct s_1453506d0_0 *a1, uint8_t a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)a1 + 112;
    local_f8 = *(uint128_t *)v1;
    sub_144dc3790(&local_f8, &local_c8);
    local_108 = local_c8;
    sub_145044fb0(local_b8, &local_108);
    local_118 = *(uint128_t *)v1;
    sub_144dc3790(&local_118, &local_d8);
    v3 = local_d8;
    v2 = *(uint128_t *)&local_b8[48];
    sub_145350840(&local_e8, a1->f0x9c_32);
    v4 = local_e8;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    ((void (*)(FD_ANYARGS))sub_1453508c0)(a1,   &v8);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (!(as_f32((uint32_t)v7) > as_f32((uint32_t)v8) * as_f32((uint32_t)v8)) && a1->f0x30_8 != 3) {
            return 0;
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_145350880)(a1,   &v9);
        if (!(as_f32((uint32_t)v7) > as_f32((uint32_t)v8) * as_f32((uint32_t)v8))) {
            return 0;
        }
        v10 = v_fsub32x4(v3, v2);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v9) * as_f32((uint32_t)v9) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
            return 0;
        }
    }
    sub_140637390(a1);
    return 1;
}

void sub_145350840(void *a1, uint32_t a2)
{
    struct s_144e40a00_0 *v1;

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a2);
    if (v1 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    sub_144e40a00(v1, a1); return;
}

void sub_145350880(struct s_145350880_0 *a1)
{
    uint8_t v1;
    struct s_144db5c70_0 *v2;
    struct s_144db5c70_0 *v3;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 == 3) {
            v2 = *(ptr_u *)&g_149ce2278;
            if (v2 != NULL) {
                sub_144db33a0(v2, 0x34d90761); return;
            }
        }
    } else {
        v3 = *(ptr_u *)&g_149ce2278;
        if (v3 != NULL) {
            sub_144db33a0(v3, 0xdd245b9c); return;
        }
    }
    return;
}

void sub_1453508c0(struct s_1453508c0_0 *a1)
{
    uint8_t v1;
    struct s_144db5c70_0 *v2;
    struct s_144db5c70_0 *v3;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 == 3) {
            v2 = *(ptr_u *)&g_149ce2280;
            if (v2 != NULL) {
                sub_144db33a0(v2, 0x34d90761); return;
            }
        }
    } else {
        v3 = *(ptr_u *)&g_149ce2280;
        if (v3 != NULL) {
            sub_144db33a0(v3, 0xdd245b9c); return;
        }
    }
    return;
}
