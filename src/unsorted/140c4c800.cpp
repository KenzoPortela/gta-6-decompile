#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c4c800.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14016d020.h"
#include "unsorted/1402a2b00.h"
#include "unsorted/140af3140.h"
#include "unsorted/140b044e0.h"
#include "unsorted/140ef69c0.h"
#include "unsorted/140f52350.h"
#include "unsorted/14165a350.h"
#include "unsorted/1417184c0.h"
#include "unsorted/14214c250.h"
#include "unsorted/14214ce90.h"
#include "unsorted/14214d290.h"
#include "unsorted/14214d320.h"
#include "unsorted/144cbf370.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144db6f00.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/145233d50.h"
#include "unsorted/145247300.h"
#include "unsorted/145281020.h"
#include "unsorted/145281cc0.h"
#include "unsorted/1453ac0e0.h"
#include "unsorted/1453aea30.h"
#include "unsorted/14546d4f0.h"

void class_146721410::vf8(struct class_146696f80 *a2)
{
    if ((*(uint8_t *)(this->f0x408_64 + 333) & 1) != 0) {
        sub_14016d020(this);
        sub_14016d2d0(this);
    }
    sub_140c4c840(this, a2); return;
}

void sub_140c4c840(struct class_146721410 *a1, struct s_140c4c840_1 *a2)
{
    struct class_146721a30 *v1, *v9;
    struct s_140c4c840_32 *v2, *v3;
    uint64_t v4, v5, v8, v16;
    int32_t v6, v7, v12, v23, v24;
    struct class_1462e6510 *v10;
    struct s_140c4c840_33 *v11;
    void *v13, *v27, *v53, *v54;
    uint16_t v14;
    int16_t v15;
    v256_t v17;
    uint128_t v18, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v47, v49;
    struct s_140c4c840_35 *v19, *v20;
    struct s_140c4c840_36 *v21, *v22, *v25;
    struct s_140c4c840_34 *v26, *v28, *v50, *v51;
    float v44, v45, v46, v48;
    uint32_t v52;
    uint8_t local_88[64];
    uint128_t local_48;

    a1->f0x483_8 = a1->f0x483_8 & 0xfe;
    v1 = (struct class_146721a30 *)a1->f0x408_64;
    if ((v1->f0x14d_8 & 1) != 0) {
        sub_14016d0c0(a1);
        sub_14214c250(a1, a2);
        v2 = (struct s_140c4c840_32 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(a1->f0x410_64 + 156)))));
        v3 = ((struct s_14016d2d0_32 *)(*(ptr_u *)&g_14abbef18));
        if (v3 == v2) {
            v4 = v2->f0x48_64;
            v5 = v4 != 0 ? v4 : (uint64_t)&g_14abbef80;
        } else {
            v5 = v2->f0x48_64;
            if (v5 == 0) {
                v6 = v2->f0x88_32;
                v7 = 0;
                for (;;) {
                    if (v7 < v6) {
                        v2 = (struct s_140c4c840_32 *)v2->f0x80_64;
                        if (v2 != NULL) {
                            v5 = v2->f0x48_64;
                            if (v5 != 0) break;
                            goto continue_140c4c8fa;
                        }
                    }
                    v8 = v3->f0x48_64;
                    v5 = v8 != 0 ? v8 : (uint64_t)&g_14abbef80;
                    break;
                continue_140c4c8fa:
                    v7 = v7 + 1;
                }
            }
        }
        if ((uint8_t)sub_14016fd00(a1, ((void *)(v5))) == 0) {
            return;
        }
    } else if ((uint8_t)sub_14016d080(v1, a1->f0x482_8) == 0) {
        v1->f0x58_8 = v1->f0x58_8 | 2;
    }
    v9 = (struct class_146721a30 *)a1->f0x408_64;
    if ((v9->f0x58_8 & 2) != 0) {
        sub_14214ce90(a1); return;
    }
    if ((v9->f0x14d_8 & 1) == 0) {
        if ((a1->f0x482_8 & 0x10) == 0) {
            v10 = (struct class_1462e6510 *)a1->f0x410_64;
            if ((v10->f0xed_8 & 0x10) == 0) {
                v11 = (struct s_140c4c840_33 *)class_1462e6510__vf21(v10);
                v12 = v11->f0x1d8_32;
                v13 = (void *)v11->f0x0_64;
                v14 = a1->f0x428_16;
                v15 = *(uint16_u *)(((char *)(v13)) + (int64_t)v12 * 96 + ((uint64_t)v14 << 1) + 48);
                if (v15 == -1) {
                    sub_144da5ae0(v11, local_88, v14);
                } else {
                    v16 = (int64_t)v15 * 48 + ((uint64_t)v13 + (uint64_t)(uint32_t)v12 * 48);
                    v17 = *(v256_u *)(v16 + 48);
                    *(v256_u *)&local_88[16] = *(v256_u *)(v16 + 64);
                    *(v256_u *)local_88 = v17;
                }
                v18 = *(uint128_t *)&local_88[16];
                sub_144db6f00(a2, &local_48, v14);
                *(uint128_t *)(a1->f0x310_64 + 576) = v_fsub32x4(v18, local_48);
            }
        }
        sub_1402a2b00(a2, local_88, a1->f0x43c_16);
        *(uint128_t *)(a1->f0x310_64 + 112) = *(uint128_t *)local_88;
    }
    v19 = (struct s_140c4c840_35 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(a1->f0x410_64 + 156)))));
    v20 = ((struct class_146699e40 *)(*(ptr_u *)&g_14abbef18));
    if (v20 == v19) {
        v21 = (struct s_140c4c840_36 *)v19->f0x48_64;
        v22 = v21 != NULL ? v21 : (struct s_140c4c840_36 *)&g_14abbef80;
    } else {
        v22 = (struct s_140c4c840_36 *)v19->f0x48_64;
        if (v22 == NULL) {
            v23 = v19->f0x88_32;
            v24 = 0;
            for (;;) {
                if (v24 < v23) {
                    v19 = (struct s_140c4c840_35 *)v19->f0x80_64;
                    if (v19 != NULL) {
                        v22 = (struct s_140c4c840_36 *)v19->f0x48_64;
                        if (v22 != NULL) break;
                        goto continue_140c4ca96;
                    }
                }
                v25 = (struct s_140c4c840_36 *)v20->f0x48_64;
                v22 = v25 != NULL ? v25 : (struct s_140c4c840_36 *)&g_14abbef80;
                break;
            continue_140c4ca96:
                v24 = v24 + 1;
            }
        }
    }
    sub_14214d290(a1);
    v26 = (struct s_140c4c840_34 *)a1->f0x310_64;
    sub_140ef69c0(a1, a2, ((struct s_140ef69c0_2 *)(v22)), ((char *)((void *)v26)) + 416, ((uint64_t)(((char *)((void *)v26)) + 432)));
    sub_144cbf370(a1, a2, v22);
    if (*(uint8_t *)(a1->f0x310_64 + 672) != 1) {
        *(v256_u *)(((char *)((void *)a1)) + 928) = v256(0, 0, 0, 0);
        a1->f0x482_8 = a1->f0x482_8 & 0xf7;
    } else {
        sub_140af3140(a1, a2, ((struct s_140af3140_2 *)(v22)));
    }
    sub_14165a350(a1, a2, ((struct s_14165a350_2 *)(v22)));
    sub_144cc0a50(a1, a2, ((void *)(v22->f0x340_64)));
    sub_1453ac0e0(a1, a2, ((struct s_1453ac0e0_2 *)(v22)));
    sub_140b044e0(a1, a2, ((struct s_140b044e0_2 *)(v22)));
    sub_140f52350(a1, a2, ((struct s_140f53cb0_2 *)(v22)));
    sub_14214d320(a1, ((struct s_14214d320_1 *)(v22)));
    if ((uint8_t)sub_1453aea30(((struct s_1400cb560_0 *)(a1->f0x40_64)), (uint16_t)*(uint32_u *)(a1->f0x408_64 + 332)) == 0) {
        return;
    }
    if ((uint8_t)sub_14546d4f0(a1) != 0) {
        if ((uint8_t)sub_140ef8090(a1) == 0) {
            a1->f0x2e4_32 = 0xbf800000;
        } else {
            sub_144db6f00(a2, local_88, a1->f0x43c_16);
            v27 = (void *)a2->f0x10_64;
            v28 = (struct s_140c4c840_34 *)a1->f0x310_64;
            v29 = *(uint128_t *)(((char *)(v27)) + 16);
            v30 = *(uint128_t *)(((char *)(v27)) + 32);
            v31 = *(uint128_t *)(((char *)(v27)) + 48);
            v32 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v29, v_shuffle32x4(v30, v29, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v28)) + 576)));
            v33 = (uint32_t)v32;
            v34 = v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)v27, v31)));
            v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v36 = v_shuffle32x4(v34, v31, 0, 1, 2, 7);
            v37 = v_fround_rtz32x4(v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35)));
            v38 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
            v39 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v31), 0, 1, 2, 7);
            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v41 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v40, v40, 1, 3)), 0x4200000042000000, v_fneg32x4(v39)), *(uint128_u *)(((char *)((void *)v28)) + 416));
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
            v45 = as_f32(rsqrtss(as_u32(v44)));
            v46 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v44) & as_u32(f32_fma(f32_fma(v45 * v45 * v44, -0.5f, 0.5f), v45, v45) * v44));
            v47 = (uint128_t)as_u32(f32_max_x86(v46, 0.05f));
            *(uint128_t *)&v28->f0x250_32 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v48 = a1->f0x2e4_f32;
            v49 = (uint128_t)as_u32(f32_fma(v46 - v48, a1->f0x2e0_f32, v48));
            *(uint128_t *)(a1->f0x310_64 + 592) = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            a1->f0x2e4_32 = *(uint32_u *)(a1->f0x310_64 + 592);
        }
        *(uint128_t *)&local_88[48] = 0;
        sub_145281cc0(a2, a1->f0x43c_16, local_88);
        v50 = (struct s_140c4c840_34 *)a1->f0x310_64;
        *(uint128_t *)local_88 = *(uint128_t *)(((char *)((void *)v50)) + 320);
        *(uint128_t *)&local_88[16] = *(uint128_t *)(((char *)((void *)v50)) + 336);
        *(uint128_t *)&local_88[32] = *(uint128_t *)(((char *)((void *)v50)) + 352);
        sub_14171ba00(a2, a1->f0x45e_16, ((struct s_140118050_0 *)(local_88)));
    }
    sub_145281020(a1, a2);
    v51 = (struct s_140c4c840_34 *)a1->f0x310_64;
    v52 = v51->f0x2b4_32;
    if (v52 == 0) {
        return;
    }
    v53 = (void *)v51->f0x2c0_64;
    v54 = v53;
    for (;;) {
        sub_145233d50(a2, *(uint16_u *)v54, ((char *)(v54)) + 16);
        v54 = ((char *)(v54)) + 48;
        if ((uint64_t)v54 == (uint64_t)v52 * 48 + (uint64_t)v53) {
            return;
        }
    }
}
