#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14115c8f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140005a50.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14005feb0.h"
#include "unsorted/140076c60.h"
#include "unsorted/140095400.h"
#include "unsorted/140095710.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400e9fd0.h"
#include "unsorted/14010a570.h"
#include "unsorted/140168500.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bc110.h"
#include "unsorted/140301860.h"
#include "unsorted/140321c30.h"
#include "unsorted/1403534f0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403dde80.h"
#include "unsorted/140682190.h"
#include "unsorted/1409cfa60.h"
#include "unsorted/140a2a660.h"
#include "unsorted/140da15d0.h"
#include "unsorted/140f17710.h"
#include "unsorted/142515930.h"
#include "unsorted/1425159f0.h"
#include "unsorted/142515b00.h"
#include "unsorted/142515ba0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f63f40.h"
#include "unsorted/144f65410.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fdb7f0.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1451ae770.h"
#include "unsorted/145254c50.h"
#include "unsorted/1452b3730.h"
#include "unsorted/145362640.h"
#include "unsorted/145647140.h"

void sub_14115c8f0(struct s_14115c8f0_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1, v2, v12, v14;
    uint32_t v3, v5, v6, v8, v13, v16, v21;
    struct s_14115c8f0_32 *v4;
    uint64_t v7, v9, v10, v17, v23, v24, v26, v28;
    bool v11;
    struct s_14115c8f0_33 *v15, *v19;
    void *v18, *v20, *v27;
    struct s_144e510e0_0 *v22;
    struct s_14115c8f0_34 *v25;

    if (a1->f0x60_64 == 0) {
        return;
    }
    v1 = a1->f0x1f0_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = 0;
        v2 = v1;
        for (;;) {
            a3 = *(uint64_u *)((void *)a1 + ((uint64_t)v3 << 3) + 368);
            if ((*(uint8_t *)(a3 + 181) & 1) != 0 || 0.0f >= *(float_u *)(a3 + 144)) {
                v4 = *(ptr_u *)&g_148759ae0;
                v5 = (a3 - v4->f0x0_64) / v4->f0x8_32;
                v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
                v7 = v4->f0x20_64;
                v8 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
                v4->f0x10_32 = v4->f0x10_32 - 1;
                v9 = v8 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | (v8 & 0xfffe0000);
                    v10 = v4->f0x20_64;
                    v11 = v7 == v10;
                    v4->f0x20_64 = v11 ? (v7 & 0xffffffff00000000) + v9 + 0x100000000 : v10;
                    if (v7 != v10) {
                        v7 = v11 ? v7 : v10;
                    } else {
                        break;
                    }
                }
                if (v4->f0x18_64 != 0) {
                    sub_140189080(v4, a3);
                    a3 = __clobbered_r8;
                }
                v12 = a1->f0x1f0_32;
                v13 = v12 - 1;
                a1->f0x1f0_32 = v13;
                *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v3 << 3) + 368) = *(uint64_u *)((void *)a1 + ((int64_t)v12 << 3) + 360);
                v3 = v3 - 1;
                v2 = v13;
            }
            v14 = v3 + 1;
            if (v14 >= v2) break;
            v3 = v14;
        }
    }
    if (v2 == 0) {
        return;
    }
    sub_14115ce00(a1, __noarg, a3);
    if ((uint8_t)sub_14115cdf0(a1->f0x4a4_8) != 0) {
        return;
    }
    sub_14115ce40(a1);
    v15 = (struct s_14115c8f0_33 *)sub_144fac3c0(*(uint64_u *)&g_14a95dee0 + 152, 24, 8);
    if (v15 != NULL) {
        v15->f0x10_8 = 0;
        *(uint128_u *)v15 = 0;
    }
    a1->f0x268_64 = (uint64_t)v15;
    v16 = a1->f0x1f0_32;
    v17 = (uint64_t)v16 * 1232;
    v18 = (void *)sub_144fac3c0(*(uint64_u *)&g_14a95dee0 + 152, v17, 16);
    v19 = (struct s_14115c8f0_33 *)a1->f0x268_64;
    v20 = (void *)v19->f0x8_64;
    if (v20 == NULL) {
        v19->f0x8_64 = (uint64_t)v18;
        v20 = v18;
    }
    v19->f0x0_32 = v16;
    v21 = v19->f0x4_32;
    if (v21 >= v16) {
        if (v21 > v16) {
            v22 = v20 + v17 + 1152;
            v23 = (uint64_t)v21 * 1232 - v17;
            do {
                sub_144e510e0((void *)v22 + 40);
                sub_144e510e0(v22);
                v22 = (void *)v22 + 1232;
                v23 = v23 - 1232;
            } while (v23 != 0);
        }
    } else {
        v24 = (uint64_t)v21 * 1232;
        v25 = v20 + v24;
        v26 = v17 - v24;
        do {
            if (v25 != NULL) {
                v27 = (void *)v25 + 512;
                *(v256_u *)((void *)v25 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v25 = v256(0, 0, 0, 0);
                v25->f0x20_64 = 0xffffffff00000000;
                v25->f0x28_16 = 0xffff;
                *(v256_u *)((void *)v25 + 80) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v25 + 64) = v256(0, 0, 0, 0);
                v25->f0x60_64 = 0xffffffff00000000;
                v25->f0x68_16 = 0xffff;
                *(v256_u *)((void *)v25 + 144) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v25 + 128) = v256(0, 0, 0, 0);
                v25->f0xa0_64 = 0xffffffff00000000;
                v25->f0xa8_16 = 0xffff;
                *(v256_u *)((void *)v25 + 208) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v25 + 192) = v256(0, 0, 0, 0);
                v25->f0xe0_64 = 0xffffffff00000000;
                v25->f0xe8_16 = 0xffff;
                *(v256_u *)((void *)v25 + 272) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v25 + 256) = v256(0, 0, 0, 0);
                v25->f0x120_64 = 0xffffffff00000000;
                v25->f0x128_16 = 0xffff;
                *(v256_u *)((void *)v25 + 336) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v25 + 320) = v256(0, 0, 0, 0);
                v25->f0x160_64 = 0xffffffff00000000;
                v25->f0x168_16 = 0xffff;
                *(v256_u *)((void *)v25 + 400) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v25 + 384) = v256(0, 0, 0, 0);
                v25->f0x1a0_64 = 0xffffffff00000000;
                v25->f0x1a8_16 = 0xffff;
                *(v256_u *)((void *)v25 + 464) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v25 + 448) = v256(0, 0, 0, 0);
                v25->f0x1e0_64 = 0xffffffff00000000;
                v25->f0x1e8_16 = 0xffff;
                *(v256_u *)((void *)v25 + 528) = v256(0, 0, 0, 0);
                *(v256_u *)v27 = v256(0, 0, 0, 0);
                v25->f0x220_64 = 0xffffffff00000000;
                v25->f0x228_16 = 0xffff;
                *(v256_u *)((void *)v25 + 592) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v25 + 576) = v256(0, 0, 0, 0);
                v25->f0x260_64 = 0xffffffff00000000;
                v25->f0x268_16 = 0xffff;
                *(v256_u *)((void *)v25 + 656) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v25 + 640) = v256(0, 0, 0, 0);
                v25->f0x2a0_64 = 0xffffffff00000000;
                v25->f0x2a8_16 = 0xffff;
                *(v256_u *)((void *)v25 + 720) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v25 + 704) = v256(0, 0, 0, 0);
                v25->f0x2e0_64 = 0xffffffff00000000;
                v25->f0x2e8_16 = 0xffff;
                *(v256_u *)((void *)v25 + 784) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v25 + 768) = v256(0, 0, 0, 0);
                v25->f0x320_64 = 0xffffffff00000000;
                v25->f0x328_16 = 0xffff;
                *(v256_u *)((void *)v25 + 848) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v25 + 832) = v256(0, 0, 0, 0);
                v25->f0x360_64 = 0xffffffff00000000;
                v25->f0x368_16 = 0xffff;
                *(v256_u *)((void *)v25 + 912) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v25 + 896) = v256(0, 0, 0, 0);
                v25->f0x3a0_64 = 0xffffffff00000000;
                v25->f0x3a8_16 = 0xffff;
                *(v256_u *)((void *)v25 + 976) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v25 + 960) = v256(0, 0, 0, 0);
                v25->f0x3e0_64 = 0xffffffff00000000;
                v25->f0x3e8_16 = 0xffff;
                *(v256_u *)((void *)v25 + 1040) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v25 + 1024) = v256(0, 0, 0, 0);
                v25->f0x420_64 = 0xffffffff00000000;
                v25->f0x428_16 = 0xffff;
                *(v256_u *)((void *)v25 + 1104) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v25 + 1088) = v256(0, 0, 0, 0);
                v25->f0x460_64 = 0xffffffff00000000;
                v25->f0x468_16 = 0xffff;
                v25->f0x480_64 = (uint64_t)v25;
                *(uint128_u *)((void *)v25 + 1160) = 0;
                v25->f0x498_64 = 0x8ffffffff;
                v25->f0x4a0_32 = 0;
                v25->f0x4a4_8 = 0;
                v25->f0x4a8_64 = (uint64_t)v27;
                *(uint128_t *)((void *)v25 + 1200) = 0;
                v25->f0x4c0_64 = 0xaffffffff;
                v25->f0x4c8_32 = 0;
                v25->f0x4cc_8 = 0;
            }
            v25 = (void *)v25 + 1232;
            v26 = v26 - 1232;
        } while (v26 != 0);
    }
    v19->f0x4_32 = v16;
    v28 = sub_14115d470(a1, a1->f0x268_64);
    *(uint8_t *)(a1->f0x268_64 + 16) = v28;
    return;
}

int8_t sub_14115cdf0(uint8_t a1)
{
    return (a1 & 0x11) == 1;
}

void sub_14115ce00(struct s_14115ce00_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1;

    if ((a1->f0x4a4_8 & 1) != 0) {
        v1 = (void *)a1 + 1024;
        sub_142515ba0(v1, __noarg, a3);
        sub_142515c30(v1, a1); return;
    }
    return;
}

void sub_14115ce40(struct s_14115ce40_0 *a1)
{
    uint128_t v1, v15, v16, v17, v18, v19, v21, v23, v24, v25, v26, v29, v37, v38, v39, v40, v43, v44,
        v45, v46;
    int64_t v2;
    uint64_t v3, v30, v31, v36;
    struct s_14115ce40_32 *v4;
    float v5, v7, v11, v13, v20, v22, v35, v41, v47, v48, v49, v51, v52, v53;
    struct s_14115ce40_33 *v6;
    uint8_t v8, v28;
    struct s_14115ce40_38 *v9;
    struct s_14115ce40_39 *v10;
    struct s_14115ce40_40 *v12;
    void *v14, *v42;
    bool v27;
    struct s_14115ce40_36 *v32;
    uint32_t v33;
    struct s_14115ce40_37 *v34;
    struct s_14115ce40_34 *v50;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    ((void (*)(FD_ANYARGS))sub_14115d310)(a1->f0x48_64,   &v1);
    if ((int32_t)a1->f0x1f0_32 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)a1 + (v2 << 3) + 368;
        v4 = *(ptr_u *)v3;
        v5 = f32_min_x86(as_f32((uint32_t)v1) * *(float_u *)&g_14abbef4c, v4->f0x90_f32);
        *(uint128_t *)((void *)v4 + 16) = *(uint128_t *)v4;
        local_10c = 0;
        local_d8 = *(uint128_t *)(*(uint64_u *)v3 + 16);
        sub_145362640(&local_d8, &local_10c);
        v6 = *(ptr_u *)v3;
        v7 = as_f32(local_10c);
        v8 = v6->f0xb6_8;
        if ((v8 & 4) != 0) {
            v6->f0xb6_8 = (v8 & 0xfd) | ((v7 > 0.0f) << 1);
            v9 = *(ptr_u *)v3;
            if ((v9->f0xb6_8 & 2) != 0) {
                v10 = (struct s_14115ce40_39 *)sub_140f177d0(a1->f0x280_32, a1->f0x284_32);
                if (v10 == NULL) {
                    v11 = 2.0f;
                } else {
                    v12 = (struct s_14115ce40_40 *)v10->f0x10_64;
                    if (v12->f0x1ec_8 != 1) {
                        v11 = 2.0f;
                    } else {
                        v13 = v12->f0x1e8_f32;
                        if (0.0f > v13) goto L_b18;
                        v11 = f32_min_x86(10.0f, v13);
                        if (!(v11 > 0.0f)) goto L_b18;
                    }
                }
                v14 = (void *)v9 + 32;
                v15 = *(uint128_t *)v14;
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                v20 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18));
                if (!(v20 > 0.3f)) {
                    v21 = 0;
                } else {
                    v22 = v5 * v11 * v20;
                    if (!(v20 > v22)) {
                        v21 = 0;
                    } else {
                        v23 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
                        v24 = rcpps(v23);
                        v21 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v15), v15);
                    }
                }
                *(uint128_t *)v14 = v21;
                v9 = *(ptr_u *)v3;
            }
        L_b18:
            *(uint128_t *)v9 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), *(uint128_t *)((void *)v9 + 32), *(uint128_u *)v9);
        } else {
            v25 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), *(uint128_u *)((void *)v6 + 32));
            v26 = *(uint128_t *)v6;
            v27 = v7 > 0.0f;
            if (v27) {
                v28 = v8;
            } else {
                v29 = v_fadd32x4(v25, v26);
                local_108 = v26;
                local_f8 = v29;
                v30 = sub_140682960(&local_108, &local_f8, &local_e8);
                v6 = *(ptr_u *)v3;
                if ((uint8_t)v30 == 0) {
                    *(uint128_t *)v6 = v29;
                    goto continue_b6;
                }
                v28 = v6->f0xb6_8;
            }
            v6->f0xb6_8 = v28 | 2;
            v31 = *(uint64_u *)v3 + 182;
            *(uint8_t *)v31 = *(uint8_t *)v31 | 4;
            v32 = (struct s_14115ce40_36 *)sub_140f177d0(a1->f0x280_32, a1->f0x284_32);
            if (v32 == NULL) {
                v33 = 0x3f000000;
            } else {
                v34 = (struct s_14115ce40_37 *)v32->f0x10_64;
                if (v34->f0x1ec_8 != 1) {
                    v33 = 0x3f000000;
                } else {
                    v35 = v34->f0x1e4_f32;
                    v33 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 < 0.01f), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v35)), 0, 32));
                }
            }
            v36 = *(uint64_u *)v3 + 32;
            *(uint128_t *)v36 = v_fmul32x4(v_shuffle32x4((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0), *(uint128_u *)v36);
            v37 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39));
            if (!(v41 > 0.0f)) goto continue_b6;
            if (!v27) {
                *(uint128_t *)*(uint64_u *)v3 = local_e8;
            }
            v42 = *(ptr_u *)v3;
            v43 = *(uint128_t *)v42;
            v44 = v_fsub32x4(v43, v26);
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
            v48 = as_f32(rsqrtss(as_u32(v47)));
            v49 = v5 * (1.0f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(f32_fma(f32_fma(-0.5f, v48 * v48 * v47, 0.5f), v48, v48) * v47)) / v41);
            if (v49 > 0.0f) {
                *(uint128_t *)v42 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0), *(uint128_u *)(v42 + 32), v43);
            }
        }
    continue_b6:
        v50 = *(ptr_u *)v3;
        v51 = v50->f0xa0_f32;
        v52 = -0.5f * v50->f0x90_f32;
        v50->f0xa4_f32 = v51;
        v53 = v50->f0xa8_f32;
        v50->f0xa0_f32 = f32_fma(as_f32((uint32_t)as_u128(exp2f(v5 / v52))), v51 - v53, v53);
        sub_14115d380(v50);
        v2 = v2 + 1;
    } while (v2 < (int32_t)a1->f0x1f0_32);
    return;
}

void sub_14115d310(struct s_14115d350_0 *a1)
{
    (void)((uint8_t)sub_14115d350(a1) == 0);
    return;
}

int8_t sub_14115d350(struct s_14115d350_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = sub_144e238f0(a1->f0x9c_32);
        if ((uint8_t)v1 == 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_14115d380(void *a1)
{
    uint64_t v1;
    uint8_t v2;
    void *v3, *v4;

    v1 = sub_145254c50(0);
    v2 = (uint8_t)v1 ^ 1;
    if (((a1 == NULL) | v2) != 0) {
        return (v1 & 0xffffffffffffff00) | v2;
    }
    v3 = (void *)sub_144e76200();
    v4 = (void *)VCALL(v3, 16)(v3, 1, 0);
    if ((uint8_t)(uint64_t)v4 != 0 || *(int8_t *)&g_14ab75da8 < 0) {
        return (uint64_t)v4;
    }
    if (*(uint64_u *)&g_148759b78 == (uint64_t)a1) {
        v4 = (void *)&g_148759b50;
    } else if (*(uint64_u *)&g_148759ba8 == (uint64_t)a1) {
        v4 = (void *)&g_148759b80;
    } else if (*(uint64_u *)&g_148759bd8 == (uint64_t)a1) {
        v4 = (void *)&g_148759bb0;
    } else if (*(uint64_u *)&g_148759c08 == (uint64_t)a1) {
        v4 = (void *)&g_148759be0;
    } else if (*(uint64_u *)&g_148759c38 == (uint64_t)a1) {
        v4 = (void *)&g_148759c10;
    } else if (*(uint64_u *)&g_148759c68 == (uint64_t)a1) {
        v4 = (void *)&g_148759c40;
    } else if (*(uint64_u *)&g_148759c98 == (uint64_t)a1) {
        v4 = (void *)&g_148759c70;
    } else {
        if (*(uint64_u *)&g_148759cc8 != (uint64_t)a1) {
            return (uint64_t)v4;
        }
        v4 = (void *)&g_148759ca0;
    }
    *(uint128_t *)(v4 + 16) = *(uint128_t *)a1;
    return (uint64_t)v4;
}

int32_t sub_14115d470(struct s_14115d470_0 *a1, struct s_14115d470_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v43, v59, v182;
    struct s_14115d470_47 *v2;
    uint8_t v3;
    uint32_t v4, v13, v68, v84, v132, v139, v152, v163, v189;
    v256_t v5, v6, v7, v9, v10, v71, v72, v73, v75, v76, v94, v95, v142, v164, v165, v166, v167, v168,
        v169, v190, v191, v192, v193, v194, v195;
    uint64_t v8, v15, v16, v17, v18, v47, v56, v57, v58, v60, v62, v65, v82, v83, v85, v87, v90, v92,
        v100, v105, v106, v107, v109, v110, v111, v112, v113, v114, v115, v117, v118, v119, v120, v121,
        v122, v125, v126, v128, v133, v134, v136, v137, v140, v147, v148, v151, v155, v156, v157, v160,
        v161, v162, v175, v177, v181, v183, v186, v207, v209, v213, v216, v217, v218;
    struct s_14115d470_51 *v11;
    struct s_14115d470_52 *v12;
    bool v14;
    struct s_14115d470_53 *v19;
    void *v20, *v46, *v63, *v67, *v69, *v70, *v74, *v93, *v96, *v99, *v103, *v108, *v116, *v135, *v141,
        *v143, *v144, *v146, *v149, *v150, *v159, *v170, *v173, *v196, *v205;
    uint128_t v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v44, v45, v49, v50, v51, v52, v54, v55, v64, v78, v79, v80, v81, v104, v129,
        v130, v171, v172, v197, v198, v200, v201, v202, v203, v204;
    struct s_14115d470_56 *v48;
    struct s_14115d470_57 *v53;
    int64_t v61, v66, v102, v184, v214;
    struct s_14115d470_60 *v77;
    uint16_t v86, v123, v127, v131, v138, v145, v176, v208;
    struct s_14115d470_65 *v88, *v89;
    struct s_14115d470_62 *v91;
    struct s_14115d470_66 *v97;
    struct s_14115d470_64 *v98;
    struct s_14115d470_68 *v101;
    struct s_14115d470_69 *v124;
    struct s_14115d470_32 *v153, *v158, *v174;
    struct s_14115d470_33 *v154, *v178, *v179;
    struct s_14115d470_36 *v180;
    struct s_14115d470_37 *v185;
    struct s_14115d470_41 *v187;
    struct s_14115d470_40 *v188;
    struct s_14115d470_42 *v199, *v206;
    struct s_14115d470_46 *v210, *v211;
    struct s_14115d470_44 *v212;
    struct s_14115d470_45 *v215;
    uint8_t local_5ae8[40];
    uint8_t local_5ac0[88];
    uint8_t local_5a68[1045];
    uint8_t local_5648[400];
    uint8_t local_54b8[56];
    uint8_t local_5288[12];
    uint8_t local_4e58[1072];
    uint8_t local_4a28[1072];
    uint8_t local_45f8[1072];
    uint8_t local_41c8[1072];
    uint8_t local_3d98[1072];
    uint8_t local_3968[1072];
    uint8_t local_3538[1072];
    uint8_t local_3108[1072];
    uint8_t local_2cd8[1072];
    uint8_t local_28a8[1072];
    uint8_t local_2478[1072];
    uint8_t local_2048[1072];
    uint8_t local_1c18[1072];
    uint8_t local_17e8[40];
    uint8_t local_17c0[1024];
    uint8_t local_13c0[120];
    uint8_t local_1348[96];
    uint8_t local_12e8[40];
    uint8_t local_12c0[1133];
    uint8_t local_e48[400];
    uint8_t local_cb8[572];
    uint8_t local_a78[40];
    uint8_t local_a50[1024];
    uint8_t local_650[109];
    uint8_t local_5d8[400];
    uint8_t local_448[572];
    uint8_t local_208[12];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[80];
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
    __chkstk();
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a1->f0x1f0_32;
    *(ptr_u *)&local_e8[56] = a2;
    *(ptr_u *)&local_e8[72] = a1;
    if (v1 > 1) {
        v2 = (struct s_14115d470_47 *)a1->f0x60_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = *(float_u *)(*(uint64_u *)(v2->f0x28_64 + 16) + 308) > 1e-6f;
        }
        *(uint32_u *)&local_e48[368] = 0;
        *(uint128_u *)&local_e48[376] = 0;
        *(ptr_u *)&local_e48[392] = local_cb8;
        *(uint32_u *)&local_e48[384] = 6;
        *(uint64_u *)&local_cb8[48] = 128;
        *(uint32_u *)&local_cb8[568] = 0;
        sub_14115f7c0(local_5ae8);
        if (*(uint8_t *)(*(uint64_u *)local_5ae8 + 30) != 3) {
            memcpy(local_12e8, local_5ae8, 1424);
        } else {
            v4 = *(uint32_u *)&local_5ae8[36];
            *(v256_u *)local_12e8 = *(v256_u *)local_5ae8;
            *(uint64_u *)&local_12e8[32] = 256;
            if (v4 != 0) {
                if (v4 >= 257) {
                    *(uint32_u *)&local_12e8[32] = v4;
                }
                memcpy(local_12c0, local_5ac0, (uint64_t)v4 << 2);
                *(uint32_u *)&local_12e8[36] = v4;
            }
            v5 = *(v256_u *)&local_5a68[936];
            v6 = *(v256_u *)&local_5a68[1013];
            v7 = *(v256_u *)&local_5a68[1000];
            v8 = *(uint64_u *)&local_5648[32];
            *(v256_u *)&local_12c0[1056] = *(v256_u *)&local_5a68[968];
            v9 = *(v256_u *)local_5648;
            *(v256_u *)&local_12c0[1101] = v6;
            *(v256_u *)&local_12c0[1088] = v7;
            *(v256_u *)&local_12c0[1024] = v5;
            *(uint64_u *)&local_e48[32] = v8;
            *(v256_u *)local_e48 = v9;
            memcpy(&local_e48[48], &local_5648[48], 144);
            v10 = *(v256_u *)&local_5648[204];
            *(v256_u *)&local_e48[192] = *(v256_u *)&local_5648[192];
            *(v256_u *)&local_e48[204] = v10;
            a2 = *(ptr_u *)&local_e8[56];
        }
        *(ptr_u *)local_12e8 = local_e48;
        sub_1400e9fd0(local_5648);
        v11 = *(ptr_u *)&local_e8[72];
        sub_14115f110(v11, local_12e8, 0);
        *(uint8_t *)&local_12c0[1125] = 1;
        v12 = (struct s_14115d470_52 *)sub_144febb80(local_12e8);
        v12->f0xeb_8 = 0;
        *(ptr_u *)&local_e8[64] = v12;
        v13 = v11->f0x1f0_32;
        v14 = v3 == 0;
        if (v14) {
            if (v13 == 0) {
                v15 = 0;
                v16 = (uint64_t)local_5ae8;
            } else {
                __chkstk();
                v15 = (uint64_t)local_5ae8 - (((uint64_t)v13 << 4) + ((uint64_t)v13 << 6));
                v16 = v15;
            }
            *(uint64_u *)local_208 = v15;
            local_1f8 = 0;
            *(uint32_u *)&local_208[8] = v13;
            sub_142515930(*(uint64_u *)&local_e8[64], local_208, &local_1f8);
            a2 = *(ptr_u *)&local_e8[56];
        } else if (v13 == 0) {
            v16 = (uint64_t)local_5ae8;
        } else {
            __chkstk();
            v16 = (uint64_t)local_5ae8 - (((uint64_t)v13 << 5) + ((uint64_t)v13 << 6));
            v17 = v16;
            do {
                *(uint128_u *)(v17 + 10) = 0;
                *(uint128_u *)v17 = 0;
                v18 = v17 + 31;
                *(uint8_t *)v18 = *(uint8_t *)v18 & 0xc0;
                *(v256_u *)(v17 + 48) = v256(0, 0, 0, 0);
                *(uint64_u *)(v17 + 80) = 0;
                *(uint8_t *)(v17 + 30) = 9;
                v17 = v17 + 96;
            } while (v17 != (uint64_t)local_5ae8);
            v19 = *(ptr_u *)&local_e8[64];
            v19->f0xd0_32 = *(uint8_t *)(v16 + 30);
            v19->f0xc8_32 = 96;
            v19->f0xc0_64 = v16;
            v19->f0xe9_8 = v13;
            v19->f0xd8_64 = 0;
            v19->f0xe0_32 = 0;
        }
        v20 = *(ptr_u *)(*(uint64_u *)&local_e8[72] + 368);
        v21 = *(uint128_t *)(v20 + 16);
        v22 = v_fsub32x4(*(uint128_t *)v20, v21);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
        v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
        v29 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
        v30 = v_fmuladd32x4(v_fneg32x4(v29), 0x3f80000000000000, v_fmul32x4(v28, 0x3f800000));
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v33) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v27 = 0x3f80000000000000;
            v34 = 0x3f800000;
            v35 = u128(0x3f800000, 0x0);
        } else {
            v36 = rsqrtps(v33);
            v34 = v_fmul32x4(v30, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v33, v_fmul32x4(v36, v36)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36));
            v35 = v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7), v29));
        }
        v37 = v_shuffle32x4(v27, 0, 0, 4, 1, 5);
        v38 = v_shuffle32x4(v34, v35, 0, 4, 1, 5);
        v39 = (uint32_t)v21;
        v40 = v_shuffle32x4(v_shuffle32x4(v34, v35, 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v41 = v_shuffle32x4(v38, v37, 0, 4, 1, 5);
        v42 = v_shuffle32x4(v38, v37, 2, 6, 3, 7);
        v43 = *(uint32_u *)(*(uint64_u *)&local_e8[72] + 496);
        v44 = v_fmuladd32x4(v40, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v41)));
        if (v43 < 1) {
            v45 = v44;
        } else {
            v46 = *(ptr_u *)&local_e8[72];
            v47 = 0;
            v45 = v44;
            do {
                v48 = *(ptr_u *)(v46 + (v47 << 3) + 368);
                v47 = v47 + 1;
                v49 = v48->f0x0_32;
                v50 = v48->f0x4_32;
                v51 = v48->f0x8_32;
                v52 = v_fmuladd32x4(v40, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v41)));
                v44 = v_fmin_x86_32x4(v44, v52);
                v45 = v_fmax_x86_32x4(v45, v52);
            } while ((uint64_t)v43 != v47);
        }
        v53 = *(ptr_u *)&local_e8[64];
        v53->f0xb0_32 = 4;
        *(uint128_t *)((void *)v53 + 48) = v34;
        *(uint128_t *)((void *)v53 + 64) = v27;
        *(uint128_t *)((void *)v53 + 80) = v35;
        v54 = v_fmul32x4(v_fadd32x4(v44, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v55 = (uint32_t)v54;
        *(uint128_t *)((void *)v53 + 96) = v_fmuladd32x4(v35, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v34)));
        *(uint128_t *)((void *)v53 + 112) = v_fsub32x4(v45, v54);
        v56 = 0;
        do {
            v57 = (uint64_t)local_5a68 + v56;
            v58 = v57 - 80;
            *(uint64_u *)(v57 - 128) = v58;
            *(uint128_u *)(v57 - 120) = 0;
            *(uint64_u *)(v57 - 104) = 0x10ffffffff;
            *(uint32_u *)(v57 - 96) = 0;
            *(uint8_t *)(v57 - 92) = 0;
            *(v256_u *)(v57 - 64) = v256(0, 0, 0, 0);
            *(v256_u *)v58 = v256(0, 0, 0, 0);
            *(uint64_u *)(v57 - 48) = 0xffffffff00000000;
            *(uint16_u *)(v57 - 40) = 0xffff;
            *(v256_u *)v57 = v256(0, 0, 0, 0);
            *(v256_u *)(v57 - 16) = v256(0, 0, 0, 0);
            *(uint64_u *)(v57 + 16) = 0xffffffff00000000;
            *(uint16_u *)(v57 + 24) = 0xffff;
            *(v256_u *)(v57 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v57 + 48) = v256(0, 0, 0, 0);
            *(uint64_u *)(v57 + 80) = 0xffffffff00000000;
            *(uint16_u *)(v57 + 88) = 0xffff;
            *(v256_u *)(v57 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(v57 + 112) = v256(0, 0, 0, 0);
            *(uint64_u *)(v57 + 144) = 0xffffffff00000000;
            *(uint16_u *)(v57 + 152) = 0xffff;
            *(v256_u *)(v57 + 192) = v256(0, 0, 0, 0);
            *(v256_u *)(v57 + 176) = v256(0, 0, 0, 0);
            *(uint64_u *)(v57 + 208) = 0xffffffff00000000;
            *(uint16_u *)(v57 + 216) = 0xffff;
            *(v256_u *)(v57 + 256) = v256(0, 0, 0, 0);
            *(v256_u *)(v57 + 240) = v256(0, 0, 0, 0);
            *(uint64_u *)(v57 + 272) = 0xffffffff00000000;
            *(uint16_u *)(v57 + 280) = 0xffff;
            *(v256_u *)(v57 + 320) = v256(0, 0, 0, 0);
            *(v256_u *)(v57 + 304) = v256(0, 0, 0, 0);
            *(uint64_u *)(v57 + 336) = 0xffffffff00000000;
            *(uint16_u *)(v57 + 344) = 0xffff;
            *(v256_u *)(v57 + 384) = v256(0, 0, 0, 0);
            *(v256_u *)(v57 + 368) = v256(0, 0, 0, 0);
            *(uint64_u *)(v57 + 400) = 0xffffffff00000000;
            *(uint16_u *)(v57 + 408) = 0xffff;
            *(v256_u *)(v57 + 448) = v256(0, 0, 0, 0);
            *(v256_u *)(v57 + 432) = v256(0, 0, 0, 0);
            *(uint64_u *)(v57 + 464) = 0xffffffff00000000;
            *(uint16_u *)(v57 + 472) = 0xffff;
            *(v256_u *)(v57 + 512) = v256(0, 0, 0, 0);
            *(v256_u *)(v57 + 496) = v256(0, 0, 0, 0);
            *(uint64_u *)(v57 + 528) = 0xffffffff00000000;
            *(uint16_u *)(v57 + 536) = 0xffff;
            *(v256_u *)(v57 + 576) = v256(0, 0, 0, 0);
            *(v256_u *)(v57 + 560) = v256(0, 0, 0, 0);
            *(uint64_u *)(v57 + 592) = 0xffffffff00000000;
            *(uint16_u *)(v57 + 600) = 0xffff;
            *(v256_u *)(v57 + 640) = v256(0, 0, 0, 0);
            *(v256_u *)(v57 + 624) = v256(0, 0, 0, 0);
            *(uint64_u *)(v57 + 656) = 0xffffffff00000000;
            *(uint16_u *)(v57 + 664) = 0xffff;
            *(v256_u *)(v57 + 704) = v256(0, 0, 0, 0);
            *(v256_u *)(v57 + 688) = v256(0, 0, 0, 0);
            *(uint64_u *)(v57 + 720) = 0xffffffff00000000;
            *(uint16_u *)(v57 + 728) = 0xffff;
            *(v256_u *)(v57 + 768) = v256(0, 0, 0, 0);
            *(v256_u *)(v57 + 752) = v256(0, 0, 0, 0);
            *(uint64_u *)(v57 + 784) = 0xffffffff00000000;
            *(uint16_u *)(v57 + 792) = 0xffff;
            *(v256_u *)(v57 + 832) = v256(0, 0, 0, 0);
            *(v256_u *)(v57 + 816) = v256(0, 0, 0, 0);
            *(uint64_u *)(v57 + 848) = 0xffffffff00000000;
            *(uint16_u *)(v57 + 856) = 0xffff;
            *(v256_u *)(v57 + 896) = v256(0, 0, 0, 0);
            *(v256_u *)(v57 + 880) = v256(0, 0, 0, 0);
            *(uint64_u *)(v57 + 912) = 0xffffffff00000000;
            *(uint16_u *)(v57 + 920) = 0xffff;
            v56 = v56 + 1072;
        } while (v56 != 0x4300);
        v59 = *(uint32_u *)(*(uint64_u *)&local_e8[72] + 496);
        if (v14) {
            if (v59 < 1) {
                v60 = (uint64_t)local_12e8;
            } else {
                *(uint64_u *)&local_e8[64] = sub_14010a570(local_a78);
                v61 = 0;
                v62 = (uint64_t)local_5ae8;
                do {
                    *(uint32_u *)&local_5d8[368] = 0;
                    *(uint128_u *)&local_5d8[376] = 0;
                    *(ptr_u *)&local_5d8[392] = local_448;
                    *(uint32_u *)&local_5d8[384] = 6;
                    *(uint64_u *)&local_448[48] = 128;
                    *(uint32_u *)&local_448[568] = 0;
                    sub_1425159f0(local_a78);
                    v63 = *(ptr_u *)(*(uint64_u *)&local_e8[72] + (v61 << 3) + 368);
                    v64 = *(uint128_t *)(v63 + 16);
                    local_108 = *(uint128_t *)v63;
                    local_118 = v64;
                    sub_140682df0(*(uint64_u *)&local_e8[64], &local_118, &local_108);
                    sub_144f65410(local_a78, v62);
                    sub_142515b00(local_12e8, local_a78);
                    *(uint64_u *)&local_448[48] = 128;
                    *(uint32_u *)&local_5d8[388] = 0;
                    v65 = *(uint64_u *)&local_5d8[392];
                    if ((uint64_t)local_448 != v65 && v65 != 0) {
                        sub_144d9c130(v65);
                    }
                    *(uint32_u *)&local_5d8[384] = 6;
                    *(uint64_u *)&local_5d8[392] = 0;
                    sub_144f67c80(local_a78);
                    v61 = v61 + 1;
                    v62 = v62 + 1072;
                } while (v61 < *(int32_u *)(*(uint64_u *)&local_e8[72] + 496));
                v60 = (uint64_t)local_a78;
                a2 = *(ptr_u *)&local_e8[56];
            }
        } else if (v59 < 1) {
            v60 = (uint64_t)local_12e8;
        } else {
            *(ptr_u *)&local_e8[40] = local_650;
            *(ptr_u *)&local_e8[48] = local_13c0;
            *(ptr_u *)&local_e8[32] = local_1348;
            *(uint64_u *)&local_e8[24] = sub_14010a570(local_a78);
            v66 = 0;
            do {
                *(uint32_u *)&local_5d8[368] = 0;
                *(uint128_u *)&local_5d8[376] = 0;
                *(ptr_u *)&local_5d8[392] = local_448;
                *(uint32_u *)&local_5d8[384] = 6;
                *(uint64_u *)&local_448[48] = 128;
                *(uint32_u *)&local_448[568] = 0;
                sub_14115f760(local_17e8);
                if (*(uint8_t *)(*(uint64_u *)local_17e8 + 30) != 3) {
                    memcpy(local_a78, local_17e8, 1280);
                    v67 = *(ptr_u *)&local_e8[72];
                } else {
                    v68 = *(uint32_u *)&local_17e8[36];
                    v67 = *(ptr_u *)&local_e8[72];
                    *(v256_u *)local_a78 = *(v256_u *)local_17e8;
                    *(uint64_u *)&local_a78[32] = 256;
                    if (v68 != 0) {
                        if (v68 >= 257) {
                            *(uint32_u *)&local_a78[32] = v68;
                        }
                        memcpy(local_a50, local_17c0, (uint64_t)v68 << 2);
                        *(uint32_u *)&local_a78[36] = v68;
                    }
                    v69 = *(ptr_u *)&local_e8[48];
                    v70 = *(ptr_u *)&local_e8[32];
                    v71 = *(v256_u *)v69;
                    v72 = *(v256_u *)(v69 + 32);
                    v73 = *(v256_u *)(v69 + 64);
                    v74 = *(ptr_u *)&local_e8[40];
                    *(v256_u *)(v74 + 77) = *(v256_u *)(v69 + 77);
                    *(v256_u *)(v74 + 64) = v73;
                    *(v256_u *)(v74 + 32) = v72;
                    *(v256_u *)v74 = v71;
                    v75 = *(v256_u *)v70;
                    v76 = *(v256_u *)(v70 + 32);
                    *(v256_u *)&local_5d8[64] = *(v256_u *)(v70 + 64);
                    *(v256_u *)&local_5d8[32] = v76;
                    *(v256_u *)local_5d8 = v75;
                }
                *(ptr_u *)local_a78 = local_5d8;
                v77 = *(ptr_u *)(v67 + (v66 << 3) + 368);
                v78 = v77->f0xa0_32;
                v79 = v77->f0xa4_32;
                v80 = *(uint128_t *)v77;
                v81 = *(uint128_t *)((void *)v77 + 16);
                *(uint128_t *)local_17e8 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                local_128 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
                *(uint128_t *)local_e8 = v80;
                local_f8 = v81;
                *(ptr_u *)(v16 - 16) = local_17e8;
                sub_140da2d70(*(uint64_u *)&local_e8[24], &local_f8, local_e8, &local_128, __unset(stack_28));
                v82 = (uint64_t)local_5a68 + v66 * 1072;
                v83 = v82 - 128;
                v84 = *(uint32_u *)(v82 - 96);
                *(uint64_u *)&local_5d8[376] = v83;
                if (v84 == 3) {
                    sub_144e710b0(v83);
                }
                v85 = *(uint64_u *)v83;
                if (v85 == 0) {
                    sub_144ec6720();
                    v86 = *(uint16_u *)(v82 - 100);
                    v87 = (uint32_t)v86 << 6;
                    v88 = (struct s_14115d470_65 *)sub_144f97130(v87);
                    if (v86 != 0 && v88 != NULL) {
                        v89 = v88;
                        do {
                            *(v256_u *)((void *)v89 + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v89 = v256(0, 0, 0, 0);
                            v89->f0x20_64 = 0xffffffff00000000;
                            v89->f0x28_16 = 0xffff;
                            v89 = (void *)v89 + 64;
                        } while ((uint64_t)v89 != (uint64_t)v88 + v87);
                    }
                    *(ptr_u *)v83 = v88;
                    sub_144ec6670();
                    *(uint8_t *)(v82 - 92) = 1;
                    v85 = *(uint64_u *)v83;
                }
                sub_144f65500(*(uint64_u *)local_a78, v85, *(uint16_u *)(v82 - 100), 0);
                *(uint64_u *)(*(uint64_u *)local_a78 + 16) = v83;
                v90 = sub_14010a570(local_a78);
                v91 = *(ptr_u *)&local_e8[64];
                v92 = v91->f0xe8_8;
                v93 = (void *)v91->f0xc0_64;
                v91->f0xe8_8 = v92 + 1;
                v94 = *(v256_u *)v90;
                v95 = *(v256_u *)(v90 + 32);
                v96 = v93 + ((uint32_t)(v92 * 3) << 5);
                *(v256_u *)(v96 + 64) = *(v256_u *)(v90 + 64);
                *(v256_u *)(v96 + 32) = v95;
                *(v256_u *)v96 = v94;
                if (*(uint8_t *)&local_650[102] == 1 && *(uint32_u *)(*(uint64_u *)&local_e8[64] + 224) != 0) {
                    v97 = *(ptr_u *)&local_e8[64];
                    *(uint128_u *)(v97->f0xd8_64 + ((uint64_t)((uint32_t)v97->f0xe8_8 - 1) << 4)) = *(uint128_t *)&local_650[8];
                }
                *(uint64_u *)&local_448[48] = 128;
                *(uint32_u *)&local_5d8[388] = 0;
                v98 = *(ptr_u *)&local_e8[72];
                v99 = *(ptr_u *)&local_5d8[392];
                if ((void *)local_448 != v99 && v99 != NULL) {
                    sub_144d9c130(v99);
                }
                *(uint32_u *)&local_5d8[384] = 6;
                *(uint64_u *)&local_5d8[392] = 0;
                sub_144f67c80(local_a78);
                v66 = v66 + 1;
            } while (v66 < (int32_t)v98->f0x1f0_32);
            v60 = (uint64_t)local_448;
        }
        v100 = sub_1400d0610(local_12e8, 0);
        v101 = *(ptr_u *)&local_e8[72];
        *(uint8_t *)&local_e8[64] = v100;
        if ((uint8_t)v100 != 0 && (int32_t)v101->f0x1f0_32 >= 1) {
            v102 = 0;
            do {
                v103 = *(ptr_u *)((void *)v101 + (v102 << 3) + 368);
                v60 = a2->f0x8_64 + v102 * 1232;
                v104 = v_fsub32x4(*(uint128_t *)v103, *(uint128_u *)(v103 + 16));
                sub_144e71130(*(uint32_u *)(v60 + 1176));
                v105 = v60 + 1182;
                *(uint16_u *)v105 = 0;
                v106 = v60 + 1184;
                *(uint32_u *)v106 = 0;
                v107 = v60 + 1152;
                v108 = *(ptr_u *)v107;
                if (v108 != NULL) {
                    v109 = v60 + 1180;
                    memset(v108, 0, (uint32_t)*(uint16_u *)v109 << 6);
                    if (*(uint16_u *)v109 != 0) {
                        v110 = 0;
                        v111 = 42;
                        do {
                            v110 = v110 + 1;
                            v112 = *(uint64_u *)v107 + v111;
                            *(uint64_u *)(v112 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v112 = 0;
                            *(uint16_u *)(v112 - 2) = 0xffff;
                            v111 = v111 + 64;
                        } while (v110 < *(uint16_u *)v109);
                    }
                }
                sub_144e71130(*(uint32_u *)(v60 + 1216));
                v113 = v60 + 1222;
                *(uint16_u *)v113 = 0;
                v114 = v60 + 1224;
                *(uint32_u *)v114 = 0;
                v115 = v60 + 1192;
                v116 = *(ptr_u *)v115;
                if (v116 != NULL) {
                    v117 = v60 + 1220;
                    memset(v116, 0, (uint32_t)*(uint16_u *)v117 << 6);
                    if (*(uint16_u *)v117 != 0) {
                        v118 = 0;
                        v119 = 42;
                        do {
                            v118 = v118 + 1;
                            v120 = *(uint64_u *)v115 + v119;
                            *(uint64_u *)(v120 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v120 = 0;
                            *(uint16_u *)(v120 - 2) = 0xffff;
                            v119 = v119 + 64;
                        } while (v118 < *(uint16_u *)v117);
                    }
                }
                *(uint64_u *)&local_e8[16] = v102;
                *(uint64_u *)&local_e8[24] = v107;
                *(uint64_u *)&local_e8[48] = v115;
                v121 = (uint64_t)local_5a68 + v102 * 1072;
                v122 = v121 - 98;
                v123 = *(uint16_u *)v122;
                *(uint64_u *)&local_e8[40] = v113;
                *(uint64_u *)&local_e8[32] = v114;
                if (v123 != 0) {
                    v124 = *(ptr_u *)&g_14abbf348;
                    v125 = 32;
                    v126 = 0;
                    v127 = v123;
                    do {
                        v128 = *(uint64_u *)(v121 - 128) + v125;
                        v129 = v_shuffle32x4(v_fmul32x4(v104, *(uint128_u *)(v128 - 16)), 0, 0, 1, 2, 7);
                        v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v131 = *(uint16_u *)v113;
                            if (v131 == *(uint16_u *)(v60 + 1220)) goto continue_b137;
                            v132 = *(uint32_u *)v128;
                            v133 = v124->f0x28_64 + ((uint32_t)(uint16_t)v132 << 4);
                            if (*(uint16_u *)(v133 + 8) != (uint16_t)(v132 >> 16)) goto continue_b137;
                            if (*(uint64_u *)v133 == 0) goto continue_b137;
                            v134 = v131;
                            v135 = *(ptr_u *)&local_e8[48];
                            v136 = *(uint64_u *)&local_e8[40];
                            v137 = *(uint64_u *)&local_e8[32];
                        } else {
                            v138 = *(uint16_u *)v105;
                            if (v138 == *(uint16_u *)(v60 + 1180)) goto continue_b137;
                            v139 = *(uint32_u *)v128;
                            v140 = v124->f0x28_64 + ((uint32_t)(uint16_t)v139 << 4);
                            if (*(uint16_u *)(v140 + 8) != (uint16_t)(v139 >> 16)) goto continue_b137;
                            if (*(uint64_u *)v140 == 0) goto continue_b137;
                            v134 = v138;
                            v135 = *(ptr_u *)&local_e8[24];
                            v136 = v105;
                            v137 = v106;
                        }
                        v141 = *(ptr_u *)v135;
                        *(uint16_u *)v136 = v134 + 1;
                        v142 = *(v256_u *)(v128 - 32);
                        v143 = v141 + ((uint32_t)(uint16_t)v134 << 6);
                        *(v256_u *)(v143 + 32) = *(v256_u *)v128;
                        *(v256_u *)v143 = v142;
                        *(uint32_u *)v137 = 4;
                        v127 = *(uint16_u *)v122;
                    continue_b137:
                        v126 = v126 + 1;
                        v125 = v125 + 64;
                    } while (v126 < v127);
                    a2 = *(ptr_u *)&local_e8[56];
                }
                v144 = *(ptr_u *)&local_e8[32];
                *(uint32_u *)v106 = 4;
                *(uint32_u *)v144 = 4;
                v145 = *(uint16_u *)*(uint64_u *)&local_e8[40];
                if (v145 == 0) goto continue_14115ee55;
                v146 = *(ptr_u *)*(uint64_u *)&local_e8[48];
                v147 = 0;
                do {
                    v148 = (uint64_t)v146 + v147 + 44;
                    *(float_u *)v148 = 1.0f - *(float_u *)v148;
                    v147 = v147 + 64;
                } while ((uint32_t)v145 << 6 != v147);
            continue_14115ee55:
                v149 = *(ptr_u *)&local_e8[24];
                *(uint64_u *)local_1a8 = 0;
                *(ptr_u *)&local_1a8[8] = (void *)sub_14115f740;
                *(uint128_u *)&local_1a8[16] = 0;
                sub_14115f0d0(*(uint64_u *)v149, *(uint16_u *)v105, local_1a8);
                v150 = *(ptr_u *)&local_e8[48];
                *(uint64_u *)local_188 = 0;
                *(ptr_u *)&local_188[8] = (void *)sub_14115f750;
                *(uint128_u *)&local_188[16] = 0;
                sub_14115f0d0(*(uint64_u *)v150, *(uint16_u *)*(uint64_u *)&local_e8[40], local_188);
                v101 = *(ptr_u *)&local_e8[72];
                v102 = *(uint64_u *)&local_e8[16] + 1;
            } while (v102 < (int32_t)v101->f0x1f0_32);
        }
        sub_144e510e0(local_1c18);
        sub_144e510e0(local_2048);
        sub_144e510e0(local_2478);
        sub_144e510e0(local_28a8);
        sub_144e510e0(local_2cd8);
        sub_144e510e0(local_3108);
        sub_144e510e0(local_3538);
        sub_144e510e0(local_3968);
        sub_144e510e0(local_3d98);
        sub_144e510e0(local_41c8);
        sub_144e510e0(local_45f8);
        sub_144e510e0(local_4a28);
        sub_144e510e0(local_4e58);
        sub_144e510e0(local_5288);
        sub_144e510e0(&local_5a68[944]);
        sub_144e510e0(local_5ae8);
        *(uint64_u *)&local_cb8[48] = 128;
        *(uint32_u *)&local_e48[388] = 0;
        v151 = *(uint64_u *)&local_e48[392];
        if ((uint64_t)local_cb8 != v151 && v151 != 0) {
            sub_144d9c130(v151);
        }
        *(uint32_u *)&local_e48[384] = 6;
        *(uint64_u *)&local_e48[392] = 0;
        sub_144f67c80(local_12e8);
        v152 = (v60 & 0xffffffffffffff00) | *(uint8_t *)&local_e8[64];
    } else {
        v153 = (struct s_14115d470_32 *)a2->f0x8_64;
        sub_144e71130(v153->f0x498_32);
        v153->f0x49e_16 = 0;
        v153->f0x4a0_32 = 0;
        v154 = (struct s_14115d470_33 *)v153->f0x480_64;
        if (v154 != NULL) {
            memset(v154, 0, (uint32_t)v153->f0x49c_16 << 6);
            if (v153->f0x49c_16 != 0) {
                v155 = 0;
                v156 = 42;
                do {
                    v155 = v155 + 1;
                    v157 = v153->f0x480_64 + v156;
                    *(uint64_u *)(v157 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v157 = 0;
                    *(uint16_u *)(v157 - 2) = 0xffff;
                    v156 = v156 + 64;
                } while (v155 < v153->f0x49c_16);
            }
        }
        v158 = (struct s_14115d470_32 *)a2->f0x8_64;
        sub_144e71130(v158->f0x4c0_32);
        v158->f0x4c6_16 = 0;
        v158->f0x4c8_32 = 0;
        v159 = (void *)v158->f0x4a8_64;
        if (v159 != NULL) {
            memset(v159, 0, (uint32_t)v158->f0x4c4_16 << 6);
            if (v158->f0x4c4_16 != 0) {
                v160 = 0;
                v161 = 42;
                do {
                    v160 = v160 + 1;
                    v162 = v158->f0x4a8_64 + v161;
                    *(uint64_u *)(v162 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v162 = 0;
                    *(uint16_u *)(v162 - 2) = 0xffff;
                    v161 = v161 + 64;
                } while (v160 < v158->f0x4c4_16);
            }
        }
        *(uint32_u *)&local_5648[368] = 0;
        *(uint128_u *)&local_5648[376] = 0;
        *(ptr_u *)&local_5648[392] = local_54b8;
        *(uint32_u *)&local_5648[384] = 6;
        *(uint64_u *)&local_54b8[48] = 128;
        *(uint32_u *)&local_5288[8] = 0;
        sub_1451ae520(local_12e8);
        if (*(uint8_t *)(*(uint64_u *)local_12e8 + 30) != 3) {
            memcpy(local_5ae8, local_12e8, 1264);
        } else {
            v163 = *(uint32_u *)&local_12e8[36];
            *(v256_u *)local_5ae8 = *(v256_u *)local_12e8;
            *(uint64_u *)&local_5ae8[32] = 256;
            if (v163 != 0) {
                if (v163 >= 257) {
                    *(uint32_u *)&local_5ae8[32] = v163;
                }
                memcpy(local_5ac0, local_12c0, (uint64_t)v163 << 2);
                *(uint32_u *)&local_5ae8[36] = v163;
            }
            v164 = *(v256_u *)&local_12c0[1024];
            v165 = *(v256_u *)&local_12c0[1101];
            v166 = *(v256_u *)&local_12c0[1088];
            *(v256_u *)&local_5a68[968] = *(v256_u *)&local_12c0[1056];
            v167 = *(v256_u *)local_e48;
            *(v256_u *)&local_5a68[1013] = v165;
            *(v256_u *)&local_5a68[1000] = v166;
            *(v256_u *)&local_5a68[936] = v164;
            v168 = *(v256_u *)&local_e48[32];
            *(v256_u *)local_5648 = v167;
            v169 = *(v256_u *)&local_e48[48];
            *(v256_u *)&local_5648[32] = v168;
            *(v256_u *)&local_5648[48] = v169;
        }
        *(ptr_u *)local_5ae8 = local_5648;
        v170 = (void *)a1->f0x170_64;
        v171 = *(uint128_t *)v170;
        v172 = *(uint128_t *)(v170 + 16);
        v173 = (void *)sub_144febb80(local_5ae8);
        local_1d8 = v171;
        local_1e8 = v172;
        sub_1451ae4b0(v173, &local_1e8, &local_1d8);
        v174 = (struct s_14115d470_32 *)a2->f0x8_64;
        *(ptr_u *)&local_5648[376] = (void *)v174 + 1152;
        if (v174->f0x4a0_32 == 3) {
            sub_144e710b0((void *)v174 + 1152);
        }
        v175 = v174->f0x480_64;
        if (v175 == 0) {
            sub_144ec6720();
            v176 = v174->f0x49c_16;
            v177 = (uint32_t)v176 << 6;
            v178 = (struct s_14115d470_33 *)sub_144f97130(v177);
            if (v176 != 0 && v178 != NULL) {
                v179 = v178;
                do {
                    *(v256_u *)((void *)v179 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v179 = v256(0, 0, 0, 0);
                    v179->f0x20_64 = 0xffffffff00000000;
                    v179->f0x28_16 = 0xffff;
                    v179 = (void *)v179 + 64;
                } while ((uint64_t)v179 != (uint64_t)v178 + v177);
            }
            v174->f0x480_64 = (uint64_t)v178;
            sub_144ec6670();
            v174->f0x4a4_8 = 1;
            v175 = v174->f0x480_64;
        }
        sub_144f65500(*(uint64_u *)local_5ae8, v175, v174->f0x49c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_5ae8 + 16) = (void *)v174 + 1152;
        *(uint8_t *)&local_5a68[1037] = 1;
        v180 = *(ptr_u *)&local_e8[72];
        sub_14115f110(v180, local_5ae8, 0);
        v181 = sub_1400d0610(local_5ae8, 0);
        if ((uint8_t)v181 == 0) {
            v152 = v181;
        } else {
            v182 = v180->f0x1f0_32;
            *(uint8_t *)&local_e8[64] = v181;
            if (v182 >= 1) {
                v183 = 1182;
                v184 = 0;
                do {
                    v185 = *(ptr_u *)&local_e8[56];
                    *(uint64_u *)local_168 = 0;
                    *(ptr_u *)&local_168[8] = (void *)sub_14115f740;
                    *(uint128_u *)&local_168[16] = 0;
                    v186 = v185->f0x8_64 + v183;
                    sub_14115f0d0(*(uint64_u *)(v186 - 30), *(uint16_u *)v186, local_168);
                    v184 = v184 + 1;
                    v183 = v183 + 1232;
                } while (v184 < *(int32_u *)(*(uint64_u *)&local_e8[72] + 496));
            }
            *(uint32_u *)&local_e48[368] = 0;
            *(uint128_u *)&local_e48[376] = 0;
            *(ptr_u *)&local_e48[392] = local_cb8;
            *(uint32_u *)&local_e48[384] = 6;
            *(uint64_u *)&local_cb8[48] = 128;
            *(uint32_u *)&local_cb8[568] = 0;
            sub_1451ae520(local_a78);
            if (*(uint8_t *)(*(uint64_u *)local_a78 + 30) != 3) {
                memcpy(local_12e8, local_a78, 1264);
                v187 = *(ptr_u *)&local_e8[72];
                v188 = *(ptr_u *)&local_e8[56];
            } else {
                v189 = *(uint32_u *)&local_a78[36];
                v188 = *(ptr_u *)&local_e8[56];
                v187 = *(ptr_u *)&local_e8[72];
                *(v256_u *)local_12e8 = *(v256_u *)local_a78;
                *(uint64_u *)&local_12e8[32] = 256;
                if (v189 != 0) {
                    if (v189 >= 257) {
                        *(uint32_u *)&local_12e8[32] = v189;
                    }
                    memcpy(local_12c0, local_a50, (uint64_t)v189 << 2);
                    *(uint32_u *)&local_12e8[36] = v189;
                }
                v190 = *(v256_u *)local_650;
                v191 = *(v256_u *)&local_650[77];
                v192 = *(v256_u *)&local_650[64];
                *(v256_u *)&local_12c0[1056] = *(v256_u *)&local_650[32];
                v193 = *(v256_u *)local_5d8;
                *(v256_u *)&local_12c0[1101] = v191;
                *(v256_u *)&local_12c0[1088] = v192;
                *(v256_u *)&local_12c0[1024] = v190;
                v194 = *(v256_u *)&local_5d8[32];
                *(v256_u *)local_e48 = v193;
                v195 = *(v256_u *)&local_5d8[48];
                *(v256_u *)&local_e48[32] = v194;
                *(v256_u *)&local_e48[48] = v195;
            }
            *(ptr_u *)local_12e8 = local_e48;
            v196 = (void *)v187->f0x170_64;
            v197 = *(uint128_t *)v196;
            v198 = *(uint128_t *)(v196 + 16);
            v199 = (struct s_14115d470_42 *)v188->f0x8_64;
            if (v199->f0x49e_16 == 8) {
                v200 = v_fsub32x4(v197, v198);
                v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                v204 = rsqrtps(v203);
                v197 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v204, v204), v203), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v204, v204), v_fmul32x4(v200, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), *(uint128_u *)(v199->f0x480_64 + 448));
            }
            v205 = (void *)sub_144febb80(local_12e8);
            local_1b8 = v198;
            local_1c8 = v197;
            sub_1451ae4b0(v205, &local_1c8, &local_1b8);
            v206 = (struct s_14115d470_42 *)v188->f0x8_64;
            *(ptr_u *)&local_e48[376] = (void *)v206 + 1192;
            if (v206->f0x4c8_32 == 3) {
                sub_144e710b0((void *)v206 + 1192);
            }
            v207 = v206->f0x4a8_64;
            if (v207 == 0) {
                sub_144ec6720();
                v208 = v206->f0x4c4_16;
                v209 = (uint32_t)v208 << 6;
                v210 = (struct s_14115d470_46 *)sub_144f97130(v209);
                if (v208 != 0 && v210 != NULL) {
                    v211 = v210;
                    do {
                        *(v256_u *)((void *)v211 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v211 = v256(0, 0, 0, 0);
                        v211->f0x20_64 = 0xffffffff00000000;
                        v211->f0x28_16 = 0xffff;
                        v211 = (void *)v211 + 64;
                    } while ((uint64_t)v211 != (uint64_t)v210 + v209);
                }
                v206->f0x4a8_64 = (uint64_t)v210;
                sub_144ec6670();
                v206->f0x4cc_8 = 1;
                v207 = v206->f0x4a8_64;
            }
            sub_144f65500(*(uint64_u *)local_12e8, v207, v206->f0x4c4_16, 0);
            *(ptr_u *)(*(uint64_u *)local_12e8 + 16) = (void *)v206 + 1192;
            *(uint8_t *)&local_12c0[1125] = 1;
            v212 = *(ptr_u *)&local_e8[72];
            sub_14115f110(v212, local_12e8, 1);
            if ((uint8_t)sub_1400d0610(local_12e8, 0) != 0) {
                if ((int32_t)v212->f0x1f0_32 >= 1) {
                    v213 = 1222;
                    v214 = 0;
                    do {
                        v215 = *(ptr_u *)&local_e8[56];
                        *(uint64_u *)local_148 = 0;
                        *(ptr_u *)&local_148[8] = (void *)sub_14115f750;
                        *(uint128_u *)&local_148[16] = 0;
                        v216 = v215->f0x8_64 + v213;
                        sub_14115f0d0(*(uint64_u *)(v216 - 30), *(uint16_u *)v216, local_148);
                        v214 = v214 + 1;
                        v213 = v213 + 1232;
                    } while (v214 < (int32_t)v212->f0x1f0_32);
                }
            }
            *(uint64_u *)&local_cb8[48] = 128;
            *(uint32_u *)&local_e48[388] = 0;
            v217 = *(uint64_u *)&local_e48[392];
            if ((uint64_t)local_cb8 != v217 && v217 != 0) {
                sub_144d9c130(v217);
            }
            *(uint32_u *)&local_e48[384] = 6;
            *(uint64_u *)&local_e48[392] = 0;
            sub_144f67c80(local_12e8);
            v152 = ((uint64_t)local_cb8 & 0xffffffffffffff00) | *(uint8_t *)&local_e8[64];
        }
        *(uint64_u *)&local_54b8[48] = 128;
        *(uint32_u *)&local_5648[388] = 0;
        v218 = *(uint64_u *)&local_5648[392];
        if ((uint64_t)local_54b8 != v218 && v218 != 0) {
            sub_144d9c130(v218);
        }
        *(uint32_u *)&local_5648[384] = 6;
        *(uint64_u *)&local_5648[392] = 0;
        sub_144f67c80(local_5ae8);
    }
    return v152;
}

void sub_14115f0d0(void *a1, uint16_t a2, void *a3)
{
    uint8_t local_28[32];

    if (a2 != 0) {
        *(v256_u *)local_28 = *(v256_u *)a3;
        sub_14115f210(a1, a1 + ((uint32_t)a2 << 6), a2, local_28);
    }
    return;
}

uint64_t sub_14115f110(struct s_14115f110_0 *a1, struct s_14115f110_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v8, v10;
    uint32_t v2, v5, v6, v7;
    uint8_t v4;
    struct s_14115f110_32 *v9;
    uint8_t local_68[32];
    uint8_t local_48[16];
    uint8_t local_38[16];

    *(uint128_t *)local_48 = 0;
    v1 = a1->f0x48_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint64_u *)local_48 = v1;
        v2 = 1;
    }
    v3 = a1->f0x58_64;
    if (v3 != 0) {
        *(uint64_u *)(local_68 + ((uint64_t)v2 << 3) + 32) = v3;
        v2 = v2 + 1;
    }
    v4 = a1->f0x270_8;
    v5 = (uint32_t)v4 >> 1;
    v6 = ((uint32_t)v4 & 1) << 5;
    a2->f0x868_32 = v6;
    v7 = v5 & 1;
    v8 = a2->f0x0_64 + 31;
    *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfc;
    v9 = (struct s_14115f110_32 *)a2->f0x0_64;
    v9->f0x8_64 = sub_1452b3730(v6);
    sub_1451ae770(a2, local_48, v2, (v5 & 4) | ((v4 & 4) == 0 ? v7 : v7 + 224));
    a2->f0x470_64 = 0x4200e1934c2;
    a2->f0x478_64 = 0x200000;
    a2->f0x480_64 = 0x400000000000;
    if (a3 != 0) {
        v10 = 0x4200e1934c2;
    } else {
        *(uint64_u *)local_38 = 0;
        *(ptr_u *)&local_38[8] = (void *)sub_144fddcd0;
        sub_1451ae4e0(a2, local_38);
        v10 = (uint64_t)sub_144fddcd0;
    }
    return v10;
}

void sub_14115f210(void *a1, void *a2, uint64_t a3, struct s_14115f210_3 *a4)
{
    uint64_t v1, v5, v12, v14, v15, v18, v25, v26, v29, v44, v46, v47, v50, v57, v58, v59, v62, v71, v72,
        v73, v75, v76, v78;
    void *v2, *v3, *v4, *v9, *v16, *v17, *v19, *v21, *v22, *v24, *v28, *v31, *v34, *v35, *v37, *v48, *v49,
        *v51, *v53, *v54, *v56, *v61, *v64, *v67, *v68, *v69, *v74, *v77, *v81;
    int64_t v6, v7, v8, v11, v13, v27, v33, v39, v40, v41, v42, v43, v45, v60, v66;
    v256_t v10, v20, v23, v30, v32, v36, v38, v52, v55, v63, v65, v70, v79, v80;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[88];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 2048) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_14115f840(local_98, a1, a2, a4);
                v3 = *(ptr_u *)local_98;
                v4 = *(ptr_u *)&local_98[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_14115f210(a1, v3, a3, a4);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_14115f210(v4, a2, a3, a4);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 2049) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 6) - 1;
        local_a0 = v1 >> 7;
        *(uint64_u *)&local_98[80] = v5;
        v6 = v5 >> 1;
        *(ptr_u *)&local_98[72] = a1 + (v5 << 6);
        *(ptr_u *)&local_98[64] = a1 + (v6 << 6);
        do {
            v7 = local_a0;
            v8 = v7 - 1;
            *(uint64_u *)local_a8 = v7;
            local_a0 = v8;
            v9 = a1 + (v8 << 6);
            v10 = *(v256_u *)v9;
            *(v256_u *)&local_98[32] = *(v256_u *)(v9 + 32);
            *(v256_u *)local_98 = v10;
            if (v7 <= v6) {
                v11 = local_a0;
                do {
                    v12 = v11 << 1;
                    v13 = v12 + 2;
                    v8 = v12 + 1;
                    v14 = a4->f0x0_64;
                    v15 = a4->f0x8_64;
                    v16 = a1 + (v8 << 6);
                    v17 = a1 + (v13 << 6);
                    if (v14 == 0) {
                        v18 = ((fn_t)v15)(v17, v16);
                    } else {
                        v18 = ((fn_t)v15)(v14, v17, v16);
                    }
                    if ((uint8_t)v18 == 0) {
                        v8 = v13;
                    }
                    v19 = a1 + (v8 << 6);
                    v20 = *(v256_u *)v19;
                    v21 = a1 + (v11 << 6);
                    *(v256_u *)(v21 + 32) = *(v256_u *)(v19 + 32);
                    *(v256_u *)v21 = v20;
                    v11 = v8;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 0x40) == 0 && v8 == v6) {
                v22 = *(ptr_u *)&local_98[72];
                v8 = *(uint64_u *)&local_98[80];
                v23 = *(v256_u *)v22;
                v24 = *(ptr_u *)&local_98[64];
                *(v256_u *)(v24 + 32) = *(v256_u *)(v22 + 32);
                *(v256_u *)v24 = v23;
            }
            if (v8 >= *(int64_u *)local_a8) {
                for (;;) {
                    v25 = a4->f0x0_64;
                    v26 = a4->f0x8_64;
                    v27 = (v8 - 1) >> 1;
                    v28 = a1 + (v27 << 6);
                    if (v25 == 0) {
                        v29 = ((fn_t)v26)(v28, local_98);
                    } else {
                        v29 = ((fn_t)v26)(v25, v28, local_98);
                    }
                    if ((uint8_t)v29 == 0) break;
                    v30 = *(v256_u *)v28;
                    v31 = a1 + (v8 << 6);
                    *(v256_u *)(v31 + 32) = *(v256_u *)(v28 + 32);
                    *(v256_u *)v31 = v30;
                    if (v27 < *(int64_u *)local_a8) {
                        v8 = v27;
                        goto continue_b30;
                    }
                    v8 = v27;
                }
            }
        continue_b30:
            v32 = *(v256_u *)local_98;
            v33 = *(uint64_u *)local_a8;
            v34 = a1 + (v8 << 6);
            *(v256_u *)(v34 + 32) = *(v256_u *)&local_98[32];
            *(v256_u *)v34 = v32;
        } while (v33 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 65) {
            return;
        }
        for (;;) {
            v35 = a2 - 64;
            v36 = *(v256_u *)v35;
            v37 = a2 - 32;
            *(v256_u *)&local_98[32] = *(v256_u *)v37;
            *(v256_u *)local_98 = v36;
            v38 = *(v256_u *)(a1 + 32);
            *(v256_u *)v35 = *(v256_u *)a1;
            *(v256_u *)v37 = v38;
            v39 = (uint64_t)v35 - (uint64_t)a1;
            *(uint64_u *)local_a8 = v39;
            v40 = (v39 >> 6) - 1;
            v41 = v40 >> 1;
            if (v41 < 1) {
                v42 = 0;
            } else {
                v43 = 0;
                do {
                    v44 = v43 << 1;
                    v45 = v44 + 2;
                    v42 = v44 + 1;
                    v46 = a4->f0x0_64;
                    v47 = a4->f0x8_64;
                    v48 = a1 + (v42 << 6);
                    v49 = a1 + (v45 << 6);
                    if (v46 == 0) {
                        v50 = ((fn_t)v47)(v49, v48);
                    } else {
                        v50 = ((fn_t)v47)(v46, v49, v48);
                    }
                    if ((uint8_t)v50 == 0) {
                        v42 = v45;
                    }
                    v51 = a1 + (v42 << 6);
                    v52 = *(v256_u *)v51;
                    v53 = a1 + (v43 << 6);
                    *(v256_u *)(v53 + 32) = *(v256_u *)(v51 + 32);
                    *(v256_u *)v53 = v52;
                    v43 = v42;
                } while (v43 < v41);
            }
            if ((*(uint8_t *)local_a8 & 0x40) == 0 && v42 == v41) {
                v54 = a1 + (v40 << 6);
                v55 = *(v256_u *)v54;
                v56 = a1 + (v41 << 6);
                *(v256_u *)(v56 + 32) = *(v256_u *)(v54 + 32);
                *(v256_u *)v56 = v55;
                v42 = v40;
            }
            if (v42 < 1) goto continue_b66;
            for (;;) {
                v57 = v42 - 1;
                v58 = a4->f0x0_64;
                v59 = a4->f0x8_64;
                v60 = v57 >> 1;
                v61 = a1 + (v60 << 6);
                if (v58 == 0) {
                    v62 = ((fn_t)v59)(v61, local_98);
                } else {
                    v62 = ((fn_t)v59)(v58, v61, local_98);
                }
                if ((uint8_t)v62 == 0) break;
                v63 = *(v256_u *)v61;
                v64 = a1 + (v42 << 6);
                *(v256_u *)(v64 + 32) = *(v256_u *)(v61 + 32);
                *(v256_u *)v64 = v63;
                if (v57 <= 1) {
                    v42 = 0;
                    break;
                }
                v42 = v60;
            }
        continue_b66:
            v65 = *(v256_u *)local_98;
            v66 = *(uint64_u *)local_a8;
            v67 = a1 + (v42 << 6);
            *(v256_u *)(v67 + 32) = *(v256_u *)&local_98[32];
            *(v256_u *)v67 = v65;
            if (v66 <= 64) {
                return;
            }
            a2 = v35;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v68 = a1 + 64;
    if (v68 == a2) {
        return;
    }
    v69 = a1;
    for (;;) {
        v70 = *(v256_u *)v68;
        *(v256_u *)&local_98[32] = *(v256_u *)(v68 + 32);
        *(v256_u *)local_98 = v70;
        v71 = a4->f0x0_64;
        v72 = a4->f0x8_64;
        if (v71 == 0) {
            v73 = ((fn_t)v72)(local_98, a1);
        } else {
            v73 = ((fn_t)v72)(v71, local_98, a1);
        }
        if ((uint8_t)v73 != 0) {
            sub_140301860(a1, v68, v69 + 128);
            v74 = a1;
        } else {
            v74 = v68;
            for (;;) {
                v75 = a4->f0x0_64;
                v76 = a4->f0x8_64;
                v77 = v74 - 64;
                if (v75 == 0) {
                    v78 = ((fn_t)v76)(local_98, v77);
                } else {
                    v78 = ((fn_t)v76)(v75, local_98, v77);
                }
                if ((uint8_t)v78 == 0) break;
                v79 = *(v256_u *)v77;
                *(v256_u *)(v74 + 32) = *(v256_u *)(v74 - 32);
                *(v256_u *)v74 = v79;
                v74 = v77;
            }
        }
        v80 = *(v256_u *)local_98;
        v81 = v68 + 64;
        *(v256_u *)(v74 + 32) = *(v256_u *)&local_98[32];
        *(v256_u *)v74 = v80;
        if (v81 == a2) {
            return;
        }
        v69 = v68;
        v68 = v81;
    }
}

int8_t sub_14115f740(struct s_14115f740_0 *a1, struct s_14115f740_1 *a2)
{
    return a2->f0x2c_f32 > a1->f0x2c_f32;
}

int8_t sub_14115f750(struct s_14115f750_0 *a1, struct s_14115f750_1 *a2)
{
    return a1->f0x2c_f32 > a2->f0x2c_f32;
}

struct s_14115f760_0 *sub_14115f760(struct s_14115f760_0 *a1)
{
    sub_144f63f40(a1, sub_14010a570(a1));
    *(uint128_t *)((void *)a1 + 1184) = 0;
    *(uint128_u *)((void *)a1 + 1194) = 0;
    a1->f0x4bf_8 = a1->f0x4bf_8 & 0xc0;
    a1->f0x4f0_64 = 0;
    *(v256_u *)((void *)a1 + 1232) = v256(0, 0, 0, 0);
    a1->f0x4be_8 = 9;
    return a1;
}

struct s_14115f7c0_0 *sub_14115f7c0(struct s_14115f7c0_0 *a1)
{
    sub_144f63f40(a1, sub_144febb80(a1));
    *(uint128_t *)((void *)a1 + 1184) = 0;
    *(uint128_u *)((void *)a1 + 1194) = 0;
    a1->f0x4bf_8 = a1->f0x4bf_8 & 0xc0;
    a1->f0x550_32 = 0xffffffff;
    a1->f0x58b_8 = 1;
    a1->f0x570_32 = 13;
    *(uint128_t *)((void *)a1 + 1376) = 0;
    *(uint128_u *)((void *)a1 + 1400) = 0;
    a1->f0x587_32 = 0;
    a1->f0x4be_8 = 5;
    return a1;
}

void sub_14115f840(struct s_14115f840_0 *a1, void *a2, void *a3, struct s_14115f840_3 *a4)
{
    void *v1, *v4, *v9, *v12, *v17, *v20, *v27, *v33, *v36, *v39, *v42, *v45, *v48, *v55, *v58, *v61,
        *v64, *v67, *v70, *v73, *v80, *v83, *v84, *v87, *v90, *v95, *v98, *v105, *v110, *v113, *v118,
        *v121, *v128, *v129, *v132, *v143, *v144, *v152, *v155, *v156, *v160, *v163, *v165, *v168, *v170,
        *v173, *v175, *v178, *v179, *v181, *v184, *v186, *v188, *v190, *v192, *v195;
    int64_t v2, v3;
    uint64_t v5, v6, v7, v13, v14, v15, v21, v22, v23, v28, v29, v30, v31, v32, v34, v40, v41, v43, v49,
        v50, v51, v56, v57, v59, v65, v66, v68, v74, v75, v76, v81, v82, v85, v91, v92, v93, v99, v100,
        v101, v106, v107, v108, v114, v115, v116, v122, v123, v124, v130, v131, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v145, v146, v147, v148, v149, v150, v157, v158, v159, v161,
        v162;
    v256_t v8, v10, v11, v16, v18, v19, v24, v25, v26, v35, v37, v38, v44, v46, v47, v52, v53, v54, v60,
        v62, v63, v69, v71, v72, v77, v78, v79, v86, v88, v89, v94, v96, v97, v102, v103, v104, v109,
        v111, v112, v117, v119, v120, v125, v126, v127, v151, v153, v154, v164, v166, v167, v169, v171,
        v172, v174, v176, v177, v180, v182, v183, v185, v187, v189, v191, v193, v194;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a3 - 64;
    v2 = (int64_t)((uint64_t)a3 - (uint64_t)a2) >> 7;
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 6;
    v4 = a2 + (v2 << 6);
    if (v3 < 41) {
        v5 = a4->f0x0_64;
        v6 = a4->f0x8_64;
        if (v5 == 0) {
            v7 = ((fn_t)v6)(v4);
        } else {
            v7 = ((fn_t)v6)(v5, v4, a2);
        }
        if ((uint8_t)v7 != 0) {
            v8 = *(v256_u *)v4;
            v9 = v4 + 32;
            v10 = *(v256_u *)v9;
            *(v256_u *)local_88 = v10;
            *(v256_u *)local_a8 = v8;
            v11 = *(v256_u *)a2;
            v12 = a2 + 32;
            *(v256_u *)v9 = *(v256_u *)v12;
            *(v256_u *)v4 = v11;
            *(v256_u *)v12 = v10;
            *(v256_u *)a2 = v8;
        }
        v13 = a4->f0x0_64;
        v14 = a4->f0x8_64;
        if (v13 == 0) {
            v15 = ((fn_t)v14)(v1, v4);
        } else {
            v15 = ((fn_t)v14)(v13, v1, v4);
        }
        if ((uint8_t)v15 != 0) {
            v16 = *(v256_u *)v1;
            v17 = a3 - 32;
            v18 = *(v256_u *)v17;
            *(v256_u *)local_88 = v18;
            *(v256_u *)local_a8 = v16;
            v19 = *(v256_u *)v4;
            v20 = v4 + 32;
            *(v256_u *)v17 = *(v256_u *)v20;
            *(v256_u *)v1 = v19;
            *(v256_u *)v20 = v18;
            *(v256_u *)v4 = v16;
            v21 = a4->f0x0_64;
            v22 = a4->f0x8_64;
            if (v21 == 0) {
                v23 = ((fn_t)v22)(v4, a2);
            } else {
                v23 = ((fn_t)v22)(v21, v4, a2);
            }
            if ((uint8_t)v23 != 0) {
                v24 = *(v256_u *)v4;
                v25 = *(v256_u *)v20;
                *(v256_u *)local_88 = v25;
                *(v256_u *)local_a8 = v24;
                v26 = *(v256_u *)a2;
                v27 = a2 + 32;
                *(v256_u *)v20 = *(v256_u *)v27;
                *(v256_u *)v4 = v26;
                *(v256_u *)v27 = v25;
                *(v256_u *)a2 = v24;
            }
        }
    } else {
        v28 = a4->f0x0_64;
        v29 = a4->f0x8_64;
        local_60 = v2;
        local_50 = (uint64_t)v1;
        v30 = (uint64_t)(v3 + 1) >> 3;
        v31 = v30 << 6;
        v32 = v30 << 7;
        v33 = a2 + v31;
        if (v28 == 0) {
            v34 = ((fn_t)v29)(v33);
        } else {
            v34 = ((fn_t)v29)(v28, v33, a2);
        }
        if ((uint8_t)v34 != 0) {
            v35 = *(v256_u *)v33;
            v36 = v33 + 32;
            v37 = *(v256_u *)v36;
            *(v256_u *)local_88 = v37;
            *(v256_u *)local_a8 = v35;
            v38 = *(v256_u *)a2;
            v39 = a2 + 32;
            *(v256_u *)v36 = *(v256_u *)v39;
            *(v256_u *)v33 = v38;
            *(v256_u *)v39 = v37;
            *(v256_u *)a2 = v35;
        }
        v40 = a4->f0x0_64;
        v41 = a4->f0x8_64;
        v42 = a2 + v32;
        if (v40 == 0) {
            v43 = ((fn_t)v41)(v42, v33);
        } else {
            v43 = ((fn_t)v41)(v40, v42, v33);
        }
        if ((uint8_t)v43 != 0) {
            v44 = *(v256_u *)v42;
            v45 = v42 + 32;
            v46 = *(v256_u *)v45;
            *(v256_u *)local_88 = v46;
            *(v256_u *)local_a8 = v44;
            v47 = *(v256_u *)v33;
            v48 = v33 + 32;
            *(v256_u *)v45 = *(v256_u *)v48;
            *(v256_u *)v42 = v47;
            *(v256_u *)v48 = v46;
            *(v256_u *)v33 = v44;
            v49 = a4->f0x0_64;
            v50 = a4->f0x8_64;
            if (v49 == 0) {
                v51 = ((fn_t)v50)(v33, a2);
            } else {
                v51 = ((fn_t)v50)(v49, v33, a2);
            }
            if ((uint8_t)v51 != 0) {
                v52 = *(v256_u *)v33;
                v53 = *(v256_u *)v48;
                *(v256_u *)local_88 = v53;
                *(v256_u *)local_a8 = v52;
                v54 = *(v256_u *)a2;
                v55 = a2 + 32;
                *(v256_u *)v48 = *(v256_u *)v55;
                *(v256_u *)v33 = v54;
                *(v256_u *)v55 = v53;
                *(v256_u *)a2 = v52;
            }
        }
        v56 = a4->f0x0_64;
        v57 = a4->f0x8_64;
        local_58 = (uint64_t)v33;
        v58 = v4 - v31;
        if (v56 == 0) {
            v59 = ((fn_t)v57)(v4, v58);
        } else {
            v59 = ((fn_t)v57)(v56, v4, v58);
        }
        if ((uint8_t)v59 != 0) {
            v60 = *(v256_u *)v4;
            v61 = v4 + 32;
            v62 = *(v256_u *)v61;
            *(v256_u *)local_88 = v62;
            *(v256_u *)local_a8 = v60;
            v63 = *(v256_u *)v58;
            v64 = v58 + 32;
            *(v256_u *)v61 = *(v256_u *)v64;
            *(v256_u *)v4 = v63;
            *(v256_u *)v64 = v62;
            *(v256_u *)v58 = v60;
        }
        v65 = a4->f0x0_64;
        v66 = a4->f0x8_64;
        v67 = v4 + v31;
        if (v65 == 0) {
            v68 = ((fn_t)v66)(v67, v4);
        } else {
            v68 = ((fn_t)v66)(v65, v67, v4);
        }
        if ((uint8_t)v68 != 0) {
            v69 = *(v256_u *)v67;
            v70 = v67 + 32;
            v71 = *(v256_u *)v70;
            *(v256_u *)local_88 = v71;
            *(v256_u *)local_a8 = v69;
            v72 = *(v256_u *)v4;
            v73 = v4 + 32;
            *(v256_u *)v70 = *(v256_u *)v73;
            *(v256_u *)v67 = v72;
            *(v256_u *)v73 = v71;
            *(v256_u *)v4 = v69;
            v74 = a4->f0x0_64;
            v75 = a4->f0x8_64;
            if (v74 == 0) {
                v76 = ((fn_t)v75)(v4, v58);
            } else {
                v76 = ((fn_t)v75)(v74, v4, v58);
            }
            if ((uint8_t)v76 != 0) {
                v77 = *(v256_u *)v4;
                v78 = *(v256_u *)v73;
                *(v256_u *)local_88 = v78;
                *(v256_u *)local_a8 = v77;
                v79 = *(v256_u *)v58;
                v80 = v58 + 32;
                *(v256_u *)v73 = *(v256_u *)v80;
                *(v256_u *)v4 = v79;
                *(v256_u *)v80 = v78;
                *(v256_u *)v58 = v77;
            }
        }
        v81 = a4->f0x0_64;
        v82 = a4->f0x8_64;
        v83 = v1 + (-v30 << 6);
        v84 = v1 - v32;
        if (v81 == 0) {
            v85 = ((fn_t)v82)(v83, v84);
        } else {
            v85 = ((fn_t)v82)(v81, v83, v84);
        }
        if ((uint8_t)v85 != 0) {
            v86 = *(v256_u *)v83;
            v87 = v83 + 32;
            v88 = *(v256_u *)v87;
            *(v256_u *)local_88 = v88;
            *(v256_u *)local_a8 = v86;
            v89 = *(v256_u *)v84;
            v90 = v84 + 32;
            *(v256_u *)v87 = *(v256_u *)v90;
            *(v256_u *)v83 = v89;
            *(v256_u *)v90 = v88;
            *(v256_u *)v84 = v86;
        }
        v91 = a4->f0x0_64;
        v92 = a4->f0x8_64;
        if (v91 == 0) {
            v93 = ((fn_t)v92)(v1, v83);
        } else {
            v93 = ((fn_t)v92)(v91, v1, v83);
        }
        if ((uint8_t)v93 != 0) {
            v94 = *(v256_u *)v1;
            v95 = a3 - 32;
            v96 = *(v256_u *)v95;
            *(v256_u *)local_88 = v96;
            *(v256_u *)local_a8 = v94;
            v97 = *(v256_u *)v83;
            v98 = v83 + 32;
            *(v256_u *)v95 = *(v256_u *)v98;
            *(v256_u *)v1 = v97;
            *(v256_u *)v98 = v96;
            *(v256_u *)v83 = v94;
            v99 = a4->f0x0_64;
            v100 = a4->f0x8_64;
            if (v99 == 0) {
                v101 = ((fn_t)v100)(v83, v84);
            } else {
                v101 = ((fn_t)v100)(v99, v83, v84);
            }
            if ((uint8_t)v101 != 0) {
                v102 = *(v256_u *)v83;
                v103 = *(v256_u *)v98;
                *(v256_u *)local_88 = v103;
                *(v256_u *)local_a8 = v102;
                v104 = *(v256_u *)v84;
                v105 = v84 + 32;
                *(v256_u *)v98 = *(v256_u *)v105;
                *(v256_u *)v83 = v104;
                *(v256_u *)v105 = v103;
                *(v256_u *)v84 = v102;
            }
        }
        v106 = a4->f0x0_64;
        v107 = a4->f0x8_64;
        if (v106 == 0) {
            v108 = ((fn_t)v107)(v4, v33);
        } else {
            v108 = ((fn_t)v107)(v106, v4, v33);
        }
        if ((uint8_t)v108 != 0) {
            v109 = *(v256_u *)v4;
            v110 = v4 + 32;
            v111 = *(v256_u *)v110;
            *(v256_u *)local_88 = v111;
            *(v256_u *)local_a8 = v109;
            v112 = *(v256_u *)v33;
            v113 = v33 + 32;
            *(v256_u *)v110 = *(v256_u *)v113;
            *(v256_u *)v4 = v112;
            *(v256_u *)v113 = v111;
            *(v256_u *)v33 = v109;
        }
        v114 = a4->f0x0_64;
        v115 = a4->f0x8_64;
        if (v114 == 0) {
            v116 = ((fn_t)v115)(v83, v4);
        } else {
            v116 = ((fn_t)v115)(v114, v83, v4);
        }
        if ((uint8_t)v116 != 0) {
            v117 = *(v256_u *)v83;
            v118 = v83 + 32;
            v119 = *(v256_u *)v118;
            *(v256_u *)local_88 = v119;
            *(v256_u *)local_a8 = v117;
            v120 = *(v256_u *)v4;
            v121 = v4 + 32;
            *(v256_u *)v118 = *(v256_u *)v121;
            *(v256_u *)v83 = v120;
            *(v256_u *)v121 = v119;
            *(v256_u *)v4 = v117;
            v122 = a4->f0x0_64;
            v123 = a4->f0x8_64;
            if (v122 == 0) {
                v124 = ((fn_t)v123)(v4, v33);
            } else {
                v124 = ((fn_t)v123)(v122, v4, v33);
            }
            if ((uint8_t)v124 != 0) {
                v125 = *(v256_u *)v4;
                v126 = *(v256_u *)v121;
                *(v256_u *)local_88 = v126;
                *(v256_u *)local_a8 = v125;
                v127 = *(v256_u *)v33;
                v128 = v33 + 32;
                *(v256_u *)v121 = *(v256_u *)v128;
                *(v256_u *)v4 = v127;
                *(v256_u *)v128 = v126;
                *(v256_u *)v33 = v125;
            }
        }
    }
    if (v2 < 1) {
        v129 = v4;
    } else {
        v129 = v4;
        for (;;) {
            v130 = a4->f0x0_64;
            v131 = a4->f0x8_64;
            v132 = v129 - 64;
            if (v130 == 0) {
                v133 = ((fn_t)v131)(v132, v129);
            } else {
                v133 = ((fn_t)v131)(v130, v132, v129);
            }
            if ((uint8_t)v133 != 0) break;
            v134 = a4->f0x0_64;
            v135 = a4->f0x8_64;
            if (v134 == 0) {
                v136 = ((fn_t)v135)(v129, v132);
            } else {
                v136 = ((fn_t)v135)(v134, v129, v132);
            }
            if ((uint8_t)v136 != 0) break;
            if ((uint64_t)v132 <= (uint64_t)a2) {
                v129 = v132;
                break;
            }
            v129 = v132;
        }
    }
    do {
        v4 = v4 + 64;
        if ((uint64_t)v4 >= (uint64_t)a3) break;
        v137 = a4->f0x0_64;
        v138 = a4->f0x8_64;
        if (v137 == 0) {
            v139 = ((fn_t)v138)(v4, v129);
        } else {
            v139 = ((fn_t)v138)(v137, v4, v129);
        }
        if ((uint8_t)v139 != 0) break;
        v140 = a4->f0x0_64;
        v141 = a4->f0x8_64;
        if (v140 == 0) {
            v142 = ((fn_t)v141)(v129, v4);
        } else {
            v142 = ((fn_t)v141)(v140, v129, v4);
        }
    } while ((uint8_t)v142 == 0);
    v143 = v4;
    v144 = v129;
    for (;;) {
        if ((uint64_t)v4 < (uint64_t)a3) {
            v145 = a4->f0x0_64;
            v146 = a4->f0x8_64;
            if (v145 == 0) {
                v147 = ((fn_t)v146)(v129, v4);
            } else {
                v147 = ((fn_t)v146)(v145, v129, v4);
            }
            if ((uint8_t)v147 == 0) {
                v148 = a4->f0x0_64;
                v149 = a4->f0x8_64;
                if (v148 == 0) {
                    v150 = ((fn_t)v149)(v4, v129);
                } else {
                    v150 = ((fn_t)v149)(v148, v4, v129);
                }
                if ((uint8_t)v150 != 0) goto L_b61;
                if (v4 != v143) {
                    v151 = *(v256_u *)v143;
                    v152 = v143 + 32;
                    v153 = *(v256_u *)v152;
                    *(v256_u *)local_88 = v153;
                    *(v256_u *)local_a8 = v151;
                    v154 = *(v256_u *)v4;
                    v155 = v4 + 32;
                    *(v256_u *)v152 = *(v256_u *)v155;
                    *(v256_u *)v143 = v154;
                    *(v256_u *)v155 = v153;
                    *(v256_u *)v4 = v151;
                }
                v143 = v143 + 64;
            }
            v4 = v4 + 64;
            continue;
        }
    L_b61:
        if ((uint64_t)v144 > (uint64_t)a2) {
            v156 = v144 - 64;
            for (;;) {
                v157 = a4->f0x0_64;
                v158 = a4->f0x8_64;
                if (v157 == 0) {
                    v159 = ((fn_t)v158)(v156, v129);
                } else {
                    v159 = ((fn_t)v158)(v157, v156, v129);
                }
                if ((uint8_t)v159 != 0) goto continue_b66;
                v160 = v156 + 64;
                v161 = a4->f0x0_64;
                local_60 = (uint64_t)v160;
                v162 = a4->f0x8_64;
                if (v161 == 0) {
                    if ((uint8_t)((fn_t)v162)(v129, v156)   != 0) {
                        v144 = v160;
                        break;
                    }
                } else if ((uint8_t)((fn_t)v162)(v161, v129, v156)   != 0) break;
                v163 = v129 - 64;
                if (v160 != v129) {
                    v164 = *(v256_u *)v163;
                    v165 = v129 - 32;
                    v166 = *(v256_u *)v165;
                    *(v256_u *)local_88 = v166;
                    *(v256_u *)local_a8 = v164;
                    v167 = *(v256_u *)v156;
                    v168 = v156 + 32;
                    *(v256_u *)v165 = *(v256_u *)v168;
                    *(v256_u *)v163 = v167;
                    *(v256_u *)v168 = v166;
                    *(v256_u *)v156 = v164;
                }
                v129 = v163;
            continue_b66:
                if ((uint64_t)v156 <= (uint64_t)a2) goto L_b71;
                v156 = v156 - 64;
                v144 = v144 - 64;
            }
        }
        v156 = v144;
    L_b71:
        if (v4 == a3 && v156 == a2) {
            a1->f0x0_64 = (uint64_t)v129;
            a1->f0x8_64 = (uint64_t)v143;
            return;
        }
        if (v156 == a2) {
            if (v143 != v4) {
                v169 = *(v256_u *)v129;
                v170 = v129 + 32;
                v171 = *(v256_u *)v170;
                v172 = *(v256_u *)v143;
                v173 = v143 + 32;
                *(v256_u *)v170 = *(v256_u *)v173;
                *(v256_u *)v129 = v172;
                *(v256_u *)v173 = v171;
                *(v256_u *)v143 = v169;
            }
            v174 = *(v256_u *)v129;
            v175 = v129 + 32;
            v176 = *(v256_u *)v175;
            *(v256_u *)local_88 = v176;
            *(v256_u *)local_a8 = v174;
            v177 = *(v256_u *)v4;
            v178 = v4 + 32;
            *(v256_u *)v175 = *(v256_u *)v178;
            *(v256_u *)v129 = v177;
            *(v256_u *)v178 = v176;
            *(v256_u *)v4 = v174;
            v4 = v4 + 64;
            v129 = v129 + 64;
            v143 = v143 + 64;
            v144 = v156;
        } else {
            v144 = v156 - 64;
            if (v4 == a3) {
                v179 = v129 - 64;
                if (v156 != v129) {
                    v180 = *(v256_u *)v144;
                    v181 = v156 - 32;
                    v182 = *(v256_u *)v181;
                    v183 = *(v256_u *)v179;
                    v184 = v129 - 32;
                    *(v256_u *)v181 = *(v256_u *)v184;
                    *(v256_u *)v144 = v183;
                    *(v256_u *)v184 = v182;
                    *(v256_u *)v179 = v180;
                }
                v185 = *(v256_u *)v179;
                v186 = v129 - 32;
                v187 = *(v256_u *)v186;
                *(v256_u *)local_88 = v187;
                *(v256_u *)local_a8 = v185;
                v188 = v143 - 64;
                v189 = *(v256_u *)v188;
                v190 = v143 - 32;
                *(v256_u *)v186 = *(v256_u *)v190;
                *(v256_u *)v179 = v189;
                *(v256_u *)v190 = v187;
                *(v256_u *)v188 = v185;
                v129 = v179;
                v143 = v188;
            } else {
                v191 = *(v256_u *)v4;
                v192 = v4 + 32;
                v193 = *(v256_u *)v192;
                *(v256_u *)local_88 = v193;
                *(v256_u *)local_a8 = v191;
                v194 = *(v256_u *)v144;
                v195 = v156 - 32;
                *(v256_u *)v192 = *(v256_u *)v195;
                *(v256_u *)v4 = v194;
                *(v256_u *)v195 = v193;
                *(v256_u *)v144 = v191;
                v4 = v4 + 64;
            }
        }
    }
}
