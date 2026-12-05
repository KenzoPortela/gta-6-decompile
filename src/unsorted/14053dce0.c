#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14053dce0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140069d60.h"
#include "unsorted/14013fd50.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1401f4640.h"
#include "unsorted/14036a2a0.h"
#include "unsorted/14036a600.h"
#include "unsorted/14074b200.h"
#include "unsorted/142bd0ce0.h"
#include "unsorted/144f9a670.h"
#include "unsorted/145423820.h"
#include "unsorted/1455db8cc.h"

void sub_14053dce0(struct s_14053dce0_0 *a1, struct s_14053dce0_1 *a2, void *a3, uint128_t a4)
{
    struct s_14053dce0_33 *v1;
    uint32_t v2, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v34, v35, v39, v40, v43, v44,
        v45, v46, v48, v49, v50, v52, v53, v54, v57, v58, v61, v62, v63, v64, v66, v67, v68, v69, v70,
        v72, v74, v75, v78, v79, v80, v81, v83, v84, v85, v89, v90;
    uint64_t v3, v21, v47, v88;
    struct s_14053dce0_34 *v4;
    uint8_t v5, v6, v36;
    struct s_14053dce0_35 *v7;
    uint16_t v20, v32;
    uint128_t v22, v23, v24, v28, v29, v30, v38, v42, v55, v56, v60, v73, v77;
    v256_t v25, v26, v27;
    float v31;
    struct s_14053dce0_36 *v33;
    void *v37, *v41, *v51, *v59, *v65, *v71, *v76, *v86, *v87;
    bool v82;

    v1 = (struct s_14053dce0_33 *)sub_145423820(a1);
    a1->f0x1f0_32 = a2->f0x0_32;
    a1->f0x1f4_32 = a2->f0x4_32;
    *(uint128_u *)((void *)a1 + 472) = *(uint128_u *)a3;
    v2 = v1->f0xcc_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v3 = a2->f0x8_32;
    }
    v4 = (struct s_14053dce0_34 *)sub_14053e410(v3);
    a1->f0x1b8_64 = (uint64_t)v4;
    sub_14053e560(a1, v4->f0x54_32);
    v5 = a1->f0x213_8;
    if (__builtin_expect(!!((int8_t)a2->f0x10_8 > -1), 0)) {
        v6 = v5 | 0x80;
    } else {
        v6 = v5 & 0x7f;
    }
    a1->f0x213_8 = v6;
    v7 = (struct s_14053dce0_35 *)sub_14053e4c0(a2->f0x4_32);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v7 = (struct s_14053dce0_35 *)&g_147bdff58;
    }
    sub_14053e3d0(a1, v7->f0x15_8);
    sub_14053e460(a1, v7->f0x16_8, v7->f0x17_8, v7->f0x18_8, v7->f0x14_8);
    sub_14053e3e0(a1, v7->f0x19_8);
    sub_144f9b690(a1, 4096, v7->f0x1a_8);
    sub_144f9b690(a1, 2048, a2->f0x13_8 & 1);
    if (__builtin_expect(!!((v1->f0x25_8 & 2) != 0), 0)) {
        v8 = v1->f0x114_32;
        v9 = v1->f0x11c_32;
        v10 = v1->f0x110_32;
        v11 = v1->f0x118_32 * 0x19660d;
        v12 = v8 * 0x19660d;
        v13 = v9 * 0x19660d;
        v14 = v10 * 0x19660d + 0x3c6ef35f + (v13 + 0x3c6ef35f) * (v12 + 0x3c6ef35f);
        v15 = (v11 + 0x3c6ef35f) * v14 + (uint64_t)v12 + 0x3c6ef35f;
        v16 = v15 * v14 + (uint64_t)v11 + 0x3c6ef35f;
        v17 = v16 * v15 + (uint64_t)v13 + 0x3c6ef35f;
        v18 = (v15 >> 16) ^ v15;
        v19 = ((v17 >> 16) ^ v17) * v18 + ((v14 >> 16) ^ v14);
        v20 = v1->f0xf0_16;
        v21 = ((uint64_t)((v19 << 16) | v20) << 32) | (((v16 >> 16) ^ v16) * v19 + v18);
        __unknown("unlifted vcvtph2ps",   v20,   &v22);
        a1->f0x1c8_64 = v21 + (v21 == 0);
        v23 = pshufb(v_shuffle8x16((uint128_t)v1->f0x117_64, insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)(v10 >> 8), (uint8_t)v10, 8, 8), (uint8_t)(v10 >> 16), 16, 8), (uint8_t)(v10 >> 24), 24, 8), (uint8_t)v8, 32, 8), (uint8_t)(v8 >> 8), 40, 8), (uint8_t)(v8 >> 16), 48, 8), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), u128(0xe0c0a08060402, 0xd0b0907050301));
        v24 = insert128(v23, (uint8_t)(v9 >> 24), 120, 8);
        v25 = zext256_32(as_u32(as_f32((uint32_t)v22) * 0.003921569f));
        v26 = v_shuffle32x8(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0);
        v27 = v_fadd32x8(v_fmax_x86_32x8(v_fmul32x8(v26, v_sitof32x8(v_zext8to32x8((uint64_t)v23))), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd)), v_fmax_x86_32x8(v_fmul32x8(v26, v_sitof32x8(v_zext8to32x8((uint64_t)v_shuffle32x4(v24, v24, 2, 3, 2, 3)))), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd)));
        v28 = v_fadd32x4(trunc128_256(v27), extract128_256(v27, 128));
        v29 = v_fadd32x4(v28, v_shuffle64x2(v28, v28, 1, 2));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = as_f32((uint32_t)v30) * 2.4509804f;
        v32 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x477fff00, as_u32(f32_fma(f32_min_x86(1.0f, v31), 65535.0f, 0.5f)), 0, 32))));
    } else {
        a1->f0x1c8_64 = (uint64_t)v7->f0x0_32 | 0xecfca49200000000;
        v33 = (struct s_14053dce0_36 *)sub_14074b200(v7->f0x4_32);
        if (v33 == NULL) {
            v33 = (struct s_14053dce0_36 *)&g_147bdfc00;
        }
        v32 = v33->f0x194_16;
    }
    a1->f0x208_16 = v32;
    a1->f0x1c0_64 = 0;
    v34 = a2->f0xc_32;
    if (__builtin_expect(!!(v34 != 0), 0)) {
        v35 = *(uint32_u *)&g_147c174d8;
        if (v35 != 0) {
            v36 = a2->f0x12_8;
            v37 = *(ptr_u *)&g_147c174e0;
            v38 = (uint8_t)v34 & 0x7f;
            v39 = v34 >> 7;
            for (;;) {
                v40 = v39 & (v35 - 1);
                v41 = v37 + (uint64_t)v40 * 528;
                v42 = *(uint128_t *)v41;
                v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v43 != 0) {
                    v44 = (uint16_t)v43;
                    do {
                        v45 = ctz32(v44);
                        if (*(uint32_u *)(v41 + 16 + (v45 << 5)) != v34) goto continue_14053e177;
                        v46 = (v40 << 4) | v45;
                        if (v46 == -1) goto break_14053de1e;
                        v47 = ((v45 & 0xf) << 5) + ((uint64_t)v37 + (uint64_t)(v46 >> 4) * 528);
                        v48 = *(uint32_u *)(v47 + 32);
                        if (v48 == 0) goto break_14053de1e;
                        v49 = (uint32_t)v36 * 0x85ebca6b;
                        v50 = v48 - 1;
                        v51 = *(ptr_u *)(v47 + 40);
                        v52 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
                        v53 = (v52 >> 16) ^ v52;
                        v54 = v53 >> 7;
                        v55 = (uint8_t)v53 & 0x7f;
                        v56 = v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v57 = v54;
                        for (;;) {
                            v58 = v57 & v50;
                            v59 = v51 + (uint64_t)v58 * 144;
                            v60 = *(uint128_t *)v59;
                            v61 = movemask8x16(v_eq8x16(v60, v56));
                            if (v61 != 0) {
                                v62 = (uint16_t)v61;
                                do {
                                    v63 = ctz32(v62);
                                    if (*(uint32_u *)(v59 + ((uint64_t)v63 << 3) + 16) != v36) goto continue_14053e23f;
                                    if ((v63 | (v58 << 4)) == -1) goto break_14053de1e;
                                    for (;;) {
                                        v64 = v54 & v50;
                                        v65 = v51 + (uint64_t)v64 * 144;
                                        v66 = movemask8x16(v_eq8x16(v56, *(uint128_u *)v65));
                                        if (v66 == 0) goto continue_14053e2a0;
                                        v67 = (uint16_t)v66;
                                        do {
                                            v68 = ctz32(v67);
                                            if (*(uint32_u *)(v65 + ((uint64_t)v68 << 3) + 16) != v36) goto continue_14053e299;
                                            v69 = *(uint32_u *)(v51 + (uint64_t)(((v64 << 4) | v68) >> 4) * 144 + ((uint64_t)(v68 & 0xf) << 3) + 20);
                                            if (v69 == 0) goto break_14053de1e;
                                            v70 = *(uint32_u *)&g_147c17508;
                                            v71 = *(ptr_u *)&g_147c17510;
                                            if (v70 == 0) {
                                                v72 = 0xffffffff;
                                            } else {
                                                v73 = (uint8_t)v69 & 0x7f;
                                                v74 = v69 >> 7;
                                                for (;;) {
                                                    v75 = v74 & (v70 - 1);
                                                    v76 = v71 + (uint64_t)v75 * 784;
                                                    v77 = *(uint128_t *)v76;
                                                    v78 = movemask8x16(v_eq8x16(v77, v_shuffle8x16(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v78 != 0) {
                                                        v79 = (uint16_t)v78;
                                                        do {
                                                            v80 = ctz32(v79);
                                                            if (*(uint32_u *)(v76 + 16 + v80 * 48) == v69) {
                                                                v72 = v80 | (v75 << 4);
                                                                goto break_b48;
                                                            }
                                                            v81 = (v79 - 1) & v79;
                                                            v79 = v81;
                                                        } while (v79 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0) {
                                                        v72 = 0xffffffff;
                                                        break;
                                                    }
                                                    v74 = v75 + 1;
                                                }
                                            }
                                        break_b48:
                                            v82 = v72 == -1;
                                            a1->f0x1c0_64 = v82 ? 0 : (v82 ? 0 : (v72 & 0xf) * 48 + ((uint64_t)v71 + (uint64_t)(v72 >> 4) * 784) + 16) + 8;
                                            goto break_14053de1e;
                                        continue_14053e299:
                                            v83 = (v67 - 1) & v67;
                                            v67 = v83;
                                        } while (v67 != 0);
                                    continue_14053e2a0:
                                        v54 = v64 + 1;
                                    }
                                continue_14053e23f:
                                    v84 = (v62 - 1) & v62;
                                    v62 = v84;
                                } while (v62 != 0);
                            }
                            if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) goto break_14053de1e;
                            v57 = v58 + 1;
                        }
                    continue_14053e177:
                        v85 = (v44 - 1) & v44;
                        v44 = v85;
                    } while (v44 != 0);
                }
                if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) break;
                v39 = v40 + 1;
            }
        }
    }
break_14053de1e:
    v86 = (void *)sub_14053e510(v1->f0xc8_32);
    if (__builtin_expect(!!(v86 == NULL), 0)) {
        v86 = (void *)&g_147be0208;
    }
    a1->f0x212_8 = *(uint8_t *)(v86 + 35);
    sub_14053e490(a1, *(uint8_t *)(v86 + 32), *(uint8_t *)(v86 + 33), *(uint8_t *)(v86 + 34));
    sub_14053e5b0(v86 + 16, (void *)a1 + 392, __noarg, a4);
    sub_14053e6a0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v87 = (void *)&g_14abce29c;
    } else {
        v87 = *(ptr_u *)&g_14abce2a8;
    }
    a1->f0x1fc_32 = *(uint32_u *)v87 - 255;
    a1->f0x213_8 = a1->f0x213_8 | 0x40;
    v88 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40) + 24) - *(uint64_u *)&g_14a943aa8;
    a1->f0x130_32 = (uint32_t)sub_14053e3f0(a1);
    v89 = a1->f0x1dc_32;
    v90 = a1->f0x1e0_32;
    a1->f0x128_32 = v89 != 0 ? v89 : (uint32_t)(v88 >> 5);
    a1->f0x12c_32 = v90;
    a1->f0x124_32 = a1->f0x1e4_32;
    return;
}

void sub_14053e3d0(struct s_14053e3d0_0 *a1, uint8_t a2)
{
    a1->f0x8d_8 = a2;
    return;
}

void sub_14053e3e0(struct s_14053e3e0_0 *a1, uint8_t a2)
{
    a1->f0x97_8 = a2;
    return;
}

int32_t sub_14053e3f0(struct s_14053e3f0_0 *a1)
{
    return *(uint32_u *)((int8_t)a1->f0x213_8 < 0 ? (uint64_t)a1 + 304 : (uint64_t)a1 + 472);
}

void *sub_14053e410(uint32_t a1)
{
    uint32_t v1;
    struct s_14053e410_32 *v2;
    void *v3;

    if (a1 == 0) {
        return (void *)&g_147c178ec;
    }
    v1 = *(uint32_u *)&g_147be0030;
    if (v1 == 0) {
        return (void *)&g_147c178ec;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_147be0028 + ((uint64_t)(a1 % v1) << 3));
    for (;;) {
        if (v2 == NULL) {
            v3 = (void *)&g_147c178ec;
            break;
        }
        if (v2->f0x0_32 == a1) {
            v3 = (void *)v2 + 4;
            break;
        }
        v2 = (struct s_14053e410_32 *)v2->f0x68_64;
    }
    return v3;
}

void sub_14053e460(struct s_14053e460_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    a1->f0x88_32 = (a5 << 24) | (((uint32_t)a4 << 16) | (((uint32_t)a3 << 8) | a2));
    return;
}

void sub_14053e490(struct s_14053e490_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    a1->f0x148_32 = ((uint32_t)a4 << 24) | (((uint32_t)a3 << 16) | (((uint32_t)a2 << 8) | a1->f0x148_8));
    return;
}

void *sub_14053e4c0(uint32_t a1)
{
    uint32_t v1;
    struct s_14053e4c0_32 *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_147bdff48;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_147bdff40 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_14053e4c0_32 *)v2->f0x20_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 4;
}

void *sub_14053e510(uint32_t a1)
{
    uint32_t v1;
    struct s_14053e510_32 *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_147be01f8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_147be01f0 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_14053e510_32 *)v2->f0x30_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 8;
}

void sub_14053e560(struct s_14053e560_0 *a1, uint128_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)a2) * 0.0625f;
    a1->f0x117_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v1), 255.0f, 0.5f)), 0, 32))));
    return;
}

void sub_14053e5b0(struct s_14053e5b0_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    uint32_t v1;
    uint64_t v2, v3, v6;
    v256_t v4, v5, v7;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = sub_142bd0ce0(*(uint32_u *)(a1->f0x8_64 + (v2 << 2)));
            *(uint64_u *)(a2 + (v2 << 3)) = v3 == 0 ? (uint64_t)&g_147be00e8 : v3;
            v2 = v2 + 1;
        } while ((v1 < 6 ? v1 : 6) != v2);
        if (v1 > 5) {
            return;
        }
    }
    v4 = concat256_128(ymm3h, a4);
    v5 = zext256_64(5 - (uint64_t)v1);
    v6 = 0;
    do {
        v7 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v4, v4));
        __unknown("unlifted vpmaskmovq mem=rw",   a2 + ((uint64_t)v1 << 3),   v6,   u128(0x147be00e8, 0x147be00e8),   trunc128_256(v7),   u128(0x147be00e8, 0x147be00e8),   extract128_256(v7, 128));
        v6 = v6 + 4;
    } while (((9 - (uint64_t)v1) & 0xfffffffffffffffc) != v6);
    return;
}

void sub_14053e6a0(struct s_14053e6a0_0 *a1)
{
    struct s_14053e6a0_32 *v1;
    struct s_14053e6a0_33 *v2;
    float v3;
    uint128_t v4, v5;

    v1 = (struct s_14053e6a0_32 *)a1->f0x190_64;
    sub_14053e7a0(a1, v1->f0x8_32);
    sub_14053e7c0(a1, v1->f0xc_32);
    sub_14053e7e0(a1, v1->f0x50_32);
    sub_14053e800(a1, v1->f0x54_32);
    sub_14053e820(a1, v1->f0x58_32);
    sub_14053e840(a1, v1->f0x5c_32);
    v2 = (struct s_14053e6a0_33 *)sub_145423820(a1);
    v3 = v1->f0x28_f32;
    __unknown("unlifted vcvtph2ps",   v2->f0xf6_16,   &v4);
    __unknown("unlifted vcvtps2ph",   f32_fma(as_f32((uint32_t)v4), v3, v1->f0x2c_f32),   &v5);
    a1->f0x152_16 = v5;
    sub_14053e860(a1, f32_fma((float)(int32_t)(uint32_t)v2->f0x124_8 * 0.003921569f, v1->f0x20_f32, v1->f0x24_f32));
    sub_14053e8a0(a1, f32_fma((float)(int32_t)(uint32_t)v2->f0x125_8 * 0.003921569f, v1->f0x10_f32, v1->f0x14_f32)); return;
}

uint128_t sub_14053e7a0(struct s_14053e7a0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xb8_16 = v1;
    return v1;
}

uint128_t sub_14053e7c0(struct s_14053e7c0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xba_16 = v1;
    return v1;
}

uint128_t sub_14053e7e0(struct s_14053e7e0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xbc_16 = v1;
    return v1;
}

uint128_t sub_14053e800(struct s_14053e800_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xbe_16 = v1;
    return v1;
}

uint128_t sub_14053e820(struct s_14053e820_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xc0_16 = v1;
    return v1;
}

uint128_t sub_14053e840(struct s_14053e840_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xc2_16 = v1;
    return v1;
}

void sub_14053e860(struct s_14053e860_0 *a1, uint128_t a2)
{
    a1->f0xc6_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a2)), 255.0f, 0.5f)), 0, 32))));
    return;
}

void sub_14053e8a0(struct s_14053e8a0_0 *a1, uint128_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)a2) * 0.06666667f;
    a1->f0xc7_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v1), 255.0f, 0.5f)), 0, 32))));
    return;
}
