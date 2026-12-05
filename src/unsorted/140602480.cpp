#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140602480.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/140064010.h"
#include "unsorted/14006a130.h"
#include "unsorted/14006d010.h"
#include "unsorted/140077680.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140129c60.h"
#include "unsorted/14019b370.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/140574e10.h"
#include "unsorted/140603230.h"
#include "unsorted/140603260.h"
#include "unsorted/140603290.h"
#include "unsorted/140767660.h"
#include "unsorted/1424e5cb0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe33d0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/145047db0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451a56d0.h"
#include "unsorted/14523e810.h"
#include "unsorted/145334cd0.h"
#include "unsorted/145334d00.h"
#include "unsorted/145334d30.h"
#include "unsorted/145334d40.h"
#include "unsorted/145335320.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145883d30.h"
#include "unsorted/145a2faf0.h"

void sub_140602480(struct s_1406024a0_0 *a1)
{
    sub_140602590(a1);
    sub_1406024a0(a1); return;
}

void sub_1406024a0(struct s_1406024a0_0 *a1)
{
    uint32_t v1, v3;
    struct s_140602d00_0 *v2;
    struct s_1406024f0_0 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140602d00_0 *)sub_145057780(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_140602d00(v2);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_1406024f0_0 *)sub_144ec2d10(v3);
    if (v4 == NULL) {
        return;
    }
    sub_1406024f0(v4); return;
}

float sub_1406024f0(struct s_1406024f0_0 *a1)
{
    float v1, v2, v3, v5, v6, v8, v9, v10;
    uint128_t v4, v7;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = v1 * 5.0f;
    v3 = f32_fma(-v1, 5.0f, -0.0f);
    v4 = sub_145334cd0(((struct s_14006d010_1 *)(a1)));
    v5 = a1->f0x10c_f32;
    v6 = as_f32((uint32_t)v4) - v5;
    a1->f0x10c_f32 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v6 < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v2, v6)))) + v5;
    v7 = sub_145334d00(((struct s_14006d010_1 *)(a1)));
    v8 = a1->f0x110_f32;
    v9 = as_f32((uint32_t)v7) - v8;
    v10 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v9 < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v2, v9)))) + v8;
    a1->f0x110_f32 = v10;
    return v10;
}

void sub_140602590(struct s_140602590_0 *a1)
{
    uint128_t v1;
    uint32_t v2, v5;
    struct s_140602590_32 *v3;
    bool v4;
    struct s_140602590_33 *v6;
    uint8_t v7;
    int32_t v8, v11, v14;
    void *v9, *v15, *v17;
    uint64_t v10, v16;
    int64_t v12;
    struct s_140602590_34 *v13;
    struct s_140602590_35 *v18;

    ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(sub_144ec2d10(a1->f0x9c_32),   &v1);
    v2 = a1->f0x9c_32;
    v3 = (struct s_140602590_32 *)sub_1450572a0(v2);
    v4 = v3 == NULL;
    if (v4) {
        v5 = v2;
    } else {
        v6 = (struct s_140602590_33 *)sub_144da0df0(v2);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = (v6->f0x28_8 & 4) >> 2;
        }
        v8 = v3->f0xec_32;
        if (v8 < 1) {
            v5 = v2;
        } else {
            v9 = (void *)v3->f0xf0_64;
            if (v9 == NULL) {
                v5 = v2;
            } else {
                v10 = 0;
                v11 = v8;
                v12 = 1;
                for (;;) {
                    if (v9 != NULL) {
                        if (v7 != 0 || *(uint8_t *)(((char *)(v9)) + v10 + 284) == 0) {
                            sub_145334d40(((struct s_1402c25d0_32 *)(((char *)(v9)) + v10)), a1, v1, *(uint32_u *)&g_14abbef4c, 0);
                            v11 = v3->f0xec_32;
                        }
                    }
                    if (v12 >= v11) break;
                    v9 = (void *)v3->f0xf0_64;
                    v10 = v10 + 288;
                    v12 = v12 + 1;
                }
                v5 = a1->f0x9c_32;
            }
        }
    }
    v13 = (struct s_140602590_34 *)sub_145057780(v5);
    if (v13 != NULL) {
        v14 = v13->f0x224_32;
        if (v14 >= 1) {
            v15 = (void *)v13->f0x228_64;
            if (v15 != NULL) {
                v16 = 0;
                for (;;) {
                    v17 = ((char *)(v15)) + v16;
                    v18 = (struct s_140602590_35 *)sub_140602730(a1->f0x9c_32, *(uint32_u *)(((char *)(v17)) + 16));
                    if (v18 != NULL) {
                        *(uint32_u *)(((char *)(v17)) + 20) = (uint32_t)sub_14519bf00(v18->f0x34_32, v18->f0x70_32);
                    }
                    if (((uint64_t)(uint32_t)v14 << 5) - 32 == v16) break;
                    v16 = v16 + 32;
                }
            }
        }
    }
    if (!v4) {
        if ((v3->f0x10_8 & 4) != 0) {
            if ((uint8_t)sub_140602780(a1) != 0) {
                sub_145883d30(v3); return;
            }
        }
    }
    return;
}

void *sub_140602730(uint32_t a1, uint32_t a2)
{
    struct s_140602730_32 *v1;
    uint64_t v2;
    int32_t v3;
    void *v4;

    v1 = (struct s_140602730_32 *)sub_1450572a0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xec_32;
        v4 = (void *)v1->f0xf0_64;
        v2 = ((uint64_t)(sub_14019b370((uint32_t)v3, v4, a2)));
        if (v2 == 0) {
            v2 = v3 > 0 ? (uint64_t)v4 : 0;
        }
    }
    return (void *)v2;
}

int32_t sub_140602780(struct s_140602780_0 *a1)
{
    uint32_t v1, v4;
    struct s_140602780_32 *v2;
    int32_t v3;
    uint64_t v5, v6;
    float v7;

    v1 = a1->f0x9c_32;
    if (sub_144db7b80(v1) == 0) {
        return 0;
    }
    v2 = (struct s_140602780_32 *)sub_1450572a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xec_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v3 < 1) {
        return v4;
    }
    v5 = 0;
    do {
        v6 = v2->f0xf0_64;
        if (v6 == 0) goto continue_b10;
        v7 = as_f32((uint32_t)sub_140767f60(a1->f0x9c_32, ((struct s_140767f60_1 *)(v6 + v5))));
        if (v7 != 0.0f) {
            return 0;
        }
    continue_b10:
        v5 = v5 + 288;
    } while (((uint64_t)(uint32_t)v3 << 5) + ((uint64_t)(uint32_t)v3 << 8) != v5);
    return v4;
}

__regs_t sub_140602820(struct s_140602820_0 *a1, float a2)
{
    struct s_140602820_34 *rax;
    v256_t v1;
    uint128_t v2, v3, v4, v5, v12, v13, v14;
    float v6, v7, v11, v15, v16;
    struct s_140602820_32 *v8;
    void *v9;
    uint32_t v10;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    if (0.015999999f >= a2) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_c8);
        v1 = *(v256_t *)&g_146172f60;
        *(uint32_u *)&local_b8[32] = 0x3f800000;
        *(uint128_t *)&local_b8[48] = 0;
        *(v256_u *)local_b8 = v1;
        local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_f8, local_e8);
        sub_144e8f840(&local_d8, local_e8, 7, ((struct s_142371a90_2 *)(local_b8)));
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v3 = local_d8;
        v4 = v_shuffle32x4(v_fmul32x4(v2, local_c8), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6);
        v8 = (struct s_140602820_32 *)sub_144fe37f0(a1->f0x9c_32);
        v9 = (void *)v8->f0x38_64;
        v10 = (uint32_t)sub_14519e820(v8->f0x30_32, v9, *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104));
        rax = ((struct s_14004af20_38 *)(*(ptr_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 20) << 3))));
        v11 = rax->f0xa8_f32;
        if (!(v7 > v11 * 0.0f)) {
            v12 = 0;
        } else {
            v13 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = f32_fma(f32_fma(f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15), 0.033333335f, v7 / v11), 1.5384616f, -0.53846157f);
            v12 = ~insert128(0x3fc4ec4f, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16) * 0.015f), 0, 32);
        }
    } else {
        v12 = 0;
    }
    return __regs(  (uint64_t)rax,   v12);
}

void sub_140602a10(struct s_140602a10_0 *a1, uint32_t a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v22, v24, v25, v26, v27, v28;
    struct s_140602a10_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v29;
    void *v9, *v13, *v19;
    uint128_t v10, v14, v21, v23;
    struct s_140602a10_36 *v20;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = (struct s_140602a10_33 *)sub_144fe37f0(a2);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v3->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & (v4 - 1);
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_140602af6;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                if (v19 == NULL) {
                    return;
                }
                if (*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_1492e32b8);
                    if (*(uint32_u *)&g_1492e32b8 == -1) {
                        ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                        atexit(sub_1424e5cb0);
                        sub_1455db934(&g_1492e32b8);
                    }
                }
                v20 = (struct s_140602a10_36 *)a1->f0x10_64;
                if (a3 > as_f32((uint32_t)a4)) {
                    v21 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)(0.05f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) << 2) + 308);
                } else {
                    v21 = 0x3f800000;
                }
                v22 = *(float_u *)((v20 != NULL ? (uint64_t)v20 : (uint64_t)&g_1492e3158) + 24);
                if (a1->f0x94_8 != 0) {
                    v21 = 0x3fc00000;
                }
                v23 = sub_14519d240(a1, a1->f0x34_32);
                v24 = a1->f0x70_f32;
                v25 = f32_max_x86(v24 * as_f32((uint32_t)a4), a1->f0x74_f32);
                v26 = a3 * v24;
                a1->f0x30_f32 = v1;
                v27 = v25 - v26;
                v28 = as_f32(as_u32(v27) ^ 0x80000000);
                sub_145335320(a1, insert128(v21, as_u32((f32_max_x86(f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < v28), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v27 == v28) & 0x3f800000)), f32_min_x86(as_f32((uint32_t)v21) * v2 * as_f32((uint32_t)v23) / v22, f32_max_x86(v28, v27)), v26), 0.0f) - v26) / v24), 0, 32), a4, v2, 0);
                return;
            continue_140602af6:
                v29 = (v16 - 1) & v16;
                v16 = v29;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

void sub_140602d00(struct s_140602d00_0 *a1)
{
    uint64_t v1, v24, v46;
    void *v2, *v6, *v35, *v39;
    uint32_t v3, v5, v27, v29, v31, v32, v33, v34, v37, v38, v41, v42, v43, v44, v45;
    struct s_140603290_0 *v4;
    uint8_t v7, v8, v47;
    struct s_140602d00_36 *v9;
    struct s_140602d00_37 *v10;
    struct s_144ec2da0_0 *v11;
    uint128_t v12, v13, v14, v16, v20, v22, v23, v26, v36, v40, v48, v50, v51, v52, v56, v58, v61, v63,
        v65, v66, v67, v68, v69;
    float v15, v17, v18, v19, v21, v25, v49, v53, v54, v55, v57, v59, v60, v62, v64, v70;
    struct s_140602d00_32 *v28;
    struct s_140602d00_34 *v30;
    uint8_t local_d0[8];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140603290_0 *)sub_1450572a0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        if ((uint8_t)sub_140603290(v4, 0) != 0) {
            return;
        }
        v5 = *(uint32_u *)v2;
    }
    v6 = (void *)sub_144eb3780(v5);
    if (v6 == NULL) {
        v7 = 0;
        v8 = 0;
    } else if ((uint8_t)sub_140603230(v6) != 0) {
        v9 = (struct s_140602d00_36 *)sub_144fe39f0(v5);
        v7 = 1;
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v10 = (struct s_140602d00_37 *)sub_1451a56d0(((struct s_14019bd30_0 *)(v9->f0x78_64)));
            if (v10 == NULL) {
                v8 = 0;
            } else {
                v8 = (v10->f0xd0_32 & 0x7ff) == 551;
            }
        }
    } else {
        v7 = 0;
        v8 = 0;
    }
    v11 = (struct s_144ec2da0_0 *)sub_144ec2d10(v5);
    v12 = sub_1450487e0(v11);
    v13 = sub_145334d00(v11);
    v14 = sub_145334cd0(v11);
    if (a1->f0x31a_8 != 0 || a1->f0x31b_8 == 1) {
        v14 = 0;
        v13 = 0;
    }
    v15 = *(float_u *)&g_14abbef4c;
    if (v8 != 0) {
        v16 = 0x40a00000;
    } else {
        v16 = 0x3f800000;
    }
    v17 = as_f32((uint32_t)v16) * v15;
    v18 = f32_fma(-v15, as_f32((uint32_t)v16), -0.0f);
    v19 = a1->f0x32c_f32;
    v20 = v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0);
    v21 = as_f32((uint32_t)v13) - v19;
    a1->f0x32c_f32 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v21 < v18), 0, 32), v20, insert128(v16, as_u32(f32_min_x86(v17, v21)), 0, 32))) + v19;
    v22 = a1->f0x324_64;
    v23 = v_fsub32x4(v_shuffle32x4(v12, v14, 0, 4, 2, 3), v22);
    a1->f0x324_64 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v23, v20), v20, v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), v23)), v22);
    sub_144ec2da0(v11, ((struct s_140005030_32 *)(local_d0)), 0x7b94a32b00000000);
    v24 = sub_1450487d0(*(uint32_u *)local_d0, *(uint32_u *)&local_d0[4]);
    v25 = a1->f0x334_f32;
    if ((uint32_t)v24 != 30) {
        if ((uint32_t)v24 == 31) {
            v26 = 0;
        } else {
            v26 = 0x3f800000;
        }
    } else {
        v27 = *(uint32_u *)v2;
        v28 = (struct s_140602d00_32 *)sub_144fe37f0(v27);
        v29 = v28->f0x30_32;
        if (v29 == 0) {
            v30 = NULL;
        } else {
            v31 = *(uint32_u *)(*(uint64_u *)&g_146c4d738 + 104);
            v32 = ((v31 >> 16) ^ v31) * 0x85ebca6b;
            v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
            v34 = (v33 >> 16) ^ v33;
            v35 = (void *)v28->f0x38_64;
            v36 = (uint8_t)v34 & 0x7f;
            v37 = v34 >> 7;
            for (;;) {
                v38 = v37 & (v29 - 1);
                v39 = ((char *)(v35)) + (uint64_t)v38 * 144;
                v40 = *(uint128_t *)v39;
                v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v41 != 0) {
                    v42 = (uint16_t)v41;
                    do {
                        v43 = ctz32(v42);
                        if (*(uint32_u *)(((char *)(v39)) + ((uint64_t)v43 << 3) + 16) != v31) goto continue_140602f3d;
                        v44 = (v38 << 4) | v43;
                        if (v44 == -1) {
                            v30 = NULL;
                            goto break_b23;
                        }
                        v30 = ((struct s_140247060_32 *)(*(ptr_u *)(v28->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v35)) + (uint64_t)(v44 >> 4) * 144 + ((uint64_t)(v43 & 0xf) << 3) + 20) << 3))));
                        goto break_b23;
                    continue_140602f3d:
                        v45 = (v42 - 1) & v42;
                        v42 = v45;
                    } while (v42 != 0);
                }
                if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) {
                    v30 = NULL;
                    break;
                }
                v37 = v38 + 1;
            }
        }
    break_b23:
        if (sub_144eb3750(v27) != 0) {
            v26 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v25) & 0x3f800000;
            v46 = sub_144fe33d0(v27);
            if (v30 != NULL && (uint8_t)v46 != 0) {
                v47 = *(uint8_t *)(v1 + 48);
                if ((uint8_t)sub_144dd12a0(v47, v27, local_d0) == 0) {
                    v48 = 0;
                } else {
                    v48 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v47 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_d0 << 4));
                }
                local_c8 = 0;
                sub_14523e810(((struct s_14523e810_0 *)(((char *)((void *)a1)) + 320)), &local_b8, ((void *)(v1 + 64)), 0, ((uint64_t)(&local_c8)));
                v49 = v30->f0x8_f32;
                v50 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v48, local_b8), *(uint128_u *)(v1 + 80)), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                if (v49 != 0.0f && v49 >= as_f32((uint32_t)v52)) {
                    v26 = 0x3f800000;
                } else {
                    v53 = v30->f0xc_f32;
                    v26 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v53 == 0.0f), v26, (uint128_t)(uint32_t)-(int32_t)!(v53 <= as_f32((uint32_t)v52)) & v26);
                }
            }
        } else {
            v26 = 0;
        }
    }
    v54 = *(float_u *)&g_14abbef4c;
    v55 = as_f32((uint32_t)v26) - v25;
    v56 = (uint128_t)as_u32(v54) ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x334_f32 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v55 < as_f32((uint32_t)v56)), 0, 32), v56, (uint128_t)as_u32(f32_min_x86(v54, v55)))) + v25;
    if (v7 != 0) {
        if (v8 == 0) {
            v57 = v17 * 0.5f;
            ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v11,   &v58);
            v59 = a1->f0x330_f32;
            v60 = v59 + as_f32((uint32_t)v58);
            v61 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v57 < v60), 0, 32), (uint128_t)as_u32(f32_fma(-v17, 0.5f, -0.0f)), insert128(v16, as_u32(f32_min_x86(v57, as_f32(as_u32(v60) ^ 0x80000000))), 0, 32));
            v62 = as_f32((uint32_t)v61) + v59;
            a1->f0x330_32 = ~insert128(v61, (uint32_t)-(int32_t)(v62 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v62)), 0, 32);
            return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v11,   &v63);
        v59 = a1->f0x330_f32;
        v64 = v59 + as_f32((uint32_t)v63);
        v65 = insert128(v16, as_u32(f32_min_x86(v17, as_f32(as_u32(v64) ^ 0x80000000))), 0, 32);
        v66 = insert128(v16, (uint32_t)-(int32_t)(v17 < v64), 0, 32);
    } else {
        v67 = sub_140603260(v11);
        ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v11,   &v68);
        v59 = a1->f0x330_f32;
        v69 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
        v70 = f32_max_x86(as_f32((uint32_t)v69), as_f32((uint32_t)v67)) - v59;
        v65 = insert128(v16, as_u32(f32_min_x86(v17, v70)), 0, 32);
        v66 = insert128(v69, (uint32_t)-(int32_t)(v70 < v18), 0, 32);
    }
    v61 = v_select32x4(v66, insert128(v16, as_u32(v18), 0, 32), v65);
    v62 = as_f32((uint32_t)v61) + v59;
    a1->f0x330_32 = ~insert128(v61, (uint32_t)-(int32_t)(v62 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v62)), 0, 32);
    return;
}
