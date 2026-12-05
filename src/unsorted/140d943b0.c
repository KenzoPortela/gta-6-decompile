#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d943b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/140064010.h"
#include "unsorted/14006bd00.h"
#include "unsorted/14006d010.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14014a7b0.h"
#include "unsorted/140196530.h"
#include "unsorted/1402bbcf0.h"
#include "unsorted/1403099a0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140421850.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1407bb7b0.h"
#include "unsorted/1407f5140.h"
#include "unsorted/140b268c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/145047db0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/14525ef70.h"
#include "unsorted/145334830.h"

void sub_140d943b0(struct s_140d943b0_0 *a1, uint64_t a2)
{
    struct s_140d943b0_32 *v1;
    struct s_144ec2da0_0 *v2;
    uint32_t v3, v5, v6, v21, v36, v41, v42, v45, v56;
    uint64_t v4, v7, v8, v9, v33, v34, v35, v46, v53, v54, v55, v63, v65, v69, v71, v72, v73, v74;
    struct s_140d943b0_33 *v10;
    void *v11, *v22, *v23, *v40, *v51, *v68, *v70;
    uint128_t v12, v13, v16, v17, v18, v20, v25, v28, v30, v38, v49, v50, v75, v76, v78, v79;
    struct s_140d943b0_34 *v14;
    struct s_140d943b0_35 *v15;
    struct s_1405fda70_0 *v19;
    struct s_1405fda70_1 *v24;
    float v26, v27, v48, v80, v81;
    uint8_t v29;
    bool v31, v39;
    struct s_140d943b0_38 *v32, *v52, *v66, *v67;
    int32_t v37, v47;
    v256_t v43, v44, v57, v58, v59, v60, v61, v62;
    uint16_t v64;
    struct s_140d943b0_37 *v77;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1224];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = (struct s_140d943b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_144ec2da0(v2, local_8f8, 0x2af102f000000000);
        v3 = *(uint32_u *)&local_8f8[4];
        v4 = sub_1407f5c70(v3);
        v5 = *(uint32_u *)local_8f8;
        v6 = *(uint32_u *)(a1->f0x10_64 + 156);
        if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
            v7 = sub_1450487d0(v5, v3);
            sub_140b26d30(v6, ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v7 != 0));
            a2 = __clobbered_rdx;
        } else {
            v8 = sub_140d94e00(v6);
            v9 = sub_1450487d0(v5, v3);
            if (__builtin_expect(!!((uint32_t)v9 != (uint8_t)v8), 0)) {
                sub_140b26d30(v6, ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v9 != 0));
                a2 = __clobbered_rdx;
            } else {
                a2 = v3;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0xe5_8 == 1), 0)) {
        sub_140b26d30(*(uint32_u *)(a1->f0x10_64 + 156), (a2 & 0xffffffffffffff00) | 1);
    }
    if (__builtin_expect(!!(a1->f0xe6_8 != 0), 0)) {
        sub_140b26d30(*(uint32_u *)(a1->f0x10_64 + 156), 0);
    } else if ((uint8_t)sub_14525ef70(v1->f0x9c_32) == 0) {
        sub_140b26d30(*(uint32_u *)(a1->f0x10_64 + 156), 0);
    }
    v10 = (struct s_140d943b0_33 *)sub_1404e2c40(a1->f0xf8_32);
    if (((v10 == NULL) | ((uint8_t)sub_140d94e00(*(uint32_u *)(a1->f0x10_64 + 156)) ^ 1)) != 0) {
        return;
    }
    local_e08 = *(uint128_t *)((void *)v10 + 112);
    sub_144dc3790(&local_e08, &local_e68);
    v11 = (void *)v1 + 112;
    local_e18 = *(uint128_t *)v11;
    sub_144dc3790(&local_e18, &local_df8);
    v12 = local_e68;
    v13 = local_df8;
    v14 = (struct s_140d943b0_34 *)a1->f0x40_64;
    v15 = (struct s_140d943b0_35 *)v14->f0x28_64;
    v16 = v_fsub32x4(v12, v13);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (v15 == NULL) {
        v19 = NULL;
    } else {
        v19 = (struct s_1405fda70_0 *)v15->f0x28_64;
    }
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v14->f0x14_32;
    v22 = (void *)v14->f0x348_64;
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        v23 = *(ptr_u *)v22;
        v24 = (struct s_1405fda70_1 *)VTCALL(v23, 11)(v22, v23, v21);
    } else {
        v24 = NULL;
    }
    v25 = sub_1405fda70(v19, v24, v21);
    sub_1405fd8f0(local_de8, 0xd3fa20dc);
    *(uint64_u *)&local_8f8[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_8f8[16] = 0;
    *(ptr_u *)local_8f8 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_8f8[32] = 0;
    if ((uint8_t)sub_145334830(v14, local_de8, local_8f8) != 0) {
        v26 = *(float_u *)&local_8f8[32];
    } else {
        v26 = 1.0f;
    }
    v27 = v26 * as_f32((uint32_t)v25);
    if (as_f32((uint32_t)v20) > v27) {
        v28 = rsqrtps(v20);
        v12 = v_fmuladd32x4(v_fcmp_olt32x4(0, v20) & v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v20, v_fmul32x4(v28, v28)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28)), v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v13);
        local_e68 = v12;
    }
    v29 = v10->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v29, v10->f0x9c_32, local_8f8) == 0) {
        v30 = 0;
    } else {
        v30 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v29 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_8f8 << 4));
    }
    if (a1->f0x220_32 == 4) {
        v31 = a1->f0x21e_16 != 0;
        a1->f0xe4_8 = v31;
        if (v31) {
            *(uint128_t *)((void *)a1 + 352) = *(uint128_t *)a1->f0x200_64;
            v30 = 0;
        }
        sub_144e71130(a1->f0x218_32);
        a1->f0x21e_16 = 0;
        a1->f0x220_32 = 0;
        v32 = (struct s_140d943b0_38 *)a1->f0x200_64;
        if (v32 != NULL) {
            memset(v32, 0, (uint32_t)a1->f0x21c_16 << 6);
            if (a1->f0x21c_16 != 0) {
                v33 = 0;
                v34 = 42;
                do {
                    v33 = v33 + 1;
                    v35 = a1->f0x200_64 + v34;
                    *(uint64_u *)(v35 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v35 = 0;
                    *(uint16_u *)(v35 - 2) = 0xffff;
                    v34 = v34 + 64;
                } while (v33 < a1->f0x21c_16);
            }
        }
    }
    if (a1->f0xe4_8 == 1) {
        local_e68 = *(uint128_t *)((void *)a1 + 352);
        v30 = 0;
        v12 = local_e68;
    }
    v36 = a1->f0x228_32;
    v37 = *(uint32_u *)&g_14abbef40 - v36;
    v38 = v_fmuladd32x4(v30, u128(0x4000000040000000, 0x4000000040000000), v12);
    if (a1->f0xe7_8 == 0) {
        *(uint128_t *)((void *)a1 + 256) = v38;
        *(uint128_t *)((void *)a1 + 272) = v38;
        *(uint128_t *)((void *)a1 + 288) = v38;
        a1->f0xe7_8 = 1;
    }
    v39 = v37 > 1000;
    if (v39) {
        v40 = (void *)a1 + 256;
        v41 = v37;
        v42 = v36;
        for (;;) {
            v43 = *(v256_u *)v40;
            v44 = *(v256_u *)((void *)a1 + 288);
            v45 = v42 + 1000;
            a1->f0x150_64 = a1->f0x140_64;
            v46 = a1->f0x148_64;
            *(v256_u *)((void *)a1 + 304) = v44;
            *(v256_u *)((void *)a1 + 272) = v43;
            a1->f0x158_64 = v46;
            v47 = v41 - 1000;
            *(uint128_t *)v40 = v38;
            if (v41 > 2000) {
                v41 = v47;
                v42 = v45;
            } else {
                break;
            }
        }
        a1->f0x228_32 = v45;
    } else {
        v47 = v37;
    }
    v48 = (float)v47 * 0.001f;
    v49 = (uint128_t)as_u32(1.0f - v48);
    v50 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 288), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 272)));
    v51 = (void *)a1 + 352;
    *(uint128_t *)v51 = v50;
    if (v39) {
        sub_144e71130(a1->f0x218_32);
        a1->f0x21e_16 = 0;
        a1->f0x220_32 = 0;
        v52 = (struct s_140d943b0_38 *)a1->f0x200_64;
        if (v52 != NULL) {
            memset(v52, 0, (uint32_t)a1->f0x21c_16 << 6);
            if (a1->f0x21c_16 != 0) {
                v53 = 0;
                v54 = 42;
                do {
                    v53 = v53 + 1;
                    v55 = a1->f0x200_64 + v54;
                    *(uint64_u *)(v55 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v55 = 0;
                    *(uint16_u *)(v55 - 2) = 0xffff;
                    v54 = v54 + 64;
                } while (v53 < a1->f0x21c_16);
            }
        }
        *(uint32_u *)&local_458[368] = 0;
        *(uint128_u *)&local_458[376] = 0;
        *(ptr_u *)&local_458[392] = local_2c8;
        *(uint32_u *)&local_458[384] = 6;
        *(uint64_u *)&local_2c8[48] = 128;
        *(uint32_u *)&local_2c8[568] = 0;
        sub_1451ae520(local_de8);
        if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
            memcpy(local_8f8, local_de8, 1264);
        } else {
            v56 = *(uint32_u *)&local_de8[36];
            *(v256_u *)local_8f8 = *(v256_u *)local_de8;
            *(uint64_u *)&local_8f8[32] = 256;
            if (v56 != 0) {
                if (v56 >= 257) {
                    *(uint32_u *)&local_8f8[32] = v56;
                }
                memcpy(local_8d0, local_dc0, (uint64_t)v56 << 2);
                *(uint32_u *)&local_8f8[36] = v56;
            }
            v57 = *(v256_u *)&local_dc0[1024];
            v58 = *(v256_u *)&local_dc0[1101];
            v59 = *(v256_u *)&local_dc0[1088];
            *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dc0[1056];
            v60 = *(v256_u *)&local_dc0[1144];
            *(v256_u *)&local_8d0[1101] = v58;
            *(v256_u *)&local_8d0[1088] = v59;
            *(v256_u *)&local_8d0[1024] = v57;
            v61 = *(v256_u *)&local_dc0[1176];
            *(v256_u *)local_458 = v60;
            v62 = *(v256_u *)&local_dc0[1192];
            *(v256_u *)&local_458[32] = v61;
            *(v256_u *)&local_458[48] = v62;
        }
        *(ptr_u *)local_8f8 = local_458;
        *(ptr_u *)&local_458[376] = (void *)a1 + 512;
        if (__builtin_expect(!!(a1->f0x220_32 == 3), 0)) {
            sub_144e710b0((void *)a1 + 512);
        }
        v63 = a1->f0x200_64;
        if (v63 == 0) {
            sub_144ec6720();
            v64 = a1->f0x21c_16;
            v65 = (uint32_t)v64 << 6;
            v66 = (struct s_140d943b0_38 *)sub_144f97130(v65);
            if (__builtin_expect(!!(v64 != 0 && v66 != NULL), 0)) {
                v67 = v66;
                do {
                    *(v256_u *)((void *)v67 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v67 = v256(0, 0, 0, 0);
                    v67->f0x20_64 = 0xffffffff00000000;
                    v67->f0x28_16 = 0xffff;
                    v67 = (void *)v67 + 64;
                } while ((uint64_t)v67 != (uint64_t)v66 + v65);
            }
            a1->f0x200_64 = (uint64_t)v66;
            sub_144ec6670();
            a1->f0x224_8 = 1;
            v63 = a1->f0x200_64;
        }
        sub_144f65500(*(uint64_u *)local_8f8, v63, a1->f0x21c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = (void *)a1 + 512;
        v68 = (void *)sub_144febb80(local_8f8);
        local_e38 = v50;
        local_e28 = v13;
        sub_1451ae4b0(v68, &local_e28, &local_e38);
        sub_144f64030(local_8f8, v1, 0);
        *(uint64_u *)&local_8d0[1096] = 4;
        sub_1400d0610(local_8f8, 1);
        *(uint64_u *)&local_2c8[48] = 128;
        *(uint32_u *)&local_458[388] = 0;
        v69 = *(uint64_u *)&local_458[392];
        if ((uint64_t)local_2c8 != v69 && v69 != 0) {
            sub_144d9c130(v69);
        }
        *(uint32_u *)&local_458[384] = 6;
        *(uint64_u *)&local_458[392] = 0;
        sub_144f67c80(local_8f8);
    }
    v70 = (void *)a1 + 400;
    *(uint64_u *)((void *)a1 + 496) = 0x3f8000003e99999a;
    *(uint64_u *)((void *)a1 + 504) = 0x3a83126f3ec00000;
    *(uint64_u *)((void *)a1 + 432) = 0x3ca3d70a3ca3d70a;
    *(uint64_u *)((void *)a1 + 440) = 0x3ca3d70a3c23d70a;
    *(uint64_u *)((void *)a1 + 448) = 0x3951b7173951b717;
    *(uint64_u *)((void *)a1 + 456) = 0x3951b71738d1b717;
    *(uint64_u *)((void *)a1 + 480) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 488) = 0x3f8000003f800000;
    sub_140d94ef0(v70);
    v71 = *(uint64_u *)&g_146df5b88;
    v72 = (uint64_t)(uint32_t)v71 * 0x5cdcfaa7 + (v71 >> 32);
    v73 = (uint64_t)(uint32_t)v72 * 0x5cdcfaa7 + (v72 >> 32);
    v74 = (uint64_t)(uint32_t)v73 * 0x5cdcfaa7 + (v73 >> 32);
    *(uint64_u *)&g_146df5b88 = v74;
    *(uint128_t *)local_8f8 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128(insert128((uint128_t)(uint32_t)v74, (uint16_t)v73, 16, 16), (uint16_t)v72, 32, 16) & u128(0x7fff7fff7fff7fff, 0x7fff7fff7fff7fff), u128(0x8080010080800504, 0x8080030280800100))), u128(0x36ccce6636ccce66, 0x36ccce6636ccce66), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd));
    local_e48 = *(uint128_t *)v70;
    sub_140d94ea0(&local_e48, local_8f8);
    v75 = v_fadd32x4(*(uint128_t *)v51, *(uint128_u *)local_8f8);
    *(uint128_t *)v51 = v75;
    local_e58 = *(uint128_t *)v11;
    sub_144dc3790(&local_e58, local_de8);
    v76 = *(uint64_u *)local_de8;
    v77 = (struct s_140d943b0_37 *)sub_140d94e30(v1->f0x9c_32);
    if (v77 != NULL) {
        v78 = v_fsub32x4(v75, v76);
        v79 = v_fmul32x4(v78, v78);
        v80 = (float)(int32_t)(uint32_t)v77->f0x118_8;
        v81 = (*(float_u *)&g_14a01b050 - f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)))) + v80) / v80;
        a1->f0x22c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v81 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v81)), 0, 32);
    }
    return;
}

int32_t sub_140d94e00(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_144e9dbe0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14006bd00(v1, 0xc933e605);
}

uint64_t sub_140d94e30(uint32_t a1)
{
    struct s_140d94e30_32 *v1;

    v1 = (struct s_140d94e30_32 *)sub_144e9dbe0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140d94e60(v1->f0x88_32, v1->f0x90_64);
}

uint64_t sub_140d94e60(uint32_t a1, void *a2)
{
    struct s_140d94e60_32 *v1;
    struct s_140d94e60_33 *v2;

    v1 = (struct s_140d94e60_32 *)sub_14014a7b0(a1, a2, 0xa3f3538a);
    if (v1 != NULL) {
        v2 = (struct s_140d94e60_33 *)sub_1407bb7b0(v1->f0x8_64, v1->f0x10_32);
        if (v2 != NULL && v2->f0xc_32 != 0) {
            return *(uint64_u *)v2->f0x10_64;
        }
    }
    return 0;
}

uint128_t sub_140d94ea0(struct s_140d94ea0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v4 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v5 = v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7), v3));
    v6 = v_fadd32x4(v5, v5);
    v7 = a1->f0xc_32;
    v8 = v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v1), v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v3)));
    *(uint128_t *)a2 = v8;
    return v8;
}

void sub_140d94ef0(struct s_140d94ef0_0 *a1)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v22, v23, v24, v25, v26, v27,
        v28, v29, v32, v33, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56;
    void *v2;
    float v14, v17, v30, v31;
    uint64_t v16, v19, v20, v21, v34, v35, v37;

    v1 = *(uint128_t *)((void *)a1 + 32);
    v2 = (void *)a1 + 16;
    v3 = *(uint128_t *)v2;
    v4 = rcpps(v1);
    v5 = a1->f0x60_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (uint128_t)as_u32(a1->f0x64_f32 - as_f32((uint32_t)v6));
    v8 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6);
    v9 = v_fcmp_ole32x4(0, v_fmul32x4(v3, (uint128_t)a1->f0x40_64));
    v10 = (uint32_t)v9;
    v11 = v_select32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), insert128(v8, as_u32(as_f32((uint32_t)v8) * a1->f0x50_f32), 0, 32), v8);
    v12 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
    v13 = v_select32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_shuffle32x4(v11, insert128(v12, as_u32(as_f32((uint32_t)v12) * a1->f0x54_f32), 0, 32), 0, 4, 2, 3), v11);
    v14 = a1->f0x18_f32;
    if (v14 * a1->f0x48_f32 >= 0.0f) {
        v15 = v_shuffle64x2(v13, v13, 1, 2);
        v13 = v_shuffle32x4(v13, insert128(v15, as_u32(as_f32((uint32_t)v15) * a1->f0x58_f32), 0, 32), 0, 1, 4, 3);
    }
    v16 = *(uint64_u *)&g_146df5b88;
    v17 = a1->f0x14_f32;
    v18 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 48), *(uint128_u *)((void *)a1 + 52), 0, 0, 4, 5);
    v19 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
    v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
    v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
    v22 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 2, 7, 5), u128(0x3800010038000100, 0x3800010038000100)), v_sitof32x4(pshufb(insert128(insert128((uint128_t)(uint32_t)v21, (uint16_t)v20, 16, 16), (uint16_t)v19, 32, 16) & u128(0x7fff7fff7fff7fff, 0x7fff7fff7fff7fff), u128(0x8080010080800504, 0x8080030280800100))));
    v23 = v_fmul32x4(v22, v13);
    if (as_f32((uint32_t)v3) > 0.0f) {
        v24 = v_fmuladd32x4(v_fneg32x4(v22), v13, u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v24 = v23;
    }
    v25 = v_shuffle32x4(v23, v24, 4, 1, 2, 3);
    if (__builtin_expect(!!(v17 > 0.0f), 0)) {
        v26 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v26 = v25;
    }
    v27 = v_shuffle32x4(v25, v26, 0, 5, 2, 3);
    if (v14 > 0.0f) {
        v28 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v28 = v27;
    }
    v29 = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 1, 6, 3), *(uint128_u *)&a1->f0x40_64);
    *(uint128_t *)&a1->f0x40_64 = v29;
    v30 = *(float_u *)&g_14a958364;
    v31 = v30 * a1->f0x68_f32;
    if (!(v31 >= 1.0f)) {
        v21 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
        *(uint64_u *)&g_146df5b88 = v21;
        if (!(v31 > (float)(int32_t)((uint32_t)v21 & 0x7fff) * 3.051851e-5f)) goto L_b13;
    }
    v32 = a1->f0x6c_32;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
    v35 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
    v36 = (uint128_t)as_u32(as_f32((uint32_t)v33) * 6.103702e-5f);
    v37 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
    *(uint64_u *)&g_146df5b88 = v37;
    v38 = insert128(insert128((uint128_t)(uint32_t)v37, (uint32_t)v35, 32, 32), (uint32_t)v34, 64, 32);
    v29 = v_fadd32x4(v29, v_fmuladd32x4(v_sitof32x4(v_shuffle32x4(v38, v38, 0, 1, 2, 0) & u128(0x7fff00007fff, 0x7fff00007fff)), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fneg32x4(v33)));
    *(uint128_t *)&a1->f0x40_64 = v29;
L_b13:
    v39 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v29, v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), *(uint128_u *)v2), v1 ^ u128(0x8000000080000000, 0x8000000080000000)), v1);
    *(uint128_t *)v2 = v39;
    v40 = v_fmul32x4(v39, u128(0x41befc6641befc66, 0x41befc6641befc66));
    v41 = (v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v42 = v_ftosi_rtz32x4(v_fadd32x4(v40, v41));
    v43 = v_sitof32x4(v42);
    v44 = v_fmuladd32x4(v43, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v43, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v39, u128(0x4216000042160000, 0x4216000042160000))));
    v45 = v_fmul32x4(v44, v44);
    v46 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v47 = v42 & u128(0x100000001, 0x100000001);
    v48 = v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v44);
    v49 = v_select32x4(v_eq32x4(v47, 0), v48, v46);
    v50 = v_select32x4(v_sub32x4(0, v47), v48, v46);
    v51 = v_select32x4(v_eq32x4(v_sub32x4(v42, v_eq32x4(v41, v41)) & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
    v52 = v_select32x4(v_eq32x4(v42 & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
    v53 = (uint32_t)v51;
    v54 = (uint32_t)v52;
    v55 = v_shuffle32x4(v52, v51, 2, 2, 6, 6);
    v56 = v_shuffle32x4(v51, v52, 2, 2, 6, 6);
    *(uint128_t *)a1 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v52, v51, 1, 1, 5, 5), v_shuffle32x4(v53, v53, 0, 0, 0, 0)), v_shuffle32x4(v55, v55, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v51, v52, 1, 1, 5, 5)), v_shuffle32x4(v56, v56, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0));
    return;
}
