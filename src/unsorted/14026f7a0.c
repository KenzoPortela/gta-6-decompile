#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14026f7a0.h"
#include "unsorted/140106fd0.h"
#include "unsorted/1405773f0.h"
#include "unsorted/1424f83f0.h"
#include "unsorted/1424f9a00.h"
#include "unsorted/144ec70e0.h"
#include "unsorted/144f9f9e0.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/145207690.h"
#include "unsorted/1452d7740.h"
#include "unsorted/145380d60.h"
#include "unsorted/1454cd630.h"
#include "unsorted/145560300.h"

void sub_14026f7a0(struct s_14026f7a0_0 *a1)
{
    struct s_14026f7a0_32 *v1, *v38, *v43;
    struct s_14026f7a0_33 *v2, *v36, *v42, *v45;
    struct s_14026f7a0_34 *v3;
    uint32_t v4, v6, v8, v9, v10, v11, v12, v14, v17, v18, v21, v22, v23, v24, v27, v28, v29, v30, v32,
        v33, v37;
    float v5, v44, v56;
    uint8_t v7, v31;
    void *v13, *v19, *v25;
    uint128_t v15, v16, v20, v26, v34, v39, v40, v41, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81;
    struct s_1405773f0_0 *v35;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_14026f7a0_32 *)a1->f0x8_64;
    v2 = (struct s_14026f7a0_33 *)a1->f0x10_64;
    v3 = (struct s_14026f7a0_34 *)v1->f0x8_64;
    v4 = v1->f0x48_32;
    v5 = v1->f0x2cc_f32;
    v6 = v3->f0x30_32;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = v6 - 1;
        v9 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
        v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = (void *)v3->f0x38_64;
        v14 = v12 >> 7;
        v15 = (uint8_t)v12 & 0x7f;
        v16 = v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v17 = v14;
        for (;;) {
            v18 = v17 & v8;
            v19 = v13 + (uint64_t)v18 * 144;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v16));
            if (v21 != 0) {
                v22 = (uint16_t)v21;
                do {
                    v23 = ctz32(v22);
                    if (*(uint32_u *)(v19 + ((uint64_t)v23 << 3) + 16) != v9) goto continue_14026f89f;
                    if ((v23 | (v18 << 4)) == -1) {
                        v7 = 0;
                        goto L_b18;
                    }
                    for (;;) {
                        v24 = v14 & v8;
                        v25 = v13 + (uint64_t)v24 * 144;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_eq8x16(v26, v16));
                        if (v27 != 0) {
                            v22 = (uint16_t)v27;
                            for (;;) {
                                v28 = ctz32(v22);
                                if (*(uint32_u *)(v25 + ((uint64_t)v28 << 3) + 16) == v9) {
                                    v29 = v28 | (v24 << 4);
                                    goto break_b16;
                                }
                                v30 = (v22 - 1) & v22;
                                if (v30 != 0) {
                                    v22 = v30;
                                } else {
                                    v22 = v30;
                                    break;
                                }
                            }
                        }
                        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                            v29 = 0xffffffff;
                            break;
                        }
                        v14 = v24 + 1;
                    }
                break_b16:
                    v31 = *(uint8_t *)(*(uint64_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v13 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20) << 3)) + 40);
                    v7 = v31 & 1;
                    goto L_b18;
                continue_14026f89f:
                    v32 = (v22 - 1) & v22;
                    v22 = v32;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
            v17 = v18 + 1;
        }
        v7 = 0;
    }
L_b18:
    v33 = v1->f0x44_32;
    v34 = *(uint128_t *)((void *)v2 + 512);
    sub_145191a10(v1, v2);
    sub_145190f70(a1->f0x8_64, a1->f0x10_64);
    sub_145560300(a1, v4);
    sub_1424f9a00(a1);
    v35 = (struct s_1405773f0_0 *)v1->f0x28_64;
    if (v35 != NULL) {
        v36 = (struct s_14026f7a0_33 *)a1->f0x10_64;
        local_c8 = *(uint128_t *)((void *)v36 + 528);
        sub_1405773f0(v35, &local_108, (void *)v36 + 544, &local_c8, v33);
        local_b8 = v_fmul32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), local_108);
        local_108 = 0;
        sub_145194b30(a1, &local_108, &local_b8);
    }
    sub_145193320(a1, v4);
    if (*(uint64_u *)(a1->f0x10_64 + 672) != 0) {
        sub_14519b420(a1, v2->f0x1a8_32, v2->f0x1ac_32, 0.0f != v2->f0x1b4_f32, v2->f0x1d5_8, v2->f0x1bc_32, v7, *(uint8_t *)(a1->f0x8_64 + 114), v4);
    }
    sub_1454cd630(a1, v4);
    sub_144f9f9e0(a1->f0x8_64, a1->f0x10_64, v4);
    v37 = (uint32_t)sub_14519bff0(v1->f0x10_64, 0);
    sub_145192470(a1, v2->f0x1a8_32, v2->f0x1ac_32, v2->f0x1b0_32, v2->f0x1b8_32, v2->f0x1c4_32, v2->f0x1b4_32, f32_max_x86(v5 + 1.0f, 0.0f), *(uint32_u *)(v1->f0x10_64 + 336), v37, v7, v4);
    v38 = (struct s_14026f7a0_32 *)a1->f0x8_64;
    if ((uint8_t)sub_145192440(*(uint32_u *)(v38->f0x38_64 + 520), v38->f0x75_8) == 0) {
        sub_1424f83f0(a1, v4);
    } else {
        sub_1452d7740(a1, v4);
        sub_1424f83f0(a1, v4);
        sub_145207690(a1, v4);
    }
    sub_144ec70e0(a1, v4);
    v39 = v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0);
    v40 = rcpps(v39);
    v41 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40);
    local_d8 = v_fmul32x4(v41, v_fsub32x4(*(uint128_t *)(a1->f0x10_64 + 512), v34));
    sub_145380d60(a1, &local_d8, v4, __noarg);
    v42 = (struct s_14026f7a0_33 *)a1->f0x10_64;
    if (v42->f0x2a0_64 != 0 && v42->f0x2a8_64 != 0) {
        sub_145198890(a1, v2->f0x1a8_32, v2->f0x1ac_32, v2->f0x1b4_32, v4);
    }
    v43 = (struct s_14026f7a0_32 *)a1->f0x8_64;
    v44 = *(float_u *)(v43->f0x10_64 + 272);
    if (!(v44 >= 0.0f)) {
        sub_145191070(a1); return;
    }
    v45 = (struct s_14026f7a0_33 *)a1->f0x10_64;
    v46 = *(uint128_t *)((void *)v45 + 544);
    v47 = *(uint128_t *)((void *)v45 + 576);
    v48 = *(uint128_t *)((void *)v45 + 560);
    v49 = v_fmuladd32x4(v41, *(uint128_t *)((void *)v45 + 32), *(uint128_u *)((void *)v43 + 128));
    v50 = (uint128_t)as_u32(v43->f0x94_f32 * v43->f0x7c_f32);
    v51 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fneg32x4(v_fmul32x4(v41, *(uint128_u *)((void *)v45 + 16))));
    v52 = v_shuffle32x4(v46, v47, 0, 4, 1, 5);
    v53 = v_shuffle32x4(v48, 0, 0, 4, 1, 5);
    v54 = (uint32_t)v49;
    v55 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v46, v47, 2, 6, 3, 7), v_shuffle32x4(v48, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v52, v53, 2, 6, 3, 7), v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v53, 0, 4, 1, 5), v_shuffle32x4(v54, v54, 0, 0, 0, 0)))));
    if (v45->f0x330_8 == 0) {
        *(uint128_t *)((void *)v45 + 784) = v51;
        *(uint128_t *)(a1->f0x10_64 + 800) = v55;
        v45 = (struct s_14026f7a0_33 *)a1->f0x10_64;
        v45->f0x330_8 = 1;
        v43 = (struct s_14026f7a0_32 *)a1->f0x8_64;
        v44 = *(float_u *)(v43->f0x10_64 + 272);
    }
    v56 = 1.0f - v44;
    if (v56 > 0.0f) {
        v57 = *(uint128_t *)((void *)v43 + 160);
        v58 = *(uint128_t *)((void *)v45 + 800);
        v59 = *(uint128_t *)((void *)v45 + 784);
        v60 = v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0);
        v61 = rcpps(v57);
        v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v57, v61, u128(0xbf800000bf800000, 0xbf800000bf800000)), v61, v_fneg32x4(v61)), v_fsub32x4(v58, v55));
        v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = rsqrtps(v65);
        v67 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v65);
        v68 = rcpps(v67);
        v69 = v_fmuladd32x4(v57, v_select32x4(v_fcmp_olt32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v67), v_fmul32x4(v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v62), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68)), v62), v58);
        v70 = v43->f0x7c_32;
        v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
        v72 = rcpps(v71);
        v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000)), v72, v_fneg32x4(v72)), v_fsub32x4(v59, v51));
        v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = rsqrtps(v76);
        v78 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v76);
        v79 = rcpps(v78);
        v80 = (uint32_t)v69;
        v81 = v43->f0x48_32;
        local_f8 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), *(uint128_u *)((void *)v45 + 576), v_fmuladd32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), *(uint128_u *)((void *)v45 + 560), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)((void *)v45 + 544)))), v60);
        local_e8 = v_fmul32x4(v_fmuladd32x4(v71, v_select32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v78), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79), v73), v73), v59), v60);
        sub_145193bd0(a1, &local_e8, &local_f8, v81);
    }
    sub_145191070(a1); return;
}
