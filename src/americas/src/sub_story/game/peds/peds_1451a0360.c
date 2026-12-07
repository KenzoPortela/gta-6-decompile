#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a0360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/control/control_1409cade0.h"
#include "americas/src/sub_story/game/task/ai_140ac4310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451a0360(void)
{
    float v1, v2, v3, v10, v14, v31, v32, v33, v34, v38, v40, v49, v51, v55, v60, v63, v64, v74;
    uint64_t v4, v6, v9, v12, v17, v22, v23, v24, v26, v62, v67, v68;
    uint32_t v5, v15, v52, v53, v56, v59, v61, v66, v70, v71, v79, v81, v82;
    uint8_t v7, v18, v20, v57, v58, v69, v76, v80;
    uint16_t v8, v19;
    uint128_t v11, v13, v21, v28, v30, v35, v36, v37, v39, v41, v42, v43, v44, v46, v48, v50;
    void *v16, *v25, *v27, *v29, *v54;
    int32_t v45, v47, v65, v72, v73, v75;
    struct s_1402dde70_1 *v77;
    struct s_1402dde70_2 *v78;
    uint8_t local_1cd;
    uint32_t local_1cc;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[57];
    uint8_t local_154[92];
    uint128_t local_f8;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = *(float_u *)&g_14a91d3a0;
    v3 = *(float_u *)&g_14a91d398;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 6) != 0) {
        v6 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v7 = *(uint32_u *)v4;
        } else {
            v7 = v5;
        }
        if ((v7 & 0x20) == 0) {
            v6 = 88;
        } else {
            v6 = 92;
        }
    }
    v8 = *(uint16_u *)(*(uint64_u *)&g_147c84630 + 16);
    if (v8 == 0) {
        return;
    }
    v9 = *(uint32_u *)&g_147c8615c;
    v10 = v2 * v2;
    v11 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v6) * 1840);
    local_1ac = as_u32(v1 * 3.0f);
    v12 = 0;
    v13 = v11;
    v14 = v1 * 6.0f * v3;
    do {
        if ((int32_t)(v9 + v12) >= v8) {
            v9 = -(uint32_t)v12;
        }
        v15 = v9 + v12;
        v16 = (void *)((uint64_t)v15 * 48 + *(uint64_u *)(*(uint64_u *)&g_147c84630 + 8));
        local_f8 = v_shuffle32x4(v11, v11, 0, 1, 4, 4);
        if (as_f32((uint32_t)sub_1451a0b40(v16, &local_f8)) >= v10) goto continue_b9;
        v17 = *(uint32_u *)&g_147c86158;
        if (__builtin_expect(!!((*(uint32_u *)&g_147c8514c | *(uint32_u *)(g_147c85950 + ((v17 << 11) + (v17 << 2)))) == 0), 0)) {
            *(uint32_u *)&g_147c8615c = v15;
        }
        v18 = *(uint8_t *)v16;
        v19 = *(uint16_u *)(v16 + 16);
        v20 = v18 ^ 1;
        if (v19 <= (uint16_t)v20) goto continue_b9;
        v21 = v_shuffle32x4(v13, v13, 1, 0, 6, 7);
        *(uint128_t *)&local_154[76] = v13;
        local_1c0 = as_u32(v14);
        local_1a0 = v19;
        *(uint128_t *)&local_154[60] = v21;
        v22 = v18 == 0 ? 0 : (uint64_t)v19 + 0xffffffff;
        v23 = v20;
        v24 = v19;
        do {
            v25 = *(ptr_u *)(v16 + 8);
            v26 = v23 * 5;
            v27 = v25 + (uint64_t)(uint32_t)v22 * 20;
            v28 = *(uint64_u *)v27;
            v29 = v25 + v23 * 20;
            v30 = *(uint64_u *)v29;
            v31 = *(float_u *)(v27 + 12);
            v32 = *(float_u *)(v29 + 8);
            v33 = *(float_u *)(v27 + 8);
            v34 = *(float_u *)(v29 + 12);
            v35 = v_fsub32x4(v30, v28);
            v36 = v_shuffle32x4(v28, v30, 0, 5, 2, 3);
            v37 = v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v32), 0, 4, 2, 3);
            v38 = v31 * as_f32((uint32_t)v35);
            v39 = v_shuffle32x4(v35, v35, 1, 1, 3, 3);
            v40 = as_f32((uint32_t)v39) * v33;
            v41 = insert128(v39, as_u32(v40), 0, 32);
            v42 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v38 < v40), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v43 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v30, v28, 0, 5, 2, 3), v13), v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v33), 0, 4, 2, 3), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 0, 6, 7), v_fsub32x4(v21, v_shuffle32x4(v36, v36, 1, 0, 6, 7)))), v_shuffle32x4(v42, v42, 0, 0, 0, 0));
            if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3)) > v2 || as_f32((uint32_t)v43) > v2), 1)) {
                v22 = v23;
                goto continue_b13;
            }
            v44 = v_fmul32x4(v35, v35);
            local_1b8 = v26;
            v45 = *(uint32_u *)(v16 + 4);
            local_198 = v23;
            v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v47 = v45 < 3 ? v45 : 3;
            local_1cd = v45 == 0;
            *(uint64_u *)local_1c8 = (uint32_t)v47;
            v48 = v_fdiv32x4(v43, v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v34 * as_f32((uint32_t)v35)), v41, 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v32 * as_f32((uint32_t)v39)), (uint128_t)as_u32(v38), 0, 4, 2, 3)));
            v49 = f32_sqrt(as_f32((uint32_t)v46));
            local_1bc = *(uint32_u *)(g_14a91d340 + (uint64_t)(uint32_t)v47 * 20);
            v50 = v_fdiv32x4(v_shuffle32x4(v_shuffle32x4(v48, v48, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(v2), 0, 4, -1, -1), v_shuffle32x4(v_fsub32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), insert128(v46, as_u32(v49), 0, 32), 0, 4, -1, -1));
            v51 = as_f32((uint32_t)v_shuffle32x4(v50, v50, 1, 1, 3, 3));
            local_1cc = as_u32(f32_min_x86(as_f32((uint32_t)v50) + v51, 1.0f));
            if (__builtin_expect(!!(v47 != 0), 0)) {
                if (*(uint32_u *)local_1c8 != 3) {
                    if (__builtin_expect(!!(*(uint32_u *)local_1c8 != 1), 1)) {
                        if (*(uint32_u *)local_1c8 != 2) {
                            __trap("bp");
                        }
                        v52 = *(uint32_u *)&g_147c844b0;
                        v53 = (uint32_t)sub_140ac4480(*(uint32_u *)&g_147c84488, v52);
                        v54 = (void *)&g_147c844a0;
                    } else {
                        v52 = *(uint32_u *)&g_147c844ac;
                        v53 = (uint32_t)sub_140ac4480(*(uint32_u *)&g_147c84488, v52);
                        v54 = (void *)&g_147c8449c;
                    }
                } else {
                    v52 = *(uint32_u *)&g_147c844b4;
                    v53 = (uint32_t)sub_140ac4480(*(uint32_u *)&g_147c84488, v52);
                    v54 = (void *)&g_147c844a4;
                }
            } else {
                v52 = *(uint32_u *)&g_147c844a8;
                v53 = (uint32_t)sub_140ac4480(*(uint32_u *)&g_147c84488, v52);
                v54 = (void *)&g_147c84498;
            }
            local_1a8 = (uint64_t)v27;
            local_1b8 = (uint64_t)v25 + (local_1b8 << 2);
            v55 = f32_max_x86(as_f32((uint32_t)v50) - v51, 0.0f);
            v56 = *(uint64_u *)local_1c8;
            v57 = local_1cd;
            v58 = v57;
            v59 = local_1bc;
            v60 = as_f32(local_1cc) - v55;
            v61 = *(uint32_u *)v54;
            v62 = (uint32_t)v17;
            local_1cc = as_u32(v60 * v49);
            if (*(uint32_u *)(g_147c85950 + ((v62 << 11) + (v62 << 2))) != 128) {
                v63 = as_f32(local_1cc);
                v64 = v60 * 3.051851e-5f;
                local_1cd = v57;
                v65 = f32_to_i32_trunc(v63 * as_f32(local_1c0));
                v66 = v65 < 2 ? 1 : v65;
                do {
                    v67 = *(uint64_u *)&g_146df5b88;
                    v68 = (uint64_t)(uint32_t)v67 * 0x5cdcfaa7 + (v67 >> 32);
                    *(uint64_u *)&g_146df5b88 = v68;
                    v69 = *(uint8_t *)v16;
                    *(uint32_u *)local_190 = v61;
                    *(uint32_u *)&local_190[4] = v52;
                    *(uint32_u *)&local_190[8] = v53;
                    *(uint128_u *)&local_190[12] = 0;
                    *(uint32_u *)&local_190[36] = 0x3f800000;
                    *(uint32_u *)&local_190[40] = v56;
                    *(uint32_u *)&local_190[44] = v59;
                    *(uint64_u *)&local_190[48] = 0;
                    *(uint8_t *)&local_190[56] = v58;
                    sub_1402dde70(local_190, local_1a8, local_1b8, v69, f32_fma(v64, (float)(int32_t)((uint32_t)v68 & 0x7fff), v55), 1, 0);
                    v58 = local_1cd;
                    v66 = v66 - 1;
                } while (v66 != 0);
            }
            if (__builtin_expect(!!(*(uint32_u *)&g_147c8514c == 64), 0)) {
                v70 = 64;
            } else {
                v71 = local_1bc;
                v72 = f32_to_i32_trunc(as_f32(local_1cc) * as_f32(local_1ac));
                v73 = v72 < 2 ? 1 : v72;
                v74 = 1.0f / f32_max_x86((float)v73 + -1.0f, 1.0f);
                v75 = 0;
                do {
                    v76 = *(uint8_t *)v16;
                    *(uint32_u *)local_154 = v61;
                    *(uint32_u *)&local_154[4] = v52;
                    *(uint32_u *)&local_154[8] = v53;
                    v77 = (struct s_1402dde70_1 *)local_1a8;
                    v78 = (struct s_1402dde70_2 *)local_1b8;
                    *(uint128_u *)&local_154[12] = 0;
                    v79 = *(uint64_u *)local_1c8;
                    *(uint32_u *)&local_154[36] = 0x3f800000;
                    *(uint32_u *)&local_154[40] = v79;
                    v80 = local_1cd;
                    *(uint32_u *)&local_154[44] = v71;
                    *(uint64_u *)&local_154[48] = 0;
                    *(uint8_t *)&local_154[56] = v80;
                    sub_1402dde70(local_154, v77, v78, v76, f32_fma(v74, v60 * (float)v75, v55), 0, 1);
                    v81 = v75 + 1;
                    v75 = v81;
                } while (v73 != v75);
                v70 = *(uint32_u *)&g_147c8514c;
            }
            v17 = *(uint32_u *)&g_147c86158;
            v13 = *(uint128_t *)&local_154[76];
            v14 = as_f32(local_1c0);
            v21 = *(uint128_t *)&local_154[60];
            v24 = local_1a0;
            v22 = local_198;
            if (*(uint32_u *)(g_147c85950 + ((v17 << 11) + (v17 << 2))) == 128 && v70 == 64) {
                return;
            }
        continue_b13:
            v23 = v22 + 1;
        } while (v23 != v24);
    continue_b9:
        v82 = (uint32_t)v12 + 1;
        v12 = v82;
    } while (v82 != v8);
    return;
}

uint128_t sub_1451a0b40(struct s_1451a0b40_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x18_64;
    v3 = a1->f0x20_64;
    v4 = (uint64_t)v1;
    v5 = v_fmul32x4((uint128_t)a1->f0x28_64, v1);
    v6 = (uint64_t)v_shuffle32x4((uint128_t)a1->f0x2c_32 ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)a1->f0x28_32, 0, 4, -1, -1);
    v7 = v_fmul32x4(v_shuffle64x2(v6, v6, 0, 0), v_shuffle64x2(v4, v4, 0, 0));
    v8 = v_fadd32x4(v_shuffle32x4(v5, v7, 0, 2, 4, 6), v_shuffle32x4(v5, v7, 1, 3, 5, 7));
    v9 = v_fmax_x86_32x4(v_fsub32x4(v_fsub32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 7), v_shuffle32x4(v2, v2, 0, 1, 4, 4)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v3, v3, 0, 1, 4, 4)), 0);
    v10 = v_fmul32x4(v9, v9);
    return v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
}
