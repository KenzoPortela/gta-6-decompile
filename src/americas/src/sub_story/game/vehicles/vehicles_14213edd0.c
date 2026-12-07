#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14213edd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c390.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_144b353d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/peds/peds_145315b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

int32_t sub_14213edd0(struct class_1466d7820 *a1, struct s_14213edd0_1 *a2, struct s_14213edd0_2 *a3)
{
    uint64_t rbp;
    uint32_t v1, v29;
    struct s_1405cd7e0_0 *v2;
    uint64_t v3, v4, v14, v31;
    struct s_14213edd0_32 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v32;
    float v16;
    bool v30;
    uint8_t local_110[4];
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1405cd7e0_0 *)sub_1450b03f0(v1);
    if (v2 != NULL) {
        v3 = sub_14078c390(v1);
        v4 = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)0);
        }
        v5 = (struct s_14213edd0_32 *)sub_144fa1860(v1);
        if (v5 != NULL && (v5->f0xe59_8 & 0x10) != 0) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)0);
        }
        v6 = *(uint128_t *)((void *)v2 + 80);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
        v12 = sub_144f7b090(v11, v_shuffle32x4(v11, v11, 1, 1, 3, 3));
        local_108 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_108, &local_f8);
        v13 = local_f8;
        v14 = *(uint64_u *)atan2f;
        v15 = ((fn_t)v14)(&local_108, &local_f8);
        sub_1405cd7e0(v2, &local_10c, local_110);
        v16 = as_f32(local_10c);
        ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a2, (void *)a3 + 16,   &v17);
        v18 = v_fsub32x4(*(uint128_t *)a3, v13);
        v19 = ((fn_t)v14)(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v18, v18, 1, 1, 3, 3));
        v20 = (uint32_t)v15;
        v21 = v_fsub32x4(v_shuffle32x4(v19, v12, 0, 4, 2, 3), v_shuffle32x4(v20, v20, 0, 0, 0, 0));
        v22 = v_select32x4(v_fcmp_ole32x4(0, v21), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v23 = v_fadd32x4(v22, v21);
        v24 = fmodf(v23, 6.2831855f);
        v25 = v_fsub32x4(v_shuffle32x4(v24, as_u128(fmodf(v_shuffle32x4(v23, v23, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v22);
        v26 = v_select32x4(v_fcmp_ole32x4(v25, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v25);
        v27 = v_fcmp_olt32x4(v26, 0);
        v28 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
        v29 = movemask64x2(v_shuffle32x4(v27, v27, 0, 0, 5, 5));
        if (((uint8_t)v29 & 2) != 0) {
            v28 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (((uint8_t)v29 & 1) != 0) {
            v26 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (as_f32((uint32_t)v26) >= 1.1f) {
            v30 = !(1.57f > as_f32((uint32_t)v28));
            v31 = sub_144b37470(a1->f0x364_32, v2);
            if ((v30 | (uint8_t)v31) != 0) {
                v4 = (uint32_t)v31;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)((v31 & 0xffffffffffffff00) | 1));
            }
        } else if (!(1.57f > as_f32((uint32_t)v28))) {
            v31 = v29;
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)((v31 & 0xffffffffffffff00) | 1));
        }
        v32 = ((float (*)(FD_ANYARGS))sub_14541e760)(v26, 0.15f, 0.8f, v17, f32_min_x86(as_f32((uint32_t)v17), f32_max_x86(v16, 0.9f)), 0,   &v31);
        if (as_f32((uint32_t)v17) + -0.05f > as_f32((uint32_t)v32)) {
            a3->f0x18_64 = 0x500000002;
            a3->f0x10_32 = v32;
            v31 = 0x500000002;
        }
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)((v31 & 0xffffffffffffff00) | 1));
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v2);
}
