#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14104b750.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a2a0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/peds/peds_143809480.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

void sub_14104b750(struct s_14104b750_0 *a1)
{
    uint64_t v1;
    struct s_14104b750_32 *v2;
    int64_t v3;
    uint8_t v4, v6;
    struct s_14104b750_33 *v5;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_14104b7e0((void *)a1 + 1952); return;
    }
    v2 = (struct s_14104b750_32 *)sub_14515d910(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        sub_14104b7e0((void *)a1 + 1952); return;
    }
    if ((int32_t)v2->f0x94_32 >= 1) {
        v3 = 0;
        v4 = 1;
        do {
            v5 = *(ptr_u *)(v2->f0x98_64 + (v3 << 3));
            v6 = v4 & (uint8_t)sub_144fbcfc0(v5->f0xa0_32, v5->f0x110_64, 0);
            v3 = v3 + 1;
            v4 = v6;
        } while (v3 < (int32_t)v2->f0x94_32);
        if (v6 == 0) {
            sub_14104b7e0((void *)a1 + 1952); return;
        }
    }
    return;
}

uint64_t sub_14104b7e0(struct s_14104b7e0_0 *a1)
{
    uint32_t v1;
    struct s_14104b7e0_33 *v2;
    struct s_14104b7e0_34 *v3;
    uint64_t v4, v34;
    uint128_t v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v35;
    uint8_t v11;
    uint64_t local_e0;
    uint8_t local_d8[48];

    v1 = *(uint32_u *)(a1->f0x40_64 + 156);
    v2 = (struct s_14104b7e0_33 *)sub_144f80af0(v1);
    if ((~a1->f0x48_8 & 3) != 0) {
        return (uint64_t)v2;
    }
    if (v2 == NULL || (v2->f0x668_8 & 1) == 0) {
        v3 = (struct s_14104b7e0_34 *)sub_144faf160(v1);
        if (v3 == NULL) {
            *(ptr_u *)local_d8 = &local_e0;
            local_e0 = (uint64_t)a1;
            *(ptr_u *)&local_d8[8] = (void *)sub_143809480;
            *(ptr_u *)&local_d8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
            v2 = (struct s_14104b7e0_33 *)sub_1402e5b80(6, local_d8);
        } else {
            v4 = sub_144e67180(v1);
            v5 = *(uint128_t *)&a1->f0x100_32;
            v6 = *(uint128_t *)((void *)a1 + 272);
            v7 = *(uint128_t *)((void *)a1 + 288);
            v8 = a1->f0x128_32;
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = *(uint128_t *)((void *)a1 + 304);
            v11 = a1->f0x16d_8;
            v12 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
            v13 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
            v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
            v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
            v16 = v_fadd32x4(v15, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
            v17 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v15), v16, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18 = rsqrtps(v17);
            v19 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
            v20 = v_fadd32x4(v19, v14);
            v21 = v_fsub32x4(v19, v14);
            v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v23 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
            v24 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
            v25 = (uint32_t)v22;
            v26 = v_fmuladd32x4(v7, v7, v_fmuladd32x4(v6, v6, v_fmul32x4(v5, v5)));
            v27 = a1->f0x100_32;
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v29 = a1->f0x114_32;
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = (uint32_t)v_fcmp_olt32x4(0, v16);
            *(uint128_t *)local_d8 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v17, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v28, v9) & v_fcmp_olt32x4(v30, v9), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v17, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v28, v30), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v17, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v17, 4, 1, 2, 3)))));
            v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v33 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32), v10));
            v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
            v35 = rsqrtps(v26);
            *(uint128_t *)&local_d8[16] = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v34 << 64) | v34, 0, 1, 2, 4);
            *(uint128_t *)&local_d8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v26);
            v2 = (struct s_14104b7e0_33 *)sub_1402897c0(v3, 100000000.0f, local_d8, v11, 1, (uint8_t)v4 ^ 1, 0);
            v3->f0xc7_8 = 0;
        }
    }
    return (uint64_t)v2;
}
