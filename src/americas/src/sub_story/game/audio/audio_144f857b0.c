#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_14006add0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/audio/audio_1400f4b50.h"
#include "americas/src/sub_story/game/audio/audio_1400f4bb0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5030.h"
#include "americas/src/sub_story/game/audio/audio_1400f5040.h"
#include "americas/src/sub_story/game/audio/audio_1400f50c0.h"
#include "americas/src/sub_story/game/stats/stats_1400f51c0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/camera/camera_14049ba80.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/task/ai_1406291b0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f170.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/audio/audio_140e04e90.h"
#include "americas/src/sub_story/game/task/ai_14152d220.h"
#include "americas/src/sub_story/game/frontend/frontend_141b21960.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144f86cb0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc70.h"
#include "americas/src/sub_story/game/control/control_1453575b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144f857b0(struct s_144f857b0_0 *a1)
{
    uint128_t v1, v3, v4, v6, v9, v12, v14, v16, v17, v18, v19, v20, v54;
    void *v2, *v15, *v21, *v23, *v27, *v32;
    uint64_t v5, v24, v25, v31, v40, v41, v46, v56;
    float v7, v8, v10, v11, v43, v44, v51;
    uint8_t v13;
    uint32_t v22, v28, v29, v30, v33, v36, v37, v38, v39, v45, v47, v48, v49, v55, v57, v58, v59;
    struct s_1400f4b50_0 *v26;
    int32_t v34, v42, v50, v53, v60;
    bool v35, v52;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[33];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    sub_144eb9a00(&local_e8);
    v1 = local_e8;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 3) != 0) {
        a1->f0xa0_32 = 0;
    } else {
        v2 = (void *)a1 + 144;
        v3 = *(uint128_t *)v2;
        v4 = v_fcmp_ole32x4(v3, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)));
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v3) & v4) & 3) == 0), 0)) {
            a1->f0xa0_32 = 0;
        } else {
            v5 = *(uint64_u *)atan2f;
            v6 = ((fn_t)v5)(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v3, v3, 1, 1, 3, 3), v4);
            v7 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v1, v1, 1, 1, 3, 3))) - as_f32((uint32_t)v6);
            v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v9 = fmodf(v8 + v7, 6.2831855f);
            v10 = as_f32((uint32_t)v9) - v8;
            v11 = *(float_u *)&g_14abbef4c;
            a1->f0xa0_32 = (uint32_t)-(int32_t)(1e-6f < v11) & as_u32(as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32))) / v11);
            *(uint128_t *)v2 = local_e8;
        }
    }
    sub_144ebabe0(&local_f8);
    v12 = local_f8;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v13 = a1->f0x6c_8;
    if (v13 == 1) {
        sub_140e04e90(local_128);
        v14 = *(uint128_t *)local_128;
    } else {
        v14 = 0;
    }
    v15 = (void *)a1 + 128;
    v16 = *(uint128_t *)v15;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(v12, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0), 1)) {
        if (v13 != 0) {
            v17 = *(uint128_t *)((void *)a1 + 176);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v17) & v_fcmp_ole32x4(v17, v_fadd32x4(v14, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) goto L_144f859e3;
        }
        if (__builtin_expect(!!(a1->f0x158_8 == 0 && a1->f0x170_8 == 1 && *(uint8_t *)&g_14a9ec598 == 0 && a1->f0x171_8 == 0 && a1->f0x172_8 == 0 && a1->f0x189_8 != 1), 1)) {
            return;
        }
    }
L_144f859e3:
    if (*(uint64_u *)&g_14927f930 == (uint64_t)a1 && (v18 = v_fsub32x4(v12, v16), v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7), v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), (v_fcmp_uge32x4(u128(0x451c4000451c4000, 0x451c4000451c4000), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        local_c8 = v12;
        local_b8 = v16;
        sub_1400f51c0(&local_b8, &local_c8);
    }
    a1->f0x189_8 = 0;
    *(uint128_t *)v15 = local_f8;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        *(uint128_t *)((void *)a1 + 176) = v14;
        a1->f0xc0_32 = (uint32_t)sub_1400f5030();
    }
    sub_1400f50c0(a1, &local_a8);
    local_d8 = local_a8;
    sub_1400f5040(a1, local_128, &local_d8);
    *(uint128_t *)&a1->f0xd0_32 = *(uint128_t *)local_128;
    v21 = (void *)a1 + 224;
    a1->f0xf0_8 = *(uint8_t *)&local_128[32];
    *(uint128_t *)v21 = *(uint128_t *)&local_128[16];
    v22 = a1->f0x104_32;
    if (v22 != 0) {
        v23 = (void *)a1->f0x108_64;
        v24 = (uint64_t)v22 << 3;
        v25 = 0;
        do {
            v26 = *(ptr_u *)(v23 + v25);
            if (__builtin_expect(!!((uint8_t)sub_144f85f50((void *)a1 + 208, (void *)v26 + 64) == 0), 0)) {
                sub_1400f4b50(v26, 0);
            } else {
                sub_1400f4b50(v26, 1);
                sub_144f86050(v26);
            }
            v25 = v25 + 8;
        } while (v24 != v25);
    }
    v27 = (void *)a1->f0x140_64;
    v28 = a1->f0x138_32 << 4;
    if (__builtin_expect(!!(v28 == 0), 0)) {
        v29 = 0;
    } else {
        v29 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 80 + (v29 & 0xf)))) break;
            v30 = v29 + 1;
            if (v28 == v30) {
                v29 = v28;
                break;
            }
            v29 = v30;
        }
    }
    v31 = (uint64_t)(v29 >> 4) * 80 + ((uint64_t)(v29 & 0xf) << 2);
    if (__builtin_expect(!!(v31 != (uint64_t)v28 * 5), 1)) {
        v32 = v27 + (v31 + 16);
        v33 = v28;
        do {
            v34 = *(uint32_u *)v32;
            v35 = v34 == 2147483647;
            *(uint32_u *)local_128 = v35 ? v34 : v34 >> 16;
            *(uint32_u *)&local_128[4] = v35 ? 0 : (int32_t)(int16_t)v34;
            if ((uint8_t)sub_144f85f50((void *)a1 + 208, local_128) == 0) {
                if (v29 != v33) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 80 + (v29 & 0xf)))) break;
                        v36 = v29 + 1;
                        if (v33 == v36) {
                            v29 = v33;
                            break;
                        }
                        v29 = v36;
                    }
                }
                sub_14152d220((void *)a1 + 312, v29);
                v27 = (void *)a1->f0x140_64;
                v37 = a1->f0x138_32 << 4;
                if (__builtin_expect(!!(v29 == v37), 0)) {
                    v33 = v29;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 80 + (v29 & 0xf)))) {
                            v33 = v37;
                            break;
                        }
                        v38 = v29 + 1;
                        if (v37 == v38) {
                            v33 = v37;
                            v29 = v33;
                            break;
                        }
                        v29 = v38;
                    }
                }
            } else if (v29 == v33) {
                v33 = v29;
            } else {
                for (;;) {
                    v39 = v29 + 1;
                    if (v39 >= v33) {
                        if (v39 == v33) {
                            v29 = v33;
                            break;
                        }
                        v29 = v39;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v39 >> 4) * 80 + (v39 & 0xf)))) {
                            v29 = v39;
                            break;
                        }
                        v29 = v39;
                    }
                }
            }
            v40 = (uint64_t)(v29 >> 4) * 80 + (uint64_t)v27 + ((uint64_t)(v29 & 0xf) << 2);
            v32 = (void *)(v40 + 16);
        } while (v40 != (uint64_t)(a1->f0x138_32 & 0xfffffff) * 80 + a1->f0x140_64);
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_149276e50 == 1 && a1->f0x68_32 == 4), 0)) {
        a1->f0x170_8 = 1;
        return;
    }
    v41 = sub_144f86280();
    a1->f0x171_16 = 0;
    if ((uint32_t)v41 < 4) {
        local_138 = 0x7fffffff;
    } else {
        local_138 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 72);
    }
    v42 = f32_to_i32_trunc(f32_round_ceil(a1->f0xdc_f32 * 0.03125f));
    if (__builtin_expect(!!(v42 < 0), 1)) {
        local_13c = 0;
    } else {
        v43 = f32_round_floor(a1->f0xd0_f32);
        local_13c = 0;
        v44 = f32_round_floor(a1->f0xd4_f32);
        local_130 = (uint32_t)((int32_t)f32_to_i32_trunc(v43) >> 5);
        local_134 = ((uint64_t)(uint32_t)v42 << 1) + 1;
        v45 = ((int32_t)f32_to_i32_trunc(v44) >> 5) - v42;
        v46 = (uint32_t)-v42;
        for (;;) {
            v47 = v46 + local_130;
            v48 = v45;
            v49 = local_134;
            do {
                *(uint32_u *)local_128 = v47;
                *(uint32_u *)&local_128[4] = v48;
                if (__builtin_expect(!!((uint8_t)sub_1400f4bb0(a1, local_128) != 0), 1)) {
                    v50 = local_13c + 1;
                    local_13c = v50;
                    if (v50 >= (int32_t)local_138) {
                        a1->f0x170_8 = 0;
                        return;
                    }
                }
                v48 = v48 + 1;
                v49 = v49 - 1;
            } while (v49 != 0);
            if ((uint32_t)v46 != (uint32_t)v42) {
                v46 = (uint32_t)(v46 + 1);
            } else {
                break;
            }
        }
    }
    v51 = a1->f0xec_f32;
    v52 = f32_unordered(v51, 0.0f);
    if (!f32_lessgreater(v51, 0.0f) && !v52) {
        a1->f0x170_8 = 1;
        return;
    }
    v53 = f32_to_i32_trunc(f32_round_ceil(v51 * 0.03125f));
    if (v53 < 0) {
        a1->f0x170_8 = 1;
        return;
    }
    v54 = *(uint128_t *)v21;
    local_134 = ((uint64_t)(uint32_t)v53 << 1) + 1;
    local_130 = (uint32_t)((int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v54))) >> 5);
    v55 = ((int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle32x4(v54, v54, 1, 1, 3, 3)))) >> 5) - v53;
    v56 = (uint32_t)-v53;
    for (;;) {
        v57 = v56 + local_130;
        v58 = v55;
        v59 = local_134;
        do {
            *(uint32_u *)local_128 = v57;
            *(uint32_u *)&local_128[4] = v58;
            if (__builtin_expect(!!((uint8_t)sub_1400f4bb0(a1, local_128) != 0), 0)) {
                v60 = local_13c + 1;
                local_13c = v60;
                if (__builtin_expect(!!(v60 >= (int32_t)local_138), 0)) {
                    a1->f0x170_8 = 0;
                    return;
                }
            }
            v58 = v58 + 1;
            v59 = v59 - 1;
        } while (v59 != 0);
        if (__builtin_expect(!!((uint32_t)v56 != (uint32_t)v53), 0)) {
            v56 = (uint32_t)(v56 + 1);
        } else {
            break;
        }
    }
    a1->f0x170_8 = 1;
    return;
}

int32_t sub_144f85f50(struct s_144f85f50_0 *a1, struct s_144f85f50_1 *a2)
{
    struct s_144f85f50_0 *rsi;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t v12;
    struct s_144f86ac0_1 *v13;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x0_64;
    v2 = v_shl32x4(v1, 5);
    v3 = v_sitof32x4(v_add32x4(v2, u128(0x2000000020, 0x2000000020)));
    v4 = *(uint128_t *)a1;
    v5 = insert128(v_sitof32x4(v2) ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v3, 64, 64);
    v6 = v_shuffle32x4(v3, v3, 0, 1, 5, 5);
    v7 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v6, v5), v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v5, v6), v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v8 = v_fmul32x4(v4, v4);
    v9 = v_fmul32x4(v7, v7);
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v11 = *(uint128_t *)((void *)a1 + 16);
        local_38 = v1;
        local_28 = v11;
        if (__builtin_expect(!!((uint8_t)sub_144eb95f0(&local_28, &local_38) == 0), 1)) {
            return 0;
        }
        rsi = a1;
    }
    v12 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x20_8 != 1) {
        return v12;
    }
    v13 = *(ptr_u *)&g_149283b68;
    if (v13 == NULL) {
        return v12;
    }
    if ((uint8_t)sub_144f86ac0(a2, v13) != 0) {
        return v12;
    }
    return 0;
}

uint64_t sub_144f86050(struct s_144f86050_0 *a1)
{
    uint64_t rdx;
    struct s_144f86050_32 *v1;
    uint64_t v2;
    uint8_t v3, v35, v36;
    int32_t v4;
    struct s_144f86050_33 *v5;
    float v6, v8, v17;
    bool v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34;
    struct s_144f86050_34 *v16;

    v1 = (struct s_144f86050_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1->f0x48_8 != 1), 0)) {
        v2 = 0;
        v3 = 0;
        sub_144f86240(a1, v2);
        return ((uint64_t (*)(FD_ANYARGS))sub_144f86260)(a1, v3);
    }
    v4 = v1->f0x10_32;
    if (v4 < 1) {
        v2 = 0;
        v3 = 0;
        sub_144f86240(a1, v2);
        return ((uint64_t (*)(FD_ANYARGS))sub_144f86260)(a1, v3);
    }
    v5 = (struct s_144f86050_33 *)sub_14501bc70(v1);
    v6 = v5->f0x1c_f32;
    v7 = f32_unordered(v6, 0.0f);
    if ((!f32_lessgreater(v6, 0.0f) && !v7) || *(uint8_t *)&g_14a9e8acc != 0 || (v8 = v6 + 32.0f, v9 = v_shl32x4((uint128_t)*(uint64_u *)a1->f0x28_64, 5), v10 = (uint128_t)as_u32(v8 * v8), v11 = v_fadd32x4(v_sitof32x4(v_add32x4(v9, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v9)), v12 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(*(uint128_u *)((void *)v5 + 16))), v13 = v_fmul32x4(v12, v12), v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
        v15 = *(uint128_t *)v5;
        v16 = (struct s_144f86050_34 *)a1->f0x28_64;
        v17 = (float)v4 + 22.627417f;
        v18 = v_shl32x4((uint128_t)v16->f0x0_64, 5);
        v19 = (uint128_t)as_u32(v17 * v17);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = v_fadd32x4(v_sitof32x4(v_add32x4(v18, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v18));
        if (v16->f0x3c_32 == 0) {
            v22 = v16->f0xb8_32;
            v23 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v21, u128(0x3f0000003f000000, 0x3f0000003f000000)), 4, 5, 2, 3), v15);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v2 = (rdx & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v20, v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
            v3 = 0;
            sub_144f86240(a1, v2);
            return ((uint64_t (*)(FD_ANYARGS))sub_144f86260)(a1, v3);
        }
        v26 = v16->f0xbc_32;
        v27 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v28 = v16->f0xc0_32;
        v29 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v27, 4, 5, 2, 3), v15);
        v30 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v27, 4, 5, 2, 3), v15);
        v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = (v_fcmp_uge32x4(v20, v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v36 = (v_fcmp_uge32x4(v20, v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v2 = ((uint64_t)(uint32_t)(((uint64_t)v16 & 0xffffffffffffff00) | v35) & 0xffffffffffffff00) | (v35 & v36);
        v3 = v36 ^ v35;
        sub_144f86240(a1, v2);
        return ((uint64_t (*)(FD_ANYARGS))sub_144f86260)(a1, v3);
    }
    v2 = 0;
    v3 = 0;
    sub_144f86240(a1, v2);
    return ((uint64_t (*)(FD_ANYARGS))sub_144f86260)(a1, v3);
}

void sub_144f86240(struct s_144f86240_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x180_8 != a2), 0)) {
        a1->f0x180_8 = a2;
    }
    return;
}

void sub_144f86260(struct s_144f86260_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x181_8 != a2), 0)) {
        a1->f0x181_8 = a2;
    }
    return;
}

int32_t sub_144f86280(void)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14a9ec598 != 0), 0)) {
        v1 = 0;
    } else if ((uint8_t)sub_144f862f0() != 0) {
        v1 = 1;
    } else if ((uint8_t)sub_144f862d0() != 0) {
        v1 = 2;
    } else {
        v1 = 4 - (uint32_t)((uint8_t)((uint8_t)sub_144f862e0() - 2) < 5);
    }
    return v1;
}

int8_t sub_144f862d0(void)
{
    return *(uint32_u *)&g_147453ed0 != 0;
}

int8_t sub_144f862e0(void)
{
    return *(uint8_t *)&g_147128740;
}

int32_t sub_144f862f0(void)
{
    if ((uint8_t)sub_144f86320() != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f86360() == 0), 1)) {
            return sub_144f86710();
        }
    }
    return 0;
}

int8_t sub_144f86320(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144f86350();
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        v2 = 1;
    } else {
        v2 = *(uint64_u *)&g_14a94d9f8 != 0;
    }
    return v2;
}

int8_t sub_144f86350(void)
{
    return *(uint8_t *)&g_1498c13c4;
}

int32_t sub_144f86360(void)
{
    uint64_t rbx;
    uint64_t v1, v2, v4, v8, v20, v22, v25, v28, v38;
    struct s_144f86360_34 *v3, *v21;
    uint32_t v5, v6, v9, v12, v13, v23, v24, v26, v32, v33, v35, v36;
    bool v7, v10, v15, v19, v27, v31, v34, v40;
    int64_t v11, v14, v16, v17, v18, v29, v30, v37, v39;
    uint64_t local_38;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0 && *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2200) == 0), 1)) {
        v1 = (rbx & 0xffffffffffffff00) | *(uint8_t *)&g_1498c1454;
    } else {
        v2 = *(uint64_u *)&g_148012a10;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v3->f0x1440_8 = 1;
            v4 = sub_1400063f0();
            v3->f0x1438_64 = v4;
        } else {
            v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v4 != v2) {
            v5 = *(uint32_u *)&g_1480129f8;
            for (;;) {
            continue_b12:
                if (__builtin_expect(!!((v5 & 0x1ff0000) == 0), 1)) {
                    v6 = atomic_cas32((uint64_t)&g_1480129f8, v5, v5 + 1);
                    v7 = v5 == v6;
                    if (v7) break;
                    v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                } else {
                    v8 = v5;
                    v9 = atomic_cas32((uint64_t)&g_1480129f8, v5, v5 + 256);
                    v10 = v5 == v9;
                    if (__builtin_expect(!!(v5 != v9), 1)) {
                        v5 = v10 ? v8 : (uint64_t)v9;
                        continue;
                    }
                    v11 = *(uint64_u *)&g_148012a00;
                    v12 = ((uint32_t)*(uint64_u *)&g_148012a00 >> 7) & 0xffffff;
                    v13 = v12;
                    while (v13 != 0) {
                        if (v11 < 4294967296) {
                            pause();
                            v11 = *(uint64_u *)&g_148012a00;
                        } else {
                            v14 = atomic_cas64((uint64_t)&g_148012a00, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                            v15 = v11 == v14;
                            v16 = v15 ? v11 : v14;
                            if (v11 == v16) {
                                v5 = v8;
                                goto continue_b12;
                            }
                            v11 = v16;
                        }
                        v13 = v13 - 1;
                    }
                    v17 = *(uint64_u *)&g_148012a00;
                    do {
                        local_38 = v17;
                        for (; v17 <= 4294967295; v17 = local_38) {
                            if ((uint8_t)sub_140006180(&g_148012a00, 1, &local_38) != 0) {
                                v5 = v8;
                                goto continue_b12;
                            }
                        }
                        v18 = atomic_cas64((uint64_t)&g_148012a00, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                        v19 = v17 == v18;
                        v17 = v19 ? v17 : v18;
                    } while (local_38 != (uint64_t)v17);
                    v5 = v8;
                }
            }
        }
        v1 = *(uint8_t *)&g_1498c1444;
        v20 = *(uint64_u *)&g_148012a10;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v21 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v21->f0x1440_8 = 1;
            v22 = sub_1400063f0();
            v21->f0x1438_64 = v22;
        } else {
            v22 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v22 == v20) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v23 = atomic_add32((uint64_t)&g_1480129f8, 0xffffffff);
        v24 = v23 - 1;
        if ((uint8_t)v24 != 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if (__builtin_expect(!!((v24 & 0xff0000) != 0), 0)) {
            v25 = v24;
            for (;;) {
                if (((uint32_t)v25 & 0xff0000) == 0) {
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v26 = atomic_cas32((uint64_t)&g_1480129f8, (uint32_t)v25, (uint32_t)(v25 - 0x10000));
                v27 = (uint32_t)v25 == v26;
                v28 = v27 ? (uint64_t)(uint32_t)v25 : (uint64_t)v26;
                if ((uint32_t)v25 != v26) {
                    v25 = v28;
                } else {
                    v29 = *(uint64_u *)&g_148012a08;
                    for (;;) {
                        local_38 = v29;
                        for (;;) {
                            if (v29 > -1) {
                                v30 = atomic_cas64((uint64_t)&g_148012a08, (uint64_t)v29, (uint64_t)(v29 + 4294967296));
                                v31 = v29 == v30;
                                v29 = v31 ? v29 : v30;
                                if (local_38 == (uint64_t)v29) goto break_b46;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_148012a08, 1, &local_38) != 0) goto break_b46;
                            v29 = local_38;
                        }
                    }
                }
            break_b46:
                if (v27) {
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            }
        }
        if ((v24 & 0xff00) == 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v32 = *(uint32_u *)&g_1480129f8;
        for (;;) {
            v33 = atomic_cas32((uint64_t)&g_1480129f8, v32, v32 & 0xffff00ff);
            v34 = v32 == v33;
            v35 = v34 ? (uint64_t)v32 : (uint64_t)v33;
            if (v32 != v33) {
                v32 = v35;
            } else {
                break;
            }
        }
        v36 = (v35 >> 8) & 0xff;
        if (v36 == 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v37 = *(uint64_u *)&g_148012a00;
        v38 = (uint64_t)v36 << 32;
        local_38 = v37;
        for (;;) {
            if (v37 < 0) {
                if ((uint8_t)sub_1400062d0(&g_148012a00, v36, &local_38) != 0) break;
                v37 = local_38;
            } else {
                v39 = atomic_cas64((uint64_t)&g_148012a00, (uint64_t)v37, v37 + v38);
                v40 = v37 == v39;
                v37 = v40 ? v37 : v39;
                if (local_38 == (uint64_t)v37) break;
                local_38 = v37;
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_144f86710(void)
{
    uint64_t rbx;
    uint64_t v1, v2, v4, v8, v20, v22, v25, v28, v38;
    struct s_144f86710_34 *v3, *v21;
    uint32_t v5, v6, v9, v12, v13, v23, v24, v26, v32, v33, v35, v36;
    bool v7, v10, v15, v19, v27, v31, v34, v40;
    int64_t v11, v14, v16, v17, v18, v29, v30, v37, v39;
    uint64_t local_38;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0 && *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2200) == 0), 0)) {
        v1 = (rbx & 0xffffffffffffff00) | *(uint8_t *)&g_1498c1454;
    } else {
        v2 = *(uint64_u *)&g_148012a10;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v3->f0x1440_8 = 1;
            v4 = sub_1400063f0();
            v3->f0x1438_64 = v4;
        } else {
            v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v4 != v2) {
            v5 = *(uint32_u *)&g_1480129f8;
            for (;;) {
            continue_b12:
                if (__builtin_expect(!!((v5 & 0x1ff0000) == 0), 1)) {
                    v6 = atomic_cas32((uint64_t)&g_1480129f8, v5, v5 + 1);
                    v7 = v5 == v6;
                    if (v7) break;
                    v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                } else {
                    v8 = v5;
                    v9 = atomic_cas32((uint64_t)&g_1480129f8, v5, v5 + 256);
                    v10 = v5 == v9;
                    if (__builtin_expect(!!(v5 != v9), 1)) {
                        v5 = v10 ? v8 : (uint64_t)v9;
                        continue;
                    }
                    v11 = *(uint64_u *)&g_148012a00;
                    v12 = ((uint32_t)*(uint64_u *)&g_148012a00 >> 7) & 0xffffff;
                    v13 = v12;
                    while (v13 != 0) {
                        if (v11 < 4294967296) {
                            pause();
                            v11 = *(uint64_u *)&g_148012a00;
                        } else {
                            v14 = atomic_cas64((uint64_t)&g_148012a00, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                            v15 = v11 == v14;
                            v16 = v15 ? v11 : v14;
                            if (v11 == v16) {
                                v5 = v8;
                                goto continue_b12;
                            }
                            v11 = v16;
                        }
                        v13 = v13 - 1;
                    }
                    v17 = *(uint64_u *)&g_148012a00;
                    do {
                        local_38 = v17;
                        for (; v17 <= 4294967295; v17 = local_38) {
                            if ((uint8_t)sub_140006180(&g_148012a00, 1, &local_38) != 0) {
                                v5 = v8;
                                goto continue_b12;
                            }
                        }
                        v18 = atomic_cas64((uint64_t)&g_148012a00, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                        v19 = v17 == v18;
                        v17 = v19 ? v17 : v18;
                    } while (local_38 != (uint64_t)v17);
                    v5 = v8;
                }
            }
        }
        v1 = *(uint8_t *)&g_1498c1444;
        v20 = *(uint64_u *)&g_148012a10;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v21 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v21->f0x1440_8 = 1;
            v22 = sub_1400063f0();
            v21->f0x1438_64 = v22;
        } else {
            v22 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v22 == v20) {
            return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 & 2) >> 1);
        }
        v23 = atomic_add32((uint64_t)&g_1480129f8, 0xffffffff);
        v24 = v23 - 1;
        if (__builtin_expect(!!((uint8_t)v24 != 0), 0)) {
            return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 & 2) >> 1);
        }
        if (__builtin_expect(!!((v24 & 0xff0000) != 0), 0)) {
            v25 = v24;
            for (;;) {
                if (((uint32_t)v25 & 0xff0000) == 0) {
                    return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 & 2) >> 1);
                }
                v26 = atomic_cas32((uint64_t)&g_1480129f8, (uint32_t)v25, (uint32_t)(v25 - 0x10000));
                v27 = (uint32_t)v25 == v26;
                v28 = v27 ? (uint64_t)(uint32_t)v25 : (uint64_t)v26;
                if ((uint32_t)v25 != v26) {
                    v25 = v28;
                } else {
                    v29 = *(uint64_u *)&g_148012a08;
                    for (;;) {
                        local_38 = v29;
                        for (;;) {
                            if (v29 > -1) {
                                v30 = atomic_cas64((uint64_t)&g_148012a08, (uint64_t)v29, (uint64_t)(v29 + 4294967296));
                                v31 = v29 == v30;
                                v29 = v31 ? v29 : v30;
                                if (local_38 == (uint64_t)v29) goto break_b46;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_148012a08, 1, &local_38) != 0) goto break_b46;
                            v29 = local_38;
                        }
                    }
                }
            break_b46:
                if (v27) {
                    return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 & 2) >> 1);
                }
            }
        }
        if ((v24 & 0xff00) == 0) {
            return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 & 2) >> 1);
        }
        v32 = *(uint32_u *)&g_1480129f8;
        for (;;) {
            v33 = atomic_cas32((uint64_t)&g_1480129f8, v32, v32 & 0xffff00ff);
            v34 = v32 == v33;
            v35 = v34 ? (uint64_t)v32 : (uint64_t)v33;
            if (v32 != v33) {
                v32 = v35;
            } else {
                break;
            }
        }
        v36 = (v35 >> 8) & 0xff;
        if (v36 == 0) {
            return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 & 2) >> 1);
        }
        v37 = *(uint64_u *)&g_148012a00;
        v38 = (uint64_t)v36 << 32;
        local_38 = v37;
        for (;;) {
            if (v37 < 0) {
                if ((uint8_t)sub_1400062d0(&g_148012a00, v36, &local_38) != 0) break;
                v37 = local_38;
            } else {
                v39 = atomic_cas64((uint64_t)&g_148012a00, (uint64_t)v37, v37 + v38);
                v40 = v37 == v39;
                v37 = v40 ? v37 : v39;
                if (local_38 == (uint64_t)v37) break;
                local_38 = v37;
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 & 2) >> 1);
}

int8_t sub_144f86ac0(struct s_144f86ac0_0 *a1, struct s_144f86ac0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v6, v7, v14;
    struct class_146324a90 *v5, *v8, *v11;
    uint64_t v9, v12, v13, v15, v16;
    uint32_t v10;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[12];

    v1 = a1->f0x0_64;
    v2 = v_shuffle64x2(*(uint128_u *)((void *)a2 + 144) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)((void *)a2 + 160), 0, 2);
    local_c8 = v1;
    sub_144f86cb0(&local_c8, &local_b8);
    v3 = local_b8;
    if (__builtin_expect(!!((v_fcmp_ugt32x4(v_shuffle64x2(v3, v3, 1, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v2) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        return 0;
    }
    v4 = v_shl32x4(v1, 5);
    v5 = (struct class_146324a90 *)a2->f0x18_64;
    v6 = v_fmul32x4(v_fadd32x4(v_sitof32x4(v_add32x4(v4, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v4)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (v5 == NULL) {
        local_d8 = v_shuffle32x4(v_shuffle32x4(v6, 0x38d1b717, 0, 1, 4, 3), v6, 0, 1, 2, 4);
        v7 = 0x38d1b717;
    } else {
        v5->vt->vf4(v5, local_a8);
        v8 = (struct class_146324a90 *)a2->f0x18_64;
        v7 = (uint128_t)as_u32(*(float_u *)&local_a8[8] + 0.0001f);
        local_d8 = v_shuffle32x4(v_shuffle32x4(v6, v7, 0, 1, 4, 3), v6, 0, 1, 2, 4);
        if (v8 != NULL) {
            v9 = v8->vt->vf8(v8, &local_d8);
            if ((uint8_t)v9 != 0) {
                return 1;
            }
        }
    }
    *(uint64_u *)local_a8 = 0x400000004;
    sub_1453575b0(a1->f0x0_32, a1->f0x4_32, local_a8);
    v10 = *(uint32_u *)&local_a8[4];
    if (v10 == 0) {
        return 0;
    }
    v11 = (struct class_146324a90 *)a2->f0x18_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = (uint64_t)v10 << 4;
    v13 = 16;
    for (;;) {
        v14 = *(uint128_t *)(local_108 + v13 + 96);
        local_e8 = v_shuffle32x4(v_shuffle32x4(v14, v7, 0, 1, 4, 3), v14, 0, 1, 2, 4);
        if (v11 != NULL) {
            v15 = (uint64_t)v11->vt->vf8;
            if (v15 != (uint64_t)class_146324a90__vf8) {
                v16 = ((fn_t)v15)(v11, &local_e8);
            } else {
                v16 = class_146324a90__vf8(v11, &local_e8);
            }
            if ((uint8_t)v16 != 0) {
                return 1;
            }
        }
        if (v12 == v13) break;
        v13 = v13 + 16;
        v11 = (struct class_146324a90 *)a2->f0x18_64;
    }
    return 0;
}
