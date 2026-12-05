#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408b3b60.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/14030c4a0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1404b0340.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140a6c450.h"
#include "unsorted/1420cad50.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144f82240.h"
#include "unsorted/145358920.h"

int32_t sub_1408b3b60(struct s_1408b3b60_0 *a1, void *a2, struct s_1408b3b60_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t rsi;
    void *v1, *v4, *v13, *v44, *v47;
    uint32_t v2, v3, v6, v7, v25, v41, v42, v45, v46, v49, v50, v51, v52;
    uint128_t v5, v16, v17, v18, v19, v20, v21, v22, v23, v26, v27, v28, v29, v30, v31, v32, v35, v36,
        v37, v39, v48;
    struct s_1408b3b60_32 *v8;
    struct s_1420cad50_1 *v9;
    uint64_t v10;
    uint8_t v11, v24, v38, v43;
    struct s_1408b3b60_33 *v12;
    struct s_1408b3b60_34 *v14;
    float v15, v34;
    struct s_145358920_0 *v33;
    struct s_144f82240_0 *v40;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    if (a4 != 0) {
        v1 = (void *)a5;
        v2 = 0x8facd6;
        for (;;) {
            v3 = v2 & (a4 - 1);
            v4 = v1 + (uint64_t)v3 * 528;
            v5 = *(uint128_t *)v4;
            v6 = movemask8x16(v_eq8x16(v5, u128(0x2121212121212121, 0x2121212121212121)));
            if (v6 == 0) {
                rsi = v6;
            } else {
                rsi = (uint16_t)v6;
                for (;;) {
                    v7 = ctz32((uint32_t)rsi);
                    if (*(uint32_u *)(v4 + 16 + (v7 << 5)) != 0x47d66b21) goto continue_1408b3beb;
                    if ((v7 | (v3 << 4)) == -1) goto break_b16;
                    v8 = (struct s_1408b3b60_32 *)sub_14030c4a0(a3->f0x20_64, 0x47d66b21);
                    if (v8 == NULL) {
                        *(uint64_u *)local_a8 = 0x3f800000;
                        *(uint64_u *)&local_a8[8] = 0;
                        *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_a8[24] = 0;
                        *(uint64_u *)&local_a8[32] = 0;
                        *(uint64_u *)&local_a8[40] = 0x3f800000;
                        *(uint128_t *)&local_a8[48] = 0;
                        v9 = (struct s_1420cad50_1 *)sub_14021d1d0(a1, 1.0f, 0.005f, local_a8);
                        if (v9 == NULL) {
                            return 0;
                        }
                        v8 = (struct s_1408b3b60_32 *)sub_1404b0710(a3, 0x47d66b21, v9);
                    }
                    v10 = sub_144db7870(a2);
                    v11 = *(uint8_t *)(v10 + *(uint8_t *)&g_14abc3ac0 + 192);
                    if (v11 == 255) {
                        return 0;
                    }
                    v12 = *(ptr_u *)(v10 + ((uint64_t)v11 << 3) + 16);
                    if (v12 == NULL) {
                        return 0;
                    }
                    v13 = *(ptr_u *)&g_14ab56e38;
                    if (((v13 == a1) | (v13 == NULL)) != 0) {
                        return 0;
                    }
                    sub_144e3ba40(v8->f0x8_64, local_a8);
                    v14 = (struct s_1408b3b60_34 *)sub_144e63cf0(a1->f0x20_64, a1->f0x9c_32);
                    if (v14 == NULL || (uint8_t)(v14->f0xc_8 - 3) < 254) {
                        v15 = 0.2f;
                    } else {
                        v15 = v14->f0x70_f32;
                    }
                    local_e8 = *(uint128_t *)(v13 + 112);
                    sub_144dc3790(&local_e8, &local_b8);
                    v16 = *(uint128_t *)((void *)a1 + 112);
                    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v18 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v16)), local_b8);
                    v19 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
                    v20 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
                    v22 = v_fadd32x4(v_shuffle32x4(0, v20, 0, 2, 4, 6), v_shuffle32x4(0, v20, 1, 3, 5, 7));
                    v23 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
                    v24 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v23, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v23, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7;
                    v25 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v24 != 7);
                    if (v24 == 7) {
                        return v25;
                    }
                    v26 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = rsqrtps(v28);
                    v30 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29);
                    v31 = v_fmul32x4(v30, v23);
                    v32 = atan2f(v_fmuladd32x4(v_fneg32x4(v23), v30, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v31, v31, 1, 1, 3, 3));
                    v33 = *(ptr_u *)local_a8;
                    local_c8 = v_shuffle32x4(0x3fc90fdb, v32, 0, 1, 4, 3);
                    sub_145358920(v33, &local_c8);
                    local_d8 = v_fmul32x4(v31, v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0));
                    sub_14065a490(local_a8, &local_d8);
                    v34 = v15 + v15;
                    v35 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v28)) & as_u32(as_f32((uint32_t)v30) * as_f32((uint32_t)v28))) - v34);
                    v36 = v_fdiv32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fsub32x4(0x3f99999a3f800000, v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0)));
                    v37 = v_fcmp_olt32x4(0, v36);
                    v38 = movemask64x2(v_shuffle32x4(v37, v37, 0, 0, 5, 5));
                    if ((v38 & 2) != 0) {
                        v39 = v_shuffle32x4(v36, v36, 1, 1, 3, 3);
                    } else {
                        v39 = 0;
                    }
                    if ((v38 & 1) == 0) {
                        v36 = 0;
                    }
                    v40 = (struct s_144f82240_0 *)v12->f0x20_64;
                    sub_144f82240(v40, 0x2deefaddcb87bc17, insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 1.0f), 0, 32) & insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v39)), 0, 32), 2);
                    sub_144f82240(v40, 0x2deefadd34366bbf, insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < 1.0f), 0, 32) & insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v36)), 0, 32), 2);
                    return v25;
                continue_1408b3beb:
                    v41 = ((uint32_t)rsi - 1) & (uint32_t)rsi;
                    if (v41 != 0) {
                        rsi = v41;
                    } else {
                        rsi = v41;
                        break;
                    }
                }
            }
            if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
            v2 = v3 + 1;
        }
    }
break_b16:
    v42 = a6;
    v25 = (rsi & 0xffffffffffffff00) | 1;
    if (v42 == 0) {
        return v25;
    }
    v43 = a8;
    v44 = (void *)a7;
    v45 = 0x8facd6;
    for (;;) {
        v46 = v45 & (v42 - 1);
        v47 = v44 + (uint64_t)v46 * 80;
        v48 = *(uint128_t *)v47;
        v49 = movemask8x16(v_eq8x16(v48, u128(0x2121212121212121, 0x2121212121212121)));
        if (v49 != 0) {
            v50 = (uint16_t)v49;
            do {
                v51 = ctz32(v50);
                if (*(uint32_u *)(v47 + ((uint64_t)v51 << 2) + 16) != 0x47d66b21) goto continue_1408b3d4f;
                if (((v43 ^ 1) | ((v51 | (v46 << 4)) == -1)) != 0) {
                    return v25;
                }
                sub_140a6c450(a3->f0x20_64, 0x47d66b21);
                return v25;
            continue_1408b3d4f:
                v52 = (v50 - 1) & v50;
                v50 = v52;
            } while (v50 != 0);
        }
        if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) {
            return v25;
        }
        v45 = v46 + 1;
    }
}
