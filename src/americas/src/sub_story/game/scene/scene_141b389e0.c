#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b389e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_145cd1030.h"

int32_t sub_141b389e0(struct s_141b389e0_0 *a1, struct s_141b389e0_1 *a2)
{
    struct s_141b389e0_32 *v1;
    struct s_141c0f5a0_1 *v2;
    uint32_t v3, v5, v8, v9, v12, v14, v15, v16, v17, v68;
    uint8_t v4, v22, v26;
    void *v6, *v11, *v13;
    uint64_t v7, v18, v19, v20, v23, v24, v33, v35, v36;
    bool v10, v69;
    uint128_t v21, v25, v27, v28, v29, v30, v31, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v65, v66;
    float v32, v34, v42, v58, v64, v67;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint128_t local_f8;

    if (a1->f0x2c4_8 == 0) {
        v1 = (struct s_141b389e0_32 *)(a1->f0x228_64 + 32);
        v2 = (struct s_141c0f5a0_1 *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v3 = 0;
        v4 = 0;
    } else {
        v5 = a2->f0x18_32;
        if ((int32_t)v5 < 0 || v5 >= a1->f0x224_32) {
            return sub_143d62710(a2);
        }
        v6 = (void *)a1->f0x228_64;
        v7 = (uint64_t)(uint8_t)v5 * 6240;
        v2 = (struct s_141c0f5a0_1 *)sub_143d5f240(a1->f0x8_64, (uint8_t)v5);
        if (a2->f0x1c_8 != 1) {
            v8 = 0;
        } else {
            sub_143d62680(a1, local_108);
            v8 = *(uint32_u *)local_108;
        }
        v1 = v6 + v7 + 32;
        v9 = (uint32_t)sub_141c0f5a0(a1, v2, 0, 0, v8);
        v10 = v9 > 1;
        v3 = v10 ? 0 : v9;
        v4 = v10;
    }
    if (v1->f0x4_32 == 0) {
        return sub_143d62710(a2);
    }
    local_10c = 0;
    sub_145cd1030(v2, a2->f0x0_64, &local_10c);
    v11 = (void *)a2->f0x0_64;
    local_f8 = *(uint128_t *)(v11 + 112);
    sub_144dc3790(&local_f8, local_108);
    v12 = v1->f0x0_32;
    v13 = (void *)v1->f0x10_64;
    v14 = v12 << 4;
    if (v14 == 0) {
        v15 = 0;
        v16 = v3;
    } else {
        v16 = v3;
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v15 >> 4) * 6160 + (v15 & 0xf)))) break;
            v17 = v15 + 1;
            if (v14 == v17) {
                v15 = v14;
                break;
            }
            v15 = v17;
        }
    }
    v18 = (uint64_t)(v12 & 0xfffffff) * 6160;
    v19 = (uint64_t)(v15 >> 4) * 6160 + (v15 & 0xf) * 384;
    if (v19 == v18) {
        v20 = sub_143d62710(a2);
        return v20;
    }
    v21 = *(uint128_t *)(v11 + 80);
    v22 = a2->f0x1c_8;
    v23 = v18 + 16;
    v24 = v22 != 0 ? (uint64_t)160 : 16;
    v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v26 = v4 | (a1->f0x2c4_8 ^ 1);
    v27 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = *(uint128_t *)local_108;
    v32 = as_f32(local_10c);
    v33 = v19 + 16;
    v34 = -3.4028235e38f;
    v20 = 255;
    do {
        v35 = v33 + (uint64_t)v13;
        v36 = v24 + v35;
        if (*(uint32_u *)(v36 + 4) != 0 && ((v26 & 1) != 0 || v16 == *(uint8_t *)(v36 + 32))) {
            if (v22 == 0) {
                v37 = *(uint128_t *)(v35 + 304);
                v38 = v_fsub32x4(v31, v37);
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = as_f32(rsqrtss((uint32_t)v41));
                v43 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v41)), 0, 32) & insert128(v41, as_u32(f32_fma(f32_fma(-0.5f, v42 * v42 * as_f32((uint32_t)v41), 0.5f), v42, v42) * as_f32((uint32_t)v41)), 0, 32);
            } else {
                v44 = *(uint32_u *)(v36 + 16);
                v45 = *(uint128_t *)((void *)v2 + 112);
                v46 = *(uint32_u *)(v36 + 20);
                v47 = *(uint32_u *)(v36 + 24);
                v48 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 96), v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 80), v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 64), v45)));
                v49 = v_shuffle32x4(v48, v45, 0, 1, 2, 7);
                v50 = v_fround_rtz32x4(v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25)));
                v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
                v52 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v45), 0, 1, 2, 7);
                v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v37 = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52);
                v54 = v_fsub32x4(v31, v37);
                v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = as_f32(rsqrtss((uint32_t)v57));
                v43 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v57)), 0, 32) & insert128(v57, as_u32(f32_fma(f32_fma(v58 * v58 * as_f32((uint32_t)v57), -0.5f, 0.5f), v58, v58) * as_f32((uint32_t)v57)), 0, 32);
                if (v32 > 0.0f) {
                    if (as_f32((uint32_t)v43) + 0.5f > v32) goto L_b29;
                }
            }
            v59 = v_fsub32x4(v37, v31);
            v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = rsqrtps(v62);
            v64 = f32_fma(as_f32((uint32_t)v43), 0.033333335f, -0.16666667f);
            v65 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v21), v59)), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = f32_fma((float)(int64_t)(uint64_t)*(uint32_u *)(v35 + 324), -0.25f, -as_f32((uint32_t)(~insert128(v43, (uint32_t)-(int32_t)(v64 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v64) * 1.5f), 0, 32)))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
            if (!(v67 > v34)) {
                v20 = (uint8_t)v20;
            } else {
                v20 = *(uint32_u *)v35;
            }
            v34 = f32_max_x86(v67, v34);
        }
    L_b29:
        if (v15 == v14) {
            v68 = v14;
            goto continue_b37;
        }
        v68 = v15 + 1;
        for (;;) {
            v69 = v68 == v14;
            if (v68 >= v14) {
                if (v69) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v68 >> 4) * 6160 + (v68 & 0xf)))) goto continue_b37;
            v68 = v68 + 1;
        }
        v68 = v14;
    continue_b37:
        v33 = (uint64_t)(v68 >> 4) * 6160 + (v68 & 0xf) * 384 + 16;
        v15 = v68;
    } while (v33 != v23);
    if ((uint8_t)v20 != 255) {
        return v20;
    }
    v20 = sub_143d62710(a2);
    return v20;
}
