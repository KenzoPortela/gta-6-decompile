#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14347c5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1400c0370.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/renderer/renderer_1411254a0.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/task/ai_143478fa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"

int32_t sub_14347c5d0(struct s_14347c5d0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t r14;
    struct s_14347c5d0_32 *v1;
    void *v2, *v21, *v22;
    struct s_14347c5d0_33 *v3;
    bool v4, v43;
    uint128_t v5, v6, v8, v9, v10, v13, v14, v23, v24, v25, v26, v27, v28, v33, v36, v38, v40, v42;
    float v7, v11, v29, v34, v35, v37, v39, v41;
    struct s_14347c5d0_34 *v12;
    uint32_t v15, v17, v19, v20, v32;
    struct s_14347c5d0_35 *v16;
    struct s_14347c5d0_37 *v18;
    uint64_t v30;
    struct s_14347c5d0_36 *v31;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if ((a1->f0x350_32 & 0x7f) == 4) {
        return 0;
    }
    v1 = (struct s_14347c5d0_32 *)a1->f0x10_64;
    v2 = (void *)a1 + 800;
    if (((v1 == NULL) | ((uint8_t)sub_145311e60(v2) ^ 1)) != 0) {
        return 0;
    }
    v3 = (struct s_14347c5d0_33 *)sub_144f200a0(a1->f0x368_32);
    v4 = v3 == NULL;
    if (v4) {
        ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v5);
        ((__regs_t (*)(FD_ANYARGS))sub_143478fa0)(a1,   &v6);
        v7 = as_f32((uint32_t)v6);
    } else {
        if ((uint8_t)sub_1411254a0(v3->f0x9c_32) != 0) {
            return 0;
        }
        ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v5);
        ((__regs_t (*)(FD_ANYARGS))sub_143478fa0)(a1,   &v8);
        local_a8 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_a8, &local_c8);
        sub_144ff9ee0(v2, &local_d8, 0);
        if (as_f32((uint32_t)v5) > 1.5f) {
            return 0;
        }
        v9 = v_fsub32x4(local_c8, local_d8);
        v10 = v_fmul32x4(v9, v9);
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        if (v11 > 12.25f) {
            return 0;
        }
        if (f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8)) > 1.5f) {
            return 0;
        }
        if (v11 > 1.9599999f) {
            return 0;
        }
        r14 = 0;
        v7 = as_f32((uint32_t)v8);
    }
    v12 = (struct s_14347c5d0_34 *)sub_1409f59d0(a1);
    if (v12 != NULL) {
        if (v12->f0x4d4_f32 > 0.15f) {
            return 0;
        }
    }
    if (a2 != 0) {
        v13 = 0x3e800000;
    } else {
        v13 = 0x3e4ccccd;
    }
    if (as_f32((uint32_t)sub_141821a80(a1)) > as_f32((uint32_t)v13)) {
        return (r14 & 0xffffffffffffff00) | 1;
    }
    v14 = sub_140a00000(v1->f0x9c_32);
    v15 = a1->f0x368_32;
    v16 = (struct s_14347c5d0_35 *)sub_144f200a0(v15);
    if (v16 == NULL) {
        v17 = v15 & 0x1ffff;
        if (v17 == 0x1ffff) {
            return 0;
        }
        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
        if (v18 == NULL) {
            return 0;
        }
        v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v17 << 2));
        if (((v19 >> 17) & 0x3ff) != v15 >> 22) {
            return 0;
        }
        v20 = v18->f0x30_32;
        if ((v19 & v20) != v20) {
            return 0;
        }
        v21 = (void *)v18->f0x0_64;
        if (v21 == NULL) {
            return 0;
        }
        v22 = v21 + v17 * v18->f0x8_32;
        if (*(uint8_t *)(v22 + 48) != 2) {
            return 0;
        }
        v23 = *(uint128_t *)(v22 + 80);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
        v29 = as_f32((uint32_t)sub_144f7b090(v28, v_shuffle32x4(v28, v28, 1, 1, 3, 3)));
        r14 = 0;
    } else {
        v30 = sub_144d9f7c0(v16->f0x9c_32);
        if (v30 == 0) {
            return 0;
        }
        v31 = (struct s_14347c5d0_36 *)sub_144e2c880(v30);
        v32 = v31->f0x10_32;
        local_b8 = *(uint128_t *)v31;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v32, 1,   &v33);
        v29 = as_f32((uint32_t)v33);
    }
    v34 = v29 - as_f32((uint32_t)v14);
    v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v36 = fmodf(v35 + v34, 6.2831855f);
    v37 = as_f32((uint32_t)v36) - v35;
    v38 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32));
    if (v4) {
        v39 = 0.1f;
    } else {
        v40 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        v41 = f32_max_x86(as_f32((uint32_t)v40), as_f32((uint32_t)v5));
        if (a3 != 0) {
            v42 = 0x3e800000;
        } else {
            v42 = 0x3ee66666;
        }
        v39 = as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v41 < 0.64f), 0, 32), v13, v42));
    }
    v43 = !(v7 > 0.0f);
    if (v43 || !(as_f32((uint32_t)v38) > v39)) {
        if (!(as_f32(as_u32(v39) ^ 0x80000000) > as_f32((uint32_t)v38))) {
            return 0;
        }
        if (v43) {
            return (r14 & 0xffffffffffffff00) | 1;
        }
        return 0;
    }
    return (r14 & 0xffffffffffffff00) | 1;
}
