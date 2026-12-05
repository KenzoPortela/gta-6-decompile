#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14031a940.h"
#include "unsorted/140003340.h"
#include "unsorted/140007980.h"
#include "unsorted/140008d70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066ad0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400c2400.h"
#include "unsorted/140140bc0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1402a9b90.h"
#include "unsorted/140a83f00.h"
#include "unsorted/140c1d3d0.h"
#include "unsorted/144438c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144fda6f0.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451d7060.h"
#include "unsorted/1451d7080.h"
#include "unsorted/1451d70d0.h"
#include "unsorted/1451e4830.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/145487a00.h"
#include "unsorted/145647140.h"

uint64_t sub_14031a940(struct class_1463e5de0 *a1, struct s_14031a940_1 *a2)
{
    uint32_t v1, v13, v14, v15, v16, v26, v29, v32, v35;
    struct s_1451f37e0_1 *v2;
    struct s_14031a940_32 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    void *v9, *v10, *v11;
    struct s_14031a940_34 *v12;
    float v17, v18, v21, v27, v30, v33, v36;
    uint128_t v19, v20, v22, v23, v24, v28, v31, v34, v37, v38;
    struct s_144f65500_0 *v25;
    struct s_14031a940_35 *v39;
    uint32_t local_750;
    uint32_t local_74c;
    uint128_t local_748;
    uint8_t local_738[48];
    uint8_t local_6f8[32];
    uint8_t local_6d8[64];
    uint8_t local_698[96];
    uint8_t local_638[64];
    uint8_t local_5f8[1296];

    v1 = a1->f0x1dc_32;
    if (v1 <= 6 && ((uint32_t)98 >> (v1 & 0x1f)) & 1) {
        return v1;
    }
    v2 = (struct s_1451f37e0_1 *)a2->f0x10_64;
    if (v2 == NULL) {
        return a1->f0x8_64;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40a50));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_14651c380 *)((struct class_14651c380 *)v10))->ctor(6);
            *(v256_u *)local_638 = v256(0, 0, 0, 0);
            *(v256_u *)&local_638[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_638 = 0x3f800000;
            *(uint32_u *)&local_638[20] = 0x3f800000;
            *(uint32_u *)&local_638[40] = 0x3f800000;
            sub_140a84620(((struct class_14651c380 *)(v10)), v2, local_638);
            v11 = *(ptr_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 32);
            v12 = (struct s_14031a940_34 *)sub_14031b040(v11);
            if (v12 != NULL) {
                v11 = *(ptr_u *)v12->f0x70_64;
            }
            local_74c = 0x3f800000;
            local_750 = 0x3f800000;
            sub_14031be00(a1, local_698, &local_74c, &local_750);
            if (v11 == NULL) {
                v13 = 0xc479c000;
                v14 = 0xc479c000;
                v15 = 0xc479c000;
                v16 = 0xc479c000;
                v17 = -999.0f;
                v18 = -999.0f;
            } else {
                sub_144f63ee0(((struct s_14010a590_0 *)(local_5f8)));
                v19 = local_74c;
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                *(v256_u *)&local_738[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_738 = v256(0, 0, 0, 0);
                v21 = as_f32(local_750);
                *(uint64_u *)&local_738[32] = 0xffffffff00000000;
                *(uint16_u *)&local_738[40] = 0xffff;
                v22 = (uint128_t)as_u32(v21 * 0.5f);
                v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), u128(0x3f800000, 0x0));
                v24 = *(uint128_t *)local_698;
                *(uint128_t *)local_6f8 = v_fadd32x4(v23, v24);
                *(uint128_t *)&local_6f8[16] = v_fsub32x4(v24, v23);
                v25 = (struct s_144f65500_0 *)sub_144febb80(local_5f8);
                local_748 = v20;
                sub_1453159b0(v25, local_6f8, &local_748);
                sub_144f65500(v25, local_738, 1, 0);
                *(uint64_u *)local_6d8 = 0x3f800000;
                *(uint64_u *)&local_6d8[8] = 0;
                *(uint64_u *)&local_6d8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_6d8[24] = 0;
                *(uint64_u *)&local_6d8[32] = 0;
                *(uint64_u *)&local_6d8[40] = 0x3f800000;
                *(uint128_t *)&local_6d8[48] = 0;
                if ((uint32_t)sub_14031b0b0(((struct s_140140bc0_0 *)(local_5f8)), v11, 0, local_6d8) == 0) {
                    v26 = 0xc479c000;
                } else {
                    v27 = *(float_u *)&local_738[8] - a1->f0x38_f32;
                    if (!(v27 > -999.0f)) {
                        v26 = 0xc479c000;
                    } else {
                        v26 = as_u32(v27);
                    }
                }
                v28 = *(uint128_t *)&local_698[16];
                local_748 = v20;
                *(uint128_t *)local_6f8 = v_fadd32x4(v23, v28);
                *(uint128_t *)&local_6f8[16] = v_fsub32x4(v28, v23);
                sub_1453159b0(v25, local_6f8, &local_748);
                sub_144f65500(v25, local_738, 1, 0);
                *(uint64_u *)local_6d8 = 0x3f800000;
                *(uint64_u *)&local_6d8[8] = 0;
                *(uint64_u *)&local_6d8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_6d8[24] = 0;
                *(uint64_u *)&local_6d8[32] = 0;
                *(uint64_u *)&local_6d8[40] = 0x3f800000;
                *(uint128_t *)&local_6d8[48] = 0;
                if ((uint32_t)sub_14031b0b0(((struct s_140140bc0_0 *)(local_5f8)), v11, 0, local_6d8) == 0) {
                    v29 = 0xc479c000;
                } else {
                    v30 = *(float_u *)&local_738[8] - a1->f0x38_f32;
                    if (!(v30 > -999.0f)) {
                        v29 = 0xc479c000;
                    } else {
                        v29 = as_u32(v30);
                    }
                }
                v31 = *(uint128_t *)&local_698[32];
                local_748 = v20;
                *(uint128_t *)local_6f8 = v_fadd32x4(v23, v31);
                *(uint128_t *)&local_6f8[16] = v_fsub32x4(v31, v23);
                sub_1453159b0(v25, local_6f8, &local_748);
                sub_144f65500(v25, local_738, 1, 0);
                *(uint64_u *)local_6d8 = 0x3f800000;
                *(uint64_u *)&local_6d8[8] = 0;
                *(uint64_u *)&local_6d8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_6d8[24] = 0;
                *(uint64_u *)&local_6d8[32] = 0;
                *(uint64_u *)&local_6d8[40] = 0x3f800000;
                *(uint128_t *)&local_6d8[48] = 0;
                if ((uint32_t)sub_14031b0b0(((struct s_140140bc0_0 *)(local_5f8)), v11, 0, local_6d8) == 0) {
                    v32 = 0xc479c000;
                } else {
                    v33 = *(float_u *)&local_738[8] - a1->f0x38_f32;
                    if (!(v33 > -999.0f)) {
                        v32 = 0xc479c000;
                    } else {
                        v32 = as_u32(v33);
                    }
                }
                v34 = *(uint128_t *)&local_698[48];
                local_748 = v20;
                *(uint128_t *)local_6f8 = v_fadd32x4(v23, v34);
                *(uint128_t *)&local_6f8[16] = v_fsub32x4(v34, v23);
                sub_1453159b0(v25, local_6f8, &local_748);
                sub_144f65500(v25, local_738, 1, 0);
                *(uint64_u *)local_6d8 = 0x3f800000;
                *(uint64_u *)&local_6d8[8] = 0;
                *(uint64_u *)&local_6d8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_6d8[24] = 0;
                *(uint64_u *)&local_6d8[32] = 0;
                *(uint64_u *)&local_6d8[40] = 0x3f800000;
                *(uint128_t *)&local_6d8[48] = 0;
                if ((uint32_t)sub_14031b0b0(((struct s_140140bc0_0 *)(local_5f8)), v11, 0, local_6d8) == 0) {
                    v35 = 0xc479c000;
                } else {
                    v36 = *(float_u *)&local_738[8] - a1->f0x38_f32;
                    if (!(v36 > -999.0f)) {
                        v35 = 0xc479c000;
                    } else {
                        v35 = as_u32(v36);
                    }
                }
                v37 = *(uint128_t *)&local_698[64];
                local_748 = v20;
                *(uint128_t *)local_6f8 = v_fadd32x4(v23, v37);
                *(uint128_t *)&local_6f8[16] = v_fsub32x4(v37, v23);
                sub_1453159b0(v25, local_6f8, &local_748);
                sub_144f65500(v25, local_738, 1, 0);
                *(uint64_u *)local_6d8 = 0x3f800000;
                *(uint64_u *)&local_6d8[8] = 0;
                *(uint64_u *)&local_6d8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_6d8[24] = 0;
                *(uint64_u *)&local_6d8[32] = 0;
                *(uint64_u *)&local_6d8[40] = 0x3f800000;
                *(uint128_t *)&local_6d8[48] = 0;
                if ((uint32_t)sub_14031b0b0(((struct s_140140bc0_0 *)(local_5f8)), v11, 0, local_6d8) == 0) {
                    v17 = -999.0f;
                } else {
                    v17 = *(float_u *)&local_738[8] - a1->f0x38_f32;
                    if (__builtin_expect(!!(!(v17 > -999.0f)), 1)) {
                        v17 = -999.0f;
                    }
                }
                v38 = *(uint128_t *)&local_698[80];
                local_748 = v20;
                *(uint128_t *)local_6f8 = v_fadd32x4(v23, v38);
                *(uint128_t *)&local_6f8[16] = v_fsub32x4(v38, v23);
                sub_1453159b0(v25, local_6f8, &local_748);
                sub_144f65500(v25, local_738, 1, 0);
                *(uint64_u *)local_6d8 = 0x3f800000;
                *(uint64_u *)&local_6d8[8] = 0;
                *(uint64_u *)&local_6d8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_6d8[24] = 0;
                *(uint64_u *)&local_6d8[32] = 0;
                *(uint64_u *)&local_6d8[40] = 0x3f800000;
                *(uint128_t *)&local_6d8[48] = 0;
                if ((uint32_t)sub_14031b0b0(((struct s_140140bc0_0 *)(local_5f8)), v11, 0, local_6d8) == 0) {
                    v13 = v26;
                    v14 = v29;
                    v15 = v32;
                    v16 = v35;
                    v18 = -999.0f;
                } else {
                    v18 = *(float_u *)&local_738[8] - a1->f0x38_f32;
                    if (!(v18 > -999.0f)) {
                        v13 = v26;
                        v14 = v29;
                        v15 = v32;
                        v16 = v35;
                        v18 = -999.0f;
                    } else {
                        v13 = v26;
                        v14 = v29;
                        v15 = v32;
                        v16 = v35;
                    }
                }
            }
            VCALL(v10, 0)(v10, 1);
            v39 = (struct s_14031a940_35 *)a1->f0xf8_64;
            v39->f0x868_32 = v13;
            v39->f0x86c_32 = v14;
            v39->f0x870_32 = v15;
            v39->f0x874_32 = v16;
            v39->f0x878_f32 = v17;
            v39->f0x87c_f32 = v18;
            return (uint64_t)v39;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}

void *sub_14031b040(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (__builtin_expect(!!(((v2 == (uint64_t)&g_146d7aad0) | (v2 == 0)) == 0), 0)) {
            for (;;) {
                v2 = *(uint64_u *)v2;
                if (((v2 != 0) & (v2 != (uint64_t)&g_146d7aad0)) == 0) break;
            }
        }
        v1 = v2 == (uint64_t)&g_146d7aad0 ? a1 : NULL;
    }
    return v1;
}

void class_14667b360__vf1(void)
{
    return;
}

int32_t sub_14031b0b0(struct s_14031b0b0_0 *a1, void *a2, struct s_14031b0b0_2 *a3, void *a4)
{
    void *v1, *v8;
    bool v2;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint64_t v23;
    v256_t v24;
    uint8_t v25;
    struct s_1451d7070_2 *v26;
    uint8_t local_258[96];
    uint8_t local_1d8[256];
    uint8_t local_d8[72];
    uint8_t local_90[10];

    v1 = ((char *)((void *)a1)) + 1184;
    sub_145487a00(((struct s_1400d0610_32 *)(v1)));
    a1->f0x4c0_64 = 0x3f8000003f800000;
    v2 = a3 != NULL;
    if (v2) {
        v3 = *(uint128_u *)(((char *)((void *)a3)) + 248);
    } else {
        v3 = u128(0xffffffffffffffff, 0xffffffffffffffff);
    }
    if ((v_eq64x2(v3 & *(uint128_u *)(((char *)((void *)a1)) + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || (a1->f0x480_64 & (uint64_t)v3) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(v2), 0)) {
        a2 = *(ptr_u *)(a3->f0x8_64 + 32);
    }
    __chkstk();
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 1264);
    *(v256_u *)&local_258[64] = *(v256_u *)(((char *)((void *)a1)) + 1232);
    __chkstk();
    v5 = *(uint128_t *)&local_258[80];
    v6 = *(uint128_t *)(((char *)(a4)) + 48);
    v7 = *(uint128_t *)a4;
    v8 = ((char *)(a4)) + 32;
    v9 = *(uint128_t *)v8;
    v10 = *(uint128_t *)(((char *)(a4)) + 16);
    v11 = *(uint128_t *)&local_258[64];
    *(uint64_u *)local_90 = 0xffffffff00000000;
    *(uint16_u *)&local_90[8] = 0xffff;
    v12 = v_fsub32x4(v5, v6);
    v13 = v_shuffle32x4(v7, v9, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
    v15 = v_fsub32x4(v11, v6);
    v16 = v_shuffle32x4(v_shuffle32x4(v7, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v17 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
    v18 = v_shuffle32x4(v13, v14, 2, 6, 3, 7);
    v19 = (uint32_t)v12;
    v20 = v_fmuladd32x4(v16, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v17, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
    v21 = (uint32_t)v15;
    v22 = v_fmuladd32x4(v16, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v17)));
    *(uint128_t *)local_258 = v22;
    *(uint128_t *)&local_258[16] = v20;
    *(uint128_t *)&local_258[32] = v_fsub32x4(v_fmin_x86_32x4(v22, v20), v4);
    *(uint128_t *)&local_258[48] = v_fadd32x4(v_fmax_x86_32x4(v22, v20), v4);
    if (__builtin_expect(!!(v2), 0)) {
        v23 = a3->f0x10_32;
    } else {
        v23 = 0;
    }
    v24 = *(v256_u *)a4;
    *(v256_u *)&local_d8[32] = *(v256_u *)v8;
    *(v256_u *)local_d8 = v24;
    *(ptr_u *)&local_d8[64] = a3;
    sub_14031bc70(((struct s_14031bc70_0 *)(local_90)), v23);
    v25 = *(uint8_t *)(((char *)(sub_144febb80(a1))) + 31);
    v26 = (struct s_1451d7070_2 *)sub_1451d7080(v25, a2, ((struct class_14667b090 *)(local_1d8)));
    if ((uint8_t)sub_1451d70d0(v1, local_258, v26) == 0) {
        sub_1451d7060(((struct s_144feb6a0_0 *)(a1)), local_258, v26, ((struct s_140055dd0_32 *)(local_d8)));
    }
    return (uint32_t)a1->f0x4ba_16;
}

int8_t sub_14031b360(void *a1, void *a2, struct s_14031b360_2 *a3, void *a4)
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
    uint16_t v1, v55, v69;
    struct s_1451e4830_3 *v2;
    uint64_t v3, v4, v5, v13, v14, v17, v18, v19, v22, v23, v24, v27, v35, v37, v38, v39, v42, v43, v44,
        v47, v54, v58, v62, v66, v74, v81, v82, v106;
    uint128_t v6, v11, v21, v26, v29, v41, v46, v56, v57, v72, v75, v76, v77, v78, v85, v86, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105;
    v256_t v7, v8, v9, v10, v12, v15, v16, v20, v25, v28, v30, v31, v32, v33, v34, v36, v40, v45, v48,
        v49, v50, v51, v52, v53, v60, v61;
    void *v59, *v65, *v71, *v73, *v84, *v87;
    struct s_14031b360_32 *v63;
    struct s_14031b360_33 *v64;
    float v67;
    uint32_t v68, v80, v107;
    struct s_144feb6a0_2 *v70;
    struct s_14031b360_35 *v79, *v83;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint64_t local_180;
    uint8_t local_178[144];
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
    *(ptr_u *)&local_178[112] = a4;
    v2 = (struct s_1451e4830_3 *)a3->f0xa0_64;
    v3 = (uint64_t)v1 << 1;
    __chkstk();
    v4 = (uint64_t)&local_1b8 - ((uint32_t)(v3 + 15) & 0xfffffff0);
    *(ptr_u *)&local_178[128] = a1;
    *(uint64_u *)&local_178[120] = v4;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        if (v1 == 0) {
            *(uint32_u *)&local_178[140] = 0;
            return (uint8_t)*(uint32_u *)&local_178[140] & 1;
        }
        v5 = v4 + v3 - 2;
        v6 = v_eq32x4(xmm7, xmm7);
        v7 = concat256_128(ymm11h, xmm11);
        v8 = v_eq32x8(v7, v7);
        v9 = zext256_64((uint64_t)v1 - 1);
        v10 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
        v11 = trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000);
        v12 = xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        v14 = 0;
        do {
            v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v16 = or256(v15, v256(0x3, 0x2, 0x1, 0x0));
            v17 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v18 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v6);
            v19 = v_truncsats16to8x8(((uint128_t)v18 << 64) | v18);
            if (((uint8_t)v19 & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1)) = v1 + v14 - 1;
            }
            if (((uint8_t)(v19 >> 8) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 2) = v1 + v14 - 2;
            }
            v20 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
            v21 = extract32_256(v_shuffle16x16(v20, v20, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v22 = v_truncsats32to16x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 16) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 4) = v1 + v14 - 3;
            }
            v23 = v_truncsats32to16x4(extract128_256(v20, 128));
            v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 24) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 6) = v1 + v14 - 4;
            }
            v25 = or256(v15, v256(0x7, 0x6, 0x5, 0x4));
            v26 = v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
            v27 = v_truncsats32to16x4(v26);
            v28 = zext256_128((((uint128_t)v27 << 64) | v27) ^ v6);
            v29 = v_truncsats32to16x8(v10);
            v30 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v28, v28, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 8) = v1 + v14 - 5;
            }
            v31 = zext256_128(v_shuffle16x8(v26, v26, 0, 1, 2, 3, 4, 5, 4, 6) ^ v6);
            v32 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v31, v31, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 10) = v1 + v14 - 6;
            }
            v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v29);
            v34 = concat256_128(v29, v_truncsats32to16x8(xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v8)));
            v35 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128));
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 12) = v1 + v14 - 7;
            }
            if (((uint8_t)(v35 >> 24) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 14) = v1 + v14 - 8;
            }
            v36 = or256(v15, v256(0xb, 0xa, 0x9, 0x8));
            v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v6);
            v39 = v_truncsats16to8x8(((uint128_t)v38 << 64) | v38);
            if (((uint8_t)(v39 >> 32) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 16) = v1 + v14 - 9;
            }
            if (((uint8_t)(v39 >> 40) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 18) = v1 + v14 - 10;
            }
            v40 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
            v41 = extract32_256(v_shuffle16x16(v40, v40, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v42 = v_truncsats32to16x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v42 << 64) | v42) >> 48) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 20) = v1 + v14 - 11;
            }
            v43 = v_truncsats32to16x4(extract128_256(v40, 128));
            v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v44 << 64) | v44) >> 56) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 22) = v1 + v14 - 12;
            }
            v45 = or256(v15, v256(0xf, 0xe, 0xd, 0xc));
            v46 = v_sgt64x2(trunc128_256(v45) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
            v47 = v_truncsats32to16x4(v46);
            v48 = zext256_128((((uint128_t)v47 << 64) | v47) ^ v6);
            v49 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v48, v48, 1, 1, 1, 1)), v29);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 24) = v1 + v14 - 13;
            }
            v50 = zext256_128(v_shuffle16x8(v46, v46, 0, 1, 2, 3, 4, 5, 4, 6) ^ v6);
            v51 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v50, v50, 1, 1, 1, 1)), v29);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 26) = v1 + v14 - 14;
            }
            v52 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v29);
            v53 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), v8)), v29);
            v54 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128));
            if (((uint8_t)(v54 >> 48) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 28) = v1 + v14 - 15;
            }
            if (((uint8_t)(v54 >> 56) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 30) = v1 + v14 - 16;
            }
            v14 = v14 - 16;
            v13 = v13 + 16;
        } while (-(uint64_t)((uint32_t)((uint64_t)v1 + 15) & 0xfffffff0) != v14);
        v55 = v1;
    } else {
        *(uint32_u *)&local_178[8] = 0;
        *(uint8_t *)&local_178[12] = 0;
        *(uint64_u *)local_178 = v4;
        *(uint16_u *)&local_178[8] = v1;
        local_180 = (uint64_t)local_178;
        v56 = *(uint128_t *)(((char *)(a1)) + 1264);
        v57 = *(uint128_t *)(((char *)(a2)) + 16);
        local_1a8 = *(uint128_t *)a2;
        local_1b8 = v56;
        local_198 = v57;
        *(ptr_u *)(v4 - 16) = &local_180;
        sub_1451e4830(&local_1b8, &local_1a8, &local_198, v2, __unset(stack_28));
        v55 = *(uint16_u *)&local_178[10];
        if (*(uint8_t *)&local_178[12] == 1) {
            v58 = *(uint64_u *)local_178;
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
        }
        a1 = *(ptr_u *)&local_178[128];
    }
    v59 = *(ptr_u *)&local_178[112];
    v60 = *(v256_u *)v59;
    v61 = *(v256_u *)(((char *)(v59)) + 32);
    *(v256_u *)&local_178[64] = *(v256_u *)(((char *)(v59)) + 64);
    *(v256_u *)&local_178[32] = v61;
    *(v256_u *)local_178 = v60;
    __chkstk();
    v62 = v4 - 64;
    if (v55 == 0) {
        *(uint32_u *)&local_178[140] = 0;
        return (uint8_t)*(uint32_u *)&local_178[140] & 1;
    }
    *(ptr_u *)&local_178[96] = a2;
    *(ptr_u *)&local_178[104] = ((char *)(a1)) + 1184;
    v63 = (struct s_14031b360_32 *)sub_144febb80(a1);
    v64 = ((struct s_14031b360_33 *)(*(ptr_u *)&local_178[128]));
    v65 = *(ptr_u *)&local_178[120];
    *(uint32_u *)&local_178[140] = 0;
    v66 = 0;
    do {
        if ((v63->f0x1f_8 & 3) != 1) {
            v67 = as_f32(v63->f0x24_32);
        } else {
            v68 = v63->f0x20_32;
            v63->f0x24_32 = v68;
            v63->f0x1c_16 = 0xffff;
            v67 = as_f32(v68);
        }
        if (v67 == -3.4028235e38f) {
            return (uint8_t)*(uint32_u *)&local_178[140] & 1;
        }
        v69 = *(uint16_u *)(((char *)(v65)) + (v66 << 1));
        v70 = ((struct s_14443dcb0_2 *)(*(ptr_u *)(a3->f0x70_64 + ((uint64_t)v69 << 3))));
        if (v70 == NULL) goto continue_b62;
        v71 = (void *)a3->f0x88_64;
        if (__builtin_expect(!!(v71 != NULL), 0)) {
            v72 = *(uint128_u *)(((char *)(v71)) + ((uint32_t)v69 << 4));
            v73 = *(ptr_u *)(*(uint64_u *)&local_178[112] + 64);
            if (v73 != NULL) {
                v72 = v72 & *(uint128_u *)(((char *)(v73)) + 248);
            }
            if ((v_eq64x2(v72 & *(uint128_u *)(((char *)((void *)v64)) + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || (v64->f0x480_64 & (uint64_t)v72) != 0) goto continue_b62;
        }
        v74 = a3->f0x78_64 + ((uint32_t)v69 << 6);
        v75 = *(uint128_t *)v74;
        v76 = *(uint128_t *)(v74 + 16);
        v77 = *(uint128_t *)(v74 + 32);
        v78 = *(uint128_t *)(v74 + 48);
        v79 = ((struct s_140003340_34 *)(*(ptr_u *)&local_178[64]));
        if (v79 == NULL) {
            v80 = *(uint32_u *)&local_178[72];
            v81 = ((uint64_t)v80 & 0xffffffffffff0000) | 0xffff;
            v82 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v80 << 4);
            if (*(uint16_u *)(v82 + 8) == (uint16_t)(v80 >> 16)) {
                v83 = ((struct s_140003340_34 *)(*(ptr_u *)v82));
                if (v83 != NULL && v83->f0x10_32 != 0) {
                    if (v69 != 0xfffe) {
                        v81 = sub_1401c0010(v83, v69);
                        v64 = ((struct s_14031b360_33 *)(*(ptr_u *)&local_178[128]));
                    } else {
                        v81 = ((uint64_t)v80 & 0xffffffffffff0000) | 0xfffe;
                    }
                }
            }
        } else {
            v81 = sub_1401c0010(v79, v69);
            v64 = ((struct s_14031b360_33 *)(*(ptr_u *)&local_178[128]));
        }
        v84 = *(ptr_u *)&local_178[112];
        v85 = (uint32_t)v75;
        v86 = (uint32_t)v78;
        *(uint64_u *)&local_178[72] = ((uint64_t)(uint16_t)v81 << 32) | *(uint32_u *)&local_178[72] | 0xffff000000000000;
        v87 = *(ptr_u *)&local_178[96];
        v88 = *(uint128_t *)v84;
        v89 = *(uint128_t *)(((char *)(v84)) + 16);
        v90 = *(uint128_t *)(((char *)(v84)) + 32);
        v91 = v_fmuladd32x4(v88, v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)(((char *)(v84)) + 48));
        v92 = (uint32_t)v76;
        v93 = (uint32_t)v77;
        *(uint128_t *)local_178 = v_fmuladd32x4(v90, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v88, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
        v94 = v_shuffle32x4(v75, v77, 0, 4, 1, 5);
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v90, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v88, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
        v95 = v_shuffle32x4(v76, 0, 0, 4, 1, 5);
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v90, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v88, v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
        v96 = v_shuffle32x4(v_shuffle32x4(v75, v77, 2, 6, 3, 7), v_shuffle32x4(v76, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v97 = v_shuffle32x4(v94, v95, 0, 4, 1, 5);
        v98 = v_shuffle32x4(v94, v95, 2, 6, 3, 7);
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v90, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v91));
        v99 = *(uint128_t *)(((char *)((void *)v64)) + 1264);
        v100 = v_fsub32x4(*(uint128_t *)(((char *)(v87)) + 16), v78);
        v101 = v_fsub32x4(*(uint128_t *)v87, v78);
        v102 = (uint32_t)v100;
        v103 = v_fmuladd32x4(v96, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v97, v_shuffle32x4(v102, v102, 0, 0, 0, 0))));
        v104 = (uint32_t)v101;
        v105 = v_fmuladd32x4(v96, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmul32x4(v97, v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
        *(uint128_t *)v62 = v105;
        *(uint128_t *)(v4 - 48) = v103;
        *(uint128_t *)(v4 - 32) = v_fsub32x4(v_fmin_x86_32x4(v105, v103), v99);
        *(uint128_t *)(v4 - 16) = v_fadd32x4(v_fmax_x86_32x4(v105, v103), v99);
        if ((uint8_t)sub_1451d70d0(((void *)(*(uint64_u *)&local_178[104])), ((void *)(v62)), v70) == 0) {
            v106 = sub_144feb6a0(((struct s_144feb6a0_0 *)(v64)), ((void *)(v62)), v70, ((struct s_140055dd0_32 *)(local_178)));
            v107 = *(uint32_u *)&local_178[140];
            *(uint32_u *)&local_178[140] = ((uint64_t)v107 & 0xffffffffffffff00) | ((uint8_t)v107 | (uint8_t)v106);
        }
        v65 = *(ptr_u *)&local_178[120];
    continue_b62:
        v66 = v66 + 1;
    } while (v55 != v66);
    return (uint8_t)*(uint32_u *)&local_178[140] & 1;
}

uint64_t sub_14031bc70(struct s_14031bc70_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4, *v6, *v7;
    uint32_t v5;

    v1 = 0xffff;
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v4 = (void *)(v3 + v2);
    if (__builtin_expect(!!(*(uint16_u *)(((char *)(v4)) + 8) != (uint16_t)(a2 >> 16)), 0)) {
        v5 = 0;
    } else {
        v3 = *(uint64_u *)v4;
        if (v3 == 0) {
            v5 = 0;
        } else {
            v6 = *(ptr_u *)v3;
            v3 = VTCALL(v6, 128)(v3, v6, v2);
            if ((uint16_t)v3 == 0) {
                v5 = 0;
            } else {
                v5 = a2;
                v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v7 = (void *)(v3 + v2);
                if (*(uint16_u *)(((char *)(v7)) + 8) == (uint16_t)(a2 >> 16)) {
                    v3 = *(uint64_u *)v7;
                    if (v3 != 0 && *(uint32_u *)(v3 + 16) != 0) {
                        v3 = sub_1401c0010(((void *)(v3)), 0);
                        v1 = v3;
                    }
                }
            }
        }
    }
    a1->f0x0_32 = v5;
    a1->f0x4_16 = v1;
    a1->f0x6_16 = 0xffff;
    return v3;
}

struct class_14667b090 *class_14667b090::ctor_2(void *a2, void *a3)
{
    struct class_14667b090 *self = this;
    void *v1, *v2;
    uint128_t v3, v4;

    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_14667b090_vtbl *)((void *)&g_14667af70));
    self->f0x10_32 = 511;
    self->f0x14_64 = 0;
    *(v256_u *)&self->f0x30_64 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)self)) + 64;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 104) = 0x3f8000003f800000;
    v2 = ((char *)((void *)self)) + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3d23d70a00000000;
    self->f0x3c_32 = 1;
    self->vt = ((struct class_14667b090_vtbl *)((void *)&g_14667b090));
    self->f0x10_8 = 3;
    self->f0x5c_32 = 0;
    self->f0x4c_32 = 0;
    *(uint128_t *)v1 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)v1, 0, 1, 2, 7);
    v3 = *(uint128_t *)a2;
    v4 = v_shuffle32x4(*(uint128_t *)a3, 0x3d23d70a, 0, 1, 2, 4);
    self->f0x30_64 = v3;
    self->f0x38_32 = (uint32_t)(v3 >> 64);
    *(uint128_t *)v2 = v4;
    class_14667b090__vf24(self);
    return self;
}

void sub_14031be00(struct class_1463e5de0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v7, v8, v9, v10, v11, v12;
    uint8_t v4;
    float v5, v6;

    v1 = (uint128_t)a1->f0x34_64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v2 = (uint128_t)a1->f0x44_64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = v_fcmp_olt32x4(v1, v2);
    v4 = movemask64x2(v_shuffle32x4(v3, v3, 0, 0, 5, 5));
    if ((v4 & 2) != 0) {
        v5 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 7, 7));
    } else {
        v5 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 7, 7));
    }
    if ((v4 & 1) != 0) {
        v6 = as_f32((uint32_t)v2);
    } else {
        v6 = as_f32((uint32_t)v1);
    }
    *(float_u *)a3 = v6 * 0.1f;
    *(float_u *)a4 = v5 * 10.0f;
    v7 = v_fmul32x4(u128(0x3f28f5c33f000000, 0x3f28f5c33f000000), *(uint128_u *)&a1->f0x40_32);
    *(uint128_t *)a2 = v_shuffle32x4(v7, v7, 0, 1, -1, 4);
    v8 = insert128(0x3f000000, as_u32(0.5f * a1->f0x40_f32), 0, 32);
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v8, v8, 0, -1, -1, 4);
    v9 = insert128(0x3f000000, as_u32(0.5f * a1->f0x40_f32), 0, 32);
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v_shuffle32x4(v9, insert128(0x3f28f5c3, as_u32(0.66f * a1->f0x34_f32), 0, 32), 0, 4, -1, -1), v9, 0, 1, -1, 4);
    v10 = insert128(0x3f000000, as_u32(0.5f * a1->f0x30_f32), 0, 32);
    *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v10, insert128(0x3f28f5c3, as_u32(0.66f * a1->f0x44_f32), 0, 32), 0, 4, -1, -1), v10, 0, 1, -1, 4);
    v11 = insert128(0x3f000000, as_u32(0.5f * a1->f0x30_f32), 0, 32);
    *(uint128_t *)(((char *)(a2)) + 64) = v_shuffle32x4(v11, v11, 0, -1, -1, 4);
    v12 = v_fmul32x4(u128(0x3f28f5c33f000000, 0x3f28f5c33f000000), *(uint128_u *)&a1->f0x30_32);
    *(uint128_t *)(((char *)(a2)) + 80) = v_shuffle32x4(v12, v12, 0, 1, -1, 4);
    return;
}
