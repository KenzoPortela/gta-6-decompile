#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141890420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14061bdb0.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d17f0.h"

uint64_t sub_141890420(struct s_141890420_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v7, v14, v18, v20, v21, v24, v26, v27, v28, v30, v31, v33, v35, v36, v39, v41, v42,
        v43, v64;
    uint8_t v2, v5, v6, v8, v13, v55;
    uint128_t v3, v12, v19, v23, v34, v38, v47, v48, v49, v54, v56, v57, v58, v59, v60, v61;
    struct s_141890420_36 *v9;
    struct s_141890420_32 *v10;
    uint64_t v11, v17, v32, v63, v65;
    void *v15, *v22, *v25, *v37, *v40, *v44;
    bool v16, v45;
    struct s_141890420_33 *v29;
    struct s_141890420_35 *v46;
    float v50, v51, v52, v62;
    struct s_144e40a00_0 *v53;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x0_32;
    v2 = a2;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v3 = 0;
            v4 = 0;
            v5 = v2;
            v6 = 0;
            v7 = 0;
            v8 = 0;
        } else {
            v9 = (struct s_141890420_36 *)sub_143b3eac0(a1->f0x4_32);
            if (__builtin_expect(!!(v9 == NULL), 1)) {
                v3 = 0;
            } else {
                sub_143b33da0(v9->f0x20_64, local_f8);
                v3 = *(uint128_t *)local_f8;
            }
            v2 = 1;
            v4 = 0;
            v5 = 1;
            v6 = 0;
            v7 = 0;
            v8 = 0;
        }
    } else {
        sub_14061bdb0(a1->f0x8_64, local_f8);
        v10 = (struct s_141890420_32 *)a1->f0x8_64;
        v3 = *(uint128_t *)local_f8;
        v11 = sub_140976140(v10->f0x24_32);
        v12 = *(uint128_u *)((void *)v10 + 8);
        v13 = v10->f0x50_8;
        v7 = v10->f0x28_32;
        v6 = v10->f0x0_32 == 0;
        local_b8 = v12;
        sub_145258940(&local_b8, local_f8);
        v14 = *(uint32_u *)&g_14a922c08;
        v15 = *(ptr_u *)&g_14a922c10;
        v16 = v14 == 0;
        if (__builtin_expect(!!(v16), 0)) {
            v8 = 0;
        } else {
            v17 = *(uint64_u *)local_f8;
            v18 = v14 - 1;
            v19 = (uint8_t)v17 & 0x7f;
            v20 = (uint32_t)v17 >> 7;
            for (;;) {
                v21 = v20 & v18;
                v22 = v15 + (uint64_t)v21 * 272;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    v25 = v22 + 16;
                    v26 = (uint16_t)v24;
                    do {
                        v27 = ctz32(v26);
                        if (*(uint64_u *)(v25 + (v27 << 4)) != v17) goto continue_141890825;
                        v28 = (v21 << 4) | v27;
                        if (v28 == -1) {
                            v8 = 0;
                            goto L_b9;
                        }
                        v29 = *(ptr_u *)(v15 + (uint64_t)(v28 >> 4) * 272 + ((v27 & 0xf) << 4) + 24);
                        if (v29 == NULL) {
                            v8 = 0;
                            goto L_b9;
                        }
                        v8 = (v29->f0x25_8 & 0x10) >> 4;
                        goto L_b9;
                    continue_141890825:
                        v30 = (v26 - 1) & v26;
                        v26 = v30;
                    } while (v26 != 0);
                }
                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                v20 = v21 + 1;
            }
            v8 = 0;
        }
    L_b9:
        local_c8 = v12;
        sub_145258940(&local_c8, local_f8);
        if (v16) {
            v31 = 0xffffffff;
        } else {
            v32 = *(uint64_u *)local_f8;
            v33 = v14 - 1;
            v34 = (uint8_t)v32 & 0x7f;
            v35 = (uint32_t)v32 >> 7;
            for (;;) {
                v36 = v35 & v33;
                v37 = v15 + (uint64_t)v36 * 272;
                v38 = *(uint128_t *)v37;
                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v39 != 0) {
                    v40 = v37 + 16;
                    v41 = (uint16_t)v39;
                    do {
                        v42 = ctz32(v41);
                        if (*(uint64_u *)(v40 + (v42 << 4)) == v32) {
                            v31 = v42 | (v36 << 4);
                            goto break_b15;
                        }
                        v43 = (v41 - 1) & v41;
                        v41 = v43;
                    } while (v41 != 0);
                }
                if (__builtin_expect(!!(movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0), 1)) {
                    v31 = 0xffffffff;
                    break;
                }
                v35 = v36 + 1;
            }
        }
    break_b15:
        v44 = v15 + (uint64_t)(v31 >> 4) * 272;
        v45 = (uint32_t)v11 > 0x3a98;
        if (__builtin_expect(!!((((*(uint8_t *)(*(uint64_u *)(v44 + ((v31 & 0xf) << 4) + 24) + 38) & 4) >> 2) | v13) != 0), 1)) {
            return (uint64_t)(v13 ^ 1) * 5 + 1;
        }
        v4 = v11;
        v5 = v45 | (uint8_t)a2;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return (uint32_t)(v5 ^ 1) << 2;
    }
    v46 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v46 == NULL), 1)) {
        return 5;
    }
    local_d8 = *(uint128_t *)((void *)v46 + 112);
    sub_144dc3790(&local_d8, local_f8);
    v47 = v_fsub32x4(v3, *(uint128_u *)local_f8);
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
    v51 = as_f32(rsqrtss(as_u32(v50)));
    v52 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v50) & as_u32(f32_fma(f32_fma(v51 * v51 * v50, -0.5f, 0.5f), v51, v51) * v50));
    if (__builtin_expect(!!(v52 >= 300.0f), 1)) {
        return v4 < 8001 ? (uint32_t)(v2 ^ 1) << 2 : 0;
    }
    v53 = (struct s_144e40a00_0 *)sub_1450bb780(v46->f0x9c_32);
    if (__builtin_expect(!!(v53 == NULL), 0)) {
        v54 = 0;
        v55 = 0;
    } else {
        sub_144e40a00(v53, &local_a8);
        v54 = local_a8;
        v56 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = rsqrtps(v58);
        v60 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59);
        if (__builtin_expect(!!(!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v58)) & as_u32(as_f32((uint32_t)v60) * as_f32((uint32_t)v58))) >= 0.15f)), 1)) {
            v55 = 0;
        } else {
            v54 = v_fcmp_olt32x4(0, v58) & v_fmul32x4(v54, v60);
            v55 = 1;
        }
    }
    v61 = sub_1418909c0(v47, v_shuffle32x4(v47, v47, 1, 1, 3, 3));
    v62 = as_f32((uint32_t)as_u128(atan2f(v_shuffle32x4(v54, v54, 1, 1, 3, 3), v54))) + -1.5707964f;
    if (__builtin_expect(!!(v52 >= 225.0f), 1)) {
        if (((v4 < 8001) & (v2 ^ 1)) != 0) {
            return 4;
        }
        if (__builtin_expect(!!(v55 != 0), 0)) {
            if ((uint8_t)sub_1457d17f0(v62, v61) != 0) {
                return 3;
            }
        }
    } else {
        if (__builtin_expect(!!(v5 == 0), 1)) {
            return 4;
        }
        if (!(v52 >= 150.0f) && !(v52 >= 100.0f)) {
            if (v6 != 0) {
                return 0;
            }
            local_e8 = v_shuffle32x4(v3, v3, 1, 2, 6, 7);
            v63 = sub_144e3bf50(v3, &local_e8, 2.0f);
            v64 = (uint32_t)sub_144e4ba80() - v7;
            if ((uint8_t)v63 != 0 || !(v52 >= 30.0f) || v64 <= 0x4e1f) {
                v65 = (uint32_t)((uint8_t)v63 | ((v8 ^ 1) | (v64 < 0x4e20)) | !(v52 >= 10.0f)) << 1;
            } else {
                v65 = 0;
            }
            return v65;
        }
        if (v55 != 0) {
            v65 = (uint64_t)(uint8_t)sub_1457d17f0(v62, v61) * 3;
            return v65;
        }
    }
    return 0;
}

float sub_1418909c0(uint128_t a1, uint128_t a2)
{
    uint32_t v1;
    uint128_t v2, v3;
    float v4, v5;

    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), a1, 0, 1, 4, 4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 3) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = atan2f(a2, a1);
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), u128(0x4096cbe44096cbe4, 0x4096cbe44096cbe4));
        v4 = as_f32((uint32_t)v3) + as_f32((uint32_t)v2);
        v1 = as_u32(v4);
        if (0.0f > v4) {
            for (;;) {
                v5 = as_f32(v1) + 6.2831855f;
                v1 = as_u32(v5);
                if (!(0.0f > v5)) break;
            }
        }
    }
    return as_f32(v1);
}
