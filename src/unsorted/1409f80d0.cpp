#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409f80d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140095400.h"
#include "unsorted/14010e720.h"
#include "unsorted/14017e0b0.h"
#include "unsorted/140301860.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1404184a0.h"
#include "unsorted/14060c790.h"
#include "unsorted/140835770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f46bf0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145080420.h"
#include "unsorted/145448270.h"
#include "unsorted/145448630.h"
#include "unsorted/1454487f0.h"
#include "unsorted/1454491d0.h"
#include "unsorted/1454c44b0.h"
#include "unsorted/145647140.h"
#include "unsorted/1456e5db0.h"
#include "unsorted/1456e5dd0.h"
#include "unsorted/1456e5e40.h"
#include "unsorted/1457fab00.h"

void sub_1409f80d0(struct s_1409f80d0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2;
    struct s_1409f80d0_32 *v3;
    uint128_t local_58;
    uint8_t local_48[16];

    sub_1409f8190(((struct s_14060c790_0 *)(a1)), a2);
    *(uint128_t *)local_48 = *(uint128_t *)a3;
    v1 = 257;
    for (;;) {
        if ((uint32_t)sub_145081070(((struct s_14017e820_0 *)(a1->f0xf8_64))) >= (uint32_t)a2) break;
        local_58 = *(uint128_t *)a3;
        if ((uint8_t)sub_1409f81b0(a1, &local_58, local_48) == 0) break;
        if (v1 == 1) break;
        v1 = v1 - 1;
    }
    v2 = f32_to_i64_trunc((float)(int64_t)(uint64_t)(uint32_t)sub_145081070(((struct s_14017e820_0 *)(a1->f0xf8_64))) * 1.5f);
    sub_1409f8190(((struct s_14060c790_0 *)(a1)), (uint8_t)(v2 > (uint32_t)a2 ? v2 : (uint32_t)a2));
    v3 = (struct s_1409f80d0_32 *)a1->f0xf8_64;
    if (v3 != NULL) {
        v3->f0x34_32 = *(uint32_u *)local_48;
    }
    return;
}

void sub_1409f8190(struct s_1409f81a0_0 *a1, uint8_t a2)
{
    sub_1409f81a0(a1, a2); return;
}

void sub_1409f81a0(struct s_1409f81a0_0 *a1, uint8_t a2)
{
    a1->f0x112_8 = a2;
    return;
}

int32_t sub_1409f81b0(struct s_1409f81b0_0 *a1, void *a2, void *a3)
{
    uint128_t xmm11;
    uint128_t xmm6;
    uint128_t xmm12;
    struct s_1409f81b0_32 *v1, *v95;
    bool v2;
    uint32_t v3, v7, v9, v12, v15, v16, v48, v54, v55, v58;
    uint128_t v4, v14, v20, v21, v22, v23, v25, v26, v29, v33, v34, v35, v40, v59, v62, v63, v64, v65,
        v66, v67, v72, v73, v74, v79, v80, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v96;
    struct s_1409f81b0_33 *v5, *v6, *v13, *v41, *v43, *v44, *v45, *v46, *v47;
    void *v8, *v10, *v11, *v17, *v18, *v28, *v30, *v53, *v56, *v60, *v68, *v69;
    int32_t v19, v61;
    uint64_t v24, v27, v39, v49, v50, v51, v57, v78, v94;
    double v31, v32, v36, v70, v71, v75;
    v256_t v37, v38, v76, v77;
    uint8_t v42;
    struct s_1409f8970_2 *v52;
    uint16_t v81, v82;
    uint16_t local_19a;
    uint32_t local_198;
    uint8_t local_192[10];
    uint8_t local_188[48];
    uint128_t local_158;
    uint8_t local_148[12];
    uint8_t local_138[12];
    uint8_t local_128[48];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[12];
    uint8_t local_b8[12];

    if (a1->f0xd9_8 != 1) {
        return 0;
    }
    v1 = (struct s_1409f81b0_32 *)a1->f0xf8_64;
    v2 = v1 != NULL;
    if (v2) {
        v3 = (uint32_t)sub_14083e670(a1->f0x112_8);
        if (v3 != 0 && v1->f0x30_32 >= v3) {
            return 0;
        }
    }
    local_19a = 0xffff;
    *(uint16_u *)local_192 = 0xffff;
    local_198 = 0xffffffff;
    v4 = *(uint128_t *)a2;
    *(ptr_u *)local_128 = &local_19a;
    *(ptr_u *)&local_128[8] = local_192;
    *(ptr_u *)&local_128[16] = &local_198;
    *(ptr_u *)&local_128[24] = &local_158;
    *(ptr_u *)&local_128[32] = local_188;
    *(ptr_u *)&local_128[40] = a1;
    local_158 = v4;
    if (v2) {
        v5 = (struct s_1409f81b0_33 *)v1->f0x20_64;
        for (;;) {
            v6 = (struct s_1409f81b0_33 *)v5->f0x60_64;
            if (v6 != NULL) {
                v5 = v6;
            } else {
                break;
            }
        }
        *(uint64_u *)&local_188[16] = 0;
        *(uint64_u *)&local_188[32] = 0;
        *(ptr_u *)&local_192[2] = a3;
        *(uint64_u *)&local_188[24] = 0xffffffff;
        *(uint64_u *)&local_188[40] = 0xffffffff;
        v7 = 0;
        do {
            v8 = (void *)v1->f0x8_64;
            v9 = v1->f0x4_32;
            v10 = ((char *)((void *)v5)) + (uint64_t)v7 * 96;
            v11 = *(ptr_u *)(((char *)(v10)) + 64);
            v12 = *(uint32_u *)(((char *)(v10)) + 76);
            *(ptr_u *)local_148 = v8;
            *(uint32_u *)&local_148[8] = v9;
            *(ptr_u *)local_138 = v11;
            *(uint32_u *)&local_138[8] = v12;
            v13 = (struct s_1409f81b0_33 *)sub_145448270(((uint64_t)(local_128)), ((uint64_t)(local_148)), ((struct s_140004ce0_1 *)(local_138)));
            if ((uint8_t)(uint64_t)v13 != 0) {
                v14 = *(uint128_t *)local_188;
                v15 = local_19a;
                v16 = local_198;
                v17 = ((char *)(v10)) + 16;
                *(ptr_u *)&local_188[32] = v17;
                v18 = ((char *)(v11)) + (v15 << 4);
                v19 = v16 + 1;
                v20 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                *(uint128_t *)local_188 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v14), 0x3f800000);
                v24 = *(uint16_u *)(((char *)(v18)) + ((uint64_t)v16 << 1) + 4);
                v25 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                v26 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                *(uint64_u *)&local_188[40] = v24;
                v27 = *(uint16_u *)(((char *)(v18)) + ((uint64_t)(v19 - (mulhi_s32((uint32_t)v19, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v19 * 1431655766) >> 63)) * 3) << 1) + 4);
                v28 = ((char *)(v8)) + v24 * 6;
                v29 = *(uint32_u *)v28;
                *(uint64_u *)&local_188[24] = v27;
                v30 = ((char *)(v8)) + v27 * 6;
                v31 = (double)as_f32((uint32_t)v25);
                v32 = (double)as_f32((uint32_t)v26);
                v33 = insert128(v29, *(uint16_u *)(((char *)(v28)) + 4), 32, 16);
                v34 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v25, v25, 1, 2, 6, 7));
                v35 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v26, v26, 1, 2, 6, 7));
                v36 = f64_fma(v31, (double)(int32_t)*(int16_u *)v30, v32);
                v37 = v_shuffle64x4(v_shuffle64x4(zext256_128(v34), zext256_128(v34), 0, 0, 1, 3), zext256_128(insert128(v25, as_u64(v31), 0, 64)), 4, 1, 2, 3);
                v38 = v_shuffle64x4(v_shuffle64x4(zext256_128(v35), zext256_128(v35), 0, 0, 1, 3), zext256_128(insert128(v26, as_u64(v32), 0, 64)), 4, 1, 2, 3);
                v39 = v_fconvert64to32x2(v_fmuladd64x2(v34, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v30)) + 2))), v35));
                v40 = insert128(insert128(xmm12, as_u64(v36), 0, 64), as_u32((float)v36), 0, 32);
                v13 = (struct s_1409f81b0_33 *)sub_1409f8950(((struct s_140006c10_32 *)(v17)));
                *(ptr_u *)&local_188[16] = v13;
                xmm6 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v33, v33, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v37, v37, 0, 1, 2, 0), v_shuffle64x4(v38, v38, 0, 1, 2, 0)));
                xmm11 = v_shuffle32x4(v_shuffle32x4(insert128(v40, v39, 64, 64), (uint128_t)v39, 0, 2, 5, 7), v40, 0, 1, 2, 4);
            }
            if (v7 == 1) {
                v41 = (struct s_1409f81b0_33 *)v5->f0x0_64;
                if (v41 == NULL) {
                    v5 = NULL;
                    v42 = 0;
                    v7 = 0;
                    a3 = *(ptr_u *)&local_192[2];
                } else {
                    a3 = *(ptr_u *)&local_192[2];
                    for (;;) {
                        v43 = (struct s_1409f81b0_33 *)v41->f0xc0_64;
                        if (v5 != v43) break;
                        v44 = (struct s_1409f81b0_33 *)v41->f0x0_64;
                        if (v44 == NULL) {
                            v5 = NULL;
                            v42 = 0;
                            v7 = 0;
                            goto continue_b23;
                        }
                        v5 = v41;
                        v41 = v44;
                    }
                    if (v43 == NULL) {
                        v5 = v41;
                        v42 = 1;
                        v7 = 1;
                    } else {
                        for (;;) {
                            v45 = (struct s_1409f81b0_33 *)v43->f0x60_64;
                            if (v45 == NULL) {
                                v5 = v43;
                                v42 = 0;
                                v7 = 0;
                                break;
                            }
                            v43 = v45;
                        }
                    }
                }
            } else {
                v46 = (struct s_1409f81b0_33 *)v5->f0xc0_64;
                if (v46 != NULL) {
                    a3 = *(ptr_u *)&local_192[2];
                    for (;;) {
                        v47 = (struct s_1409f81b0_33 *)v46->f0x60_64;
                        if (v47 == NULL) {
                            v5 = v46;
                            v42 = 0;
                            v7 = 0;
                            break;
                        }
                        v46 = v47;
                    }
                } else {
                    a3 = *(ptr_u *)&local_192[2];
                    v42 = 1;
                    v7 = 1;
                }
            }
        continue_b23:;
        } while (((v5 != NULL) | v42) != 0);
        v48 = local_198;
        v49 = *(uint64_u *)&local_188[16];
        v50 = *(uint64_u *)&local_188[40];
        v51 = *(uint64_u *)&local_188[24];
        v52 = ((struct s_1409f8970_2 *)(*(ptr_u *)&local_188[32]));
    } else {
        v53 = (void *)a1->f0x88_64;
        v54 = a1->f0xd4_32;
        v55 = a1->f0xd0_32;
        v56 = (void *)a1->f0xb0_64;
        *(ptr_u *)local_b8 = v53;
        *(uint32_u *)&local_b8[8] = v54;
        *(ptr_u *)local_c8 = v56;
        *(uint32_u *)&local_c8[8] = v55;
        v57 = sub_145448270(((uint64_t)(local_128)), ((uint64_t)(local_c8)), ((struct s_140004ce0_1 *)(local_b8)));
        v58 = local_198;
        if ((uint8_t)v57 != 0) {
            v59 = *(uint128_t *)local_188;
            v60 = ((char *)(v53)) + ((uint32_t)local_19a << 4);
            v61 = v58 + 1;
            v62 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = rsqrtps(v64);
            *(uint128_t *)local_188 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v64), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v59), 0x3f800000);
            v50 = *(uint16_u *)(((char *)(v60)) + ((uint64_t)v58 << 1) + 4);
            v51 = *(uint16_u *)(((char *)(v60)) + ((uint64_t)(v61 - (mulhi_s32((uint32_t)v61, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v61 * 1431655766) >> 63)) * 3) << 1) + 4);
            v66 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            v67 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            v68 = ((char *)(v56)) + v50 * 6;
            v69 = ((char *)(v56)) + v51 * 6;
            v70 = (double)as_f32((uint32_t)v66);
            v71 = (double)as_f32((uint32_t)v67);
            v72 = insert128((uint128_t)*(uint32_u *)v68, *(uint16_u *)(((char *)(v68)) + 4), 32, 16);
            v73 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v66, v66, 1, 2, 6, 7));
            v74 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v67, v67, 1, 2, 6, 7));
            v75 = f64_fma(v70, (double)(int32_t)*(int16_u *)v69, v71);
            v76 = v_shuffle64x4(v_shuffle64x4(zext256_128(v73), zext256_128(v73), 0, 0, 1, 3), zext256_128(insert128(v66, as_u64(v70), 0, 64)), 4, 1, 2, 3);
            v77 = v_shuffle64x4(v_shuffle64x4(zext256_128(v74), zext256_128(v74), 0, 0, 1, 3), zext256_128(insert128(v67, as_u64(v71), 0, 64)), 4, 1, 2, 3);
            v78 = v_fconvert64to32x2(v_fmuladd64x2(v73, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v69)) + 2))), v74));
            v79 = insert128(insert128(__clobbered_xmm5, as_u64(v75), 0, 64), as_u32((float)v75), 0, 32);
            xmm6 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v72, v72, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v76, v76, 0, 1, 2, 0), v_shuffle64x4(v77, v77, 0, 1, 2, 0)));
            xmm11 = v_shuffle32x4(v_shuffle32x4(insert128(v79, v78, 64, 64), (uint128_t)v78, 0, 2, 5, 7), v79, 0, 1, 2, 4);
        } else {
            v50 = 0xffffffff;
            v51 = 0xffffffff;
        }
        v48 = v58;
        v49 = 0;
        v52 = NULL;
    }
    if (v48 != -1) {
        v80 = v_fsub32x4(xmm6, xmm11);
        v81 = *(uint16_u *)local_192;
        v82 = local_19a;
        local_f8 = xmm6;
        v83 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = rsqrtps(v85);
        v87 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v85), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v80), 0x3f800000);
        v88 = *(uint128_t *)local_188;
        local_d8 = v87;
        v89 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7)), v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7), v_shuffle32x4(v88, v88, 1, 2, 4, 7)));
        v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = rsqrtps(v92);
        local_e8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v92), v_fmul32x4(v89, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93)), 0x3f800000);
        v94 = sub_1409f8970(a1, v49, v52, &local_f8, ((uint64_t)(&local_e8)), ((uint64_t)(&local_d8)), v82, v81, (uint8_t)v48, (uint32_t)v50, (uint32_t)v51);
        v95 = (struct s_1409f81b0_32 *)a1->f0xf8_64;
        if (v95 != NULL) {
            v96 = *(uint128_t *)a2;
            if ((v_fcmp_une32x4(v96, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v96 = local_158;
            }
            v95->f0x34_32 = v96;
        }
    } else if (a1->f0xf8_64 != 0) {
        v94 = 0;
    } else {
        v94 = sub_1454487f0(a1, 0);
    }
    if (a3 == NULL) {
        return v94;
    }
    *(uint128_t *)a3 = local_158;
    return v94;
}

void *sub_1409f8950(struct s_1409f8950_0 *a1)
{
    return (void *)(a1->f0xc_32 == 0 ? (uint64_t)a1 - 16 : (uint64_t)a1 - 112);
}

int8_t sub_1409f8970(struct s_1409f8970_0 *a1, uint64_t a2, struct s_1409f8970_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint16_t a7, uint16_t a8, uint8_t a9, uint32_t a10, uint32_t a11)
{
    void *v1, *v9, *v11, *v15, *v33, *v35, *v39, *v41, *v47, *v48, *v53, *v55, *v56, *v59, *v66, *v67;
    uint16_t v2, v8, v23, v36;
    uint32_t v3, v4, v7, v16, v17, v24, v26, v37, v38, v40, v62, v64, v65;
    uint8_t v5, v19, v25;
    uint64_t v6, v13, v18, v20, v22, v27, v28, v30, v34, v44, v45, v46, v69;
    uint128_t v10, v21, v49, v50, v51, v52, v57, v58;
    bool v12;
    struct s_1409f8970_32 *v14, *v31, *v68;
    struct s_1409f8970_33 *v29;
    int32_t v32, v54, v60;
    struct s_1409f8970_34 *v42, *v43;
    struct class_14667bd60 *v61;
    struct class_14667bd60 *v63;
    uint8_t local_1b8[96];
    uint64_t local_158;
    uint8_t local_138[12];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[12];

    v1 = (void *)a5;
    v2 = a7;
    v3 = a10;
    v4 = a11;
    v5 = a9;
    local_68 = *(uint128_t *)a6;
    local_78 = *(uint128_t *)v1;
    local_88 = *(uint128_t *)a4;
    v6 = sub_1409f99c0(a1, a2, a3, &local_88, ((uint64_t)(&local_78)), ((uint64_t)(&local_68)), v2, v5, v3, v4);
    *(uint64_u *)&local_1b8[80] = a2;
    if (v6 == 0) {
        v7 = 0;
    } else {
        local_158 = v6;
        v7 = 1;
    }
    v8 = a7;
    v9 = ((char *)((void *)a1)) + 144;
    v10 = *(uint128_t *)v9;
    v11 = ((char *)((void *)a1)) + 160;
    v12 = a3 == NULL;
    v13 = *(uint64_u *)(v12 ? (uint64_t)a1 + 136 : (uint64_t)a3 + 48);
    v14 = (struct s_1409f8970_32 *)a1->f0xf8_64;
    v15 = *(ptr_u *)(v14 == NULL ? (uint64_t)&a1->f0xb0_64 : (uint64_t)&v14->f0x8_64);
    local_108 = *(uint128_t *)v11;
    local_f8 = v10;
    sub_145448630(local_a8, &local_f8, &local_108, v15, ((uint32_t)v8 << 4) + v13);
    v16 = a11;
    local_98 = *(uint128_t *)a6;
    v17 = a10;
    v18 = *(uint64_u *)&local_1b8[80];
    v19 = a9;
    local_b8 = *(uint128_t *)a4;
    v20 = sub_1409f99c0(a1, v18, a3, &local_b8, ((uint64_t)(local_a8)), ((uint64_t)(&local_98)), v8, v19, v17, v16);
    if (v20 != 0) {
        *(uint64_u *)(local_1b8 + ((uint64_t)v7 << 3) + 96) = v20;
        v7 = v7 + 1;
    }
    v21 = *(uint128_t *)v9;
    v22 = v13 + ((uint32_t)a8 << 4);
    local_128 = *(uint128_t *)v11;
    local_118 = v21;
    sub_145448630(local_d8, &local_118, &local_128, v15, v22);
    v23 = a7;
    v24 = a11;
    v25 = a9;
    v26 = a10;
    local_c8 = *(uint128_t *)a6;
    local_e8 = *(uint128_t *)a4;
    v27 = sub_1409f99c0(a1, v18, a3, &local_e8, ((uint64_t)(local_d8)), ((uint64_t)(&local_c8)), v23, v25, v26, v24);
    if (v27 == 0) {
        if (v7 == 0) {
            return 0;
        }
    } else {
        *(uint64_u *)(local_1b8 + ((uint64_t)v7 << 3) + 96) = v27;
        v7 = v7 + 1;
    }
    v28 = v7;
    sub_1409f9380(&local_158, local_1b8 + (v28 << 3) + 96, v28);
    v29 = (struct s_1409f8970_33 *)local_158;
    if (v7 >= 2) {
        v30 = 1;
        do {
            sub_144f46cb0(((struct s_1401bbfd0_0 *)(*(uint64_u *)(local_1b8 + (v30 << 3) + 96))));
            v30 = v30 + 1;
        } while (v28 != v30);
    }
    v31 = (struct s_1409f8970_32 *)a1->f0xf8_64;
    if (v31 == NULL) {
        v31 = (struct s_1409f8970_32 *)sub_144f97130(72);
        if (v31 != NULL) {
            sub_1409f9350(v31, a1);
        }
        v32 = a1->f0xd0_32;
        sub_1409f8f60(v31, v29->f0xdc_32 + v32);
        sub_1409f8ff0(v31, v29->f0xdc_32 + v32);
        v33 = (void *)a1->f0xb0_64;
        v34 = ((int64_t)v32 << 1) + ((int64_t)v32 << 2);
        sub_1456e5db0(v33, ((char *)(v33)) + v34, ((void *)(v31->f0x8_64)));
        v35 = (void *)a1->f0x78_64;
        sub_1456e5db0(v35, ((char *)(v35)) + v34, ((void *)(v31->f0x18_64)));
        *(ptr_u *)&local_1b8[88] = v31;
        v36 = v32;
    } else {
        v37 = v31->f0x4_32;
        sub_1409f8f60(v31, v29->f0xdc_32 + v37);
        sub_1409f8ff0(v31, v29->f0xdc_32 + v37);
        *(uint64_u *)&local_1b8[88] = 0;
        v36 = v37;
    }
    v38 = v31->f0x4_32;
    v39 = (void *)v31->f0x18_64;
    v40 = v29->f0xdc_32;
    *(uint32_u *)&local_1b8[80] = v31->f0x14_32;
    if (v40 != 0) {
        v41 = (void *)v31->f0x8_64;
        v29->f0xe0_16 = v36;
        v42 = (struct s_1409f8970_34 *)v29->f0xd0_64;
        v43 = v42;
        v44 = (uint64_t)v36 * 6 + 4;
        for (;;) {
            v45 = (uint64_t)((uint32_t)v43->f0x0_16 << 1) * 3;
            v46 = (uint64_t)((uint32_t)v43->f0x2_16 << 1) * 3;
            v47 = ((char *)(v41)) + v45;
            v48 = ((char *)(v41)) + v46;
            v49 = v_sext16to32x4((uint64_t)*(uint32_u *)v47);
            v50 = v43->f0x4_32;
            v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
            v43 = ((struct s_1409f8970_34 *)(((char *)((void *)v43)) + 8));
            v52 = v_ftosi_rtz32x4(v_fmuladd32x4(v51, v_sitof32x4(v_sub32x4(v_sext16to32x4((uint64_t)*(uint32_u *)v48), v49)), v_sitof32x4(v49)));
            v53 = ((char *)(v41)) + v44;
            *(uint32_u *)(((char *)(v53)) - 4) = v_shuffle16x8(v52, v52, 0, 2, 2, 3, 4, 5, 6, 7);
            v54 = *(int16_u *)(((char *)(v47)) + 4);
            *(uint16_u *)v53 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v51), (float)(*(int16_u *)(((char *)(v48)) + 4) - v54), (float)v54));
            v55 = ((char *)(v39)) + v45;
            v56 = ((char *)(v39)) + v46;
            v57 = v_sext16to32x4((uint64_t)*(uint32_u *)v55);
            v58 = v_ftosi_rtz32x4(v_fmuladd32x4(v51, v_sitof32x4(v_sub32x4(v_sext16to32x4((uint64_t)*(uint32_u *)v56), v57)), v_sitof32x4(v57)));
            v59 = ((char *)(v39)) + v44;
            *(uint32_u *)(((char *)(v59)) - 4) = v_shuffle16x8(v58, v58, 0, 2, 2, 3, 4, 5, 6, 7);
            v60 = *(int16_u *)(((char *)(v55)) + 4);
            *(uint16_u *)v59 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v51), (float)(*(int16_u *)(((char *)(v56)) + 4) - v60), (float)v60));
            if ((uint64_t)v43 == (uint64_t)v42 + ((uint64_t)v40 << 3)) break;
            v44 = v44 + 6;
        }
    } else {
        v29->f0xe0_16 = a1->f0xd0_16;
    }
    v61 = (struct class_14667bd60 *)sub_144f97130(48);
    if (v61 != NULL) {
        v62 = v29->f0x4c_32;
        *(uint64_u *)local_138 = v29->f0x40_64;
        *(uint32_u *)&local_138[8] = v62;
        ((struct class_14667bd60 *)(v61))->ctor(v38, ((struct s_140004ce0_1 *)(local_138)));
    }
    v29->f0x68_64 = (uint64_t)v61;
    v63 = (struct class_14667bd60 *)sub_144f97130(48);
    if (v63 != NULL) {
        v64 = v29->f0xac_32;
        *(uint64_u *)local_138 = v29->f0xa0_64;
        *(uint32_u *)&local_138[8] = v64;
        ((struct class_14667bd60 *)(v63))->ctor(v38, ((struct s_140004ce0_1 *)(local_138)));
    }
    v65 = *(uint32_u *)&local_1b8[80];
    v29->f0xc8_64 = (uint64_t)v63;
    v66 = ((char *)((void *)v29)) + 16;
    v67 = ((char *)((void *)v29)) + 112;
    *(ptr_u *)local_50 = v39;
    *(uint32_u *)&local_50[8] = v65;
    sub_1454491d0(((struct s_14152c210_37 *)(v29)), local_50, a1);
    if (v12) {
        v68 = ((struct s_14017e820_0 *)(*(ptr_u *)&local_1b8[88]));
        a1->f0xf8_64 = (uint64_t)v68;
        v68->f0x20_64 = (uint64_t)v29;
    } else {
        a3->f0x50_64 = (uint64_t)v29;
        v69 = a1->f0xf8_64 + 48;
        *(uint32_u *)v69 = *(uint32_u *)v69 + 1;
    }
    sub_1454487f0(a1, v66);
    sub_1454487f0(a1, v67);
    return 1;
}

uint64_t sub_1409f8f60(struct s_1409f8f60_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint8_t v2, v3;
    uint64_t v4, v6;
    void *v5, *v7;

    v1 = a1->f0x0_32;
    v2 = a1->f0x38_8;
    v3 = v1 < (uint32_t)a2;
    if ((v3 & v2) == 1) {
        v4 = (uint32_t)a2;
        v5 = (void *)sub_144f97130((v4 << 1) + (v4 << 2));
        v6 = a1->f0x4_32;
        v7 = (void *)memcpy(v5, ((void *)(a1->f0x8_64)), (v6 << 1) + (v6 << 2));
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = a2;
        a1->f0x38_8 = v2 & 0xfe;
        a2 = v4;
    } else if (((a1->f0x4_32 < (uint32_t)a2) & v3) == 1) {
        v7 = (void *)sub_1456e5dd0(a1, (uint32_t)a2);
        a2 = (uint32_t)a2;
    } else {
        v7 = (void *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
    }
    a1->f0x4_32 = a2;
    return (uint64_t)v7;
}

uint64_t sub_1409f8ff0(struct s_1409f8ff0_0 *a1, uint64_t a2)
{
    uint8_t v1, v3;
    uint32_t v2;
    uint64_t v4, v6;
    void *v5, *v7, *v8;

    v1 = a1->f0x38_8;
    v2 = a1->f0x10_32;
    v3 = v2 < (uint32_t)a2;
    if ((v3 & (v1 >> 1)) == 1) {
        v4 = (uint32_t)a2;
        v5 = (void *)sub_144f97130((v4 << 1) + (v4 << 2));
        v6 = a1->f0x14_32;
        v7 = (void *)memcpy(v5, ((void *)(a1->f0x18_64)), (v6 << 1) + (v6 << 2));
        a1->f0x18_64 = (uint64_t)v5;
        a1->f0x10_32 = a2;
        a1->f0x38_8 = v1 & 0xfd;
        a2 = v4;
        v8 = ((char *)((void *)a1)) + 20;
    } else if (((a1->f0x14_32 < (uint32_t)a2) & v3) == 1) {
        v7 = (void *)sub_1456e5dd0(((struct s_14017e820_0 *)(((char *)((void *)a1)) + 16)), (uint32_t)a2);
        a2 = (uint32_t)a2;
        v8 = ((char *)((void *)a1)) + 20;
    } else {
        v8 = ((char *)((void *)a1)) + 20;
        v7 = (void *)(((uint64_t)v2 & 0xffffffffffffff00) | v3);
    }
    *(uint32_u *)v8 = a2;
    return (uint64_t)v7;
}

struct class_14667bd60 *class_14667bd60::ctor(uint32_t a2, struct s_140004ce0_1 *a3)
{
    struct class_14667bd60 *self = this;
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    bool v1;
    uint64_t v2, v3, v6, v8, v10, v12, v17, v20, v21, v26;
    int32_t v4;
    void *v5, *v15, *v18, *v27;
    uint32_t v7, v14, v16, v19, v23, v25;
    uint16_t v9, v11, v13, v24;
    struct s_1457fab00_0 *v22;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_48 = rax;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_14667bd60_vtbl *)((void *)&g_14667bd60));
    *(v256_u *)&self->f0x10_32 = v256(0, 0, 0, 0);
    v1 = a2 == 0;
    if (v1) {
        v2 = 0;
        v3 = 0;
    } else {
        v3 = (uint64_t)a2 << 1;
        __chkstk();
        v2 = (uint64_t)&local_48 - ((v3 + 15) & 0xfffffffffffffff0);
    }
    memset(((void *)(v2)), (__clobbered_rdx & 0xffffffffffffff00) | 255, v3);
    v4 = a3->f0x8_32;
    if (v4 >= 1) {
        v5 = (void *)(a3->f0x0_64 + 8);
        v6 = 0;
        v7 = 0;
        do {
            v8 = v2 + ((uint64_t)*(uint16_u *)(((char *)(v5)) - 4) << 1);
            v9 = *(uint16_u *)v8;
            *(uint16_u *)v8 = v6;
            v10 = v2 + ((uint64_t)*(uint16_u *)(((char *)(v5)) - 2) << 1);
            v11 = *(uint16_u *)v10;
            *(uint16_u *)v10 = v6;
            v12 = v2 + ((uint64_t)*(uint16_u *)v5 << 1);
            v13 = *(uint16_u *)v12;
            *(uint16_u *)v12 = v6;
            v6 = v6 + 1;
            v14 = (v13 == 0xffff) + (uint32_t)(v11 == 0xffff) + ((v9 == 0xffff) + v7);
            v5 = ((char *)(v5)) + 16;
            v7 = v14;
        } while ((uint64_t)v4 != v6);
        if (v14 > a2 >> 1) {
            if (v1) {
                v15 = NULL;
            } else {
                v15 = (void *)sub_144d9c140(2, v3);
                v16 = self->f0x14_32;
                if (v16 != 0) {
                    memcpy(v15, ((void *)(self->f0x18_64)), (uint64_t)v16 << 1);
                }
                v17 = self->f0x18_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                self->f0x18_64 = (uint64_t)v15;
                self->f0x10_32 = a2;
            }
            self->f0x14_32 = a2;
            memcpy(v15, ((void *)(v2)), v3);
            return self;
        }
        if (v14 == 0) {
            a3 = (struct s_1409f90a0_2 *)(uint64_t)v14;
        } else {
            v18 = (void *)sub_144d9c140(2, (uint64_t)v14 << 2);
            v19 = self->f0x24_32;
            if (v19 != 0) {
                memcpy(v18, ((void *)(self->f0x28_64)), (uint64_t)v19 << 2);
            }
            v20 = self->f0x28_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            self->f0x28_64 = (uint64_t)v18;
            self->f0x20_32 = v14;
            a3 = (struct s_1409f90a0_2 *)(uint64_t)v14;
        }
    }
    if (v1) {
        return self;
    }
    v21 = ((uint64_t)a3 & 0xffffffffffff0000) | 1;
    v22 = ((struct s_140003fc0_0 *)(((char *)((void *)self)) + 32));
    v23 = 0;
    for (;;) {
        v24 = *(uint16_u *)(v2 + ((uint64_t)((uint32_t)(v21 - 1) & 0xffff) << 1));
        if (v24 == 0xffff) goto continue_b13;
        v25 = self->f0x24_32;
        if (v25 == self->f0x20_32) {
            local_48 = (uint64_t)v22;
            sub_1457fab00(v22, (v25 > 1 ? v25 >> 1 : 1) + v25);
            v26 = self->f0x24_32;
            v22 = (struct s_1457fab00_0 *)local_48;
        } else {
            v26 = v25;
        }
        v27 = (void *)self->f0x28_64;
        self->f0x24_32 = v26 + 1;
        *(uint32_u *)(((char *)(v27)) + ((uint64_t)(uint32_t)v26 << 2)) = ((uint32_t)v24 << 16) | v23;
    continue_b13:
        if ((uint16_t)v21 < a2) {
            v23 = (uint16_t)v21;
            v21 = (uint32_t)v21 + 1;
        } else {
            break;
        }
    }
    return self;
}

struct s_1409f9350_0 *sub_1409f9350(struct s_1409f9350_0 *a1, void *a2)
{
    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_64 = (uint64_t)a2;
    a1->f0x30_64 = 0xbf80000000000002;
    a1->f0x38_8 = 0;
    return a1;
}

void sub_1409f9380(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v45, v50, v60, v84, v90, v91, v93, v94, v95;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v46, *v55, *v58, *v62, *v68, *v77, *v78, *v79, *v80,
        *v85, *v89, *v92, *v96, *v97, *v100, *v102;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_1409f9380_43 *v7;
    uint32_t v11, v22, v31, v32, v34, v43, v44, v48, v53, v54, v57, v64, v65, v67, v72, v73, v75, v82,
        v83, v87, v88, v99;
    struct s_1409f9380_46 *v13;
    struct s_1409f9380_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v47, *v49, *v63, *v66, *v81, *v86,
        *v98, *v101;
    struct s_1409f9380_49 *v25;
    struct s_1409f9380_33 *v51;
    struct s_1409f9380_34 *v52, *v56;
    struct s_1409f9380_35 *v59;
    struct s_1409f9380_36 *v61;
    struct s_1409f9380_37 *v69;
    struct s_1409f9380_38 *v70;
    struct s_1409f9380_39 *v71;
    struct s_1409f9380_40 *v74;
    struct s_1409f9380_41 *v76;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_1404184a0_51 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 220) < *(uint32_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 220)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0xdc_32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_1404184a0_51 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            if (v13->f0xdc_32 >= v11) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                goto continue_b90;
                            }
                            v8 = v12;
                        }
                    }
                continue_b90:
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                do {
                    a2 = ((char *)(a2)) - 8;
                    v14 = ((struct s_1404184a0_51 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = ((char *)(a1)) + (v20 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(((char *)(v21)) + 16) + 220) < *(uint32_u *)(*(uint64_u *)(((char *)(v21)) + 8) + 220)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)(((char *)(a1)) + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0xdc_32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((struct s_1404184a0_51 *)(*(ptr_u *)(((char *)(a1)) + (v24 << 3))));
                        if (v25->f0xdc_32 >= v22) break;
                        *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v14;
                } while (v15 > 8);
                return;
            }
            v26 = ((char *)(a2)) - 8;
            v27 = ((char *)(a1)) + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = ((struct s_1404184a0_51 *)(*(ptr_u *)v27));
                v30 = ((struct s_1404184a0_51 *)(*(ptr_u *)a1));
                v31 = v29->f0xdc_32;
                if (v31 >= v30->f0xdc_32) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = ((struct s_1404184a0_51 *)(*(ptr_u *)v27));
                    v32 = v29->f0xdc_32;
                }
                v33 = ((struct s_1404184a0_51 *)(*(ptr_u *)v26));
                v34 = v33->f0xdc_32;
                if (v34 >= v32) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = ((struct s_1404184a0_51 *)(*(ptr_u *)a1));
                    if (v34 < v36->f0xdc_32) {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    } else {
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = ((struct s_1404184a0_51 *)(*(ptr_u *)a1));
                v39 = v37 & 0xfffffffffffffff8;
                v40 = ((char *)(a1)) + v39;
                v41 = ((struct s_1404184a0_51 *)(*(ptr_u *)v40));
                v42 = v37 >> 3;
                v43 = v41->f0xdc_32;
                if (v43 >= v38->f0xdc_32) {
                    v44 = v43;
                } else {
                    *(ptr_u *)v40 = v38;
                    *(ptr_u *)a1 = v41;
                    v41 = ((struct s_1404184a0_51 *)(*(ptr_u *)v40));
                    v44 = v41->f0xdc_32;
                }
                v45 = v42 << 4;
                v46 = ((char *)(a1)) + v45;
                v47 = ((struct s_1404184a0_51 *)(*(ptr_u *)v46));
                v48 = v47->f0xdc_32;
                if (v48 < v44) {
                    *(ptr_u *)v46 = v41;
                    *(ptr_u *)v40 = v47;
                    v49 = ((struct s_1404184a0_51 *)(*(ptr_u *)a1));
                    if (v48 < v49->f0xdc_32) {
                        *(ptr_u *)v40 = v49;
                        *(ptr_u *)a1 = v47;
                    }
                }
                v50 = -v42;
                v51 = ((struct s_1404184a0_51 *)(*(ptr_u *)(((char *)(v27)) - v39)));
                v52 = ((struct s_1404184a0_51 *)(*(ptr_u *)v27));
                v53 = v52->f0xdc_32;
                if (v53 >= v51->f0xdc_32) {
                    v54 = v53;
                } else {
                    *(ptr_u *)v27 = v51;
                    *(ptr_u *)(((char *)(v27)) + (v50 << 3)) = v52;
                    v52 = ((struct s_1404184a0_51 *)(*(ptr_u *)v27));
                    v54 = v52->f0xdc_32;
                }
                v55 = ((char *)(v27)) + v39;
                v56 = ((struct s_1404184a0_51 *)(*(ptr_u *)v55));
                v57 = v56->f0xdc_32;
                if (v57 < v54) {
                    *(ptr_u *)v55 = v52;
                    *(ptr_u *)v27 = v56;
                    v58 = ((char *)(v27)) + (v50 << 3);
                    v59 = ((struct s_1404184a0_51 *)(*(ptr_u *)v58));
                    if (v57 < v59->f0xdc_32) {
                        *(ptr_u *)v27 = v59;
                        *(ptr_u *)v58 = v56;
                    }
                }
                v60 = -(v42 << 1);
                v61 = ((struct s_1404184a0_51 *)(*(ptr_u *)(((char *)(v26)) - v45)));
                v62 = ((char *)(v26)) + (v50 << 3);
                v63 = ((struct s_1404184a0_51 *)(*(ptr_u *)v62));
                v64 = v63->f0xdc_32;
                if (v64 >= v61->f0xdc_32) {
                    v65 = v64;
                } else {
                    *(ptr_u *)v62 = v61;
                    *(ptr_u *)(((char *)(v26)) + (v60 << 3)) = v63;
                    v63 = ((struct s_1404184a0_51 *)(*(ptr_u *)v62));
                    v65 = v63->f0xdc_32;
                }
                v66 = ((struct s_1404184a0_51 *)(*(ptr_u *)v26));
                v67 = v66->f0xdc_32;
                if (v67 < v65) {
                    *(ptr_u *)v26 = v63;
                    *(ptr_u *)v62 = v66;
                    v68 = ((char *)(v26)) + (v60 << 3);
                    v69 = ((struct s_1404184a0_51 *)(*(ptr_u *)v68));
                    if (v67 < v69->f0xdc_32) {
                        *(ptr_u *)v62 = v69;
                        *(ptr_u *)v68 = v66;
                    }
                }
                v70 = ((struct s_1404184a0_51 *)(*(ptr_u *)v27));
                v71 = ((struct s_1404184a0_51 *)(*(ptr_u *)v40));
                v72 = v70->f0xdc_32;
                if (v72 >= v71->f0xdc_32) {
                    v73 = v72;
                } else {
                    *(ptr_u *)v27 = v71;
                    *(ptr_u *)v40 = v70;
                    v70 = ((struct s_1404184a0_51 *)(*(ptr_u *)v27));
                    v73 = v70->f0xdc_32;
                }
                v74 = ((struct s_1404184a0_51 *)(*(ptr_u *)v62));
                v75 = v74->f0xdc_32;
                if (v75 >= v73) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v62 = v70;
                    *(ptr_u *)v27 = v74;
                    v76 = ((struct s_1404184a0_51 *)(*(ptr_u *)v40));
                    if (v75 >= v76->f0xdc_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v76;
                        *(ptr_u *)v40 = v74;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v77 = ((char *)(v35)) - 8;
                if (*(uint32_u *)(*(uint64_u *)v35 + 220) != *(uint32_u *)(*(uint64_u *)v77 + 220)) break;
                v35 = v77;
            }
            v78 = ((char *)(v27)) + 8;
            while ((uint64_t)v78 < (uint64_t)a2) {
                if (*(uint32_u *)(*(uint64_u *)v35 + 220) != *(uint32_u *)(*(uint64_u *)v78 + 220)) break;
                v78 = ((char *)(v78)) + 8;
            }
            v79 = v78;
            v80 = v35;
            for (;;) {
                if ((uint64_t)v78 < (uint64_t)a2) {
                    v81 = ((struct s_1404184a0_51 *)(*(ptr_u *)v78));
                    v82 = *(uint32_u *)(*(uint64_u *)v35 + 220);
                    v83 = v81->f0xdc_32;
                    if (v82 >= v83) {
                        if (v82 > v83) goto L_b48;
                        if (v78 != v79) {
                            v84 = *(uint64_u *)v79;
                            *(ptr_u *)v79 = v81;
                            *(uint64_u *)v78 = v84;
                        }
                        v79 = ((char *)(v79)) + 8;
                    }
                    v78 = ((char *)(v78)) + 8;
                    continue;
                }
            L_b48:
                if ((uint64_t)v80 <= (uint64_t)a1) {
                    v85 = v80;
                } else {
                    do {
                        v85 = ((char *)(v80)) - 8;
                        v86 = ((struct s_1404184a0_51 *)(*(ptr_u *)v85));
                        v87 = *(uint32_u *)(*(uint64_u *)v35 + 220);
                        v88 = v86->f0xdc_32;
                        if (v88 >= v87) {
                            if (v88 > v87) {
                                v85 = v80;
                                goto L_b57;
                            }
                            v89 = ((char *)(v35)) - 8;
                            if (v80 == v35) {
                                v35 = v89;
                            } else {
                                v90 = *(uint64_u *)v89;
                                *(ptr_u *)v89 = v86;
                                *(uint64_u *)v85 = v90;
                                v35 = v89;
                            }
                        }
                        v80 = v85;
                    } while ((uint64_t)v80 > (uint64_t)a1);
                }
            L_b57:
                if (v78 == a2 && v85 == a1) break;
                if (v85 == a1) {
                    v91 = *(uint64_u *)v35;
                    if (v79 != v78) {
                        *(uint64_u *)v35 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = v91;
                        v91 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v78;
                    *(uint64_u *)v78 = v91;
                    v78 = ((char *)(v78)) + 8;
                    v35 = ((char *)(v35)) + 8;
                    v79 = ((char *)(v79)) + 8;
                    v80 = v85;
                } else {
                    v80 = ((char *)(v85)) - 8;
                    if (v78 == a2) {
                        v92 = ((char *)(v35)) - 8;
                        v93 = *(uint64_u *)v92;
                        if (v85 != v35) {
                            v94 = *(uint64_u *)v80;
                            *(uint64_u *)v80 = v93;
                            *(uint64_u *)v92 = v94;
                            v93 = v94;
                        }
                        v79 = ((char *)(v79)) - 8;
                        *(uint64_u *)v92 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = v93;
                        v35 = v92;
                    } else {
                        v95 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v95;
                        v78 = ((char *)(v78)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v79)) {
                sub_1409f9380(v79, a2, a3);
                v2 = v35;
                a2 = v35;
                v79 = a1;
            } else {
                sub_1409f9380(a1, v35, a3);
                v2 = a2;
                a1 = v79;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 257) {
                a1 = v79;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v96 = ((char *)(a1)) + 8;
    if (v96 == a2) {
        return;
    }
    v97 = a1;
    for (;;) {
        v98 = ((struct s_1404184a0_51 *)(*(ptr_u *)(((char *)(v97)) + 8)));
        v99 = v98->f0xdc_32;
        if (v99 < *(uint32_u *)(*(uint64_u *)a1 + 220)) {
            sub_140301860(a1, v96, ((char *)(v97)) + 16);
            v100 = a1;
        } else {
            v101 = ((struct s_1404184a0_51 *)(*(ptr_u *)(((char *)(v96)) - 8)));
            v100 = v96;
            while (v99 < v101->f0xdc_32) {
                *(ptr_u *)v100 = v101;
                v101 = ((struct s_1404184a0_51 *)(*(ptr_u *)(((char *)(v100)) - 16)));
                v100 = ((char *)(v100)) - 8;
            }
        }
        v102 = ((char *)(v96)) + 8;
        *(ptr_u *)v100 = v98;
        if (v102 == a2) {
            return;
        }
        v97 = v96;
        v96 = v102;
    }
}

uint64_t sub_1409f99c0(struct s_1409f99c0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint16_t a7, uint8_t a8, uint32_t a9, uint32_t a10)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v4, v7, v11, v12, v14, v17, v18, v19, v31, v47, v79, v80, v81, v84, v85, v86, v94, v96,
        v97, v98, v102, v111, v112, v116, v126, v139, v141, v143, v146, v150, v153, v156, v157, v160,
        v163, v164, v169, v171, v175, v177, v179, v182, v193, v200, v213, v216, v218, v222, v223, v224,
        v227, v230, v231, v235, v239, v246, v247, v248, v249, v272, v277, v292, v293, v294, v299, v302,
        v304, v310, v312, v314, v318, v320, v321, v326, v332, v333, v339, v342, v345, v346, v354, v357,
        v359, v360, v362, v364, v370, v371, v372, v373, v377, v378, v379, v381, v382, v383, v386, v391,
        v393, v395, v399, v402, v405, v409, v415, v421, v427, v429, v430, v432, v433, v438, v440, v443,
        v444, v445, v446, v450, v452, v453, v454, v455, v456, v457, v461, v463, v464, v465, v466, v467,
        v468, v471, v474, v478, v482, v483, v485, v487, v489, v492, v494, v495, v498, v501, v505, v509,
        v510, v512, v514, v516, v519, v523, v542;
    void *v2, *v5, *v9, *v13, *v21, *v82, *v99, *v113, *v123, *v138, *v140, *v142, *v145, *v147, *v149,
        *v161, *v185, *v188, *v189, *v191, *v194, *v196, *v198, *v199, *v201, *v209, *v210, *v214, *v217,
        *v228, *v232, *v233, *v244, *v260, *v288, *v289, *v290, *v291, *v295, *v298, *v303, *v306, *v307,
        *v308, *v311, *v313, *v319, *v324, *v329, *v335, *v336, *v337, *v341, *v343, *v348, *v351, *v352,
        *v356, *v365, *v435, *v439, *v441, *v442, *v451, *v462, *v472, *v476, *v480, *v493, *v499, *v503,
        *v507, *v520, *v521, *v524, *v525, *v526, *v527, *v528, *v529, *v530, *v531, *v532, *v533, *v534,
        *v535, *v536, *v537, *v538, *v539, *v540, *v543, *v544, *v545, *v546, *v547, *v548, *v549, *v550,
        *v551, *v552, *v553, *v554, *v555, *v556, *v557, *v558;
    bool v3, v8, v52, v107, v110, v152, v282, v283, v331, v380, v412, v418, v424;
    uint128_t v6, v15, v16, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v38,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v87, v88, v89, v91, v93, v101, v103, v104, v105, v106, v115, v117, v118, v119,
        v120, v122, v125, v127, v128, v129, v130, v132, v133, v134, v135, v136, v190, v192, v195, v197,
        v204, v241, v242, v251, v253, v257, v258, v259, v261, v262, v263, v265, v267, v271, v274, v275,
        v276, v278, v279, v280, v281;
    uint32_t v10, v20, v40, v41, v42, v43, v44, v45, v46, v49, v53, v54, v83, v109, v121, v131, v137,
        v144, v148, v151, v154, v155, v158, v159, v165, v166, v167, v168, v170, v172, v173, v174, v183,
        v186, v187, v202, v203, v205, v211, v219, v220, v221, v225, v240, v243, v315, v316, v323, v340,
        v358, v367, v368, v369, v374, v375, v376, v384, v385, v388, v392, v394, v396, v397, v398, v400,
        v401, v403, v404, v410, v411, v413, v414, v416, v417, v419, v420, v422, v423, v425, v426, v428,
        v431, v434, v437, v449, v460, v522, v541;
    float v37, v39, v48, v55;
    int32_t v50, v51, v245, v300;
    double v90, v92, v100, v114, v124, v236, v237, v238, v250, v252, v254, v264, v266, v268;
    uint16_t v95, v176, v178, v180, v181, v184, v206, v207, v208, v215, v226, v229, v234, v273, v284,
        v285, v286, v287, v296, v297, v301, v305, v309, v317, v322, v325, v327, v328, v330, v334, v338,
        v344, v347, v349, v350, v353, v355, v361, v363, v387, v389, v390, v406, v407, v408, v447, v448,
        v458, v459, v469, v470, v473, v475, v477, v479, v481, v484, v486, v488, v490, v491, v496, v497,
        v500, v502, v504, v506, v508, v511, v513, v515, v517, v518;
    uint8_t v108, v436;
    struct s_1409f99c0_32 *v162;
    int16_t v212;
    v256_t v255, v256, v269, v270;
    struct s_1409f99c0_33 *v366;
    uint8_t local_258[128];
    uint8_t local_1d8[64];
    uint8_t local_198[176];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (uint64_t)a3 + 48;
    *(uint64_u *)&local_258[88] = a2;
    v2 = (void *)a5;
    *(ptr_u *)&local_258[96] = a3;
    *(ptr_u *)&local_1d8[24] = a1;
    v3 = a3 != NULL;
    v4 = *(uint64_u *)(v3 ? (uint64_t)a3 + 64 : (uint64_t)a1 + 280);
    v5 = (void *)a1->f0xf8_64;
    v6 = *(uint128_t *)v2;
    *(uint64_u *)&local_198[24] = *(uint64_u *)(v3 ? v1 : (uint64_t)a1 + 136);
    v7 = *(uint32_u *)(v3 ? (uint64_t)a3 + 60 : (uint64_t)a1 + 212);
    *(uint64_u *)&local_1d8[32] = v4;
    v8 = v5 != NULL;
    v9 = *(ptr_u *)(v8 ? (uint64_t)v5 + 8 : (uint64_t)a1 + 176);
    *(uint64_u *)&local_198[160] = v7;
    v10 = *(uint32_u *)(v8 ? (uint64_t)v5 + 4 : (uint64_t)a1 + 208);
    v11 = (uint16_t)v10;
    *(uint64_u *)&local_258[104] = v10;
    *(uint64_u *)&local_258[80] = v11;
    if ((uint16_t)v10 == 0) {
        sub_1409fc250(0, 0, 0);
        v12 = (uint64_t)local_258;
    } else {
        v13 = (void *)a6;
        v14 = v11 << 2;
        __chkstk();
        v12 = (uint64_t)local_258 - ((uint32_t)(v14 + 15) & 0xfffffff0);
        v15 = *(uint128_u *)(((char *)((void *)a1)) + 144);
        v16 = *(uint128_u *)(((char *)((void *)a1)) + 160);
        v17 = a10;
        v18 = a9;
        v19 = 0;
        v20 = 0;
        do {
            if ((v18 << 1) + (v18 << 2) == v19 || (v17 << 1) + (v17 << 2) == v19) goto continue_b5;
            v21 = ((char *)(v9)) + v19;
            v22 = insert128((uint128_t)*(uint32_u *)v21, *(uint16_u *)(((char *)(v21)) + 4), 32, 16);
            v23 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v15, v15, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v22, v22, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v16, v16, 0, 1, 2, 0)))), *(uint128_u *)a4);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), v6), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) != 0) {
                *(uint32_u *)(v12 + ((uint64_t)v20 << 2)) = v30;
                v20 = v20 + 1;
            }
        continue_b5:
            v19 = v19 + 6;
        } while ((v11 << 1) + v14 != v19);
        v31 = v20;
        sub_1409fc250(((void *)(v12)), ((void *)(v12 + (v31 << 2))), v31);
        if (v20 == 1) {
            v32 = *(uint32_u *)v12;
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v35 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34);
            v36 = rsqrtps(v35);
            v37 = as_f32((uint32_t)v33) * as_f32((uint32_t)v33);
            v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
        } else {
            if (v20 == 0) {
                v1 = v12;
                goto L_b23;
            }
            v39 = *(float_u *)v12;
            v40 = 0;
            for (;;) {
                if (!(v39 > -0.06f + *(float_u *)(v12 + ((uint64_t)(uint16_t)v40 << 2)))) break;
                v41 = v40 + 1;
                if (v20 <= (uint16_t)v41) {
                    v40 = v41;
                    break;
                }
                v40 = v41;
            }
            if (v20 < 2) {
                v42 = v40;
            } else {
                v43 = v40;
                v44 = (__clobbered_rdx & 0xffffffffffff0000) | 1;
                v45 = 1;
                v42 = v43;
                v46 = 0;
                do {
                    v47 = (uint16_t)v40;
                    if (v20 <= (uint16_t)v40) goto continue_b19;
                    v48 = *(float_u *)(v12 + ((uint64_t)(uint16_t)v44 << 2));
                    if (!(v48 > -0.06f + *(float_u *)(v12 + (v47 << 2)))) goto continue_b19;
                    v49 = v40 + 1;
                    do {
                        v40 = v49;
                        v47 = (uint16_t)v49;
                        if (v20 <= (uint16_t)v49) break;
                        v49 = v49 + 1;
                    } while (v48 > -0.06f + *(float_u *)(v12 + (v47 << 2)));
                continue_b19:
                    v50 = (uint32_t)v47 - v45;
                    v51 = (uint16_t)v43;
                    v52 = v50 > v51;
                    v42 = v52 ? v40 : v42;
                    v53 = v52 ? v44 : v46;
                    v54 = v44 + 1;
                    v44 = v54;
                    v45 = (uint16_t)v54;
                    v43 = v52 ? v50 : v51;
                    v46 = v53;
                } while (v20 > (uint16_t)v44);
                v39 = *(float_u *)(v12 + ((uint64_t)(uint16_t)v53 << 2));
            }
            v55 = (v39 + *(float_u *)(v12 + ((uint64_t)((uint32_t)(uint16_t)v42 - 1) << 2))) * 0.5f;
            v33 = v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0);
            v34 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v56 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34);
            v57 = rsqrtps(v56);
            v37 = v55 * v55;
            v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v56);
        }
        v58 = (uint128_t)as_u32(v37 * v37);
        v59 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v60 = v_fsub32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v_select32x4(v33, v_fmuladd32x4(v_fneg32x4(v59), v38, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v38, v59)));
        v61 = v_fmul32x4(v60, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v62 = (v61 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v63 = v_ftosi_rtz32x4(v_fadd32x4(v61, v62));
        v64 = v_sitof32x4(v63);
        v65 = v_fmuladd32x4(v64, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v60, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v66 = v_fmul32x4(v65, v65);
        v67 = v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v65);
        v68 = v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v69 = v63 & u128(0x100000001, 0x100000001);
        v70 = v_select32x4(v_eq32x4(v69, 0), v67, v68);
        v71 = v_select32x4(v_sub32x4(0, v69), v67, v68);
        v72 = v_select32x4(v_eq32x4(v_sub32x4(v63, v_eq32x4(v62, v62)) & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000));
        v73 = *(uint128_t *)v2;
        v74 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)v13), v72, 0, 1, 2, 7);
        v75 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
        v76 = v_fneg32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7));
        v77 = v_fmuladd32x4(v76, v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v75, v_shuffle32x4(v73, v73, 2, 0, 5, 7)));
        v78 = v_fadd32x4(v77, v77);
        v6 = v_fadd32x4(v_fmuladd32x4(v78, v_shuffle32x4(v72, v72, 3, 3, 7, 7), v73), v_fmuladd32x4(v76, v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v75)));
        v1 = v12;
    }
L_b23:
    v79 = *(uint64_u *)&local_198[160];
    if (v79 == 0) {
        *(uint128_t *)local_1d8 = 0;
        sub_144ec6720();
        *(uint128_t *)local_198 = 0;
        *(uint64_u *)&local_198[48] = 0;
        *(uint64_u *)&local_198[152] = 0;
        *(uint64_u *)&local_198[144] = 0;
        *(uint64_u *)&local_198[168] = 0;
        *(uint64_u *)&local_198[104] = 0;
        *(uint64_u *)&local_198[136] = 0;
        *(uint64_u *)&local_198[112] = 0;
        *(uint64_u *)&local_198[80] = 0;
        v80 = 0;
    } else {
        __chkstk();
        v81 = v12 - (v79 << 4);
        v82 = *(ptr_u *)&local_1d8[24];
        v83 = v79 << 2;
        *(uint64_u *)&local_198[136] = v81;
        *(uint64_u *)&local_198[144] = 0;
        if (v83 == 0) {
            *(uint64_u *)&local_198[112] = 0;
            *(uint64_u *)&local_198[104] = 0;
        } else {
            v84 = (((uint64_t)v83 << 1) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v85 = v81 - v84;
            *(uint64_u *)&local_198[112] = v85;
            __chkstk();
            v81 = v85 - v84;
            *(uint64_u *)&local_198[104] = v81;
        }
        v86 = (v79 * 6 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v12 = v81 - v86;
        v87 = *(uint128_t *)(((char *)(v82)) + 144);
        v88 = *(uint128_t *)(((char *)(v82)) + 160);
        v89 = *(uint128_t *)a4;
        *(uint64_u *)&local_198[80] = v12;
        *(uint64_u *)&local_198[168] = 0;
        v90 = (double)as_f32((uint32_t)v87);
        v91 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v87, v87, 1, 2, 6, 7));
        v92 = (double)as_f32((uint32_t)v88);
        v93 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v88, v88, 1, 2, 6, 7));
        v94 = (v86 & 0xffffffffffff0000) | 1;
        v80 = 0;
        for (;;) {
            v95 = v94 - 1;
            v96 = (uint32_t)v95 << 4;
            v97 = *(uint64_u *)&local_198[24] + v96;
            v98 = (uint64_t)v95 * 6;
            *(uint16_u *)(*(uint64_u *)&local_198[80] + v98) = *(uint16_u *)(v97 + 10);
            v99 = ((char *)(v9)) + (uint64_t)*(uint16_u *)(v97 + 4) * 6;
            v100 = f64_fma(v90, (double)(int32_t)*(int16_u *)v99, v92);
            v101 = insert128((uint128_t)as_u64(v100), as_u32((float)v100), 0, 32);
            v102 = v_fconvert64to32x2(v_fmuladd64x2(v91, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v99)) + 2))), v93));
            v103 = v_shuffle32x4(insert128(v101, v102, 64, 64), (uint128_t)v102, 0, 2, 5, 7);
            v104 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v103, v89), v6), 0, 0, 1, 2, 7);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = v_fcmp_olt32x4(u128(0x3d75c28f3d75c28f, 0x3d75c28f3d75c28f), v106) != 0;
            if (v107) {
                v108 = 0;
                v109 = 0;
            } else {
                v110 = v_fcmp_olt32x4(v106, u128(0xbd75c28fbd75c28f, 0xbd75c28fbd75c28f)) != 0;
                v108 = v110;
                v109 = 2 - (uint32_t)v110;
            }
            v111 = v96 + *(uint64_u *)&local_198[24];
            v112 = *(uint64_u *)&local_198[80] + v98;
            *(uint16_u *)(v112 + 2) = *(uint16_u *)(v111 + 12);
            v113 = ((char *)(v9)) + (uint64_t)*(uint16_u *)(v111 + 6) * 6;
            v114 = f64_fma(v90, (double)(int32_t)*(int16_u *)v113, v92);
            v115 = insert128(insert128(v6, as_u64(v114), 0, 64), as_u32((float)v114), 0, 32);
            v116 = v_fconvert64to32x2(v_fmuladd64x2(v91, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v113)) + 2))), v93));
            v117 = v_shuffle32x4(insert128(v115, v116, 64, 64), (uint128_t)v116, 0, 2, 5, 7);
            v118 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v117, v89), v6), 0, 0, 1, 2, 7);
            v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(u128(0x3d75c28f3d75c28f, 0x3d75c28f3d75c28f), v120) != 0) {
                v1 = (v1 & 0xffffffffffffff00) | 1;
                v121 = 0;
            } else {
                v122 = v_fcmp_olt32x4(v120, u128(0xbd75c28fbd75c28f, 0xbd75c28fbd75c28f));
                v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v107;
                v108 = v122 != 0 ? 1 : (uint32_t)v108;
                v121 = (uint32_t)(v122 == 0) + 1;
            }
            *(uint16_u *)(v112 + 4) = *(uint16_u *)(v111 + 14);
            v123 = ((char *)(v9)) + (uint64_t)*(uint16_u *)(v111 + 8) * 6;
            v124 = f64_fma(v90, (double)(int32_t)*(int16_u *)v123, v92);
            v125 = insert128(insert128(v6, as_u64(v124), 0, 64), as_u32((float)v124), 0, 32);
            v126 = v_fconvert64to32x2(v_fmuladd64x2(v91, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v123)) + 2))), v93));
            v127 = v_shuffle32x4(insert128(v125, v126, 64, 64), (uint128_t)v126, 0, 2, 5, 7);
            v128 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v127, v89), v6), 0, 0, 1, 2, 7);
            v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(u128(0x3d75c28f3d75c28f, 0x3d75c28f3d75c28f), v130) == 0) {
                v79 = *(uint64_u *)&local_198[160];
                if (v_fcmp_olt32x4(v130, u128(0xbd75c28fbd75c28f, 0xbd75c28fbd75c28f)) != 0) {
                    if ((uint8_t)v1 != 0) {
                        v131 = 1;
                        goto L_b49;
                    }
                } else {
                    if ((uint8_t)v1 != 0) {
                        v131 = 2;
                        goto L_b45;
                    }
                    if (v108 == 0) {
                        v132 = v_shuffle32x4(v117, v115, 0, 1, 2, 4);
                        v133 = v_fsub32x4(v_shuffle32x4(v103, v101, 0, 1, 2, 4), v132);
                        v134 = v_fsub32x4(v_shuffle32x4(v127, v125, 0, 1, 2, 4), v132);
                        v135 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7)), v_shuffle32x4(v133, v133, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v134, v134, 1, 2, 4, 7), v_shuffle32x4(v133, v133, 2, 0, 5, 7))), v6), 0, 0, 1, 2, 7);
                        v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                        if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7)), 0) != 0) {
                            v137 = *(uint64_u *)&local_198[168];
                            *(uint64_u *)&local_198[168] = v137 + 1;
                            v138 = *(ptr_u *)&local_198[112];
                            v139 = v137;
                            *(uint16_u *)(((char *)(v138)) + (v139 << 1)) = v95;
                            goto continue_b40;
                        }
                        v140 = *(ptr_u *)&local_198[104];
                        v141 = (uint32_t)v80;
                        v80 = (uint32_t)v80 + 1;
                        *(uint16_u *)(((char *)(v140)) + (v141 << 1)) = v95;
                        goto continue_b40;
                    }
                }
                v142 = *(ptr_u *)&local_198[104];
                v143 = (uint32_t)v80;
                v80 = (uint32_t)v80 + 1;
                *(uint16_u *)(((char *)(v142)) + (v143 << 1)) = v95;
                goto continue_b40;
            }
            v131 = 0;
            v79 = *(uint64_u *)&local_198[160];
        L_b45:
            if (v108 == 0) {
                v144 = *(uint64_u *)&local_198[168];
                *(uint64_u *)&local_198[168] = v144 + 1;
                v145 = *(ptr_u *)&local_198[112];
                v146 = v144;
                *(uint16_u *)(((char *)(v145)) + (v146 << 1)) = v95;
                goto continue_b40;
            }
        L_b49:
            v147 = *(ptr_u *)&local_198[136];
            v148 = *(uint64_u *)&local_198[144];
            v1 = v148 + 1;
            *(uint64_u *)&local_198[144] = v1;
            v149 = ((char *)(v147)) + ((uint64_t)v148 << 4);
            *(uint16_u *)v149 = v95;
            *(uint32_u *)(((char *)(v149)) + 4) = v109;
            *(uint32_u *)(((char *)(v149)) + 8) = v121;
            *(uint32_u *)(((char *)(v149)) + 12) = v131;
        continue_b40:
            if ((uint32_t)v79 > (uint16_t)v94) {
                v94 = (uint32_t)v94 + 1;
            } else {
                break;
            }
        }
        v150 = *(uint64_u *)&local_198[144];
        v151 = (uint32_t)v150 << 1;
        v152 = v151 == 0;
        if (v152) {
            v153 = 0;
            v154 = 0;
        } else {
            __chkstk();
            v153 = v12 - ((((uint64_t)v151 << 3) + 15) & 0xfffffffffffffff0);
            v154 = v151;
            v12 = v153;
        }
        *(uint32_u *)&local_1d8[4] = 0;
        *(uint64_u *)&local_1d8[8] = v153;
        v155 = v150 << 2;
        *(uint32_u *)local_1d8 = v154;
        if (v155 == 0) {
            sub_144ec6720();
            *(uint64_u *)&local_198[48] = 0;
            *(uint128_t *)local_198 = 0;
            *(uint64_u *)&local_198[152] = 0;
            if (v152) {
                *(uint64_u *)&local_198[152] = 0;
            } else {
                sub_1409fc520(((struct s_140003fc0_0 *)(local_198)), v154);
            }
        } else {
            __chkstk();
            v156 = v12 - ((uint64_t)v155 << 4);
            *(uint64_u *)&local_198[152] = v156;
            __chkstk();
            v12 = v156 - (((uint64_t)v155 + 15) & 0xfffffffffffffff0);
            *(uint64_u *)&local_198[48] = v12;
            sub_144ec6720();
            *(uint128_t *)local_198 = 0;
            if (v151 != 0) {
                sub_1409fc520(((struct s_140003fc0_0 *)(local_198)), v154);
            }
        }
    }
    sub_144ec6670();
    v157 = *(uint64_u *)&local_1d8[24];
    *(ptr_u *)local_258 = local_198;
    *(uint64_u *)&local_258[8] = v157;
    *(uint128_t *)&local_258[16] = v6;
    v158 = *(uint64_u *)&local_258[104];
    *(uint128_t *)&local_258[32] = *(uint128_t *)a4;
    *(ptr_u *)&local_258[48] = v9;
    *(uint32_u *)&local_258[56] = v158;
    *(ptr_u *)&local_258[64] = local_1d8;
    v159 = *(uint64_u *)&local_198[144];
    *(uint16_u *)&local_258[72] = v158;
    if (v159 == 0) {
        v160 = 0;
        v161 = *(ptr_u *)&local_198[152];
    } else {
        v162 = ((struct s_1409f99c0_32 *)(*(ptr_u *)&local_198[136]));
        v160 = 0;
        v163 = 0;
        v164 = (uint64_t)v159 << 4;
        do {
            v165 = v162->f0x4_32;
            v166 = v162->f0x8_32;
            v167 = v162->f0xc_32;
            *(uint64_u *)&local_198[144] = v163;
            *(uint64_u *)&local_198[32] = v164;
            *(uint64_u *)&local_198[128] = v80;
            v168 = v162->f0x0_16;
            v169 = (uint32_t)v160;
            *(uint64_u *)&local_198[40] = (uint32_t)v163;
            *(uint64_u *)&local_198[56] = v160;
            *(ptr_u *)&local_198[136] = v162;
            v170 = v167 == 2 ? v167 : (uint32_t)(v166 == 2 ? 1 : (int32_t)-(int32_t)(v165 != 2));
            v171 = (v168 << 4) + *(uint64_u *)&local_198[24];
            *(uint64_u *)&local_1d8[40] = v171;
            if ((uint16_t)v170 == 0xffff) {
                v172 = v167 == v165 ? 2 : (v166 == v167 ? 1 : (int32_t)-(int32_t)(v165 != v166));
                v173 = v172 + 1;
                v174 = v172 + 2;
                v175 = v174 < 3 ? v174 : v172 - 1;
                v176 = *(uint16_u *)(v171 + ((uint64_t)(v173 < 3 ? v173 : v172 - 2) << 1) + 4);
                v177 = v171 + (v175 << 1) + 4;
                v178 = *(uint16_u *)v177;
                *(uint16_u *)&local_198[22] = v178;
                *(uint32_u *)&local_198[92] = v176;
                v179 = ((uint64_t)(sub_1409fbec0(((struct s_1409fbec0_0 *)(local_258)), v176, v178)));
                v180 = *(uint16_u *)v177;
                *(uint64_u *)&local_198[96] = v179;
                *(uint64_u *)&local_258[112] = v172;
                v181 = *(uint16_u *)(v171 + ((uint64_t)(uint16_t)v172 << 1) + 4);
                *(uint32_u *)&local_198[124] = v181;
                v182 = ((uint64_t)(sub_1409fbec0(((struct s_1409fbec0_0 *)(local_258)), v180, v181)));
                v183 = *(uint16_u *)v179;
                v184 = *(uint16_u *)v182;
                v185 = *(ptr_u *)&local_1d8[8];
                *(uint64_u *)&local_1d8[16] = v182;
                *(uint32_u *)&local_198[64] = v183;
                v186 = *(uint64_u *)&local_258[80];
                v187 = *(uint32_u *)(((char *)((void *)v162)) + (v175 << 2) + 4);
                v188 = *(ptr_u *)&local_1d8[24];
                v189 = ((char *)(v185)) + ((uint64_t)(v183 - v186) << 3);
                v190 = *(uint32_u *)(((char *)(v189)) + 4);
                v191 = ((char *)(v185)) + ((uint64_t)(v184 - v186) << 3);
                v192 = *(uint32_u *)(((char *)(v191)) + 4);
                v193 = *(uint16_u *)v191;
                v194 = ((char *)(v188)) + 144;
                v195 = *(uint128_t *)v194;
                v196 = ((char *)(v188)) + 160;
                v197 = *(uint128_t *)v196;
                v198 = ((char *)(v9)) + (uint64_t)*(uint16_u *)(((char *)(v189)) + 2) * 6;
                v199 = ((char *)(v9)) + (uint64_t)*(uint16_u *)(((char *)(v191)) + 2) * 6;
                v200 = (uint64_t)(v187 != 0) << 1;
                v201 = ((char *)(v9)) + (uint64_t)*(uint16_u *)v189 * 6;
                v202 = *(uint32_u *)(((char *)(v201)) + 2);
                v203 = *(uint32_u *)(((char *)(v199)) + 2);
                v204 = insert128((uint128_t)*(uint32_u *)v198, *(uint16_u *)(((char *)(v198)) + 4), 32, 16);
                v205 = *(int16_u *)v201;
                *(uint32_u *)&local_258[120] = *(int16_u *)v199;
                v206 = *(uint16_u *)(*(uint64_u *)&local_198[96] + v200 + 2);
                v207 = *(uint16_u *)&local_198[22];
                v208 = *(uint16_u *)(v182 + v200 + 2);
                v209 = *(ptr_u *)&local_198[152];
                v210 = ((char *)(v9)) + v193 * 6;
                v211 = *(uint32_u *)(((char *)(v210)) + 2);
                v212 = *(uint16_u *)v210;
                v213 = *(uint64_u *)&local_198[48];
                *(uint32_u *)&local_258[124] = v205;
                v214 = ((char *)(v209)) + (v169 << 4);
                *(uint32_u *)v214 = 0;
                *(uint16_u *)(((char *)(v214)) + 4) = v207;
                v215 = *(uint32_u *)&local_198[64];
                *(uint16_u *)(((char *)(v214)) + 6) = v184;
                v216 = *(uint64_u *)&local_198[40];
                *(uint32_u *)&local_198[64] = v187;
                *(uint16_u *)(((char *)(v214)) + 8) = v215;
                *(uint16_u *)(((char *)(v214)) + 10) = v208;
                *(uint16_u *)(((char *)(v214)) + 12) = 0xffff;
                *(uint16_u *)(((char *)(v214)) + 14) = v206;
                *(uint8_t *)(v213 + v216) = *(uint8_t *)(*(uint64_u *)&local_1d8[32] + v162->f0x0_16);
                if (v187 == 0) {
                    v217 = *(ptr_u *)&local_198[112];
                    v218 = *(uint64_u *)&local_198[128];
                    v219 = *(uint64_u *)&local_198[168];
                    *(uint64_u *)&local_198[168] = v219 + 1;
                    v220 = v219;
                } else {
                    v221 = *(uint64_u *)&local_198[128];
                    v220 = v221;
                    v217 = *(ptr_u *)&local_198[104];
                    v218 = v221 + 1;
                }
                v222 = *(uint64_u *)&local_198[160];
                v223 = *(uint64_u *)&local_198[56];
                v224 = *(uint64_u *)&local_198[32];
                v225 = *(uint32_u *)&local_198[92];
                v226 = v223 + v222;
                *(uint16_u *)(((char *)(v217)) + ((uint64_t)v220 << 1)) = v226;
                v227 = *(uint64_u *)&local_198[96] + v200;
                v228 = (void *)(v227 + 2);
                v229 = *(uint16_u *)v228;
                if (v229 != 0xffff) {
                    v230 = ((uint64_t)(v229 - (uint32_t)v222) << 4) + *(uint64_u *)&local_198[152] + ((uint64_t)*(uint16_u *)(v227 + 6) << 1) + 10;
                    if (*(uint16_u *)v230 == 0xffff) {
                        *(uint16_u *)v230 = v226;
                    }
                } else {
                    *(uint16_u *)v228 = v226;
                    *(uint16_u *)(v227 + 6) = 2;
                }
                v231 = *(uint64_u *)&local_1d8[16];
                *(uint64_u *)&local_198[128] = v218;
                v232 = (void *)(v231 + v200);
                v233 = ((char *)(v232)) + 2;
                v234 = *(uint16_u *)v233;
                if (v234 != 0xffff) {
                    v235 = ((uint64_t)(v234 - (uint32_t)v222) << 4) + *(uint64_u *)&local_198[152] + ((uint64_t)*(uint16_u *)(((char *)(v232)) + 6) << 1) + 10;
                    if (*(uint16_u *)v235 == 0xffff) {
                        *(uint16_u *)v235 = v226;
                    }
                } else {
                    *(uint16_u *)v233 = v226;
                    *(uint16_u *)(((char *)(v232)) + 6) = 0;
                }
                v236 = (double)*(int32_u *)&local_258[124];
                v237 = (double)as_f32((uint32_t)v195);
                v238 = (double)as_f32((uint32_t)v197);
                v239 = (uint32_t)(v223 + 1);
                v240 = *(uint32_u *)&local_198[64];
                v241 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v195, v195, 1, 2, 6, 7));
                v242 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v197, v197, 1, 2, 6, 7));
                v243 = v239 + v222 + 1;
                v244 = ((char *)(v9)) + (uint64_t)v207 * 6;
                v245 = *(int16_u *)v244;
                *(uint32_u *)&local_198[40] = v243;
                v246 = v240 == 0;
                v247 = v_fconvert64to32x2(v_fmuladd64x2(v241, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v202)), v242));
                v248 = v_fconvert64to32x2(v_fmuladd64x2(v241, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v203)), v242));
                v249 = v_fconvert64to32x2(v_fmuladd64x2(v241, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v211)), v242));
                v250 = f64_fma(v237, v236, v238);
                v251 = insert128((uint128_t)as_u64(v250), as_u32((float)v250), 0, 32);
                v252 = f64_fma(v237, (double)*(int32_u *)&local_258[120], v238);
                v253 = insert128((uint128_t)as_u64(v252), as_u32((float)v252), 0, 32);
                v254 = f64_fma(v237, (double)(int32_t)v212, v238);
                v255 = v_shuffle64x4(v_shuffle64x4(zext256_128(v241), zext256_128(v241), 0, 0, 1, 3), zext256_128(insert128(v195, as_u64(v237), 0, 64)), 4, 1, 2, 3);
                v256 = v_shuffle64x4(v_shuffle64x4(zext256_128(v242), zext256_128(v242), 0, 0, 1, 3), zext256_128(insert128(v197, as_u64(v238), 0, 64)), 4, 1, 2, 3);
                v257 = insert128((uint128_t)as_u64(v254), as_u32((float)v254), 0, 32);
                v258 = v_shuffle32x4(v_shuffle32x4(insert128(v251, v247, 64, 64), (uint128_t)v247, 0, 2, 5, 7), v251, 0, 1, 2, 4);
                v259 = v_shuffle32x4(v_shuffle32x4(insert128(v257, v249, 64, 64), (uint128_t)v249, 0, 2, 5, 7), v257, 0, 1, 2, 4);
                v260 = ((char *)(v9)) + (uint64_t)(uint16_t)v225 * 6;
                v261 = *(uint128_t *)v194;
                v262 = *(uint128_t *)v196;
                v263 = insert128((uint128_t)*(uint32_u *)v260, *(uint16_u *)(((char *)(v260)) + 4), 32, 16);
                v264 = (double)as_f32((uint32_t)v261);
                v265 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v261, v261, 1, 2, 6, 7));
                v266 = (double)as_f32((uint32_t)v262);
                v267 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v262, v262, 1, 2, 6, 7));
                v268 = f64_fma(v264, (double)v245, v266);
                v269 = v_shuffle64x4(v_shuffle64x4(zext256_128(v265), zext256_128(v265), 0, 0, 1, 3), zext256_128(insert128(v261, as_u64(v264), 0, 64)), 4, 1, 2, 3);
                v270 = v_shuffle64x4(v_shuffle64x4(zext256_128(v267), zext256_128(v267), 0, 0, 1, 3), zext256_128(insert128(v262, as_u64(v266), 0, 64)), 4, 1, 2, 3);
                v271 = v_fadd32x4(v_fmuladd32x4(v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v204, v204, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v255, v255, 0, 1, 2, 0), v_shuffle64x4(v256, v256, 0, 1, 2, 0))), v258), v_shuffle32x4(v190, v190, 0, 0, 0, 0), v258), v_fconvert64to32x4(v_fmuladd64x4(v_fneg64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v263, v263, 0, 1, 2, 0, 4, 5, 6, 7)))), v_shuffle64x4(v269, v269, 0, 1, 2, 0), v_fneg64x4(v_shuffle64x4(v270, v270, 0, 1, 2, 0)))));
                v272 = *(uint64_u *)&local_198[96];
                v273 = *(uint16_u *)v272;
                v274 = v_shuffle32x4(v_fmul32x4(v271, v271), 0, 0, 1, 2, 7);
                v275 = v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7));
                v276 = insert128((uint128_t)as_u64(v268), as_u32((float)v268), 0, 32);
                v277 = v_fconvert64to32x2(v_fmuladd64x2(v265, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v244)) + 2))), v267));
                v278 = v_fsub32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v253, v248, 64, 64), (uint128_t)v248, 0, 2, 5, 7), v253, 0, 1, 2, 4), v259), v_shuffle32x4(v192, v192, 0, 0, 0, 0), v259), v_shuffle32x4(v_shuffle32x4(insert128(v276, v277, 64, 64), (uint128_t)v277, 0, 2, 5, 7), v276, 0, 1, 2, 4));
                v279 = v_shuffle32x4(v_fmul32x4(v278, v278), 0, 0, 1, 2, 7);
                v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
                v281 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7)));
                v282 = v281 == 0;
                v283 = v281 != 0;
                v284 = v283 ? *(uint32_u *)&local_198[124] : v225;
                v285 = *(uint16_u *)v231;
                if (v283) {
                    v286 = *(uint16_u *)(v231 + (v246 << 1) + 2);
                    v287 = v243;
                } else {
                    v286 = v243;
                    v287 = *(uint16_u *)(v272 + (v246 << 1) + 2);
                }
                v288 = *(ptr_u *)&local_198[152];
                v289 = ((char *)(v288)) + (v239 << 4);
                *(uint32_u *)v289 = 0;
                *(uint16_u *)(((char *)(v289)) + 4) = v273;
                *(uint16_u *)(((char *)(v289)) + 6) = v285;
                *(uint16_u *)(((char *)(v289)) + 8) = v284;
                *(uint16_u *)(((char *)(v289)) + 10) = 0xffff;
                *(uint16_u *)(((char *)(v289)) + 12) = v286;
                v290 = *(ptr_u *)&local_198[136];
                *(uint16_u *)(((char *)(v289)) + 14) = v287;
                v291 = *(ptr_u *)&local_1d8[32];
                *(uint8_t *)(*(uint64_u *)&local_198[48] + ((uint32_t)*(uint64_u *)&local_198[144] + 1)) = *(uint8_t *)(((char *)(v291)) + *(uint16_u *)v290);
                v292 = *(uint64_u *)&local_198[160];
                v293 = v246 << 1;
                v294 = (v283 ? v231 : v272) + v293;
                v295 = (void *)(v294 + 2);
                v296 = *(uint16_u *)v295;
                v297 = v239 + v292;
                if (v296 != 0xffff) {
                    v298 = *(ptr_u *)&local_198[104];
                    v299 = *(uint64_u *)&local_198[128];
                    v300 = *(uint64_u *)&local_258[112];
                    v301 = *(uint32_u *)&local_198[92];
                    v302 = ((uint64_t)(v296 - (uint32_t)v292) << 4) + (uint64_t)v288 + ((uint64_t)*(uint16_u *)(v294 + 6) << 1) + 10;
                    if (*(uint16_u *)v302 == 0xffff) {
                        *(uint16_u *)v302 = v297;
                    }
                } else {
                    v298 = *(ptr_u *)&local_198[104];
                    v299 = *(uint64_u *)&local_198[128];
                    v300 = *(uint64_u *)&local_258[112];
                    v301 = *(uint32_u *)&local_198[92];
                    *(uint16_u *)v295 = v297;
                    *(uint16_u *)(v294 + 6) = 2 - v283;
                }
                v303 = *(ptr_u *)&local_198[136];
                v304 = v282 ? *(uint64_u *)&local_1d8[16] : *(uint64_u *)&local_198[96];
                v305 = *(uint16_u *)(*(uint64_u *)&local_1d8[40] + ((int64_t)v300 << 1) + 10);
                *(uint32_u *)&local_1d8[48] = 0;
                *(uint16_u *)&local_1d8[62] = 0xffff;
                *(uint32_u *)&local_1d8[58] = 0xffffffff;
                *(uint16_u *)&local_1d8[52] = *(uint16_u *)v304;
                *(uint16_u *)&local_1d8[54] = *(uint32_u *)&local_198[124];
                *(uint16_u *)&local_1d8[56] = v301;
                v161 = *(ptr_u *)&local_198[152];
                v306 = *(ptr_u *)&local_198[48];
                *(uint16_u *)(local_1d8 + ((uint64_t)v282 << 2) + 58) = v297;
                *(uint16_u *)&local_1d8[60] = v305;
                v307 = (void *)(v304 + v293);
                v308 = ((char *)(v307)) + 2;
                *(uint16_u *)(local_1d8 + ((uint64_t)v283 << 2) + 58) = *(uint16_u *)v308;
                *(uint128_u *)(((char *)(v161)) + ((uint64_t)((uint32_t)*(uint64_u *)&local_198[56] + 2) << 4)) = *(uint128_u *)&local_1d8[48];
                *(uint8_t *)(((char *)(v306)) + ((uint32_t)*(uint64_u *)&local_198[144] + 2)) = *(uint8_t *)(((char *)(v291)) + *(uint16_u *)v303);
                if (v305 != 0xffff) {
                    v309 = *(uint16_u *)*(uint64_u *)&local_198[136];
                    v310 = *(uint64_u *)&local_198[80] + (uint64_t)v305 * 6;
                    if (*(uint16_u *)v310 != v309) {
                        v311 = (void *)(v310 + 2);
                        v310 = *(uint16_u *)v311 == v309 ? (uint64_t)v311 : v310 + 4;
                    }
                    *(uint16_u *)v310 = *(uint32_u *)&local_198[40];
                }
                if (*(uint32_u *)&local_198[64] == 0) {
                    v312 = (uint32_t)v299;
                    *(uint16_u *)(((char *)(v298)) + (v312 << 1)) = v297;
                    *(uint64_u *)&local_198[128] = (uint32_t)(v299 + 2);
                    v313 = v308;
                } else {
                    v314 = *(uint64_u *)&local_198[168];
                    v298 = *(ptr_u *)&local_198[112];
                    v312 = (uint32_t)v314;
                    *(uint16_u *)(((char *)(v298)) + (v312 << 1)) = v297;
                    *(uint64_u *)&local_198[168] = (uint32_t)(v314 + 2);
                    v313 = (void *)(v304 + 2);
                }
                v79 = *(uint64_u *)&local_198[160];
                v315 = *(uint64_u *)&local_198[56];
                v316 = *(uint64_u *)&local_198[144];
                v317 = *(uint32_u *)&local_198[40];
                *(uint16_u *)(((char *)(v298)) + ((uint64_t)((uint32_t)v312 + 1) << 1)) = v317;
                if (*(uint16_u *)v313 != 0xffff) {
                    v318 = ((uint64_t)(*(uint16_u *)v308 - (uint32_t)v79) << 4) + (uint64_t)v161 + ((uint64_t)*(uint16_u *)(((char *)(v307)) + 6) << 1) + 10;
                    if (*(uint16_u *)v318 == 0xffff) {
                        *(uint16_u *)v318 = *(uint32_u *)&local_198[40];
                    }
                } else {
                    *(uint16_u *)v308 = v317;
                    *(uint16_u *)(((char *)(v307)) + 6) = (uint32_t)v283 << 1;
                }
                v319 = *(ptr_u *)&local_198[136];
                v160 = v315 + 3;
                v163 = v316 + 3;
                v80 = *(uint64_u *)&local_198[128];
            } else {
                v320 = (uint16_t)((uint16_t)v170 < 2 ? v170 + 1 : v170 + 0xfffe);
                v321 = (uint16_t)v170 == 0 ? 2 : (uint64_t)(uint32_t)((uint64_t)(uint16_t)v170 + 0xffffffff);
                v322 = *(uint16_u *)(v171 + (v320 << 1) + 4);
                v323 = *(uint32_u *)(((char *)((void *)v162)) + (v320 << 2) + 4);
                *(uint64_u *)&local_1d8[16] = v321;
                v324 = (void *)(v171 + ((uint32_t)(uint16_t)v170 << 1));
                v325 = *(uint16_u *)(v171 + (v321 << 1) + 4);
                *(uint16_u *)&local_198[96] = *(uint16_u *)(((char *)(v324)) + 4);
                *(uint16_u *)&local_198[92] = v322;
                *(uint16_u *)&local_198[124] = v325;
                v326 = ((uint64_t)(sub_1409fbec0(((struct s_1409fbec0_0 *)(local_258)), v322, v325)));
                v327 = *(uint16_u *)v326;
                v328 = *(uint16_u *)(((char *)(v324)) + 10);
                v329 = *(ptr_u *)&local_198[104];
                v330 = v160 + v79;
                *(uint8_t *)&local_1d8[50] = 0;
                *(uint16_u *)&local_1d8[48] = 0;
                v331 = v323 == 1;
                *(uint16_u *)&local_198[64] = v327;
                v332 = *(uint64_u *)&local_198[40];
                if (v328 != 0xffff) {
                    v333 = *(uint64_u *)&local_198[80] + (uint64_t)v328 * 6;
                    v334 = *(uint16_u *)*(uint64_u *)&local_198[136];
                    if (*(uint16_u *)v333 != v334) {
                        v335 = (void *)(v333 + 2);
                        v333 = *(uint16_u *)v335 == v334 ? (uint64_t)v335 : v333 + 4;
                    }
                    *(uint16_u *)v333 = v330;
                }
                v336 = (void *)(v326 + ((uint64_t)v331 << 1));
                v337 = ((char *)(v336)) + 2;
                v338 = *(uint16_u *)v337;
                if (v331) {
                    v339 = *(uint64_u *)&local_198[128];
                    *(uint64_u *)&local_198[128] = (uint32_t)(v339 + 1);
                    v340 = v339;
                    v341 = v329;
                } else {
                    v342 = *(uint64_u *)&local_198[168];
                    v341 = *(ptr_u *)&local_198[112];
                    *(uint64_u *)&local_198[168] = (uint32_t)(v342 + 1);
                    v340 = v342;
                }
                v343 = *(ptr_u *)&local_1d8[32];
                *(uint16_u *)(((char *)(v341)) + ((uint64_t)v340 << 1)) = v330;
                v344 = *(uint16_u *)v337;
                if (v344 == 0xffff) {
                    v79 = *(uint64_u *)&local_198[160];
                    *(uint16_u *)v337 = v330;
                    *(uint16_u *)(((char *)(v336)) + 6) = 0;
                } else {
                    v79 = *(uint64_u *)&local_198[160];
                    v345 = ((uint64_t)(v344 - (uint32_t)v79) << 4) + *(uint64_u *)&local_198[152] + ((uint64_t)*(uint16_u *)(((char *)(v336)) + 6) << 1) + 10;
                    if (*(uint16_u *)v345 == 0xffff) {
                        *(uint16_u *)v345 = v330;
                    }
                }
                v346 = *(uint64_u *)&local_198[152] + (v169 << 4);
                *(uint8_t *)(v346 + 2) = *(uint8_t *)&local_1d8[50];
                *(uint16_u *)v346 = *(uint16_u *)&local_1d8[48];
                v347 = *(uint16_u *)&local_198[92];
                *(uint8_t *)(v346 + 3) = 0;
                *(uint16_u *)(v346 + 4) = v347;
                *(uint16_u *)(v346 + 6) = *(uint16_u *)&local_198[64];
                *(uint16_u *)(v346 + 8) = *(uint16_u *)&local_198[96];
                *(uint16_u *)(v346 + 10) = v338;
                *(uint16_u *)(v346 + 12) = 0xffff;
                *(uint16_u *)(v346 + 14) = v328;
                v348 = *(ptr_u *)&local_1d8[40];
                *(uint8_t *)(*(uint64_u *)&local_198[48] + v332) = *(uint8_t *)(((char *)(v343)) + *(uint16_u *)*(uint64_u *)&local_198[136]);
                v349 = *(uint64_u *)&local_198[56] + v79 + 1;
                v350 = *(uint16_u *)(((char *)(v348)) + (*(uint64_u *)&local_1d8[16] << 1) + 10);
                *(uint8_t *)&local_198[78] = 0;
                *(uint16_u *)&local_198[76] = 0;
                v351 = (void *)(v326 + ((uint64_t)(v323 != 1) << 1));
                v352 = ((char *)(v351)) + 2;
                v353 = *(uint16_u *)v352;
                if (v350 != 0xffff) {
                    v354 = *(uint64_u *)&local_198[80] + (uint64_t)v350 * 6;
                    v355 = *(uint16_u *)*(uint64_u *)&local_198[136];
                    if (*(uint16_u *)v354 != v355) {
                        v356 = (void *)(v354 + 2);
                        v354 = *(uint16_u *)v356 == v355 ? (uint64_t)v356 : v354 + 4;
                    }
                    *(uint16_u *)v354 = v349;
                }
                if (v331) {
                    v357 = *(uint64_u *)&local_198[168];
                    v80 = *(uint64_u *)&local_198[128];
                    v329 = *(ptr_u *)&local_198[112];
                    *(uint64_u *)&local_198[168] = (uint32_t)(v357 + 1);
                    v358 = v357;
                } else {
                    v359 = *(uint64_u *)&local_198[128];
                    v358 = v359;
                    v80 = (uint32_t)(v359 + 1);
                }
                v161 = *(ptr_u *)&local_198[152];
                v360 = *(uint64_u *)&local_198[56];
                *(uint16_u *)(((char *)(v329)) + ((uint64_t)v358 << 1)) = v349;
                v361 = *(uint16_u *)v352;
                if (v361 == 0xffff) {
                    v224 = *(uint64_u *)&local_198[32];
                    *(uint16_u *)v352 = v349;
                    *(uint16_u *)(((char *)(v351)) + 6) = 1;
                } else {
                    v224 = *(uint64_u *)&local_198[32];
                    v362 = ((uint64_t)(v361 - (uint32_t)v79) << 4) + (uint64_t)v161 + ((uint64_t)*(uint16_u *)(((char *)(v351)) + 6) << 1) + 10;
                    if (*(uint16_u *)v362 == 0xffff) {
                        *(uint16_u *)v362 = v349;
                    }
                }
                v363 = *(uint16_u *)&local_198[96];
                v364 = *(uint64_u *)&local_198[144];
                v365 = ((char *)(v161)) + ((uint64_t)(uint32_t)(v360 + 1) << 4);
                *(uint8_t *)(((char *)(v365)) + 2) = *(uint8_t *)&local_198[78];
                *(uint16_u *)v365 = *(uint16_u *)&local_198[76];
                *(uint8_t *)(((char *)(v365)) + 3) = 0;
                *(uint16_u *)(((char *)(v365)) + 4) = v363;
                *(uint16_u *)(((char *)(v365)) + 6) = *(uint16_u *)&local_198[64];
                *(uint16_u *)(((char *)(v365)) + 8) = *(uint16_u *)&local_198[124];
                *(uint16_u *)(((char *)(v365)) + 10) = 0xffff;
                *(uint16_u *)(((char *)(v365)) + 12) = v353;
                v319 = *(ptr_u *)&local_198[136];
                *(uint16_u *)(((char *)(v365)) + 14) = v350;
                *(uint8_t *)(*(uint64_u *)&local_198[48] + (uint32_t)(v364 + 1)) = *(uint8_t *)(((char *)(v343)) + *(uint16_u *)v319);
                v160 = (uint32_t)v360 + 2;
                v163 = (uint32_t)v364 + 2;
            }
            v162 = ((struct s_1409f99c0_32 *)(((char *)(v319)) + 16));
            v164 = v224 - 16;
        } while (v224 != 16);
    }
    if (*(uint32_u *)&local_198[168] == 0 || (uint32_t)v80 == 0) {
        v366 = NULL;
    } else {
        v367 = *(uint32_u *)&local_1d8[4];
        v368 = *(uint64_u *)&local_258[104];
        *(uint64_u *)&local_198[56] = v160;
        v369 = v368 + v367;
        *(uint32_u *)&local_198[124] = v367;
        if (v369 == 0) {
            *(uint64_u *)&local_1d8[40] = 0;
            *(uint64_u *)&local_198[32] = 0;
        } else {
            v370 = (((uint64_t)v369 << 2) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v371 = v12 - v370;
            *(uint64_u *)&local_1d8[40] = v371;
            __chkstk();
            v12 = v371 - v370;
            *(uint64_u *)&local_198[32] = v12;
        }
        *(uint64_u *)&local_198[128] = v80;
        *(uint64_u *)&local_1d8[48] = 0x100000000;
        v372 = (uint64_t)((v369 - 1) >> 5) << 2;
        *(uint32_u *)&local_198[160] = (uint16_t)v79;
        *(uint64_u *)&local_1d8[24] = v372 + 4;
        *(uint64_u *)&local_198[64] = (uint32_t)(v372 + 19) & 0xfffffff0;
        v373 = 0;
        v374 = 0;
        v375 = 0;
        do {
            *(uint64_u *)&local_198[40] = v373;
            v376 = *(uint32_u *)(local_1d8 + v373 + 48);
            v377 = *(uint64_u *)&local_198[64];
            __chkstk();
            v12 = v12 - v377;
            memset(((void *)(v12)), 0, *(uint64_u *)&local_1d8[24]);
            v378 = *(uint64_u *)&local_198[104];
            v379 = *(uint64_u *)&local_198[32];
            *(uint32_u *)&local_198[144] = v376;
            v380 = v376 == 0;
            v381 = v380 ? *(uint64_u *)&local_1d8[40] : v379;
            *(uint64_u *)&local_198[136] = v380 ? *(uint64_u *)&local_198[112] : v378;
            v382 = (uint64_t)(v380 ? *(uint32_u *)&local_198[168] : (uint32_t)*(uint64_u *)&local_198[128]) << 1;
            if (v381 == 0) {
                v383 = 0;
                do {
                    v384 = *(uint16_u *)(*(uint64_u *)&local_198[136] + v383);
                    v385 = *(uint32_u *)&local_198[160];
                    v386 = v384 < v385 ? (v384 << 4) + *(uint64_u *)&local_198[24] : ((uint64_t)(v384 - v385) << 4) + (uint64_t)v161;
                    v387 = *(uint16_u *)(v386 + 4);
                    v388 = (uint32_t)1 << ((uint8_t)v387 & 0x1f);
                    v389 = *(uint16_u *)(v386 + 6);
                    v390 = *(uint16_u *)(v386 + 8);
                    v391 = v12 + ((uint64_t)((uint32_t)v387 >> 5) << 2);
                    v392 = *(uint32_u *)v391;
                    if (*(uint32_u *)&local_198[144] == 0) {
                        if ((v388 & v392) == 0) {
                            *(uint32_u *)v391 = v388 | v392;
                            v375 = v375 + 1;
                        }
                        v393 = v12 + ((uint64_t)((uint32_t)v389 >> 5) << 2);
                        v394 = *(uint32_u *)v393;
                        if (!((v394 >> ((uint32_t)v389 & 0x1f)) & 1)) {
                            *(uint32_u *)v393 = ((uint32_t)1 << ((uint8_t)v389 & 0x1f)) | v394;
                            v375 = v375 + 1;
                        }
                        v395 = (uint32_t)v390 >> 5;
                        v396 = *(uint32_u *)(v12 + (v395 << 2));
                        if ((v396 >> ((uint32_t)v390 & 0x1f)) & 1) goto continue_b261;
                        v397 = (uint32_t)1 << ((uint8_t)v390 & 0x1f);
                        v398 = v396;
                        v375 = v375 + 1;
                    } else {
                        if ((v388 & v392) == 0) {
                            *(uint32_u *)v391 = v388 | v392;
                            v374 = v374 + 1;
                        }
                        v399 = v12 + ((uint64_t)((uint32_t)v389 >> 5) << 2);
                        v400 = *(uint32_u *)v399;
                        if (!((v400 >> ((uint32_t)v389 & 0x1f)) & 1)) {
                            *(uint32_u *)v399 = ((uint32_t)1 << ((uint8_t)v389 & 0x1f)) | v400;
                            v374 = v374 + 1;
                        }
                        v395 = (uint32_t)v390 >> 5;
                        v401 = *(uint32_u *)(v12 + (v395 << 2));
                        if ((v401 >> ((uint32_t)v390 & 0x1f)) & 1) goto continue_b261;
                        v397 = (uint32_t)1 << ((uint8_t)v390 & 0x1f);
                        v398 = v401;
                        v374 = v374 + 1;
                    }
                    *(uint32_u *)(v12 + (v395 << 2)) = v397 | v398;
                continue_b261:
                    v161 = *(ptr_u *)&local_198[152];
                    v383 = v383 + 2;
                } while (v382 != v383);
            } else {
                *(uint64_u *)&local_198[96] = v382;
                v402 = 0;
                do {
                    v403 = *(uint16_u *)(*(uint64_u *)&local_198[136] + v402);
                    v404 = *(uint32_u *)&local_198[160];
                    v405 = v403 >= v404 ? ((uint64_t)(v403 - v404) << 4) + (uint64_t)v161 : (v403 << 4) + *(uint64_u *)&local_198[24];
                    v406 = *(uint16_u *)(v405 + 4);
                    v407 = *(uint16_u *)(v405 + 6);
                    v408 = *(uint16_u *)(v405 + 8);
                    v409 = v12 + ((uint64_t)((uint32_t)v406 >> 5) << 2);
                    v410 = *(uint32_u *)v409;
                    if (!((v410 >> ((uint32_t)v406 & 0x1f)) & 1)) {
                        v411 = *(uint32_u *)&local_198[144];
                        v412 = v411 == 0;
                        v413 = v412 ? v375 : v374;
                        v414 = v413 + 1;
                        v161 = *(ptr_u *)&local_198[152];
                        *(uint32_u *)v409 = ((uint32_t)1 << ((uint8_t)v406 & 0x1f)) | v410;
                        *(uint32_u *)(v381 + ((uint64_t)v413 << 2)) = v406;
                        v374 = v411 != 0 ? v414 : v374;
                        v375 = v412 ? v414 : v375;
                        v382 = *(uint64_u *)&local_198[96];
                    }
                    v415 = v12 + ((uint64_t)((uint32_t)v407 >> 5) << 2);
                    v416 = *(uint32_u *)v415;
                    if (!((v416 >> ((uint32_t)v407 & 0x1f)) & 1)) {
                        v417 = *(uint32_u *)&local_198[144];
                        v418 = v417 == 0;
                        v419 = v418 ? v375 : v374;
                        v420 = v419 + 1;
                        *(uint32_u *)v415 = ((uint32_t)1 << ((uint8_t)v407 & 0x1f)) | v416;
                        *(uint32_u *)(v381 + ((uint64_t)v419 << 2)) = v407;
                        v374 = v417 != 0 ? v420 : v374;
                        v375 = v418 ? v420 : v375;
                        v382 = *(uint64_u *)&local_198[96];
                    }
                    v421 = v12 + ((uint64_t)((uint32_t)v408 >> 5) << 2);
                    v422 = *(uint32_u *)v421;
                    if (!((v422 >> ((uint32_t)v408 & 0x1f)) & 1)) {
                        v423 = *(uint32_u *)&local_198[144];
                        v424 = v423 == 0;
                        v425 = v424 ? v375 : v374;
                        v426 = v425 + 1;
                        *(uint32_u *)v421 = ((uint32_t)1 << ((uint8_t)v408 & 0x1f)) | v422;
                        *(uint32_u *)(v381 + ((uint64_t)v425 << 2)) = v408;
                        v382 = *(uint64_u *)&local_198[96];
                        v374 = v423 != 0 ? v426 : v374;
                        v375 = v424 ? v426 : v375;
                    }
                    v402 = v402 + 2;
                } while (v382 != v402);
            }
            v427 = *(uint64_u *)&local_198[40];
            v373 = v427 + 4;
        } while (v427 != 4);
        v428 = *(uint64_u *)&local_198[128];
        v429 = *(uint64_u *)&local_258[96];
        v430 = *(uint64_u *)&local_258[88];
        v431 = *(uint32_u *)&local_198[124];
        v432 = v374;
        *(uint64_u *)(v12 - 8) = 0;
        *(uint32_u *)(v12 - 32) = v431;
        v433 = *(uint64_u *)&local_198[168];
        *(uint64_u *)(v12 - 16) = v429;
        *(uint64_u *)(v12 - 24) = v430;
        v366 = (struct s_1409f99c0_33 *)sub_1454c44b0(v433, v428, v375, v432, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        v434 = *(uint32_u *)&local_1d8[4];
        v435 = *(ptr_u *)&local_1d8[8];
        v366->f0xdc_32 = v434;
        memcpy(((void *)(v366->f0xd0_64)), v435, (uint64_t)v434 << 3);
        v436 = a8;
        v366->f0xe2_16 = a7;
        v366->f0xe4_8 = v436;
        v366->f0x3c_32 = v375;
        memcpy(((void *)(v366->f0x30_64)), ((void *)(*(uint64_u *)&local_1d8[40])), (uint64_t)v375 << 2);
        v366->f0x9c_32 = v374;
        memcpy(((void *)(v366->f0x90_64)), ((void *)(*(uint64_u *)&local_198[32])), v432 << 2);
        v437 = (uint32_t)*(uint64_u *)&local_198[56] + *(uint32_u *)&local_198[160];
        if (v437 == 0) {
            v438 = __clobbered_rcx;
            v439 = *(ptr_u *)&local_198[112];
            v440 = 0;
            v441 = *(ptr_u *)&local_1d8[32];
            v442 = *(ptr_u *)&local_198[104];
            v443 = 0xffffffff;
        } else {
            v444 = (uint64_t)v437 << 3;
            __chkstk();
            v440 = v12 - ((v444 + 15) & 0xfffffffffffffff0);
            v441 = *(ptr_u *)&local_1d8[32];
            v442 = *(ptr_u *)&local_198[104];
            v439 = *(ptr_u *)&local_198[112];
            v438 = v440 + v444;
            v445 = v440;
            do {
                *(uint16_u *)v445 = 0xffff;
                *(uint32_u *)(v445 + 4) = 0xffffffff;
                v445 = v445 + 8;
            } while (v445 != v438);
            v443 = 0xffffffff;
        }
        v446 = (v438 & 0xffffffffffff0000) | 1;
        for (;;) {
            v447 = v446 - 1;
            v448 = *(uint16_u *)(((char *)(v439)) + ((uint64_t)v447 << 1));
            v449 = *(uint32_u *)&local_198[160];
            v450 = v448 - v449;
            *(uint64_u *)(v440 + ((uint64_t)v448 << 3)) = v447;
            if (v448 >= v449) {
                v451 = *(ptr_u *)&local_198[152];
                v452 = v450 << 4;
                v453 = v366->f0x40_64;
                v454 = (uint32_t)v447 << 4;
                v455 = *(uint64_u *)&local_198[48] + v450;
            } else {
                v451 = *(ptr_u *)&local_198[24];
                v452 = (uint32_t)v448 << 4;
                v453 = v366->f0x40_64;
                v454 = (uint32_t)v447 << 4;
                v455 = v448 + (uint64_t)v441;
            }
            *(uint128_u *)(v453 + v454) = *(uint128_u *)(((char *)(v451)) + v452);
            *(uint8_t *)(v366->f0x50_64 + v447) = *(uint8_t *)v455;
            v456 = (uint32_t)v446 + 1;
            if (*(uint32_u *)&local_198[168] > (uint16_t)v446) {
                v446 = v456;
            } else {
                break;
            }
        }
        v457 = (v456 & 0xffffffffffff0000) | 1;
        for (;;) {
            v458 = v457 - 1;
            v459 = *(uint16_u *)(((char *)(v442)) + ((uint64_t)v458 << 1));
            *(uint64_u *)(v440 + ((uint64_t)v459 << 3)) = v443 + v458 + 1;
            v460 = *(uint32_u *)&local_198[160];
            v461 = v459 - v460;
            if (v459 >= v460) {
                v462 = *(ptr_u *)&local_198[152];
                v463 = v461 << 4;
                v464 = v366->f0xa0_64;
                v465 = (uint32_t)v458 << 4;
                v466 = *(uint64_u *)&local_198[48] + v461;
            } else {
                v462 = *(ptr_u *)&local_198[24];
                v463 = (uint32_t)v459 << 4;
                v464 = v366->f0xa0_64;
                v465 = (uint32_t)v458 << 4;
                v466 = v459 + (uint64_t)v441;
            }
            *(uint128_u *)(v464 + v465) = *(uint128_u *)(((char *)(v462)) + v463);
            *(uint8_t *)(v366->f0xb0_64 + v458) = *(uint8_t *)v466;
            v467 = (uint32_t)v457 + 1;
            if (v428 > (uint16_t)v457) {
                v457 = v467;
            } else {
                break;
            }
        }
        v468 = (v467 & 0xffffffffffff0000) | 1;
        for (;;) {
            v469 = v468 - 1;
            v470 = *(uint16_u *)(((char *)(v439)) + ((uint64_t)v469 << 1));
            if (*(uint32_u *)&local_198[160] <= v470) {
                v471 = v366->f0x40_64 + ((uint32_t)v469 << 4);
                v472 = (void *)(v471 + 10);
                v473 = *(uint16_u *)v472;
                if (v473 != 0xffff) {
                    v474 = v440 + ((uint64_t)v473 << 3);
                    if (*(uint32_u *)(v474 + 4) != 0) {
                        v475 = 0xffff;
                    } else {
                        v475 = *(uint16_u *)v474;
                    }
                    *(uint16_u *)v472 = v475;
                }
                v476 = (void *)(v471 + 12);
                v477 = *(uint16_u *)v476;
                if (v477 != 0xffff) {
                    v478 = v440 + ((uint64_t)v477 << 3);
                    if (*(uint32_u *)(v478 + 4) != 0) {
                        v479 = 0xffff;
                    } else {
                        v479 = *(uint16_u *)v478;
                    }
                    *(uint16_u *)v476 = v479;
                }
                v480 = (void *)(v471 + 14);
                v481 = *(uint16_u *)v480;
                if (v481 == 0xffff) goto continue_1409fb6c1;
                v482 = v440 + ((uint64_t)v481 << 3);
                if (*(uint32_u *)(v482 + 4) != 0) {
                    *(uint16_u *)v480 = 0xffff;
                } else {
                    *(uint16_u *)v480 = *(uint16_u *)v482;
                }
            } else {
                v483 = (uint64_t)v470 * 6;
                v484 = *(uint16_u *)(*(uint64_u *)&local_198[80] + v483);
                if (v484 != 0xffff) {
                    v485 = v440 + ((uint64_t)v484 << 3);
                    if (*(uint32_u *)(v485 + 4) != 0) {
                        v486 = 0xffff;
                    } else {
                        v486 = *(uint16_u *)v485;
                    }
                    *(uint16_u *)(v366->f0x40_64 + ((uint32_t)v469 << 4) + 10) = v486;
                }
                v487 = *(uint64_u *)&local_198[80] + v483;
                v488 = *(uint16_u *)(v487 + 2);
                if (v488 != 0xffff) {
                    v489 = v440 + ((uint64_t)v488 << 3);
                    if (*(uint32_u *)(v489 + 4) != 0) {
                        v490 = 0xffff;
                    } else {
                        v490 = *(uint16_u *)v489;
                    }
                    *(uint16_u *)(v366->f0x40_64 + ((uint32_t)v469 << 4) + 12) = v490;
                }
                v491 = *(uint16_u *)(v487 + 4);
                if (v491 == 0xffff) goto continue_1409fb6c1;
                v492 = v440 + ((uint64_t)v491 << 3);
                v493 = (void *)v366->f0x40_64;
                if (*(uint32_u *)(v492 + 4) != 0) {
                    *(uint16_u *)(((char *)(v493)) + ((uint32_t)v469 << 4) + 14) = 0xffff;
                } else {
                    *(uint16_u *)(((char *)(v493)) + ((uint32_t)v469 << 4) + 14) = *(uint16_u *)v492;
                }
            }
        continue_1409fb6c1:
            v494 = (uint32_t)v468 + 1;
            if (*(uint32_u *)&local_198[168] > (uint16_t)v468) {
                v468 = v494;
            } else {
                break;
            }
        }
        v495 = (v494 & 0xffffffffffff0000) | 1;
        for (;;) {
            v496 = v495 - 1;
            v497 = *(uint16_u *)(((char *)(v442)) + ((uint64_t)v496 << 1));
            if (*(uint32_u *)&local_198[160] <= v497) {
                v498 = v366->f0xa0_64 + ((uint32_t)v496 << 4);
                v499 = (void *)(v498 + 10);
                v500 = *(uint16_u *)v499;
                if (v500 != 0xffff) {
                    v501 = v440 + ((uint64_t)v500 << 3);
                    if (*(uint32_u *)(v501 + 4) != 1) {
                        v502 = 0xffff;
                    } else {
                        v502 = *(uint16_u *)v501;
                    }
                    *(uint16_u *)v499 = v502;
                }
                v503 = (void *)(v498 + 12);
                v504 = *(uint16_u *)v503;
                if (v504 != 0xffff) {
                    v505 = v440 + ((uint64_t)v504 << 3);
                    if (*(uint32_u *)(v505 + 4) != 1) {
                        v506 = 0xffff;
                    } else {
                        v506 = *(uint16_u *)v505;
                    }
                    *(uint16_u *)v503 = v506;
                }
                v507 = (void *)(v498 + 14);
                v508 = *(uint16_u *)v507;
                if (v508 == 0xffff) goto continue_b189;
                v509 = v440 + ((uint64_t)v508 << 3);
                if (*(uint32_u *)(v509 + 4) != 1) {
                    *(uint16_u *)v507 = 0xffff;
                } else {
                    *(uint16_u *)v507 = *(uint16_u *)v509;
                }
            } else {
                v510 = (uint64_t)v497 * 6;
                v511 = *(uint16_u *)(*(uint64_u *)&local_198[80] + v510);
                if (v511 != 0xffff) {
                    v512 = v440 + ((uint64_t)v511 << 3);
                    if (*(uint32_u *)(v512 + 4) != 1) {
                        v513 = 0xffff;
                    } else {
                        v513 = *(uint16_u *)v512;
                    }
                    *(uint16_u *)(v366->f0xa0_64 + ((uint32_t)v496 << 4) + 10) = v513;
                }
                v514 = *(uint64_u *)&local_198[80] + v510;
                v515 = *(uint16_u *)(v514 + 2);
                if (v515 != 0xffff) {
                    v516 = v440 + ((uint64_t)v515 << 3);
                    if (*(uint32_u *)(v516 + 4) != 1) {
                        v517 = 0xffff;
                    } else {
                        v517 = *(uint16_u *)v516;
                    }
                    *(uint16_u *)(v366->f0xa0_64 + ((uint32_t)v496 << 4) + 12) = v517;
                }
                v518 = *(uint16_u *)(v514 + 4);
                if (v518 == 0xffff) goto continue_b189;
                v519 = v440 + ((uint64_t)v518 << 3);
                v520 = (void *)v366->f0xa0_64;
                if (*(uint32_u *)(v519 + 4) != 1) {
                    *(uint16_u *)(((char *)(v520)) + ((uint32_t)v496 << 4) + 14) = 0xffff;
                } else {
                    *(uint16_u *)(((char *)(v520)) + ((uint32_t)v496 << 4) + 14) = *(uint16_u *)v519;
                }
            }
        continue_b189:
            if (v428 > (uint16_t)v495) {
                v495 = (uint32_t)v495 + 1;
            } else {
                break;
            }
        }
    }
    sub_144ec6720();
    v521 = *(ptr_u *)&local_198[8];
    v522 = *(uint32_u *)local_198;
    if (v522 != 0) {
        v523 = 0;
        do {
            v524 = ((char *)(v521)) + v523;
            if (!sub_overflow_s8(0, *(uint8_t *)v524)) {
                *(uint8_t *)v524 = 128;
            }
            v525 = ((char *)(v524)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v525)) {
                *(uint8_t *)v525 = 128;
            }
            v526 = ((char *)(v524)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v526)) {
                *(uint8_t *)v526 = 128;
            }
            v527 = ((char *)(v524)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v527)) {
                *(uint8_t *)v527 = 128;
            }
            v528 = ((char *)(v524)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v528)) {
                *(uint8_t *)v528 = 128;
            }
            v529 = ((char *)(v524)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v529)) {
                *(uint8_t *)v529 = 128;
            }
            v530 = ((char *)(v524)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v530)) {
                *(uint8_t *)v530 = 128;
            }
            v531 = ((char *)(v524)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v531)) {
                *(uint8_t *)v531 = 128;
            }
            v532 = ((char *)(v524)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v532)) {
                *(uint8_t *)v532 = 128;
            }
            v533 = ((char *)(v524)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v533)) {
                *(uint8_t *)v533 = 128;
            }
            v534 = ((char *)(v524)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v534)) {
                *(uint8_t *)v534 = 128;
            }
            v535 = ((char *)(v524)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v535)) {
                *(uint8_t *)v535 = 128;
            }
            v536 = ((char *)(v524)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v536)) {
                *(uint8_t *)v536 = 128;
            }
            v537 = ((char *)(v524)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v537)) {
                *(uint8_t *)v537 = 128;
            }
            v538 = ((char *)(v524)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v538)) {
                *(uint8_t *)v538 = 128;
            }
            v539 = ((char *)(v524)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v539)) {
                *(uint8_t *)v539 = 128;
            }
            v523 = v523 + 272;
        } while ((uint64_t)v522 * 272 != v523);
        v521 = *(ptr_u *)&local_198[8];
    }
    *(uint32_u *)&local_198[4] = 0;
    if (v521 != NULL) {
        sub_144d9c130(((uint64_t)(v521)));
    }
    *(uint64_u *)&local_198[8] = 0;
    *(uint32_u *)local_198 = 0;
    sub_144ec6670();
    v540 = *(ptr_u *)&local_198[8];
    v541 = *(uint32_u *)local_198;
    if (v541 != 0) {
        v542 = 0;
        do {
            v543 = ((char *)(v540)) + v542;
            if (!sub_overflow_s8(0, *(uint8_t *)v543)) {
                *(uint8_t *)v543 = 128;
            }
            v544 = ((char *)(v543)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v544)) {
                *(uint8_t *)v544 = 128;
            }
            v545 = ((char *)(v543)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v545)) {
                *(uint8_t *)v545 = 128;
            }
            v546 = ((char *)(v543)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v546)) {
                *(uint8_t *)v546 = 128;
            }
            v547 = ((char *)(v543)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v547)) {
                *(uint8_t *)v547 = 128;
            }
            v548 = ((char *)(v543)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v548)) {
                *(uint8_t *)v548 = 128;
            }
            v549 = ((char *)(v543)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v549)) {
                *(uint8_t *)v549 = 128;
            }
            v550 = ((char *)(v543)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v550)) {
                *(uint8_t *)v550 = 128;
            }
            v551 = ((char *)(v543)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v551)) {
                *(uint8_t *)v551 = 128;
            }
            v552 = ((char *)(v543)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v552)) {
                *(uint8_t *)v552 = 128;
            }
            v553 = ((char *)(v543)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v553)) {
                *(uint8_t *)v553 = 128;
            }
            v554 = ((char *)(v543)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v554)) {
                *(uint8_t *)v554 = 128;
            }
            v555 = ((char *)(v543)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v555)) {
                *(uint8_t *)v555 = 128;
            }
            v556 = ((char *)(v543)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v556)) {
                *(uint8_t *)v556 = 128;
            }
            v557 = ((char *)(v543)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v557)) {
                *(uint8_t *)v557 = 128;
            }
            v558 = ((char *)(v543)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v558)) {
                *(uint8_t *)v558 = 128;
            }
            v542 = v542 + 272;
        } while ((uint64_t)v541 * 272 != v542);
        v540 = *(ptr_u *)&local_198[8];
    }
    *(uint32_u *)&local_198[4] = 0;
    if (v540 != NULL) {
        sub_144d9c130(((uint64_t)(v540)));
    }
    return (uint64_t)v366;
}

void *sub_1409fbec0(struct s_1409fbec0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm5;
    struct s_1409fbec0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v33;
    uint8_t v8;
    void *v10, *v13, *v31, *v34, *v35, *v36, *v39, *v48, *v53;
    uint128_t v14, v37, v38, v42, v43, v44, v49, v50, v52, v54, v55, v56, v57, v58, v59;
    uint64_t v30, v51;
    struct s_1409fbec0_33 *v32;
    double v40, v41, v45;
    v256_t v46, v47;

    v1 = (struct s_1409fbec0_32 *)a1->f0x0_64;
    v2 = (uint16_t)a2 > (uint16_t)a3 ? a2 : a3;
    v3 = (uint16_t)a2 < (uint16_t)a3 ? a2 : a3;
    v4 = (v2 & 0xffff) | (v3 << 16);
    v5 = ((v3 & 0xffff) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    for (;;) {
        v9 = v1->f0x0_32;
        if (v9 != 0) {
            v10 = (void *)v1->f0x8_64;
            v11 = v9 - 1;
            v12 = v11 & (v7 >> 7);
            for (;;) {
                v13 = ((char *)(v10)) + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v13)) + 16 + (v17 << 4)) != v4) goto continue_1409fc153;
                        v18 = v9 << 4;
                        v19 = v17 | (v12 << 4);
                        if (v19 == v18) {
                            v20 = v19;
                            goto break_b9;
                        }
                        v20 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) goto break_b9;
                            v21 = v20 + 1;
                            if (v18 == v21) {
                                v20 = v18;
                                goto break_b9;
                            }
                            v20 = v21;
                        }
                    continue_1409fc153:
                        v22 = (v16 - 1) & v16;
                        v16 = v22;
                    } while (v16 != 0);
                }
                v23 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v23 != 0) break;
                v12 = (v12 + 1) & v11;
            }
            v24 = v1->f0x4_32;
            if (v24 == v9 * 1392 / 100) {
                v25 = v24;
                goto continue_b20;
            }
            v26 = ctz32(v23);
            *(uint8_t *)(((char *)(v13)) + v26) = v8;
            v1->f0x4_32 = v1->f0x4_32 + 1;
            v27 = (v12 << 4) | v26;
            v10 = (void *)v1->f0x8_64;
            v28 = v1->f0x0_32 << 4;
            if (v27 == v28) {
                v20 = v27;
            } else {
                v20 = v27;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) break;
                    v29 = v20 + 1;
                    if (v28 == v29) {
                        v20 = v28;
                        break;
                    }
                    v20 = v29;
                }
            }
            v30 = ((v20 & 0xf) << 4) + ((uint64_t)(v20 >> 4) * 272 + (uint64_t)v10);
            *(uint32_u *)(v30 + 16) = v4;
            *(uint64_u *)(v30 + 20) = 0xffffffffffffffff;
            *(uint16_u *)(v30 + 28) = 0xffff;
            break;
        }
        v25 = 0;
    continue_b20:
        sub_1409fc520(v1, v25 << 1);
        xmm5 = __clobbered_xmm5;
    }
break_b9:
    v31 = ((char *)(v10)) + (uint64_t)(v20 >> 4) * 272 + ((v20 & 0xf) << 4) + 20;
    if (*(uint16_u *)v31 == 0xffff) {
        v32 = (struct s_1409fbec0_33 *)a1->f0x40_64;
        v33 = v32->f0x4_32;
        *(uint16_u *)v31 = a1->f0x48_16 + (uint16_t)v33;
        v34 = (void *)a1->f0x8_64;
        v35 = (void *)a1->f0x30_64;
        v36 = ((char *)(v35)) + (uint64_t)(uint16_t)v3 * 6;
        v37 = *(uint128_t *)(((char *)(v34)) + 144);
        v38 = *(uint128_t *)(((char *)(v34)) + 160);
        v39 = ((char *)(v35)) + (uint64_t)(uint16_t)v2 * 6;
        v40 = (double)as_f32((uint32_t)v37);
        v41 = (double)as_f32((uint32_t)v38);
        v42 = insert128((uint128_t)*(uint32_u *)v36, *(uint16_u *)(((char *)(v36)) + 4), 32, 16);
        v43 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v37, v37, 1, 2, 6, 7));
        v44 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v38, v38, 1, 2, 6, 7));
        v45 = f64_fma(v40, (double)(int32_t)*(int16_u *)v39, v41);
        v46 = v_shuffle64x4(v_shuffle64x4(zext256_128(v43), zext256_128(v43), 0, 0, 1, 3), zext256_128(insert128(v37, as_u64(v40), 0, 64)), 4, 1, 2, 3);
        v47 = v_shuffle64x4(v_shuffle64x4(zext256_128(v44), zext256_128(v44), 0, 0, 1, 3), zext256_128(insert128(v38, as_u64(v41), 0, 64)), 4, 1, 2, 3);
        v48 = (void *)v32->f0x8_64;
        v49 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v42, v42, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v46, v46, 0, 1, 2, 0), v_shuffle64x4(v47, v47, 0, 1, 2, 0)));
        v50 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v51 = v_fconvert64to32x2(v_fmuladd64x2(v43, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v39)) + 2))), v44));
        v52 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v32->f0x4_32 = v33 + 1;
        v53 = ((char *)(v48)) + ((uint64_t)v33 << 3);
        *(uint32_u *)v53 = ror32(v4, 16);
        v54 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(insert128(insert128(insert128(xmm5, as_u64(v45), 0, 64), as_u32((float)v45), 0, 32), v51, 64, 64), (uint128_t)v51, 0, 2, 5, 7), v49), v52), 0, 0, 1, 2, 7);
        v55 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v50, v49), v52), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v59 = rcpps(v58);
        *(uint32_u *)(((char *)(v53)) + 4) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59), v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
    }
    return v31;
}

void sub_1409fc250(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v17, v23;
    void *v2, *v3, *v4, *v12, *v22, *v26, *v27, *v29, *v31;
    int64_t v6, v7, v10, v11, v13, v16, v18, v19, v20, v21, v24;
    float v9, v14, v15, v25, v28, v30;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1409fc6e0(((struct s_140095400_0 *)(local_58)), a1, a2);
                v3 = *(ptr_u *)local_58;
                v4 = *(ptr_u *)&local_58[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_1409fc250(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_1409fc250(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 2) - 1;
        v6 = v5 >> 1;
        v7 = v1 >> 3;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(float_u *)(((char *)(a1)) + (v7 << 2) - 4);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = ((char *)(a1)) + (v11 << 3);
                    if (*(float_u *)(((char *)(v12)) + 4) > *(float_u *)(((char *)(v12)) + 8)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint32_u *)(((char *)(a1)) + (v11 << 2)) = *(uint32_u *)(((char *)(a1)) + (v10 << 2));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 4) == 0 && v10 == v6) {
                *(uint32_u *)(((char *)(a1)) + (v6 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                v10 = v5;
            }
            if (v10 >= v7) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = *(float_u *)(((char *)(a1)) + (v13 << 2));
                    if (!(v9 > v14)) break;
                    *(float_u *)(((char *)(a1)) + (v10 << 2)) = v14;
                    if (v13 < v7) {
                        v10 = v13;
                        goto continue_b29;
                    }
                    v10 = v13;
                }
            }
        continue_b29:
            *(float_u *)(((char *)(a1)) + (v10 << 2)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        do {
            a2 = ((char *)(a2)) - 4;
            v15 = *(float_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v16 = (uint64_t)a2 - (uint64_t)a1;
            v17 = v16 >> 2;
            v18 = v17 - 1;
            v19 = v18 >> 1;
            if (v19 < 1) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = ((char *)(a1)) + (v21 << 3);
                    if (*(float_u *)(((char *)(v22)) + 4) > *(float_u *)(((char *)(v22)) + 8)) {
                        v20 = (v21 << 1) + 1;
                    } else {
                        v20 = (v21 << 1) + 2;
                    }
                    *(uint32_u *)(((char *)(a1)) + (v21 << 2)) = *(uint32_u *)(((char *)(a1)) + (v20 << 2));
                    v21 = v20;
                } while (v21 < v19);
            }
            if (((uint8_t)v16 & 4) == 0 && v20 == v19) {
                *(uint32_u *)(((char *)(a1)) + (v19 << 2)) = *(uint32_u *)(((char *)(a1)) + (v17 << 2) - 4);
                v20 = v18;
            }
            if (v20 < 1) goto continue_b47;
            for (;;) {
                v23 = v20 - 1;
                v24 = v23 >> 1;
                v25 = *(float_u *)(((char *)(a1)) + (v24 << 2));
                if (!(v15 > v25)) break;
                *(float_u *)(((char *)(a1)) + (v20 << 2)) = v25;
                if (v23 <= 1) {
                    v20 = 0;
                    break;
                }
                v20 = v24;
            }
        continue_b47:
            *(float_u *)(((char *)(a1)) + (v20 << 2)) = v15;
        } while (v16 > 4);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v26 = ((char *)(a1)) + 4;
    if (v26 == a2) {
        return;
    }
    v27 = a1;
    do {
        v28 = *(float_u *)(((char *)(v27)) + 4);
        if (*(float_u *)a1 > v28) {
            sub_140301860(a1, v26, ((char *)(v27)) + 8);
            v29 = a1;
        } else {
            v30 = *(float_u *)(((char *)(v26)) - 4);
            v29 = v26;
            while (v30 > v28) {
                *(float_u *)v29 = v30;
                v30 = *(float_u *)(((char *)(v29)) - 8);
                v29 = ((char *)(v29)) - 4;
            }
        }
        *(float_u *)v29 = v28;
        v31 = ((char *)(v26)) + 4;
        v27 = v26;
        v26 = v31;
    } while (v26 != a2);
    return;
}

void sub_1409fc520(struct s_1409fc520_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v22, *v24;
    uint32_t v2, v17, v18, v19, v20, v21, v26, v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v23;
    uint128_t v25;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 272;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v13 = v1;
    for (;;) {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b12;
            v16 = (uint64_t)v13 + 16 + (v14 << 4);
            v17 = *(uint32_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = (void *)a1->f0x8_64;
            v23 = (v21 >> 7) & v18;
            for (;;) {
                v24 = ((char *)(v22)) + v23 * 272;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v18;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
            *(uint128_u *)(((char *)(v24)) + (v27 << 4) + 16) = *(uint128_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b12:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 272;
        if ((uint64_t)v13 == (uint64_t)v2 * 272 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_1409fc6e0(struct s_1409fc6e0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v11, *v13, *v17;
    float v7, v8, v10, v12;
    uint32_t v9, v14, v15, v16, v18, v19, v20, v21;

    v1 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3 << 2);
    sub_1456e5e40(a2, v1, ((char *)(a3)) - 4);
    v2 = v1;
    while ((uint64_t)v2 > (uint64_t)a2) {
        v3 = ((char *)(v2)) - 4;
        if (f32_lessgreater(*(float_u *)v3, *(float_u *)v2)) break;
        v2 = v3;
    }
    v4 = ((char *)(v1)) + 4;
    while ((uint64_t)v4 < (uint64_t)a3) {
        if (f32_lessgreater(*(float_u *)v4, *(float_u *)v2)) break;
        v4 = ((char *)(v4)) + 4;
    }
    v5 = v4;
    v6 = v2;
    for (;;) {
        if ((uint64_t)v4 < (uint64_t)a3) {
            v7 = *(float_u *)v2;
            v8 = *(float_u *)v4;
            if (!(v8 > v7)) {
                if (v7 > v8) goto L_b11;
                if (v4 != v5) {
                    v9 = *(uint32_u *)v5;
                    *(float_u *)v5 = v8;
                    *(uint32_u *)v4 = v9;
                }
                v5 = ((char *)(v5)) + 4;
            }
            v4 = ((char *)(v4)) + 4;
            continue;
        }
    L_b11:
        if ((uint64_t)v6 > (uint64_t)a2) {
            for (;;) {
                v10 = *(float_u *)v2;
                v11 = ((char *)(v6)) - 4;
                v12 = *(float_u *)v11;
                if (!(v10 > v12)) {
                    if (v12 > v10) break;
                    v13 = ((char *)(v2)) - 4;
                    if (v6 == v2) {
                        v2 = v13;
                    } else {
                        v14 = *(uint32_u *)v13;
                        *(float_u *)v13 = v12;
                        *(uint32_u *)v11 = v14;
                        v2 = v13;
                    }
                }
                if ((uint64_t)v11 <= (uint64_t)a2) goto L_b20;
                v6 = v11;
            }
        }
        v11 = v6;
    L_b20:
        if (v4 == a3 && v11 == a2) {
            a1->f0x0_64 = (uint64_t)v2;
            a1->f0x8_64 = (uint64_t)v5;
            return;
        }
        if (v11 == a2) {
            v15 = *(uint32_u *)v2;
            if (v5 == v4) {
                v16 = v15;
            } else {
                *(uint32_u *)v2 = *(uint32_u *)v5;
                *(uint32_u *)v5 = v15;
                v16 = *(uint32_u *)v2;
            }
            *(uint32_u *)v2 = *(uint32_u *)v4;
            *(uint32_u *)v4 = v16;
            v4 = ((char *)(v4)) + 4;
            v2 = ((char *)(v2)) + 4;
            v5 = ((char *)(v5)) + 4;
            v6 = a2;
        } else {
            v6 = ((char *)(v11)) - 4;
            if (v4 == a3) {
                v17 = ((char *)(v2)) - 4;
                v18 = *(uint32_u *)v17;
                if (v11 == v2) {
                    v19 = v18;
                } else {
                    v20 = *(uint32_u *)v6;
                    *(uint32_u *)v6 = v18;
                    *(uint32_u *)v17 = v20;
                    v19 = v20;
                }
                v5 = ((char *)(v5)) - 4;
                *(uint32_u *)v17 = *(uint32_u *)v5;
                *(uint32_u *)v5 = v19;
                v2 = v17;
            } else {
                v21 = *(uint32_u *)v4;
                *(uint32_u *)v4 = *(uint32_u *)v6;
                *(uint32_u *)v6 = v21;
                v4 = ((char *)(v4)) + 4;
            }
        }
    }
}
