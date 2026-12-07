#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442d4150.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

uint64_t sub_1442d4150(struct s_1442d41f0_0 *a1, struct s_1442d4150_1 *a2)
{
    struct s_1442d4150_32 *v1;

    v1 = (struct s_1442d4150_32 *)a2->f0x8_64;
    return sub_1442d41f0(a1, v1->f0x48_32, v1->f0x4c_32, a2->f0x1c_32);
}

int8_t sub_1442d4170(struct s_1442d4170_0 *a1)
{
    int32_t v1, v4;
    struct s_143cac6a0_0 *v2;
    uint128_t v3;
    uint128_t local_28;
    uint128_t local_18;

    if (a1->f0xa0_8 == 1) {
        v1 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
        v2 = (struct s_143cac6a0_0 *)sub_144e63d10(v1);
        if (v2 != NULL) {
            v3 = *(uint128_t *)((void *)a1 + 144);
            v4 = *(uint32_u *)&g_14abbef4c;
            local_28 = 0;
            local_18 = v3;
            sub_143cac6a0(v2, v4, &local_18, &local_28, 0, 1);
        }
    }
    a1->f0xa0_8 = 0;
    return 1;
}

uint64_t sub_1442d41f0(struct s_1442d41f0_0 *a1, uint128_t a2, uint128_t a3, float a4)
{
    float v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9;
    struct s_1442d41f0_32 *v6;
    uint32_t v10, v15, v17;
    struct s_1442d41f0_34 *v11;
    uint64_t v12, v13;
    uint8_t v14;
    void *v16;
    uint32_t local_6c;
    uint8_t local_68[64];

    v1 = as_f32((uint32_t)a3) - as_f32((uint32_t)a2);
    v2 = v_fsub32x4(*(uint128_t *)((void *)a1 + 112), *(uint128_u *)((void *)a1 + 128));
    v3 = (uint128_t)as_u32(f32_max_x86(0.1f, as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) <= as_f32((uint32_t)a3)), 0, 32), insert128(a3, as_u32(v1 + 1.0f), 0, 32), insert128(a3, as_u32(v1), 0, 32))) * as_f32(as_u32(a4) & 0x7fffffff)));
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rcpps(v4);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_68 = 0x3f800000;
    *(uint32_u *)&local_68[20] = 0x3f800000;
    *(uint32_u *)&local_68[40] = 0x3f800000;
    v6 = (struct s_1442d41f0_32 *)a1->f0x68_64;
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000)), v5, v_fneg32x4(v5)), v2);
    sub_1417b17d0(v6->f0x328_32, v6->f0x330_64, local_68);
    v8 = (uint32_t)v7;
    v9 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)&local_68[16], v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_68)));
    *(uint128_t *)((void *)a1 + 144) = v9;
    v10 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v11 = (struct s_1442d41f0_34 *)sub_144e63d10(v10);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        return (uint64_t)v11;
    }
    v12 = sub_144dd11b0(v10);
    if ((uint8_t)v12 == 0) {
        *(uint128_t *)((void *)v11 + 1568) = v9;
        if ((int8_t)v11->f0x234_8 > -1) {
            v11 = (struct s_1442d41f0_34 *)v12;
        } else {
            v13 = v11->f0x8_64 & 0xfffffffffffffff0;
            v14 = *(uint8_t *)(v13 + 48);
            v11 = (struct s_1442d41f0_34 *)sub_144dd12a0(v14, *(uint32_u *)(v13 + 156), &local_6c);
            if ((uint8_t)(uint64_t)v11 != 0) {
                v15 = local_6c;
                v11 = *(ptr_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v14 << 3)) + 16);
                v16 = (void *)v11 + ((uint64_t)(v15 >> 5) << 2);
                v17 = atomic_or32((uint64_t)v16, (uint32_t)1 << ((uint8_t)v15 & 0x1f));
            }
        }
    } else {
        a1->f0xa0_8 = 1;
        v11 = (struct s_1442d41f0_34 *)v12;
    }
    return (uint64_t)v11;
}
