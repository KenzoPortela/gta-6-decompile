#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143121100.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"

int32_t sub_143121100(struct s_144eb6c10_0 *a1, void *a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v24;
    uint64_t v2, v17, v26;
    uint32_t v3, v15, v16, v18, v20, v21, v23;
    int32_t v4;
    float v5, v11, v12, v13, v14, v19;
    struct s_143121100_32 *v6;
    struct s_143121100_33 *v7;
    uint128_t v8, v9, v10, v22, v25;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (void *)a6;
    *(uint32_u *)v1 = 0xffffffff;
    local_88 = *(uint128_t *)a2;
    if ((uint8_t)sub_140ce5ac0(a1, &local_88, local_78, &local_9c, &local_a0, 0, 34, 0x7f7fffff) == 0) {
        return 0;
    }
    v2 = sub_144eb6c10(a1);
    v3 = local_9c;
    v4 = v3 + 1;
    if (v4 >= (int32_t)v2) {
        return 0;
    }
    v5 = as_f32(local_a0);
    v6 = (struct s_143121100_32 *)sub_144eb7050(a1, v3);
    v7 = (struct s_143121100_33 *)sub_144eb7050(a1, (uint32_t)v4);
    if (((v7 == NULL) | (v6 == NULL)) != 0) {
        return 0;
    }
    v8 = *(uint128_u *)v6;
    v9 = v_fsub32x4(*(uint128_u *)v7, v8);
    v10 = v_fmul32x4(v9, v9);
    v11 = as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))));
    v12 = -v5;
    v13 = f32_fma(v12, v11, v11);
    if (!(as_f32((uint32_t)a3) > v13)) {
        v14 = as_f32((uint32_t)a3);
        v15 = v3;
    } else {
        v16 = v3 + 2;
        if (v16 == (uint32_t)v2) {
            return 0;
        }
        v17 = v16;
        v18 = 0xffffffff;
        v19 = as_f32((uint32_t)a3) - v13;
        for (;;) {
            v20 = v17 - 1;
            v6 = (struct s_143121100_32 *)sub_144eb7050(a1, v20);
            v7 = (struct s_143121100_33 *)sub_144eb7050(a1, (uint32_t)v17);
            if (v6 == NULL || v7 == NULL) {
                return 0;
            }
            v8 = *(uint128_u *)v6;
            v21 = v18 - 1;
            v9 = v_fsub32x4(*(uint128_u *)v7, v8);
            v22 = v_fmul32x4(v9, v9);
            v11 = as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))));
            if (v18 != 0) {
                v13 = v11;
            } else {
                v13 = f32_fma(v12, v11, v11);
            }
            if (!(v19 > v13)) {
                v14 = v19;
                v15 = v20;
                break;
            }
            v23 = (uint32_t)v17 + 1;
            if ((uint32_t)v2 == v23) {
                return 0;
            }
            v17 = v23;
            v18 = v21;
            v19 = v19 - v13;
        }
    }
    v24 = (void *)a5;
    v25 = (uint128_t)as_u32((v11 + v14 - v13) / v11);
    *(uint128_t *)a4 = v_fmuladd32x4(v9, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v8);
    if (v7->f0x2c_8 < 3) {
        if (v6->f0x2c_8 < 3) {
            sub_1451b5e10(*(uint64_u *)&g_14a9e88c0, local_98, v6, v7, 0);
            v26 = (uint64_t)local_98;
        } else {
            sub_144eb5a60(*(uint64_u *)&g_14a9e88c0, local_98, v6, v7);
            v26 = (uint64_t)local_98;
        }
    } else {
        sub_144eb5a10(*(uint64_u *)&g_14a9e88c0, local_98, v6, v7);
        v26 = (uint64_t)local_98;
    }
    *(uint128_t *)v24 = *(uint128_t *)v26;
    *(uint32_u *)v1 = v15;
    return (__clobbered_rcx & 0xffffffffffffff00) | 1;
}
