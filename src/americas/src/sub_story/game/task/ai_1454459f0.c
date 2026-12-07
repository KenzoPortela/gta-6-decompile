#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1454459f0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/vfx/vfx_1409ee2f0.h"
#include "americas/src/sub_story/game/control/control_1409eec70.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/physics/physics_145446060.h"

int8_t sub_1454459f0(struct s_1454459f0_0 *a1, struct s_1454459f0_1 *a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v10, *v14, *v18, *v21, *v26, *v28, *v29, *v33, *v34;
    struct s_1454459f0_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v12, v13, v17, v19, v22, v27, v30, v31, v32, v55, v64, v65;
    uint64_t v9, v23, v54;
    struct s_1454459f0_34 *v11;
    struct s_1454459f0_36 *v15;
    bool v16;
    uint16_t v20;
    uint128_t v24, v25, v46, v51, v56, v57, v58, v59;
    struct s_1454459f0_39 *v35;
    float v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v52, v53, v60, v61, v62;
    int32_t v63;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;

    a1->f0x2100_32 = a1->f0x2100_32 + 1;
    *(uint64_u *)&local_118[24] = a3;
    v1 = (void *)a1->f0x20d0_64;
    if (v1 == NULL || a2 == NULL || v1 == a2) {
        return 0;
    }
    v2 = (struct s_1454459f0_32 *)sub_144f0eb80(a2->f0x0_32, a4);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2->f0x4_32;
    v4 = v3 & 0xf;
    if (v4 == 0) {
        return 0;
    }
    v5 = v4 - 1;
    v6 = 0;
    v7 = v3;
    for (;;) {
        v8 = ((v7 >> 4) & 0xfffff) + v5;
        v9 = *(uint64_u *)(*(uint64_u *)(v2->f0x88_64 + 16) + ((v8 / 1365) << 4)) + (uint64_t)(v8 % 1365) * 12;
        v10 = (void *)(v9 + 4);
        if (*(uint16_u *)v10 == 0xffff) goto continue_b28;
        v11 = (struct s_1454459f0_34 *)sub_144f0eb80(*(uint32_u *)v9, a4);
        if (v11 == NULL) goto continue_b28;
        v12 = *(uint16_u *)v10;
        v13 = ((v12 >> 2) * 0x5817) >> 21;
        v14 = (void *)(*(uint64_u *)(*(uint64_u *)(v11->f0x98_64 + 16) + (v13 << 4)) + (uint64_t)(v13 * 0xfffffe8c + v12) * 44);
        if (*(int8_t *)(v14 + 9) < 0) goto continue_b28;
        v15 = (struct s_1454459f0_36 *)sub_144e9fbf0(a1->f0x8_64, v14, 0);
        if ((uint64_t)v14 == *(uint64_u *)&local_118[24]) goto continue_b28;
        v16 = v15 == NULL;
        if ((v16 || v15->f0xc_32 == *(uint32_u *)(a1->f0x8_64 + 0x1ca060)) && (uint64_t)v14 != a1->f0x20d0_64) goto continue_b28;
        v17 = (a2->f0x4_32 >> 4) & 0xfffff;
        v18 = *(ptr_u *)(v2->f0x80_64 + 16);
        v19 = v5 + v17;
        v20 = *(uint16_u *)(*(uint64_u *)(v18 + (v19 >> 13 << 4)) + ((uint64_t)(v19 & 0x1fff) << 1));
        if ((v2->f0x10_8 & 1) == 0) {
            v21 = (void *)v2->f0x78_64;
            v22 = v17 + v6;
            v23 = v22 >> 13 << 4;
            v24 = *(uint128_t *)(v21 + ((uint32_t)v20 << 4));
            v25 = *(uint128_t *)(v21 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v18 + v23) + ((uint64_t)(v22 & 0x1fff) << 1)) << 4));
        } else {
            v26 = *(ptr_u *)(v2->f0x70_64 + 16);
            v27 = (((uint32_t)v20 >> 1) * 0xc00d) >> 26;
            v28 = *(ptr_u *)(v26 + (v27 << 4));
            if (v28 == NULL) {
                v24 = *(uint128_t *)(v2->f0x78_64 + ((uint32_t)v20 << 4));
            } else {
                v29 = v28 + (uint64_t)(v20 + v27 * 0xfffff556) * 6;
                v24 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v29, *(uint16_u *)(v29 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v2 + 96)), *(uint128_u *)v2->f0xe0_64);
            }
            v30 = v17 + v6;
            v31 = *(uint16_u *)(*(uint64_u *)(v18 + (v30 >> 13 << 4)) + ((uint64_t)(v30 & 0x1fff) << 1));
            v32 = ((v31 >> 1) * 0xc00d) >> 26;
            v23 = v32 << 4;
            v33 = *(ptr_u *)(v26 + v23);
            if (v33 == NULL) {
                v25 = *(uint128_t *)(v2->f0x78_64 + (v31 << 4));
            } else {
                v34 = v33 + (uint64_t)(v31 + v32 * 0xfffff556) * 6;
                v25 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v34, *(uint16_u *)(v34 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v2 + 96)), *(uint128_u *)v2->f0xe0_64);
                v23 = 0xfffff556;
            }
        }
        v35 = (struct s_1454459f0_39 *)v2->f0xa0_64;
        if (v35 != NULL) {
            v36 = v35->f0x0_f32;
            v37 = as_f32((uint32_t)v24) - v36;
            if (0.1f >= f32_max_x86(as_f32(as_u32(v37) ^ 0x80000000), v37)) {
                v24 = v_shuffle32x4(v24, (uint128_t)as_u32(v36), 4, 1, 2, 3);
            } else {
                v38 = v35->f0x10_f32;
                v39 = as_f32((uint32_t)v24) - v38;
                if (0.1f >= f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39)) {
                    v24 = v_shuffle32x4(v24, (uint128_t)as_u32(v38), 4, 1, 2, 3);
                }
            }
            v40 = v35->f0x4_f32;
            v41 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
            v42 = v41 - v40;
            if (0.1f >= f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42)) {
                v24 = v_shuffle32x4(v24, (uint128_t)as_u32(v40), 0, 4, 2, 3);
            } else {
                v43 = v35->f0x14_f32;
                v44 = v41 - v43;
                if (0.1f >= f32_max_x86(as_f32(as_u32(v44) ^ 0x80000000), v44)) {
                    v24 = v_shuffle32x4(v24, (uint128_t)as_u32(v43), 0, 4, 2, 3);
                }
            }
            v45 = as_f32((uint32_t)v25) - v36;
            if (0.1f >= f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45)) {
                v46 = (uint128_t)as_u32(v36);
            } else {
                v47 = v35->f0x10_f32;
                v48 = as_f32((uint32_t)v25) - v47;
                if (!(0.1f >= f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48))) goto L_b25;
                v46 = (uint128_t)as_u32(v47);
            }
            v25 = v_shuffle32x4(v25, v46, 4, 1, 2, 3);
        L_b25:
            v49 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3));
            v50 = v49 - v40;
            if (0.1f >= f32_max_x86(as_f32(as_u32(v50) ^ 0x80000000), v50)) {
                v51 = (uint128_t)as_u32(v40);
            } else {
                v52 = v35->f0x14_f32;
                v53 = v49 - v52;
                if (!(0.1f >= f32_max_x86(as_f32(as_u32(v53) ^ 0x80000000), v53))) goto L_b27;
                v51 = (uint128_t)as_u32(v52);
            }
            v25 = v_shuffle32x4(v25, v51, 0, 4, 2, 3);
        }
    L_b27:
        local_e8 = v25;
        local_f8 = v24;
        v54 = sub_145446060(a1->f0x20a0_32, a1->f0x20a4_32, v23, a1->f0x20b4_32, &local_f8, &local_e8, local_118);
        if ((uint32_t)v54 != 1) goto continue_b28;
        if (!v16) {
            v55 = *(uint32_u *)(a1->f0x8_64 + 0x1ca060);
            v15->f0xc_32 = v55;
            v54 = v55;
        }
        v56 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_118, *(uint128_u *)&a1->f0x20a0_32), 0, 0, 1, 6, 3);
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = as_f32(rsqrtss((uint32_t)v59));
        v61 = f32_fma(-0.5f, v60 * v60 * as_f32((uint32_t)v59), 0.5f);
        if ((*(uint8_t *)(v14 + 10) & 1) == 0 && (*(uint8_t *)(v14 + 25) & 8) == 0) {
            v62 = f32_fma(-a1->f0x20c8_f32, as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v59)), 0, 32) & insert128(v59, as_u32(f32_fma(v61, v60, v60) * as_f32((uint32_t)v59)), 0, 32))), -a1->f0x20a8_f32) + *(float_u *)&local_118[8];
            if (!(v62 > 0.5f) && (a1->f0x2104_8 != 0 || !(-0.5f > v62))) {
                v63 = a1->f0x2100_32;
                if (v63 > (int32_t)a1->f0x2108_32) {
                    v54 = (uint32_t)v63;
                } else {
                    v54 = sub_1409eec70(a2, v14);
                    if ((uint8_t)v54 == 0) goto L_b39;
                }
            }
            a1->f0x20d8_64 = (uint64_t)a2;
            a1->f0x20e0_64 = (uint64_t)v14;
            *(uint128_t *)((void *)a1 + 8432) = *(uint128_t *)local_118;
            break;
        }
    L_b39:
        v54 = sub_1454459f0(a1, v14, a2, a4);
        if ((uint8_t)v54 != 0) break;
        a1->f0x2100_32 = a1->f0x2100_32 - 1;
    continue_b28:
        v64 = a2->f0x4_32;
        v65 = v6 + 1;
        if (v65 >= (v64 & 0xf)) {
            return 0;
        }
        v5 = v6;
        v6 = v65;
        v7 = v64;
    }
    return 1;
}
