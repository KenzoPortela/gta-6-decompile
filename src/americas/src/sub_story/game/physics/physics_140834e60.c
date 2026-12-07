#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140834e60.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"

void sub_140834e60(struct class_14667b160 *a1)
{
    uint64_t r13;
    uint8_t v1;
    int32_t v2, v86, v87;
    void *v3, *v5, *v6, *v7, *v9, *v11, *v12, *v13, *v20, *v39, *v43, *v44, *v50, *v51, *v72, *v74;
    uint64_t v4, v26, v28, v38, v56, v62, v77;
    uint128_t v8, v10, v16, v17, v18, v21, v25, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v41,
        v42, v46, v47, v49, v58, v59, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v76, v78,
        v79, v80, v81, v82, v83;
    double v14, v15, v19, v22, v45, v48, v57, v60, v75;
    v256_t v23, v24, v52, v53, v54, v55;
    uint16_t v40;
    float v84, v85;

    v1 = a1->f0x11_8;
    if (__builtin_expect(!!((v1 & 0x40) != 0), 1)) {
        return;
    }
    a1->f0x11_8 = v1 | 0x40;
    v2 = a1->f0xd4_32;
    v3 = (void *)a1->f0x88_64;
    v4 = ((int64_t)v2 << 4) + (uint64_t)v3;
    if (__builtin_expect(!!(v2 < 1), 0)) {
        v5 = v3;
    } else {
        v5 = v3;
        while ((*(uint8_t *)(v5 + 3) & 7) != 0) {
            v5 = v5 + 16;
            if ((uint64_t)v5 >= v4) break;
        }
    }
    if (__builtin_expect(!!((uint64_t)v5 == v4), 1)) {
        return;
    }
    v6 = (void *)a1->f0xb0_64;
    do {
        v7 = (void *)a1 + 144;
        v8 = *(uint128_t *)v7;
        v9 = (void *)a1 + 160;
        v10 = *(uint128_t *)v9;
        v11 = v3 + (((uint32_t)(uint64_t)v5 - (uint32_t)(uint64_t)v3) & 0xffff0);
        v12 = v6 + (uint64_t)*(uint16_u *)(v11 + 6) * 6;
        v13 = v6 + (uint64_t)*(uint16_u *)(v11 + 8) * 6;
        v14 = (double)as_f32((uint32_t)v8);
        v15 = (double)as_f32((uint32_t)v10);
        v16 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v8, v8, 1, 2, 6, 7));
        v17 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v10, v10, 1, 2, 6, 7));
        v18 = insert128((uint128_t)*(uint32_u *)v13, *(uint16_u *)(v13 + 4), 32, 16);
        v19 = f64_fma(v14, (double)(int32_t)*(int16_u *)v12, v15);
        v20 = v6 + (uint64_t)*(uint16_u *)(v11 + 4) * 6;
        v21 = insert128((uint128_t)as_u64(v19), as_u32((float)v19), 0, 32);
        v22 = f64_fma(v14, (double)(int32_t)*(int16_u *)v20, v15);
        v23 = v_shuffle64x4(v_shuffle64x4(zext256_128(v16), zext256_128(v16), 0, 0, 1, 3), zext256_128(insert128(v8, as_u64(v14), 0, 64)), 4, 1, 2, 3);
        v24 = v_shuffle64x4(v_shuffle64x4(zext256_128(v17), zext256_128(v17), 0, 0, 1, 3), zext256_128(insert128(v10, as_u64(v15), 0, 64)), 4, 1, 2, 3);
        v25 = insert128((uint128_t)as_u64(v22), as_u32((float)v22), 0, 32);
        v26 = v_fconvert64to32x2(v_fmuladd64x2(v16, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v12 + 2))), v17));
        v27 = v_shuffle32x4(v_shuffle32x4(insert128(v21, v26, 64, 64), (uint128_t)v26, 0, 2, 5, 7), v21, 0, 1, 2, 4);
        v28 = v_fconvert64to32x2(v_fmuladd64x2(v16, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v20 + 2))), v17));
        v29 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v18, v18, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v23, v23, 0, 1, 2, 0), v_shuffle64x4(v24, v24, 0, 1, 2, 0))), v27);
        v30 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v25, v28, 64, 64), (uint128_t)v28, 0, 2, 5, 7), v25, 0, 1, 2, 4), v27);
        v31 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7)), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_shuffle32x4(v29, v29, 1, 2, 4, 7)));
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        if ((v_fcmp_une32x4(v34, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v35 = rsqrtps(v34);
            v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
            v37 = rcpps(v36);
            v31 = v_fmul32x4(v31, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37));
        }
        v38 = 0;
        do {
            v39 = v5 + (v38 << 1);
            v40 = *(uint16_u *)(v39 + 10);
            r13 = (r13 & 0xffffffffffffff00) | 255;
            if (__builtin_expect(!!(v40 != 0xffff), 0)) {
                v41 = *(uint128_t *)v7;
                v42 = *(uint128_t *)v9;
                v43 = v3 + ((uint32_t)v40 << 4);
                v44 = v6 + (uint64_t)*(uint16_u *)(v43 + 8) * 6;
                v45 = (double)as_f32((uint32_t)v41);
                v46 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v41, v41, 1, 2, 6, 7));
                v47 = insert128((uint128_t)*(uint32_u *)v44, *(uint16_u *)(v44 + 4), 32, 16);
                v48 = (double)as_f32((uint32_t)v42);
                v49 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v42, v42, 1, 2, 6, 7));
                v50 = v6 + (uint64_t)*(uint16_u *)(v43 + 6) * 6;
                v51 = v6 + (uint64_t)*(uint16_u *)(v43 + 4) * 6;
                v52 = v_shuffle32x8(v_shuffle64x4(zext256_128(v49), zext256_128(v49), 0, 0, 1, 3), zext256_128(insert128(v42, as_u64(v48), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                v53 = v_shuffle64x4(v52, v52, 0, 1, 2, 0);
                v54 = v_shuffle32x8(v_shuffle64x4(zext256_128(v46), zext256_128(v46), 0, 0, 1, 3), zext256_128(insert128(v41, as_u64(v45), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                v55 = v_shuffle64x4(v54, v54, 0, 1, 2, 0);
                v56 = v_fconvert64to32x2(v_fmuladd64x2(v46, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v50 + 2))), v49));
                v57 = f64_fma(v45, (double)(int32_t)*(int16_u *)v50, v48);
                v58 = insert128(insert128(u128(0x3f8000003f800000, 0x3f8000003f800000), as_u64(v57), 0, 64), as_u32((float)v57), 0, 32);
                v59 = v_shuffle32x4(v_shuffle32x4(insert128(v58, v56, 64, 64), (uint128_t)v56, 0, 2, 5, 7), v58, 0, 1, 2, 4);
                v60 = f64_fma(v45, (double)(int32_t)*(int16_u *)v51, v48);
                v61 = insert128(insert128(u128(0x3f8000003f800000, 0x3f8000003f800000), as_u64(v60), 0, 64), as_u32((float)v60), 0, 32);
                v62 = v_fconvert64to32x2(v_fmuladd64x2(v46, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v51 + 2))), v49));
                v63 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v55, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v47, v47, 0, 1, 2, 0, 4, 5, 6, 7))), v53)), v59);
                v64 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v61, v62, 64, 64), (uint128_t)v62, 0, 2, 5, 7), v61, 0, 1, 2, 4), v59);
                v65 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7)), v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v_shuffle32x4(v63, v63, 1, 2, 4, 7)));
                v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                if ((v_fcmp_une32x4(v68, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v69 = rsqrtps(v68);
                    v70 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v68);
                    v71 = rcpps(v70);
                    v65 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71), v65);
                }
                v72 = v6 + (uint64_t)*(uint16_u *)(v39 + 4) * 6;
                v73 = insert128((uint128_t)*(uint32_u *)v72, *(uint16_u *)(v72 + 4), 32, 16);
                v74 = v6 + (uint64_t)*(uint16_u *)(v5 + ((v38 != 2 ? v38 + 1 : 0) << 1) + 4) * 6;
                v75 = f64_fma((double)(int32_t)*(int16_u *)v74, v45, v48);
                v76 = insert128(insert128(v41, as_u64(v75), 0, 64), as_u32((float)v75), 0, 32);
                v77 = v_fconvert64to32x2(v_fmuladd64x2(v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v74 + 2))), v46, v49));
                v78 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v76, v77, 64, 64), (uint128_t)v77, 0, 2, 5, 7), v76, 0, 1, 2, 4), v_fconvert64to32x4(v_fmuladd64x4(v_fneg64x4(v55), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v73, v73, 0, 1, 2, 0, 4, 5, 6, 7))), v_fneg64x4(v53))));
                v79 = v_shuffle32x4(v_fmul32x4(v65, v31), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = v_shuffle32x4(v_fmul32x4(v31, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7)), v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v_shuffle32x4(v65, v65, 1, 2, 4, 7)))), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v83 = acosf(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000))), -1.0f), 1.0f));
                if (!(as_f32((uint32_t)v83) >= 4.0f)) {
                    v84 = as_f32((uint32_t)v83) * 81.169014f;
                    v85 = f32_round_floor(v84);
                    v86 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v83, (uint32_t)-(int32_t)!(as_f32((uint32_t)v83) * 40.584507f <= v84 - v85), 0, 32), insert128(v83, as_u32(v85), 0, 32), insert128(v83, as_u32(f32_round_ceil(v84)), 0, 32))));
                    v87 = v86 > 253 ? 254 : v86;
                    r13 = (uint32_t)(~(v87 >> 31) & v87);
                }
            }
            if (__builtin_expect(!!((uint32_t)v38 == 1), 1)) {
                *(uint8_t *)(v5 + 1) = r13;
            } else if ((uint32_t)v38 != 0) {
                *(uint8_t *)(v5 + 2) = r13;
            } else {
                *(uint8_t *)v5 = r13;
            }
            v38 = v38 + 1;
        } while (v38 != 3);
        v5 = v5 + 16;
        while ((uint64_t)v5 < v4) {
            if ((*(uint8_t *)(v5 + 3) & 7) == 0) break;
            v5 = v5 + 16;
        }
    } while ((uint64_t)v5 != v4);
    return;
}
