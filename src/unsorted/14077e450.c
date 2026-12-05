#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14077e450.h"
#include "unsorted/140003340.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140040870.h"
#include "unsorted/140055dd0.h"
#include "unsorted/140095710.h"
#include "unsorted/1401bd2d0.h"
#include "unsorted/1401c0010.h"
#include "unsorted/14031a940.h"
#include "unsorted/14077edd0.h"
#include "unsorted/140c1d3d0.h"
#include "unsorted/1411a7710.h"
#include "unsorted/144438c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1453c0990.h"
#include "unsorted/1453c1420.h"
#include "unsorted/1453c1460.h"
#include "unsorted/1453c1f40.h"
#include "unsorted/1455cde50.h"
#include "unsorted/145647140.h"

uint64_t sub_14077e450(struct s_1453c0990_0 *a1, struct s_1407800a0_0 *a2, uint64_t a3, struct s_14077e560_2 *a4, uint64_t a5)
{
    struct s_1453c0990_3 *v1;
    struct s_14077e450_33 *v2;
    uint64_t v3, v4, v6, v7, v8, v11;
    uint8_t v5;
    void *v9;
    int32_t v10;

    v1 = (struct s_1453c0990_3 *)a5;
    v2 = (struct s_14077e450_33 *)sub_144febb80(a1);
    if (__builtin_expect(!!(v2->f0xd0_32 != 3), 1)) {
        return sub_14077e560(a1, a2, a4, v1);
    }
    v3 = sub_1453c1f40(a2);
    v4 = sub_1453c1f40(a3);
    v5 = v2->f0xe8_8;
    if (v5 == 0) {
        return (uint64_t)v2;
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
    v7 = 0;
    v8 = v2->f0xc0_64;
    do {
        v9 = *(ptr_u *)v6;
        if (v9 != NULL) {
            v10 = *(uint32_u *)(*(uint64_u *)v9 + ((uint64_t)((uint32_t)v7 >> 5) << 2));
            if (!((v10 >> ((uint32_t)v7 & 0x1f)) & 1)) {
                v2 = (struct s_14077e450_33 *)(uint64_t)v10;
                goto continue_b7;
            }
        }
        v11 = sub_14443b2a0(v3, (uint32_t)v7);
        v2 = (struct s_14077e450_33 *)sub_1401bd2d0(v8, a1, v11, sub_14443b2a0(v4, (uint32_t)v7), a4, v1);
    continue_b7:
        v7 = v7 + 1;
        v8 = v8 + 368;
    } while (v5 != v7);
    return (uint64_t)v2;
}

int32_t sub_14077e560(struct s_1453c0990_0 *a1, struct s_1407800a0_0 *a2, struct s_14077e560_2 *a3, struct s_1453c0990_3 *a4)
{
    if (a3->f0x10_8 != 6) {
        return sub_1453c0990(a1, a2, a3, a4);
    }
    return sub_14077e570(a1, a2, a3, a4);
}

int32_t sub_14077e570(void *a1, struct s_1411a7720_0 *a2, struct s_14077e570_2 *a3, void *a4)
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
    uint128_t ymm11h;
    uint16_t v1, v5, v65;
    struct s_1411a7720_1 *v2;
    uint64_t v3, v4, v9, v14, v15, v18, v19, v20, v23, v24, v25, v28, v36, v38, v39, v40, v43, v44, v45,
        v48, v55, v56, v61, v62, v63, v64, v71, v75, v76;
    uint128_t v6, v12, v22, v27, v30, v42, v47, v68, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95;
    v256_t v7, v8, v10, v11, v13, v16, v17, v21, v26, v29, v31, v32, v33, v34, v35, v37, v41, v46, v49,
        v50, v51, v52, v53, v54, v58, v59, v72;
    void *v57, *v67, *v69, *v78;
    struct s_14077e570_32 *v60;
    struct s_1453c0990_2 *v66;
    struct s_14077e570_34 *v70;
    struct s_14077e570_35 *v73, *v77;
    uint32_t v74;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[128];
    uint8_t local_138[80];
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
    v1 = a3->f0x9a_16;
    v2 = (struct s_1411a7720_1 *)a3->f0xa0_64;
    *(ptr_u *)&local_138[72] = a4;
    v3 = (uint64_t)v1 << 1;
    __chkstk();
    v4 = (uint64_t)&local_1d8 - ((uint32_t)(v3 + 15) & 0xfffffff0);
    *(uint64_u *)&local_1b8[104] = v4;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v5 = 0;
        } else {
            v6 = v_eq32x4(xmm7, xmm7);
            v7 = concat256_128(ymm11h, xmm11);
            v8 = v_eq32x8(v7, v7);
            v9 = v4 + v3 - 2;
            v10 = zext256_64((uint64_t)v1 - 1);
            v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
            v12 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
            v13 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v14 = 0;
            v15 = 0;
            do {
                v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
                v17 = or256(v16, v256(0x3, 0x2, 0x1, 0x0));
                v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
                v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v6);
                v20 = v_truncsats16to8x8(((uint128_t)v19 << 64) | v19);
                if (__builtin_expect(!!(((uint8_t)v20 & 1) != 0), 1)) {
                    *(uint16_u *)(v9 + (v15 << 1)) = v1 + v15 - 1;
                }
                if (((uint8_t)(v20 >> 8) & 1) != 0) {
                    *(uint16_u *)(v9 + (v15 << 1) - 2) = v1 + v15 - 2;
                }
                v21 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
                v22 = extract32_256(v_shuffle16x16(v21, v21, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v23 = v_truncsats32to16x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0) ^ v6);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v23 << 64) | v23) >> 16) & 1) != 0) {
                    *(uint16_u *)(v9 + (v15 << 1) - 4) = v1 + v15 - 3;
                }
                v24 = v_truncsats32to16x4(extract128_256(v21, 128));
                v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v6);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v25 << 64) | v25) >> 24) & 1) != 0) {
                    *(uint16_u *)(v9 + (v15 << 1) - 6) = v1 + v15 - 4;
                }
                v26 = or256(v16, v256(0x7, 0x6, 0x5, 0x4));
                v27 = v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
                v28 = v_truncsats32to16x4(v27);
                v29 = zext256_128((((uint128_t)v28 << 64) | v28) ^ v6);
                v30 = v_truncsats32to16x8(v11);
                v31 = concat256_128(v30, v_truncsats32to16x8(v_shuffle64x4(v29, v29, 1, 1, 1, 1)));
                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128)) & 1) != 0) {
                    *(uint16_u *)(v9 + (v15 << 1) - 8) = v1 + v15 - 5;
                }
                v32 = zext256_128(v_shuffle16x8(v27, v27, 0, 1, 2, 3, 4, 5, 4, 6) ^ v6);
                v33 = concat256_128(v30, v_truncsats32to16x8(v_shuffle64x4(v32, v32, 1, 1, 1, 1)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                    *(uint16_u *)(v9 + (v15 << 1) - 10) = v1 + v15 - 6;
                }
                v34 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v30);
                v35 = concat256_128(v30, v_truncsats32to16x8(xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v8)));
                v36 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128));
                if (((uint8_t)(v36 >> 16) & 1) != 0) {
                    *(uint16_u *)(v9 + (v15 << 1) - 12) = v1 + v15 - 7;
                }
                if (((uint8_t)(v36 >> 24) & 1) != 0) {
                    *(uint16_u *)(v9 + (v15 << 1) - 14) = v1 + v15 - 8;
                }
                v37 = or256(v16, v256(0xb, 0xa, 0x9, 0x8));
                v38 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
                v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v6);
                v40 = v_truncsats16to8x8(((uint128_t)v39 << 64) | v39);
                if (((uint8_t)(v40 >> 32) & 1) != 0) {
                    *(uint16_u *)(v9 + (v15 << 1) - 16) = v1 + v15 - 9;
                }
                if (((uint8_t)(v40 >> 40) & 1) != 0) {
                    *(uint16_u *)(v9 + (v15 << 1) - 18) = v1 + v15 - 10;
                }
                v41 = v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
                v42 = extract32_256(v_shuffle16x16(v41, v41, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v43 = v_truncsats32to16x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0) ^ v6);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v43 << 64) | v43) >> 48) & 1) != 0) {
                    *(uint16_u *)(v9 + (v15 << 1) - 20) = v1 + v15 - 11;
                }
                v44 = v_truncsats32to16x4(extract128_256(v41, 128));
                v45 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v6);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v45 << 64) | v45) >> 56) & 1) != 0) {
                    *(uint16_u *)(v9 + (v15 << 1) - 22) = v1 + v15 - 12;
                }
                v46 = or256(v16, v256(0xf, 0xe, 0xd, 0xc));
                v47 = v_sgt64x2(trunc128_256(v46) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
                v48 = v_truncsats32to16x4(v47);
                v49 = zext256_128((((uint128_t)v48 << 64) | v48) ^ v6);
                v50 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v49, v49, 1, 1, 1, 1)), v30);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v9 + (v15 << 1) - 24) = v1 + v15 - 13;
                }
                v51 = zext256_128(v_shuffle16x8(v47, v47, 0, 1, 2, 3, 4, 5, 4, 6) ^ v6);
                v52 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v51, v51, 1, 1, 1, 1)), v30);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)(v9 + (v15 << 1) - 26) = v1 + v15 - 14;
                }
                v53 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v30);
                v54 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), v8)), v30);
                v55 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128));
                if (((uint8_t)(v55 >> 48) & 1) != 0) {
                    *(uint16_u *)(v9 + (v15 << 1) - 28) = v1 + v15 - 15;
                }
                if (((uint8_t)(v55 >> 56) & 1) != 0) {
                    *(uint16_u *)(v9 + (v15 << 1) - 30) = v1 + v15 - 16;
                }
                v15 = v15 - 16;
                v14 = v14 + 16;
            } while (-(uint64_t)((uint32_t)((uint64_t)v1 + 15) & 0xfffffff0) != v15);
            v5 = v1;
        }
    } else {
        *(uint32_u *)&local_1b8[8] = 0;
        *(uint8_t *)&local_1b8[12] = 0;
        *(uint64_u *)local_1b8 = v4;
        *(uint16_u *)&local_1b8[8] = v1;
        *(ptr_u *)local_138 = local_1b8;
        sub_1411a7710(a2, v2, local_138);
        v5 = *(uint16_u *)&local_1b8[10];
        if (*(uint8_t *)&local_1b8[12] == 1) {
            v56 = *(uint64_u *)local_1b8;
            if (v56 != 0) {
                sub_144d9c130(v56);
            }
        }
    }
    v57 = *(ptr_u *)&local_138[72];
    v58 = *(v256_u *)v57;
    v59 = *(v256_u *)(v57 + 32);
    *(v256_u *)&local_1b8[64] = *(v256_u *)(v57 + 64);
    *(v256_u *)&local_1b8[32] = v59;
    *(v256_u *)local_1b8 = v58;
    v60 = (struct s_14077e570_32 *)sub_144febb80(a1);
    v61 = ((uint64_t)v60->f0xcc_32 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v62 = v4 - v61;
    if (v5 == 0) {
        v63 = 0;
    } else {
        *(ptr_u *)&local_138[64] = a1;
        *(ptr_u *)&local_1b8[112] = a2;
        *(ptr_u *)&local_1b8[120] = a1 + 1184;
        v64 = 0;
        v63 = 0;
        do {
            if ((uint8_t)sub_1455cde50(v60) == 0) {
                return (v63 & 0xffffffffffffff00) | ((uint8_t)v63 & 1);
            }
            v65 = *(uint16_u *)(*(uint64_u *)&local_1b8[104] + (v64 << 1));
            v66 = *(ptr_u *)(a3->f0x70_64 + ((uint64_t)v65 << 3));
            if (v66 == NULL) goto continue_b58;
            v67 = (void *)a3->f0x88_64;
            if (__builtin_expect(!!(v67 != NULL), 1)) {
                v68 = *(uint128_u *)(v67 + ((uint32_t)v65 << 4));
                v69 = *(ptr_u *)(*(uint64_u *)&local_138[72] + 64);
                if (v69 != NULL) {
                    v68 = v68 & *(uint128_u *)(v69 + 248);
                }
                v70 = *(ptr_u *)&local_138[64];
                if ((v_eq64x2(v68 & *(uint128_u *)((void *)v70 + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || (v70->f0x480_64 & (uint64_t)v68) != 0) goto continue_b58;
            }
            v71 = a3->f0x78_64 + ((uint32_t)v65 << 6);
            v72 = *(v256_u *)v71;
            v73 = *(ptr_u *)&local_1b8[64];
            *(v256_u *)&local_138[32] = *(v256_u *)(v71 + 32);
            *(v256_u *)local_138 = v72;
            if (v73 == NULL) {
                v74 = *(uint32_u *)&local_1b8[72];
                v75 = ((uint64_t)v74 & 0xffffffffffff0000) | 0xffff;
                v76 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v74 << 4);
                if (*(uint16_u *)(v76 + 8) == (uint16_t)(v74 >> 16)) {
                    v77 = *(ptr_u *)v76;
                    if (v77 != NULL && v77->f0x10_32 != 0) {
                        if (v65 != 0xfffe) {
                            v75 = sub_1401c0010(v77, v65);
                        } else {
                            v75 = ((uint64_t)v74 & 0xffffffffffff0000) | 0xfffe;
                        }
                    }
                }
            } else {
                v75 = sub_1401c0010(v73, v65);
            }
            v78 = *(ptr_u *)&local_138[72];
            v79 = *(uint32_u *)local_138;
            v80 = *(uint32_u *)&local_138[4];
            v81 = *(uint32_u *)&local_138[8];
            v82 = *(uint32_u *)&local_138[36];
            v83 = *(uint32_u *)&local_138[40];
            v84 = *(uint32_u *)&local_138[48];
            v85 = *(uint32_u *)&local_138[24];
            *(uint64_u *)&local_1b8[72] = ((uint64_t)(uint16_t)v75 << 32) | *(uint32_u *)&local_1b8[72] | 0xffff000000000000;
            v86 = *(uint128_t *)v78;
            v87 = *(uint128_t *)(v78 + 16);
            v88 = *(uint128_t *)(v78 + 32);
            v89 = v_fmuladd32x4(v86, v_shuffle32x4(v84, v84, 0, 0, 0, 0), *(uint128_u *)(v78 + 48));
            v90 = *(uint32_u *)&local_138[16];
            v91 = *(uint32_u *)&local_138[20];
            *(uint128_t *)local_1b8 = v_fmuladd32x4(v88, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmul32x4(v86, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
            v92 = *(uint32_u *)&local_138[32];
            *(uint128_t *)&local_1b8[16] = v_fmuladd32x4(v88, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v86, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
            v93 = *(uint32_u *)&local_138[56];
            v94 = *(uint32_u *)&local_138[52];
            *(uint128_t *)&local_1b8[32] = v_fmuladd32x4(v88, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v86, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
            *(uint128_t *)&local_1b8[48] = v_fmuladd32x4(v88, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v89));
            sub_1453c1460(*(uint64_u *)&local_1b8[120], *(uint64_u *)&local_1b8[112], v62, local_138);
            v95 = *(uint128_t *)((void *)v66 + 32);
            local_1c8 = *(uint128_t *)((void *)v66 + 48);
            local_1d8 = v95;
            if ((uint8_t)sub_1453c1420(v62, &local_1d8, &local_1c8) == 0) {
                v63 = (v63 & 0xffffffffffffff00) | ((uint8_t)v63 | (uint8_t)sub_1453c0990(*(uint64_u *)&local_138[64], v62, v66, local_1b8));
            }
        continue_b58:
            v64 = v64 + 1;
        } while (v5 != v64);
    }
    return (v63 & 0xffffffffffffff00) | ((uint8_t)v63 & 1);
}
