#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_1405767c0.h"
#include "americas/src/sub_story/game/audio/audio_140576cc0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_144e71530(struct s_144e71530_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm15;
    uint32_t v1, v4, v17;
    uint64_t v2, v3, v5, v7, v10, v13, v15, v82, v83, v85;
    void *v6, *v9, *v12, *v14, *v84;
    uint128_t v8, v11, v16, v18, v19, v20, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v78;
    float v21, v28, v53, v54, v76, v77, v79, v80, v81;
    uint8_t local_e8[12];

    a1->f0x2c_32 = a2;
    sub_144e720d0(a1->f0x1c_32, a1->f0x20_64);
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a1->f0x10_64 + v2;
        v6 = (void *)(v5 + 24);
        if (*(uint64_u *)v6 == 0) goto continue_b24;
        v7 = (uint32_t)v3;
        if ((uint8_t)sub_144e71fd0(a1, 1, (uint32_t)v3) != 0) {
            v8 = *(uint32_u *)v5;
        } else {
            v9 = *(ptr_u *)v5;
            v10 = *(uint64_u *)(a1->f0x0_64 + 24);
            if (v10 != (uint64_t)sub_144e72010) {
                v8 = ((fn_t)v10)(a1, v9, v7);
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_144e72010)(a1, v9, (uint8_t)v3, a4,   &v8);
            }
            a4 = __clobbered_xmm3;
        }
        if ((uint8_t)sub_144e71fd0(a1, 2, (uint32_t)v3) != 0) {
            v11 = *(uint32_u *)(v5 + 8);
        } else {
            v12 = *(ptr_u *)(v5 + 8);
            v13 = *(uint64_u *)(a1->f0x0_64 + 24);
            if (v13 != (uint64_t)sub_144e72010) {
                v11 = ((fn_t)v13)(a1, v12, v7);
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_144e72010)(a1, v12, (uint8_t)v3, a4,   &v11);
            }
            a4 = __clobbered_xmm3;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e71fd0(a1, 3, (uint32_t)v3) == 0), 0)) {
            v14 = *(ptr_u *)(v5 + 16);
            v15 = *(uint64_u *)(a1->f0x0_64 + 24);
            if (v15 != (uint64_t)sub_144e72010) {
                v16 = ((fn_t)v15)(a1, v14, v7);
                a4 = __clobbered_xmm3;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_144e72010)(a1, v14, (uint8_t)v3, a4,   &v16);
                a4 = __clobbered_xmm3;
            }
        } else {
            v16 = *(uint32_u *)(v5 + 16);
        }
        v17 = *(uint32_u *)(v5 + 32);
        if (f32_lessgreater(as_f32((uint32_t)v11), 0.0f) || f32_unordered(as_f32((uint32_t)v11), 0.0f)) {
            if (!(as_f32((uint32_t)v11) > as_f32((uint32_t)v8)) && (f32_lessgreater(as_f32((uint32_t)v8), 0.0f) || f32_unordered(as_f32((uint32_t)v8), 0.0f))) {
                if (__builtin_expect(!!(v17 > 38), 1)) {
                    v8 = 0;
                    goto L_b21;
                }
                switch ((uint64_t)v17) {
                case 0:
                    v8 = insert128(v11, as_u32(as_f32((uint32_t)v11) + as_f32((uint32_t)v8)), 0, 32);
                    goto L_b21;
                case 1:
                    v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) - as_f32((uint32_t)v11)), 0, 32);
                    goto L_b21;
                case 2:
                    v8 = insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v8)), 0, 32);
                    goto L_b21;
                case 3:
                    v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) / as_f32((uint32_t)v11)), 0, 32);
                    goto L_b21;
                case 4:
                    goto L_b21;
                case 5:
                    v8 = fmodf(v8, v11);
                    a4 = __clobbered_xmm3;
                    goto L_b21;
                case 6:
                    v8 = v11;
                    goto L_b21;
                case 7:
                    v8 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v11))), 0, 32);
                    goto L_b21;
                case 8:
                    v18 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v8 = insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v8))), 0, 32);
                    goto L_b21;
                case 9:
                    v8 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    goto L_b21;
                case 10:
                    v8 = insert128(v8, as_u32(f32_round_floor(as_f32((uint32_t)v8))), 0, 32);
                    goto L_b21;
                case 11:
                    v8 = insert128(v8, as_u32(f32_round_ceil(as_f32((uint32_t)v8))), 0, 32);
                    goto L_b21;
                case 12:
                    goto L_144e71976;
                case 13:
                    v8 = sinf(v8);
                    a4 = __clobbered_xmm3;
                    goto L_b21;
                case 14:
                    v8 = cosf(v8);
                    a4 = __clobbered_xmm3;
                    goto L_b21;
                case 15:
                    v8 = insert128(v8, as_u32(f32_sqrt(as_f32((uint32_t)v8))), 0, 32);
                    goto L_b21;
                case 16:
                    goto L_144e71f8d;
                case 17:
                    goto L_144e71891;
                case 18:
                    v8 = exp2f(f32_round_trunc(as_f32((uint32_t)v8)) * 0.00083333335f);
                    a4 = __clobbered_xmm3;
                    goto L_b21;
                case 19:
                    v19 = log10f(v8);
                    v8 = insert128(v19, as_u32(f32_round_trunc(as_f32((uint32_t)v19) * 3986.3137f)), 0, 32);
                    a4 = __clobbered_xmm3;
                    goto L_b21;
                case 20:
                    v8 = insert128(xmm15, as_u32((float)(int64_t)(uint64_t)a1->f0x2c_32 * 0.001f), 0, 32);
                    goto L_b21;
                case 21:
                    v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), v11, v16);
                    goto L_b21;
                case 22:
                    v8 = insert128(v8, as_u32(f32_fma(as_f32((uint32_t)v16) - as_f32((uint32_t)v11), as_f32((uint32_t)v8), as_f32((uint32_t)v11))), 0, 32);
                    goto L_b21;
                case 23:
                    v8 = insert128(v16, as_u32(f32_min_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v8))), 0, 32);
                    goto L_b21;
                case 24:
                    v8 = powf(v8, v11);
                    a4 = __clobbered_xmm3;
                    goto L_b21;
                case 25:
                    v20 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v8 = insert128(v20, as_u32(f32_round_trunc(as_f32((uint32_t)v20) + as_f32((uint32_t)v8))), 0, 32);
                    goto L_b21;
                case 26:
                    v8 = insert128(0x3f000000, as_u32(f32_fma(as_f32((uint32_t)as_u128(sinf(as_f32((uint32_t)v8) * 6.2831855f))), 0.5f, 0.5f)), 0, 32);
                    a4 = __clobbered_xmm3;
                    goto L_b21;
                case 27:
                    goto L_144e71e82;
                case 28:
                    v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) - f32_round_floor(as_f32((uint32_t)v8))), 0, 32);
                    goto L_b21;
                case 29:
                    v8 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8) + -0.5f - f32_round_floor(as_f32((uint32_t)v8))) & 0x3f800000;
                    goto L_b21;
                case 30:
                    goto L_144e71919;
                case 31:
                    v21 = (float)(int64_t)(uint64_t)a1->f0x2c_32 * 0.001f / as_f32((uint32_t)v8);
                    v8 = insert128(xmm15, as_u32(v21 - f32_round_floor(v21)), 0, 32);
                    goto L_b21;
                case 32:
                    goto L_144e717ff;
                case 33:
                    v22 = 0;
                    VCALL(a1, 2)(a1, local_e8, v22);
                    v8 = *(uint32_u *)local_e8;
                    a4 = __clobbered_xmm3;
                    goto L_b21;
                case 34:
                    v23 = 0;
                    VCALL(a1, 2)(a1, local_e8, v23);
                    v8 = *(uint32_u *)&local_e8[4];
                    a4 = __clobbered_xmm3;
                    goto L_b21;
                case 35:
                    v24 = 0;
                    VCALL(a1, 2)(a1, local_e8, v24);
                    v8 = *(uint32_u *)&local_e8[8];
                    a4 = __clobbered_xmm3;
                    goto L_b21;
                case 36:
                    v8 = 0;
                    goto L_b21;
                case 37:
                    goto L_144e71aa6;
                case 38:
                    goto L_144e71d02;
                default:
                    __unreachable();
                }
            }
        }
        if (__builtin_expect(!!(v17 > 38), 1)) {
            v8 = 0;
        } else {
            switch ((uint64_t)v17) {
            case 0:
                v8 = insert128(v11, as_u32(as_f32((uint32_t)v11) + as_f32((uint32_t)v8)), 0, 32);
                goto L_b21;
            case 1:
                v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) - as_f32((uint32_t)v11)), 0, 32);
                goto L_b21;
            case 2:
                v8 = insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v8)), 0, 32);
                goto L_b21;
            case 3:
                v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) / as_f32((uint32_t)v11)), 0, 32);
                goto L_b21;
            case 4:
                goto L_b21;
            case 5:
                v8 = ~insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) == 0.0f), 0, 32) & as_u128(fmodf(v8, v11));
                a4 = __clobbered_xmm3;
                goto L_b21;
            case 6:
                v8 = insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v11))), 0, 32);
                goto L_b21;
            case 7:
                v8 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v11))), 0, 32);
                goto L_b21;
            case 8:
                v25 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
                v8 = insert128(v25, as_u32(f32_max_x86(as_f32((uint32_t)v25), as_f32((uint32_t)v8))), 0, 32);
                goto L_b21;
            case 9:
                v8 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) == 0.0f), 0, 32) & 0x3f800000);
                goto L_b21;
            case 10:
                v8 = insert128(v8, as_u32(f32_round_floor(as_f32((uint32_t)v8))), 0, 32);
                goto L_b21;
            case 11:
                v8 = insert128(v8, as_u32(f32_round_ceil(as_f32((uint32_t)v8))), 0, 32);
                goto L_b21;
            case 12:
                goto L_144e71976;
            case 13:
                v8 = sinf(v8);
                a4 = __clobbered_xmm3;
                goto L_b21;
            case 14:
                v8 = cosf(v8);
                a4 = __clobbered_xmm3;
                goto L_b21;
            case 15:
                v8 = insert128(v8, as_u32(f32_sqrt(as_f32((uint32_t)v8))), 0, 32);
                goto L_b21;
            case 16:
                goto L_144e71f8d;
            case 17:
                goto L_144e71891;
            case 18:
                v8 = exp2f(f32_round_trunc(as_f32((uint32_t)v8)) * 0.00083333335f);
                a4 = __clobbered_xmm3;
                goto L_b21;
            case 19:
                v26 = log10f(v8);
                v8 = insert128(v26, as_u32(f32_round_trunc(as_f32((uint32_t)v26) * 3986.3137f)), 0, 32);
                a4 = __clobbered_xmm3;
                goto L_b21;
            case 20:
                v8 = insert128(xmm15, as_u32((float)(int64_t)(uint64_t)a1->f0x2c_32 * 0.001f), 0, 32);
                goto L_b21;
            case 21:
                v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), v11, v16);
                goto L_b21;
            case 22:
                v8 = insert128(v8, as_u32(f32_fma(as_f32((uint32_t)v16) - as_f32((uint32_t)v11), as_f32((uint32_t)v8), as_f32((uint32_t)v11))), 0, 32);
                goto L_b21;
            case 23:
                v8 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < as_f32((uint32_t)v11)), 0, 32), v11, insert128(v16, as_u32(f32_min_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v8))), 0, 32));
                goto L_b21;
            case 24:
                v8 = powf(v8, v11);
                a4 = __clobbered_xmm3;
                goto L_b21;
            case 25:
                v27 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v8 = insert128(v27, as_u32(f32_round_trunc(as_f32((uint32_t)v27) + as_f32((uint32_t)v8))), 0, 32);
                goto L_b21;
            case 26:
                v8 = insert128(0x3f000000, as_u32(f32_fma(as_f32((uint32_t)as_u128(sinf(as_f32((uint32_t)v8) * 6.2831855f))), 0.5f, 0.5f)), 0, 32);
                a4 = __clobbered_xmm3;
                goto L_b21;
            case 27:
                goto L_144e71e82;
            case 28:
                v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) - f32_round_floor(as_f32((uint32_t)v8))), 0, 32);
                goto L_b21;
            case 29:
                v8 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8) + -0.5f - f32_round_floor(as_f32((uint32_t)v8))) & 0x3f800000;
                goto L_b21;
            case 30:
                goto L_144e71919;
            case 31:
                v28 = (float)(int64_t)(uint64_t)a1->f0x2c_32 * 0.001f / as_f32((uint32_t)v8);
                v8 = insert128(xmm15, as_u32(v28 - f32_round_floor(v28)), 0, 32);
                goto L_b21;
            case 32:
                goto L_144e717ff;
            case 33:
                v29 = 0;
                VCALL(a1, 2)(a1, local_e8, v29);
                v8 = *(uint32_u *)local_e8;
                a4 = __clobbered_xmm3;
                goto L_b21;
            case 34:
                v30 = 0;
                VCALL(a1, 2)(a1, local_e8, v30);
                v8 = *(uint32_u *)&local_e8[4];
                a4 = __clobbered_xmm3;
                goto L_b21;
            case 35:
                v31 = 0;
                VCALL(a1, 2)(a1, local_e8, v31);
                v8 = *(uint32_u *)&local_e8[8];
                a4 = __clobbered_xmm3;
                goto L_b21;
            case 36:
                v8 = 0;
                goto L_b21;
            case 37:
                goto L_144e71aa6;
            case 38:
                break;
            default:
                __unreachable();
            }
        L_144e71d02:
            v32 = (uint128_t)as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v11));
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = (uint128_t)as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v8));
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            v36 = v_shuffle32x4(v35, v33, 0, 4, 1, 5);
            v37 = v_fround_rne32x4(v_fmul32x4(v36, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v38 = v_fmuladd32x4(v37, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v36);
            v39 = v_fmul32x4(v38, v38);
            v40 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v41 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v37) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v40, v38), v_fmuladd32x4(v_fneg32x4(v38), v40, u128(0x8000000080000000, 0x8000000080000000)));
            v42 = (uint128_t)as_u32(as_f32((uint32_t)v35) * 0.5f);
            v43 = (uint128_t)as_u32(f32_fma(0.5f, as_f32((uint32_t)v33), as_f32((uint32_t)v41) * 0.35f));
            v44 = v_fmul32x4(v41, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
            v45 = v_fround_rdn32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 1, 1, 3, 3), v_shuffle32x4(v42, v42, 0, 0, 0, 0)), v_shuffle32x4(v43, v43, 0, 0, 0, 0), 0, 4, 1, 5));
            v46 = (uint32_t)v45;
            v47 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), u128(0x439d8000439d8000, 0x439d8000439d8000), v_shuffle32x4(v46, v46, 0, 0, 0, 0));
            v48 = v_fround_rne32x4(v_fmul32x4(v47, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v49 = v_fmuladd32x4(v48, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v47);
            v50 = v_fmul32x4(v49, v49);
            v51 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v52 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v48) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v49, v51), v_fmuladd32x4(v_fneg32x4(v49), v51, u128(0x8000000080000000, 0x8000000080000000))), u128(0x42c2000042c20000, 0x42c2000042c20000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v8 = insert128(v52, as_u32(as_f32((uint32_t)v52) - as_f32((uint32_t)v_fround_rdn32x4(v52))), 0, 32);
            a4 = u128(0xb9500d01b9500d01, 0xb9500d01b9500d01);
            goto L_b21;
        L_144e71aa6:
            v53 = as_f32((uint32_t)v16) * as_f32((uint32_t)v8);
            v54 = as_f32((uint32_t)v16) * as_f32((uint32_t)v11);
            v55 = (uint128_t)as_u32(v53 * 0.62f);
            v56 = (uint128_t)as_u32(v54 * 0.35f);
            v57 = v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 0, 0, 0, 0), 0, 4, 1, 5);
            v58 = v_fround_rne32x4(v_fmul32x4(v57, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v59 = v_fmuladd32x4(v58, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v57);
            v60 = v_fmul32x4(v59, v59);
            v61 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v62 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v58) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v61, v59), v_fmuladd32x4(v_fneg32x4(v59), v61, u128(0x8000000080000000, 0x8000000080000000)));
            v63 = v_fmul32x4(v62, u128(0x400eb852400eb852, 0x400eb852400eb852));
            v64 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v62), 1.65f, v53));
            v65 = v_shuffle32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v63, v63, 1, 1, 3, 3), v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0)), 0, 4, 1, 5);
            v66 = v_fround_rne32x4(v_fmul32x4(v65, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v67 = v_fmuladd32x4(v66, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v65);
            v68 = v_fmul32x4(v67, v67);
            v69 = v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v70 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v66) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v69, v67), v_fmuladd32x4(v_fneg32x4(v67), v69, u128(0x8000000080000000, 0x8000000080000000)));
            v71 = (uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            a4 = v_sitof32x4(v_add32x4(v_lshr32x4(v72, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)));
            v73 = (v72 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v74 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v72, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v73, u128(0xbf800000bf800000, 0xbf800000bf800000)), a4), u128(0x3f3333333f333333, 0x3f3333333f333333))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v75 = v_ftosi_rne32x4(v_fadd32x4(v74, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v76 = as_f32((uint32_t)v74) - as_f32((uint32_t)v_sitof32x4(v75));
            v8 = insert128(0x3c5dbe69, as_u32(f32_fma(v76, f32_fma(v76, f32_fma(v76, f32_fma(v76, 0.013534167f, 0.052011464f), 0.24144275f), 0.69300383f), 1.0000026f) * as_f32((uint32_t)v_add32x4(v_shl32x4(v75, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), 0, 32);
            goto L_b21;
        L_144e717ff:
            v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8) - as_f32((uint32_t)v16)), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v11) - as_f32((uint32_t)v8)) & insert128(v8, as_u32((as_f32((uint32_t)v8) - as_f32((uint32_t)v11)) / (as_f32((uint32_t)v16) - as_f32((uint32_t)v11))), 0, 32));
            a4 = 0;
            goto L_b21;
        L_144e71919:
            v77 = as_f32((uint32_t)v11) - as_f32((uint32_t)v8);
            v78 = insert128(v11, as_u32(v77), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            a4 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v77 < as_f32((uint32_t)v78)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v11, (uint32_t)-(int32_t)(v77 == as_f32((uint32_t)v78)), 0, 32) & 0x3f800000);
            v8 = insert128(v78, as_u32(f32_fma(-as_f32((uint32_t)a4), f32_min_x86(f32_max_x86(as_f32((uint32_t)v78), v77), as_f32((uint32_t)v16)), as_f32((uint32_t)v11))), 0, 32);
            goto L_b21;
        L_144e71e82:
            v79 = as_f32((uint32_t)v8) - f32_round_floor(as_f32((uint32_t)v8));
            v80 = v79 + -0.5f;
            v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v80), insert128(0x40000000, as_u32(f32_fma(-v80, 2.0f, 1.0f)), 0, 32), insert128(v8, as_u32(v79 + v79), 0, 32));
            a4 = 0;
            goto L_b21;
        L_144e71891:
            v81 = as_f32(((uint32_t)v8 & 0x7fffff) | 0x3f800000);
            v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8) + -1e-5f), insert128(xmm15, as_u32(f32_fma(v81, f32_fma(v81, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v8 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            goto L_b21;
        L_144e71f8d:
            v8 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8) + 99.0f) & as_u128(exp2f(as_f32((uint32_t)v8) * 0.1660964f));
            a4 = __clobbered_xmm3;
            goto L_b21;
        L_144e71976:
            v82 = *(uint64_u *)&g_14ab7ef38;
            v83 = (uint64_t)(uint32_t)v82 * 0x5cdcfaa7 + (v82 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v83;
            v8 = insert128(v11, as_u32(f32_fma((float)(int32_t)((uint32_t)v83 & 0x7fffff), (as_f32((uint32_t)v11) - as_f32((uint32_t)v8)) * 1.1920929e-7f, as_f32((uint32_t)v8))), 0, 32);
        }
    L_b21:
        v84 = *(ptr_u *)v6;
        v85 = *(uint64_u *)(a1->f0x0_64 + 32);
        if (__builtin_expect(!!(v85 != (uint64_t)sub_144e71ff0), 1)) {
            ((fn_t)v85)(a1, v84, v8);
            a4 = __clobbered_xmm3;
        } else {
            sub_144e71ff0(__noarg, v84, v8);
        }
        v4 = a1->f0xc_32;
    continue_b24:
        v3 = v3 + 1;
        v2 = v2 + 40;
    } while (v3 < v4);
    return;
}

int8_t sub_144e71fd0(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    v1 = a2 + (uint32_t)(a3 * 3) - 1;
    return (*(uint32_u *)(a1 + ((uint64_t)(v1 >> 5) << 2) + 40) >> (v1 & 0x1f)) & 1;
}

void sub_144e71ff0(uint64_t a1, void *a2, uint128_t a3)
{
    sub_144e72060(a2, a3, 4); return;
}

uint64_t sub_144e72010(struct s_144e72010_0 *a1, void *a2, uint8_t a3, uint128_t a4)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14ab73aa0;
    if (v1 == NULL) {
        return sub_144ddfdc0(0, a2, a3, a4);
    }
    v2 = (uint64_t)((uint32_t)a1->f0x146_8 & 0x1f) * 0x8ad0;
    return sub_144ddfdc0(((uint32_t)a1->f0x144_16 & 0x7ff) * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(v1 + v2 + 0x8ab8), a2, v2, a4);
}

void sub_144e72060(void *a1, float a2, uint32_t a3)
{
    float v1;

    if (__builtin_expect(!!((uint64_t)a1 < 1024), 1)) {
        return;
    }
    if (__builtin_expect(!!(a3 == 4), 1)) {
        v1 = a2;
        *(float_u *)a1 = v1;
        return;
    }
    if (a3 > 6) {
        return;
    }
    switch ((uint64_t)a3) {
    case 0:
        v1 = a2 + *(float_u *)a1;
        break;
    case 1:
        v1 = *(float_u *)a1 - a2;
        break;
    case 2:
        v1 = a2 * *(float_u *)a1;
        break;
    case 3:
        v1 = *(float_u *)a1 / a2;
        break;
    case 4:
        return;
    case 5:
        v1 = f32_min_x86(*(float_u *)a1, a2);
        break;
    case 6:
        v1 = f32_max_x86(*(float_u *)a1, a2);
        break;
    default:
        __unreachable();
    }
    *(float_u *)a1 = v1;
    return;
}

void sub_144e720d0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 2) + (v1 << 3);
        v3 = 0;
        do {
            v4 = a2 + v3;
            *(uint32_u *)(v4 + 8) = *(uint32_u *)(v4 + 4);
            v3 = v3 + 12;
        } while (v2 != v3);
    }
    return;
}
