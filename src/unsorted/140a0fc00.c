#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a0fc00.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14000d780.h"
#include "unsorted/140135d00.h"
#include "unsorted/14047ce80.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1409487d0.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140bb1470.h"
#include "unsorted/14117d4f0.h"
#include "unsorted/14142eb20.h"
#include "unsorted/1416998d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1455b8160.h"
#include "unsorted/145647140.h"

void sub_140a0fc00(struct s_140a0fc20_0 *a1)
{
    sub_140a0fd90(a1);
    sub_140a0fc20(a1); return;
}

void sub_140a0fc20(struct s_140a0fc20_0 *a1)
{
    uint32_t v1, v6, v12;
    uint64_t v2, v3, v7, v8, v14, v15;
    struct s_140a0fc20_32 *v4;
    uint128_t v5, v10, v11, v13;
    struct s_140a0fc20_33 *v9;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 2;
    v3 = 0;
    do {
        v4 = (struct s_140a0fc20_32 *)sub_14142ec90(*(uint32_u *)((void *)a1 + v3 + 8));
        if (v4 == NULL || v4->f0x1315_8 != 4) {
            return;
        }
        v3 = v3 + 4;
    } while (v2 != v3);
    a1->f0x74_32 = 0;
    a1->f0x2b0_32 = a1->f0x60_32;
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)((void *)a1 + 656) = *(uint128_t *)((void *)a1 + 64);
    v6 = a1->f0x70_32;
    v7 = 0;
    v8 = 0;
    do {
        v9 = (struct s_140a0fc20_33 *)sub_14117d6c0(sub_14142ec90(*(uint32_u *)((void *)a1 + v7 + 8)), 0);
        if ((v9->f0x1bc_8 & 1) == 0) goto continue_b9;
        if ((uint32_t)v8 == v6) break;
        v10 = *(uint128_t *)((void *)v9 + 240);
        v11 = *(uint128_t *)((void *)v9 + 304);
        v12 = v8 + 1;
        a1->f0x74_32 = v12;
        v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v10));
        v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
        v15 = (uint64_t)a1 + 128 + (uint64_t)(uint32_t)v8 * 48;
        *(uint128_t *)v15 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
        *(uint128_t *)(v15 + 16) = v11;
        *(uint32_u *)(v15 + 32) = 0;
        *(uint8_t *)(v15 + 36) = 1;
        v8 = v12;
    continue_b9:
        v7 = v7 + 4;
    } while (v2 != v7);
    sub_14094a1e0(a1); return;
}

void sub_140a0fd90(struct s_140a0fd90_0 *a1)
{
    uint32_t v1, v18, v20, v21;
    uint64_t v2, v6, v10, v14, v15, v16, v22, v24, v25, v30, v32, v39, v40, v71, v77;
    uint128_t v3, v4, v5, v19, v23, v29, v31, v33, v34, v35, v36, v37, v41, v42, v43, v44, v47, v48, v49,
        v50, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v72, v73, v74, v75, v76;
    void *v7, *v8;
    int32_t v9, v28;
    float v11, v12, v13, v26, v38, v45, v46, v51, v52, v53, v67, v68, v69, v70;
    uint16_t v17;
    bool v27;
    uint8_t local_2928[32];
    uint128_t local_2908;
    uint128_t local_28f8;
    uint8_t local_28e8[32];
    uint8_t local_2888[1348];
    uint8_t local_2338[8];
    uint8_t local_2328[784];
    uint32_t local_2018;

    __chkstk();
    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return;
    }
    if ((uint32_t)sub_140b8fe70(v1, 3) != 1) {
        return;
    }
    *(uint32_u *)&local_2888[1344] = 0;
    v2 = sub_141699bc0(a1->f0x30_32, local_2888);
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
    v5 = v_fround_rtz32x4(v_fmul32x4(v4, 0));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    v7 = (void *)a1 + 608;
    *(uint128_t *)v7 = v_shuffle32x4(v_fmul32x4(v5, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v6 << 64) | v6, 0, 1, -1, 4);
    v8 = (void *)a1 + 624;
    *(uint128_t *)v8 = 0;
    a1->f0x27d_64 = 0;
    a1->f0x2b4_32 = a1->f0x64_32;
    *(uint128_t *)((void *)a1 + 672) = *(uint128_t *)((void *)a1 + 80);
    sub_14094a170(a1);
    v9 = *(uint32_u *)&local_2888[1344];
    if (((v9 == 0) | ((uint32_t)v2 != 0)) != 0) {
        return;
    }
    v10 = 0;
    v11 = -3.4028235e38f;
    v12 = 3.4028235e38f;
    do {
        v13 = *(float_u *)(local_2928 + v10 + 168);
        v10 = v10 + 16;
        v11 = f32_max_x86(v13, v11);
        v12 = f32_min_x86(v13, v12);
    } while ((uint64_t)(uint32_t)v9 << 4 != v10);
    if (0.5f > v11 - v12) {
        return;
    }
    v14 = sub_144d9c140(16, (int64_t)v9 << 4);
    v15 = 0;
    v16 = 8;
    v17 = 0;
    v18 = v9;
    v19 = 0xff7fffff;
    v20 = 0xffffffff;
    v21 = v9;
    do {
        if (*(uint8_t *)(local_2928 + v15 + 1440) == 1) {
            v22 = (uint64_t)local_2928 + v16;
            if (0.05f > v11 - *(float_u *)(v22 + 160)) {
                v23 = *(uint128_t *)(v22 + 152);
                v24 = v17;
                if (v17 != (uint16_t)v18) {
                    v25 = v14;
                } else {
                    v18 = v24 + 16;
                    v25 = sub_144d9c140(16, v18 << 4);
                    if (v17 != 0) {
                        memcpy(v25, v14, (uint32_t)v17 << 4);
                    }
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    v14 = v25;
                }
                *(uint128_t *)(v25 + ((uint32_t)v17 << 4)) = v23;
                v21 = *(uint32_u *)&local_2888[1344];
                v17 = v24 + 1;
            }
        }
        v26 = *(float_u *)(local_2928 + v16 + 160);
        v27 = ((uint8_t)(v_fcmp_olt32x4(0x3e4ccccd, (uint128_t)as_u32(v11 - v26)) & v_fcmp_olt32x4(v19, (uint128_t)as_u32(v26))) & 1) != 0;
        v28 = v27 ? (uint32_t)v15 : v20;
        if (v27) {
            v19 = (uint128_t)as_u32(v26);
        }
        v15 = v15 + 1;
        v16 = v16 + 16;
        v20 = v28;
    } while (v15 < v21);
    if (v17 != 0 && v28 >= 0) {
        local_28f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        *(uint64_u *)local_28e8 = 0x3f8000003f800000;
        *(uint64_u *)&local_28e8[8] = 0x3f8000003f800000;
        *(uint64_u *)&local_28e8[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_28e8[24] = 0x3f8000003f800000;
        local_2908 = 0;
        if (v17 < 4) {
            if (v17 == 3) {
                v29 = *(uint128_t *)v14;
                v30 = v14 + 16;
                v31 = *(uint128_t *)v30;
                v32 = v14 + 32;
                v33 = *(uint128_t *)v32;
                v34 = v_fsub32x4(v31, v29);
                v35 = v_fsub32x4(v33, v31);
                v36 = (uint64_t)v34;
                v37 = v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 6, 4), v_shuffle64x2(v36, v36, 0, 0));
                v38 = as_f32((uint32_t)v37) - as_f32((uint32_t)v_shuffle32x4(v37, v37, 3, 3, 7, 7));
                if (!(1e-6f > f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38))) {
                    if (0.0f > v38) {
                        sub_140135d00(v30, v32);
                    }
                    v39 = v14;
                    v40 = 3;
                    goto L_b37;
                }
                v41 = v_fmul32x4(v34, v34);
                v42 = v_fmul32x4(v35, v35);
                v43 = v_fsub32x4(v33, v29);
                v44 = v_fmul32x4(v43, v43);
                v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
                v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
                *(uint128_t *)(v14 + ((!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > f32_max_x86(v45, v46)) ? (uint32_t)!(v45 > v46) << 1 : 1) << 4)) = *(uint128_t *)v32;
            } else if (v17 != 2) {
                v47 = *(uint128_t *)v14;
                goto L_b31;
            }
            v47 = *(uint128_t *)v14;
            v48 = *(uint128_t *)(v14 + 16);
            v49 = v_fsub32x4(v47, v48);
            v50 = v_fmul32x4(v49, v49);
            v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
            v52 = as_f32(rsqrtss(as_u32(v51)));
            v53 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v51), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v52 * v52 * v51, -0.5f, 0.5f), v52, v52) * v51), 0, 32)));
            if (!(1e-6f > v53)) {
                v54 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                v55 = (uint128_t)as_u32(1.0f / v53);
                v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                v57 = v_fmul32x4(v56, v49);
                v58 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v57, v57, 1, 1, 3, 3), v_fmuladd32x4(v_fneg32x4(v56), v49, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v57, 0, 1, -1, 5);
                v59 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v54), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v54, v54), v_fadd32x4(v47, v48)), 4, 5, 2, 3);
                v60 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(local_2928 + ((uint64_t)(uint32_t)v28 << 4) + 160), v59), v58), 0, 0, 1, 2, 7);
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))))) goto L_b41;
                v58 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
                goto L_b41;
            }
        L_b31:
            v59 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v47, 4, 5, 2, 3);
            v62 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(local_2928 + ((uint64_t)(uint32_t)v28 << 4) + 160), v59), 0, 0, 1, 6, 3);
            v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = rsqrtps(v65);
            v58 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v62);
            v53 = 0.0f;
            goto L_b41;
        }
        *(uint64_u *)local_2338 = 48;
        sub_140bb1850(&local_2018);
        sub_1455b8160(&local_2018, v14, v17);
        if ((uint8_t)sub_14000d780(&local_2018, local_2338) == 0) goto L_b43;
        v39 = (uint64_t)local_2328;
        v40 = *(uint32_u *)&local_2338[4];
    L_b37:
        sub_14000c2b0(v39, v40, &local_2908);
        sub_144dc7690(&local_2908, &local_2018, local_2338);
        v67 = as_f32(local_2018);
        v68 = *(float_u *)local_2338;
        v69 = f32_min_x86(v68, v67);
        if (v69 + v69 > 0.1f) goto L_b43;
        v70 = f32_max_x86(v67, v68);
        v59 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), local_2908, 4, 5, 2, 3);
        v71 = !(v67 > v68) ? (uint64_t)&local_28f8 : (uint64_t)local_28e8;
        v72 = *(uint128_t *)v71;
        v73 = *(uint32_u *)(v71 + 4);
        v58 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v72 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v72, 0, 1, -1, 5);
        v74 = v_shuffle32x4(v_fmul32x4(v58, v_fsub32x4(*(uint128_t *)(local_2928 + ((uint64_t)(uint32_t)v28 << 4) + 160), v59)), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)))) {
            v58 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v53 = v70 + v70;
    L_b41:
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v58, 0)) & 7) != 0) {
            v76 = v_fround_rtz32x4(v_fmul32x4(v59, v4));
            v77 = v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
            *(uint128_t *)v7 = v_shuffle32x4(v_shuffle32x4(v59, v_fmuladd32x4(v76, u128(0xc2000000c2000000, 0xc2000000c2000000), v59), 4, 5, 2, 3), ((uint128_t)v77 << 64) | v77, 0, 1, 2, 4);
            *(uint128_t *)v8 = v58;
            a1->f0x280_32 = as_u32(v53);
            a1->f0x284_8 = 1;
        }
    }
L_b43:
    if ((uint16_t)v18 != 0 && v14 != 0) {
        sub_144d9c130(v14);
    }
    return;
}
