#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411c7c20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140014c60.h"
#include "unsorted/14004c030.h"
#include "unsorted/140077fc0.h"
#include "unsorted/140078fe0.h"
#include "unsorted/14011e0a0.h"
#include "unsorted/1401767c0.h"
#include "unsorted/14021fd30.h"
#include "unsorted/140324570.h"
#include "unsorted/140358c00.h"
#include "unsorted/1404be3f0.h"
#include "unsorted/1406e3c00.h"
#include "unsorted/140890e50.h"
#include "unsorted/140a5e2e0.h"
#include "unsorted/140c9b750.h"
#include "unsorted/141e07720.h"
#include "unsorted/1448683e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144e659e0.h"
#include "unsorted/145501fc0.h"
#include "unsorted/1455021d0.h"
#include "unsorted/145503b80.h"
#include "unsorted/1455d40a0.h"
#include "unsorted/1457411c0.h"
#include "unsorted/145f2be10.h"

void sub_1411c7c20(struct s_1411c7c20_0 *a1, struct s_144869f40_2 *a2, struct s_1411c7c20_2 *a3)
{
    struct s_140893b00_2 *v1, *v10, *v11;
    struct s_144dd33e0_1 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_1411c7c20_32 *v5;
    struct s_1411c8590_1 *v8;
    uint64_t v9;

    if (*(uint64_u *)&g_14a9f48e8 == 0) {
        return;
    }
    v1 = (struct s_140893b00_2 *)a1->f0x0_64;
    v2 = (struct s_144dd33e0_1 *)a1->f0x8_64;
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (v3 != 44) {
        if (v3 != 161) {
            if (a2 != NULL || v3 != 12) {
                return;
            }
            v4 = a3->f0x18_32;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_149e8e208;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (struct s_1411c8590_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
                    sub_1411c8590(0, v8); return;
                }
            }
            sub_1411c8590(0, 0); return;
        }
        v9 = sub_144dd33e0(v1, v2, 161, 0);
        v10 = (struct s_140893b00_2 *)a1->f0x0_64;
        if (((v10 != NULL) & (uint8_t)v9) == 1) {
            sub_144869f40(*(uint64_u *)&g_14a9f48e8, v10, a2, a3); return;
        }
    } else if ((uint8_t)sub_144dd33e0(v1, v2, 44, 0) != 0) {
        v11 = (struct s_140893b00_2 *)a1->f0x0_64;
        if (v11 != NULL) {
            sub_145501fc0(*(uint64_u *)&g_14a9f48e8, v11, a2, a3); return;
        }
    }
    return;
}

void sub_1411c7d60(struct s_1411c7d60_0 *a1, struct s_1411c7d60_1 *a2)
{
    float v1;
    uint32_t v2, v6;
    void *v3, *v7;
    uint64_t v4, v8;
    struct s_144e660a0_0 *v5;
    uint8_t local_58[12];

    if (a1->f0x100_64 == (uint64_t)a2) {
        return;
    }
    if (a2 == NULL) {
        sub_1411c7e60(a1, 0);
        v1 = 1.0f;
    } else {
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
            for (;;) {
                if (*(uint32_u *)v3 == 0x3fe0f05e) {
                    v1 = *(float_u *)(v3 + 4);
                    break;
                }
                if (v4 == 12) {
                    v1 = 1.0f;
                    break;
                }
                v3 = v3 + 12;
                v4 = v4 - 12;
            }
        } else {
            v1 = 1.0f;
        }
        v5 = (struct s_144e660a0_0 *)a2->f0x10_64;
        if (v5 != NULL) {
            *(uint64_u *)local_58 = 0;
            *(uint32_u *)&local_58[8] = 0;
            sub_144e660a0(v5, local_58);
            v6 = *(uint32_u *)&local_58[8];
            if (v6 != 0) {
                v7 = *(ptr_u *)local_58;
                v8 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3);
                for (;;) {
                    if (*(uint32_u *)v7 == 0x3fe0f05e) {
                        v1 = v1 * *(float_u *)(v7 + 8);
                        break;
                    }
                    if (v8 == 12) break;
                    v7 = v7 + 12;
                    v8 = v8 - 12;
                }
            }
        }
        sub_1411c7e60(a1, a2);
    }
    a1->f0x14c_f32 = v1;
    return;
}

void sub_1411c7e60(struct s_1411c7e60_0 *a1, struct s_1411c7e60_1 *a2)
{
    struct s_1411c7e60_33 *v1, *v5, *v10, *v12;
    uint32_t v2, v22;
    uint64_t v3, v4, v7, v9, v15, v16, v17, v24, v27;
    struct s_1411c7e60_34 *v6;
    struct s_1411c7e60_32 *v8, *v13, *v14;
    void *v11, *v18, *v19, *v20, *v23, *v25;
    struct s_144e660a0_0 *v21;
    uint8_t v26;
    uint8_t local_a4[12];
    uint8_t local_98[16];
    uint8_t local_88[24];
    uint8_t local_70[28];

    if (a1->f0x100_64 == (uint64_t)a2) {
        return;
    }
    v1 = (struct s_1411c7e60_33 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v4 = 0;
        for (;;) {
            v5 = (void *)v1 + v4;
            if ((int8_t)v5->f0x24_8 < 0) {
                if (v3 - 40 == v4) break;
                v6 = (void *)v5 + 40;
                v7 = v3 - v4 - 40;
                do {
                    if ((int8_t)v6->f0x24_8 >= 0) {
                        sub_14486a150(v5, v6);
                        v5->f0x20_32 = v6->f0x20_32;
                        v5->f0x24_8 = v6->f0x24_8;
                        v5 = (void *)v5 + 40;
                    }
                    v6 = (void *)v6 + 40;
                    v7 = v7 - 40;
                } while (v7 != 0);
                break;
            }
            v4 = v4 + 40;
            if (v3 == v4) goto L_b3;
        }
    } else {
        v5 = v1;
    }
    v8 = (void *)v1 + (uint64_t)v2 * 40;
    if ((void *)v5 != v8) {
        v9 = a1->f0x4_32;
        *(ptr_u *)&local_a4[4] = a2;
        v10 = (struct s_1411c7e60_33 *)a1->f0x8_64;
        v11 = (void *)v10 + v9 * 40;
        if (v11 != v8) {
            v12 = v5;
            v13 = v8;
            do {
                v14 = (void *)v13 + 40;
                sub_14486a150(v12, v13);
                v12->f0x20_32 = v13->f0x20_32;
                v12->f0x24_8 = v13->f0x24_8;
                v12 = (void *)v12 + 40;
                v13 = v14;
            } while (v13 != v11);
            v9 = a1->f0x4_32;
            v10 = (struct s_1411c7e60_33 *)a1->f0x8_64;
        }
        v15 = ((int64_t)((uint64_t)v8 - (uint64_t)v5) >> 3) * -3689348814741910323;
        v16 = v15 & 0xffffffff;
        if (v16 != 0) {
            v17 = (v16 << 3) + (v16 << 5);
            v18 = (void *)v10 + ((v9 << 3) + (v9 << 5) - v17) + 16;
            do {
                *(uint32_u *)(v18 - 12) = 0;
                v19 = v18 - 8;
                v20 = *(ptr_u *)v19;
                if (((v20 == NULL) | (v18 == v20)) == 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)(v18 - 16) = 1;
                *(uint64_u *)v19 = 0;
                v18 = v18 + 40;
                v17 = v17 - 40;
            } while (v17 != 0);
            v9 = a1->f0x4_32;
        }
        a2 = *(ptr_u *)&local_a4[4];
        a1->f0x4_32 = (uint32_t)v9 - (uint32_t)v15;
    }
L_b3:
    a1->f0x100_64 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    v21 = (struct s_144e660a0_0 *)a2->f0x10_64;
    if (v21 == NULL) {
        return;
    }
    *(uint64_u *)&local_70[16] = 0;
    *(uint32_u *)&local_70[24] = 0;
    sub_144e660a0(v21, local_70);
    v22 = *(uint32_u *)&local_70[24];
    if (v22 == 0) {
        return;
    }
    v23 = *(ptr_u *)&local_70[16];
    v24 = 0;
    for (;;) {
        v25 = v23 + v24;
        v26 = *(uint8_t *)(v25 + 4);
        sub_144dd3330(*(uint32_u *)v25, local_a4);
        sub_140893d90(local_98, *(uint32_u *)local_a4, v26, 1);
        sub_145f2be10(a1, local_98);
        *(uint32_u *)&local_98[4] = 0;
        v27 = *(uint64_u *)&local_98[8];
        if (((v27 == 0) | ((uint64_t)local_88 == v27)) == 0) {
            sub_144d9c130(v27);
        }
        v24 = v24 + 8;
        if ((uint64_t)v22 << 3 == v24) break;
    }
    return;
}

int32_t sub_1411c80e0(struct s_1411c80e0_0 *a1, void *a2, struct s_1411c80e0_2 *a3)
{
    uint64_t rsi;
    uint8_t v1;
    uint64_t v2, v6, v7, v9, v13, v15, v20, v22;
    float v3, v5, v10;
    uint32_t v4, v18;
    uint128_t v8, v11, v12, v14, v16, v17, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    void *v19, *v21;
    uint8_t local_1f8[8];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;

    v1 = a3->f0x20_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = a3->f0x24_f32;
    if (v1 != 8) {
        v4 = (uint32_t)v1 - 1;
        if (v4 > 6) {
            v5 = 0.0f;
        } else {
            switch ((uint64_t)v4) {
            case 0:
                v6 = *(uint64_u *)&g_14ab7ef38;
                v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v7;
                v5 = (float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f;
                return (v2 & 0xffffffffffffff00) | (uint8_t)(v5 > f32_min_x86(v3, 1.0f));
            case 1:
                v8 = *(uint128_t *)(a2 + 112);
                v9 = (uint64_t)local_198;
                v10 = *(float_u *)&g_14aa31cc8;
                goto L_b18;
            case 2:
                v8 = *(uint128_t *)(a2 + 112);
                v9 = (uint64_t)local_188;
                v10 = *(float_u *)&g_14aa31ccc;
                goto L_b18;
            case 3:
                v8 = *(uint128_t *)(a2 + 112);
                v9 = (uint64_t)local_178;
                v10 = *(float_u *)&g_14aa31cd0;
                goto L_b18;
            case 4:
                v11 = *(uint32_u *)&g_14aa31cc8;
                local_148 = *(uint128_t *)(a2 + 112);
                sub_144dc3790(&local_148, &local_1e8);
                v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                v13 = (uint64_t)local_168;
                v14 = local_1e8;
                v15 = (uint64_t)local_158;
                break;
            case 5:
                v16 = *(uint32_u *)&g_14aa31ccc;
                local_118 = *(uint128_t *)(a2 + 112);
                sub_144dc3790(&local_118, &local_1e8);
                v12 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                v13 = (uint64_t)local_138;
                v14 = local_1e8;
                v15 = (uint64_t)local_128;
                break;
            case 6:
                v17 = *(uint32_u *)&g_14aa31cd0;
                local_e8 = *(uint128_t *)(a2 + 112);
                sub_144dc3790(&local_e8, &local_1e8);
                v12 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v13 = (uint64_t)local_108;
                v14 = local_1e8;
                v15 = (uint64_t)local_f8;
                break;
            default:
                __unreachable();
            }
            *(uint128_t *)v13 = v12;
            *(uint128_t *)v15 = v14;
            sub_14486a1b0(local_1f8, v15, v13);
            v5 = *(float_u *)local_1f8;
            v2 = (uint64_t)local_1f8;
        }
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v5 > f32_min_x86(v3, 1.0f));
    } else {
        v18 = a1->f0x14_32;
        if (v18 == 0) {
            return v2;
        }
        v19 = (void *)a1->f0x18_64;
        v20 = 0;
        do {
            v21 = v19 + v20;
            if (*(uint64_u *)(v21 + 240) != (uint64_t)a3) goto continue_b6;
            v22 = sub_1455d40a0(*(uint32_u *)(v21 + 288));
            if (v22 == 0) goto continue_b6;
            local_1c8 = *(uint128_t *)(a2 + 112);
            sub_144dc3790(&local_1c8, &local_1a8);
            local_1d8 = *(uint128_t *)(v22 + 112);
            sub_144dc3790(&local_1d8, &local_1b8);
            v23 = v_fsub32x4(local_1b8, local_1a8);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
                return 0;
            }
        continue_b6:
            v20 = v20 + 360;
        } while ((uint64_t)v18 * 360 != v20);
    }
    return v2;
L_b18:
    *(uint128_t *)v9 = v8;
    sub_144dc3790(v9, local_1f8);
    v26 = (uint128_t)as_u32(v10 * *(float_u *)&local_1f8[4]);
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = (uint128_t)as_u32(v10 * *(float_u *)local_1f8);
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = v_shuffle32x4(v29, v27, 0, 4, 1, 5);
    v31 = v_fround_rne32x4(v_fmul32x4(v30, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v32 = v_fmuladd32x4(v31, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v30);
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v31) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v34, v32), v_fmuladd32x4(v_fneg32x4(v32), v34, u128(0x8000000080000000, 0x8000000080000000)));
    v36 = (uint128_t)as_u32(as_f32((uint32_t)v29) * 0.5f);
    v37 = (uint128_t)as_u32(f32_fma(0.5f, as_f32((uint32_t)v27), as_f32((uint32_t)v35) * 0.35f));
    v38 = v_fmul32x4(v35, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
    v39 = v_fround_rdn32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 1, 1, 3, 3), v_shuffle32x4(v36, v36, 0, 0, 0, 0)), v_shuffle32x4(v37, v37, 0, 0, 0, 0), 0, 4, 1, 5));
    v40 = (uint32_t)v39;
    v41 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), u128(0x439d8000439d8000, 0x439d8000439d8000), v_shuffle32x4(v40, v40, 0, 0, 0, 0));
    v42 = v_fround_rne32x4(v_fmul32x4(v41, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v43 = v_fmuladd32x4(v42, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v41);
    v44 = v_fmul32x4(v43, v43);
    v45 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v46 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v42) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v43, v45), v_fmuladd32x4(v_fneg32x4(v43), v45, u128(0x8000000080000000, 0x8000000080000000))), u128(0x42c2000042c20000, 0x42c2000042c20000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = as_f32((uint32_t)v46) - as_f32((uint32_t)v_fround_rdn32x4(v46));
    v2 = (uint64_t)local_1f8;
    return (v2 & 0xffffffffffffff00) | (uint8_t)(v5 > f32_min_x86(v3, 1.0f));
}

void *sub_1411c8590(struct s_1411c8590_0 *a1, struct s_1411c8590_1 *a2)
{
    struct s_1411c8590_32 *v1;
    uint64_t v2, v3, v4, v6, v32, v33, v43, v44, v52, v53;
    bool v5, v54;
    void *v7, *v8, *v9, *v10, *v11, *v19, *v22, *v45, *v46, *v49, *v51;
    uint32_t v12, v13, v14, v15, v16, v17, v18, v21, v24, v25, v26, v27, v28, v29, v30, v31, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v47, v48, v50, v55, v58, v59, v61;
    uint8_t v20, v56, v62, v63;
    uint128_t v23;
    struct s_1411c8590_33 *v57;
    struct s_1411c8590_34 *v60;
    struct s_1411c8590_35 *v64;

    v1 = *(ptr_u *)&g_149e71c90;
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                *(v256_u *)v8 = v256(0, 0, 0, 0);
                v9 = v8 + 24;
                *(v256_u *)v9 = v256(0, 0, 0, 0);
                *(uint32_u *)v8 = 0x1ffff;
                *(uint64_u *)v9 = 0;
                *(uint128_u *)(v8 + 8) = 0;
                v10 = v8 + 32;
                *(uint32_u *)v10 = 0x1ffff;
                *(uint32_u *)(v8 + 48) = 0xffffffff;
                v11 = v8 + 53;
                *(uint8_t *)v11 = 1;
                for (;;) {
                    v12 = *(uint32_u *)&g_149e71c50;
                    if (v12 == 0) {
                        v13 = 0;
                    } else {
                        v14 = a2->f0x14_32;
                        v15 = v12 - 1;
                        v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                        v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                        v18 = (v17 >> 16) ^ v17;
                        v19 = *(ptr_u *)&g_149e71c58;
                        v20 = (uint8_t)v18 & 0x7f;
                        v21 = (v18 >> 7) & v15;
                        for (;;) {
                            v22 = v19 + (uint64_t)v21 * 400;
                            v23 = *(uint128_t *)v22;
                            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v24 != 0) {
                                v25 = (uint16_t)v24;
                                do {
                                    v26 = ctz32(v25);
                                    if (*(uint32_u *)(v22 + 16 + (uint64_t)v26 * 24) != v14) goto continue_1411c88d1;
                                    v27 = v12 << 4;
                                    v28 = v26 | (v21 << 4);
                                    if (v28 == v27) {
                                        v29 = v27;
                                    } else {
                                        v30 = v28;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) {
                                                v29 = v30;
                                                goto L_b17;
                                            }
                                            v31 = v30 + 1;
                                            v30 = v31;
                                        } while (v27 != v30);
                                        v29 = v27;
                                    }
                                L_b17:
                                    v32 = v29 >> 4;
                                    v33 = v29 & 0xf;
                                    goto break_b18;
                                continue_1411c88d1:
                                    v34 = (v25 - 1) & v25;
                                    v25 = v34;
                                } while (v25 != 0);
                            }
                            v35 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                            if (v35 != 0) break;
                            v21 = (v21 + 1) & v15;
                        }
                        v36 = *(uint32_u *)&g_149e71c54;
                        if (v36 != v12 * 1392 / 100) {
                            v37 = ctz32(v35);
                            v38 = v12 << 4;
                            v39 = (v21 << 4) | v37;
                            *(uint8_t *)(v22 + v37) = v20;
                            *(uint32_u *)&g_149e71c54 = v36 + 1;
                            if (v39 == v38) {
                                v40 = v38;
                            } else {
                                v41 = v39;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v41 >> 4) * 400 + (v41 & 0xf)))) {
                                        v40 = v41;
                                        goto L_b44;
                                    }
                                    v42 = v41 + 1;
                                    v41 = v42;
                                } while (v38 != v41);
                                v40 = v38;
                            }
                        L_b44:
                            v33 = v40 & 0xf;
                            v32 = v40 >> 4;
                            v43 = v32 * 400 + (uint64_t)v19 + v33 * 24;
                            *(uint32_u *)(v43 + 16) = a2->f0x14_32;
                            *(uint128_u *)(v43 + 24) = 0;
                            break;
                        }
                        v13 = v36;
                    }
                    sub_1411c8bb0(v13 << 1);
                }
            break_b18:
                v44 = (uint64_t)v19 + v32 * 400 + v33 * 24;
                v45 = (void *)(v44 + 24);
                v46 = (void *)(v44 + 28);
                v47 = *(uint32_u *)v46;
                if (v47 == *(uint32_u *)v45) {
                    v48 = (v47 > 1 ? v47 >> 1 : 1) + v47;
                    v49 = (void *)sub_144d9c140(8, (uint64_t)v48 << 3);
                    v50 = *(uint32_u *)v46;
                    if (v50 != 0) {
                        memcpy(v49, *(uint64_u *)(v44 + 32), (uint64_t)v50 << 3);
                    }
                    v51 = (void *)(v44 + 32);
                    v52 = *(uint64_u *)v51;
                    if (v52 != 0) {
                        sub_144d9c130(v52);
                    }
                    *(ptr_u *)v51 = v49;
                    *(uint32_u *)v45 = v48;
                    v53 = *(uint32_u *)v46;
                } else {
                    v53 = v47;
                    v49 = *(ptr_u *)(v44 + 32);
                }
                *(uint32_u *)v46 = v53 + 1;
                *(ptr_u *)(v49 + ((uint64_t)(uint32_t)v53 << 3)) = v8;
                v54 = a1 == NULL;
                if (v54) {
                    v55 = 0x1ffff;
                } else {
                    v56 = a1->f0x30_8;
                    v57 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v56 << 3));
                    v58 = (uint32_t)(((uint64_t)a1 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
                    v55 = (((uint32_t)v56 & 0x1f) << 17) | v58 | ((*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)v8 = v55;
                if (a2 == NULL) {
                    v59 = 0x1ffff;
                } else {
                    v60 = *(ptr_u *)&g_149e8e208;
                    v61 = (uint32_t)(((uint64_t)a2 - v60->f0x0_64) / v60->f0x8_32) & 0x1ffff;
                    v59 = (*(uint32_u *)(v60->f0x28_64 + ((uint64_t)v61 << 2)) & 0xfffe0000) | v61;
                }
                *(uint32_u *)v10 = v59;
                if (v54) {
                    *(uint64_u *)v9 = 0;
                    v62 = 1;
                    v63 = 0;
                } else {
                    v64 = (struct s_1411c8590_35 *)sub_1455021d0(a1, a2->f0x14_32);
                    *(ptr_u *)v9 = v64;
                    v62 = 1;
                    v63 = v64 != NULL;
                    if (v64 != NULL && (a2->f0x1c_8 & 1) != 0) {
                        v62 = v64->f0x1c_8 == 1;
                        v63 = 1;
                    }
                }
                *(uint8_t *)v11 = v62;
                *(uint8_t *)(v8 + 52) = v63;
                return v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return NULL;
}

int32_t sub_1411c89d0(struct s_1411c89d0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28;
    void *v8, *v11;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_149e71c40;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_149e71c48;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 24) != v3) goto continue_1411c8ae4;
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a1->f0x8_32 = v16;
                        a1->f0xc_32 = v18;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v8;
                        return v18;
                    continue_1411c8ae4:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = *(uint32_u *)&g_149e71c44;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(v11 + v24) = v9;
                *(uint32_u *)&g_149e71c44 = v23 + 1;
                v26 = (v10 << 4) | v24;
                if (v26 == v25) {
                    v18 = v25;
                } else {
                    v27 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) {
                            v18 = v27;
                            goto L_b21;
                        }
                        v28 = v27 + 1;
                        v27 = v28;
                    } while (v25 != v27);
                    v18 = v25;
                }
            L_b21:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v18;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_1457411c0(v2 << 1);
    }
    return v18;
}

void sub_1411c8bb0(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v18, *v25, *v26, *v27, *v29, *v31, *v33;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v20, v22, v23, v28, v30;
    uint64_t v4, v5, v6, v8, v11, v17, v24, v32;
    uint128_t v19, v21;

    v1 = *(ptr_u *)&g_149e71c58;
    v2 = *(uint32_u *)&g_149e71c50;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149e71c58 = v5;
    *(uint32_u *)&g_149e71c50 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b12;
            v10 = *(ptr_u *)&g_149e71c58;
            v11 = (uint64_t)v7 + 16 + v8 * 24;
            v12 = *(uint32_u *)v11;
            v13 = *(uint32_u *)&g_149e71c50 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = v10 + v17 * 400;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = v10 + v17 * 400;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
            v25 = v18 + v24 * 24;
            *(uint32_u *)(v25 + 16) = *(uint32_u *)v11;
            v26 = v25 + 24;
            *(uint128_u *)v26 = 0;
            v27 = (void *)(v11 + 12);
            v28 = *(uint32_u *)v27;
            v29 = (void *)(v11 + 8);
            v30 = *(uint32_u *)v29;
            if (((v30 != 0) | (v28 == 0)) != 1) {
                sub_141e07720(v26, v28);
                v31 = v25 + 32;
                memcpy(*(uint64_u *)v31, *(uint64_u *)(v11 + 16), (uint64_t)*(uint32_u *)v27 << 3);
                v32 = *(uint64_u *)v31;
                *(uint64_u *)v26 = *(uint64_u *)v29;
                *(uint64_u *)v29 = 0;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            } else {
                *(uint32_u *)v26 = v30;
                *(uint32_u *)(v25 + 28) = v28;
                *(uint32_u *)v27 = 0;
            }
            v33 = v25 + 32;
            *(uint64_u *)v33 = 0;
            *(uint64_u *)v33 = *(uint64_u *)(v11 + 16);
            *(uint8_t *)v9 = 128;
            *(uint128_u *)v29 = 0;
        continue_b12:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
    } while ((uint64_t)v7 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
