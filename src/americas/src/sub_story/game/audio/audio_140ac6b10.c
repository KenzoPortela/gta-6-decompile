#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ac6b10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_140ac6b10(struct s_140ac6b20_0 *a1)
{
    return sub_140ac6b20(a1, 0);
}

int32_t sub_140ac6b20(struct s_140ac6b20_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    struct s_140ac6b20_32 *v1;
    struct s_140ac6b20_33 *v2;
    struct s_140ac6b20_34 *v3;
    uint32_t v4;
    struct s_144e409c0_0 *v5;
    struct s_140ac6b20_35 *v6;
    uint128_t v7, v8, v9, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    float v10, v11, v13, v14, v15, v34, v35, v36, v37;
    void *v12, *v17;
    bool v16;
    uint64_t v18;
    struct s_14017c310_0 *v19;
    uint32_t local_7c;
    uint128_t local_78;

    v1 = (struct s_140ac6b20_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140ac6b20_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = (struct s_140ac6b20_34 *)sub_144e58940(v2->f0x9c_32);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    v5 = (struct s_144e409c0_0 *)sub_1450bb780(v3->f0x9c_32);
    if (v5 == NULL) {
        return v4;
    }
    v6 = (struct s_140ac6b20_35 *)a1->f0x8_64;
    sub_144e409c0(v5, &local_78);
    v7 = v_shuffle32x4(v_fmul32x4(local_78, *(uint128_u *)((void *)v3 + 80)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v9) / v6->f0x14_f32;
    v11 = as_f32((uint32_t)(~insert128(v9, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32)));
    a1->f0x30_f32 = v11;
    if (a2 != 0) {
        v12 = (void *)a1 + 52;
        *(float_u *)v12 = v11;
    } else {
        v13 = a1->f0x34_f32;
        v14 = *(float_u *)&g_14abbef4c;
        if (v11 > v13) {
            v15 = v13 + v14;
            v16 = !(v15 > v11);
        } else {
            if (!(v13 > v11)) goto L_140ac6c1d;
            v15 = v13 - v14;
            v16 = !(v11 > v15);
        }
        a1->f0x34_f32 = v15;
        if (!v16) {
            v17 = (void *)a1 + 52;
            *(float_u *)v17 = v11;
        }
    }
L_140ac6c1d:
    v18 = sub_144e6ea40(v2->f0x9c_32);
    if (v18 != 0) {
        v19 = (struct s_14017c310_0 *)sub_144e6e9f0(v18);
        v20 = *(uint128_t *)((void *)v3 + 64);
        v21 = v_fmul32x4(v20, v20);
        v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = rsqrtps(v23);
        v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
        v26 = v_fcmp_olt32x4(*(uint128_t *)((void *)v3 + 96), 0);
        v27 = v_select32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
        v28 = v3->f0x48_32;
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = rcpps(v27);
        v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v29);
        v32 = rcpps(v31);
        v33 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v34 = as_f32((uint32_t)v_select32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v31));
        v35 = v34 * v34;
        v36 = v35 * v35;
        v37 = f32_fma(v36 * v36 * v34, f32_fma(v35, f32_fma(v35, f32_fma(v35, f32_fma(v35, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v35 * v34, f32_fma(v35, f32_fma(v35, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v33 & (((uint32_t)v31 & 0x80000000) | 0x3fc90fdb)) + v34));
        local_7c = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v29)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v37 + as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v37), 0, 32)));
        sub_14017c310(v19, (uint64_t)v6->f0x10_32 | 0x300000000, (void *)a1 + 52, 2);
        sub_14017c310(v19, 0x35b2abed8, &local_7c, 2);
        return v4;
    }
    return 0;
}
