#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412631d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26e80.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/streaming/streaming_14142d050.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f7ad70.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/audio/audio_1454640f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1412631d0(struct class_14640f810 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3, v6, v7, v11, v12, v16, v23, v26, v27;
    uint8_t v2, v35;
    uint32_t v4, v5, v8, v10, v22;
    struct s_1412631d0_34 *v9;
    struct s_14017c310_0 *v13;
    uint128_t v14, v15, v19, v21, v30, v31;
    float v17, v18, v20, v32, v33;
    void *v24;
    struct s_1412631d0_37 *v25;
    struct s_144f7ad70_3 *v28;
    struct s_1412631d0_38 *v29;
    struct s_140264ac0_0 *v34;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint8_t local_e8[114];
    uint8_t local_68[32];

    sub_144ecf9d0(a1);
    sub_140881990(a1->f0x10_64, 0x6d6a0d2d, 1, a4);
    sub_140881990(a1->f0x10_64, 0xdfff0cc9, 1, __noarg);
    sub_140881990(a1->f0x10_64, 0x1dfbbb00, 1, __noarg);
    ((int32_t (*)(FD_ANYARGS))sub_1454640f0)(a1, 3, 1,   &v1);
    v2 = a1->f0x538_8;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    v4 = v2 != 2 ? (uint32_t)(((uint64_t)(v2 == 1) << 2) + 2) : 5;
    if ((uint8_t)(v3 - 1) > 1) {
        v5 = 2;
    } else {
        sub_1454640f0(a1, 16, 1);
        ((int32_t (*)(FD_ANYARGS))sub_14125e100)(a1, 16,   &v6);
        v3 = (v6 & 0xffffffffffffff00) | a1->f0x538_8;
        v5 = 1;
    }
    sub_1454640f0(a1, 24, (uint8_t)v3 == 1);
    sub_14125c3e0(a1, 2, v5, v4, a1->f0x520_32);
    v7 = a1->f0x10_64 + 156;
    v8 = *(uint32_u *)v7;
    v9 = (struct s_1412631d0_34 *)sub_145311f50(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v9->f0x10_8 = v9->f0x10_8 | 8;
        v10 = *(uint32_u *)v7;
    }
    v11 = sub_1451cada0(v10);
    if (v11 != 0) {
        *(uint32_u *)local_e8 = 0x4ad1dc4f;
        *(uint64_u *)&local_e8[96] = 0;
        *(uint64_u *)&local_e8[104] = 0x600000000;
        *(uint128_u *)&local_e8[16] = 0;
        *(uint32_u *)&local_e8[32] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint8_t *)&local_e8[112] = 0;
        }
        *(uint8_t *)&local_e8[113] = 0;
        *(uint64_u *)&local_e8[8] = sub_1411111c0(0x4ad1dc4f);
        sub_141261f90(v11 + 1928, &local_f8, local_e8);
    }
    v12 = sub_140d277b0(a1);
    if (v12 != 0) {
        v13 = (struct s_14017c310_0 *)sub_1452c44c0(a1->f0x10_64);
        if (v13 != NULL) {
            v14 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1120), *(uint128_u *)(v12 + 64));
            v15 = atan2f(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v14, v14, 1, 1, 3, 3));
            v16 = sub_14142d5a0(a1->f0x520_32);
            v17 = as_f32((uint32_t)v15) - a1->f0x270_f32;
            v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v19 = fmodf(v18 + v17, 6.2831855f);
            v20 = as_f32((uint32_t)v19) - v18;
            v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
            if ((uint8_t)v16 == 0) {
                v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21)), v21, insert128(v21, as_u32(as_f32((uint32_t)v21) + 6.2831855f), 0, 32));
            } else {
                v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21)), insert128(v21, as_u32(as_f32((uint32_t)v21) + -6.2831855f), 0, 32), v21);
            }
            local_fc = v22;
            sub_14017c310(v13, 0x7e22d63f, &local_fc, 0x8000);
            v23 = sub_1450bd950(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v23 != 0) {
                v24 = (void *)(v23 + 1840);
                sub_14125a400(a1, local_e8, v24);
                v25 = *(ptr_u *)&local_e8[48];
                local_100 = 0x40400000;
                if (v25 != NULL) {
                    if ((uint8_t)sub_14142d5a0(a1->f0x520_32) != 0) {
                        v26 = v25->f0x8_32;
                        v27 = (__clobbered_rdx & 0xffffffffffffff00) | v25->f0xc_8;
                        v28 = (void *)v25 + 16;
                        goto L_b21;
                    }
                }
                v29 = *(ptr_u *)&local_e8[56];
                if (v29 != NULL) {
                    v26 = v29->f0x8_32;
                    v27 = (__clobbered_rdx & 0xffffffffffffff00) | v29->f0xc_8;
                    v28 = (void *)v29 + 16;
                L_b21:
                    sub_144f7ad70(v26, v27, &local_f8, v28);
                    v30 = v_fsub32x4(local_f8, *(uint128_u *)&local_e8[32]);
                    v31 = v_fmul32x4(v30, v30);
                    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                    v33 = as_f32(rsqrtss(as_u32(v32)));
                    local_100 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v32), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32), 0, 32);
                }
                sub_14017c310(v13, 0x99cf5933, &local_100, 0x8000);
            }
        }
    }
    if ((a1->f0x5e5_8 & 0x40) != 0) {
        sub_1412624a0(a1, 0);
    }
    sub_14125e030(a1->f0x10_64, local_68);
    sub_14125bab0(a1, local_68, 2);
    v34 = (struct s_140264ac0_0 *)sub_1452c44c0(a1->f0x10_64);
    if (v34 != NULL) {
        if (a1->f0x274_8 == 1) {
            if ((uint8_t)sub_140d27780(a1, 22) == 0) {
                *(uint8_t *)local_e8 = 1;
                sub_140264ac0(v34, 0x26d5165b, local_e8, 0x8000);
            }
        }
        if ((a1->f0x5e6_8 & 1) != 0) {
            *(uint8_t *)local_e8 = 1;
            sub_140264ac0(v34, 0xcfd20f3e, local_e8, 0x8000);
        }
        if (a1->f0x538_8 == 2) {
            *(uint8_t *)local_e8 = 1;
            sub_140264ac0(v34, 0x17756d7e, local_e8, 0x8000);
        }
    }
    v35 = a1->f0x538_8;
    sub_14125dcb0(a1, v35 != 1 ? (v35 == 2 ? (uint32_t)0xfcf4d9a0 : 0x785feacb) : 0x7463638d, 0x2c437d89, 0xbd6b2c2c, 0xf1821243);
    sub_1412636b0(a1);
    sub_144ecf9b0();
    return;
}

void sub_1412636b0(struct class_14640f810 *a1)
{
    struct s_14004cf50_2 *v1;
    uint8_t local_1;

    v1 = (struct s_14004cf50_2 *)a1->f0x10_64;
    local_1 = 1;
    sub_14047d840((void *)a1 + 1024, &local_1, 0xf7c2c0c7, v1);
    return;
}
