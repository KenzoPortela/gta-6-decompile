#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f169d0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1463d5f80::vf1()
{
    float v1, v22;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v24, v25, v26;
    uint64_t v27;
    void *v28;
    struct s_14017c310_0 *v29;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(float_u *)&g_14abbef4c;
    sub_140f16d90(((char *)((void *)this)) + 32, ((struct class_1462e6510 *)(this->f0x10_64)), v1, ((struct s_140f16d90_3 *)(&g_148011fc0)));
    local_a8 = *(uint128_t *)(((char *)((void *)this)) + 80);
    sub_140f16fd0(&local_a8, &local_98);
    v2 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_98);
    v3 = v_fmul32x4(v2, v2);
    v4 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
    v5 = v_fmuladd32x4(v2, v4, v_fmul32x4(v_shuffle32x4(v2, v2, 1, 0, 4, 4), v_shuffle32x4(v2, v2, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v6 = (uint32_t)v2;
    v7 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v5, v5)));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v5, v5, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v10 = v_shuffle32x4(0, v9, 4, 1, 2, 3);
    v11 = v_select32x4(v10, v4, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v3, v_shuffle32x4(v3, v3, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7), 0, 5, 2, 3));
    v12 = v_select32x4(v10, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5);
    v13 = rcpps(v11);
    v14 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v12);
    v16 = rcpps(v15);
    v17 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v18 = v_select32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v15);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v17, v18)));
    v22 = this->f0x24_f32;
    v23 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v11, v14), v_select32x4(v_fcmp_olt32x4(0, v12), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v11, v14), v_fadd32x4(v21, v_select32x4(v_fcmp_olt32x4(v12, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v21)), ~v9 & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v_shuffle64x2(v23, v23, 1, 2);
    v25 = (uint128_t)as_u32(v1 + v1);
    v26 = this->f0x80_64;
    this->f0x80_64 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(insert128(v24, as_u32(as_f32((uint32_t)v24) * 33.333336f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < -0.8f), 0xbf4ccccd, insert128(0x3f4ccccd, as_u32(f32_min_x86(0.8f, v22)), 0, 32)), 0, 4, 2, 3), v26), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v26);
    v27 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v27 == 0) {
        return v27;
    }
    v28 = ((char *)((void *)this)) + 132;
    v29 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v27)));
    sub_14017c310(v29, 0x3e202238, ((char *)((void *)this)) + 128, 0x8000);
    return sub_14017c310(v29, 0x60aecbfc, v28, 0x8000);
}

void sub_140f16d90(void *a1, struct s_140f16d90_1 *a2, float a3, struct s_140f16d90_3 *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v15, v16, v20, v21, v25, v26, v27, v30, v32, v36, v37,
        v38;
    void *v11, *v12, *v13, *v14, *v19, *v29, *v31;
    float v17, v18, v22, v23, v24, v28, v33, v34, v35;
    uint128_t local_98;

    v1 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (uint128_t)as_u32(a3);
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    } else {
        v4 = a4->f0x10_32;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = (uint128_t)as_u32(a3);
        v3 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v7 = v_fmul32x4(v5, *(uint128_u *)(v1 + 0x29a0) ^ u128(0x8000000080000000, 0x8000000080000000));
        v8 = v_fmul32x4(v5, *(uint128_u *)(v1 + 0x29b0) ^ u128(0x8000000080000000, 0x8000000080000000));
        v9 = (uint128_t)as_u32(a3 * a3 * 0.5f);
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        *(uint128_t *)a1 = v_fmuladd32x4(v10, v7, *(uint128_t *)a1);
        v11 = ((char *)(a1)) + 16;
        *(uint128_t *)v11 = v_fmuladd32x4(v3, v7, *(uint128_u *)v11);
        v12 = ((char *)(a1)) + 48;
        *(uint128_t *)v12 = v_fmuladd32x4(v8, v10, *(uint128_u *)v12);
        v13 = ((char *)(a1)) + 64;
        *(uint128_t *)v13 = v_fmuladd32x4(v3, v8, *(uint128_u *)v13);
    }
    sub_140f171b0(&local_98, a2);
    v14 = ((char *)(a1)) + 32;
    *(uint128_t *)v14 = local_98;
    *(uint128_t *)(((char *)(a1)) + 80) = 0;
    v15 = *(uint128_t *)v14;
    v16 = sub_140f16fb0(a4->f0x4_32);
    v17 = a4->f0x0_f32;
    v18 = a3 + a3;
    v19 = ((char *)(a1)) + 16;
    v20 = *(uint128_t *)v19;
    v21 = *(uint128_t *)a1;
    v22 = f32_fma(v17, v18 * as_f32((uint32_t)v16), 1.0f);
    v23 = v17 * v17 * a3;
    v24 = v23 * a3;
    v25 = (uint128_t)as_u32(1.0f / (v24 + v22));
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v15, v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v_fmul32x4(v20, v3))), v26);
    *(uint128_t *)v19 = v_fmul32x4(v26, v_fmuladd32x4(v_fsub32x4(v15, v21), v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), v20));
    v27 = sub_140f16fb0(a4->f0xc_32);
    v28 = a4->f0x8_f32;
    v29 = ((char *)(a1)) + 64;
    v30 = *(uint128_t *)v29;
    v31 = ((char *)(a1)) + 48;
    v32 = *(uint128_t *)v31;
    v33 = f32_fma(v28, v18 * as_f32((uint32_t)v27), 1.0f);
    v34 = v28 * v28 * a3;
    v35 = v34 * a3;
    v36 = (uint128_t)as_u32(v35 * 0.0f);
    v37 = (uint128_t)as_u32(1.0f / (v35 + v33));
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    *(uint128_t *)v31 = v_fmul32x4(v_fmuladd32x4(v32, v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0), v_fmuladd32x4(v30, v3, v_shuffle32x4(v36, v36, 0, 0, 0, 0))), v38);
    *(uint128_t *)v29 = v_fmul32x4(v38, v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), v30));
    return;
}

float sub_140f16fb0(float a1)
{
    return 2.7725887f / f32_fma(a1, 0.5f, 1e-6f);
}

void sub_140f16fd0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    float v7;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5);
    v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)) & as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)v4)));
    if (__builtin_expect(!!(v7 > 0.0f), 0)) {
        v8 = v_fmul32x4(v6, v1);
    } else {
        v8 = 0x3f80000000000000;
    }
    v9 = (uint128_t)as_u32(v7 * 0.5f);
    v10 = (uint128_t)as_u32(v7 * 0.31830987f);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
    v14 = v_sitof32x4(v13);
    v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
    v18 = v13 & u128(0x100000001, 0x100000001);
    v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
    v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
    *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v8), v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    return;
}

void sub_140f171b0(void *a1, struct class_1462e6510 *a2)
{
    struct s_140f171b0_32 *v1;
    uint128_t v2, v3, v8, v9, v10, v11, v18, v23, v24, v25, v26, v33, v38, v39, v40, v41, v48, v53, v54,
        v55, v56, v63, v68, v69, v70, v71, v78, v79, v84, v85, v86, v87;
    int32_t v4, v12, v19, v27, v34, v42, v49, v57, v64, v72, v80, v88;
    uint64_t v5, v15, v20, v30, v35, v45, v50, v60, v65, v75, v81, v91;
    v256_t v6, v7, v16, v17, v21, v22, v31, v32, v36, v37, v46, v47, v51, v52, v61, v62, v66, v67, v76,
        v77, v82, v83, v92, v93;
    void *v13, *v28, *v43, *v58, *v73, *v89;
    int16_t v14, v29, v44, v59, v74, v90;
    uint32_t local_ac;
    uint8_t local_a8[48];

    v1 = (struct s_140f171b0_32 *)class_1462e6510__vf21(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1400746e0(v1, 0xa49bbd43, &local_ac) == 0), 0)) {
            v3 = 0;
        } else {
            v4 = local_ac;
            if (__builtin_expect(!!(v4 == -1), 0)) {
                v5 = v1->f0x0_64 + (uint64_t)v1->f0x1d8_32 * 48;
                v6 = *(v256_u *)v5;
                v7 = *(v256_u *)(v5 + 16);
                v8 = trunc128_256(v7);
                v9 = extract128_256(v7, 128);
                v10 = trunc128_256(v6);
                v11 = extract128_256(v6, 128);
            } else {
                v12 = v1->f0x1d8_32;
                v13 = (void *)v1->f0x0_64;
                v14 = *(uint16_u *)(((char *)(v13)) + (int64_t)v12 * 96 + ((int64_t)v4 << 1) + 48);
                if (__builtin_expect(!!(v14 == -1), 0)) {
                    sub_144da5ae0(v1, local_a8, (uint32_t)v4);
                    goto L_140f1727f;
                }
                v15 = (int64_t)v14 * 48 + ((uint64_t)v13 + (uint64_t)(uint32_t)v12 * 48);
                v16 = *(v256_u *)(v15 + 48);
                v17 = *(v256_u *)(v15 + 64);
                v8 = trunc128_256(v17);
                v9 = extract128_256(v17, 128);
                v10 = trunc128_256(v16);
                v11 = extract128_256(v16, 128);
            }
            *(v256_u *)&local_a8[16] = concat256_128(v9, v8);
            *(v256_u *)local_a8 = concat256_128(v11, v10);
        L_140f1727f:
            v3 = *(uint128_t *)&local_a8[16];
        }
        if ((uint8_t)sub_1400746e0(v1, 0xb35aba83, &local_ac) == 0) {
            v18 = 0;
        } else {
            v19 = local_ac;
            if (__builtin_expect(!!(v19 == -1), 0)) {
                v20 = v1->f0x0_64 + (uint64_t)v1->f0x1d8_32 * 48;
                v21 = *(v256_u *)v20;
                v22 = *(v256_u *)(v20 + 16);
                v23 = trunc128_256(v22);
                v24 = extract128_256(v22, 128);
                v25 = trunc128_256(v21);
                v26 = extract128_256(v21, 128);
            } else {
                v27 = v1->f0x1d8_32;
                v28 = (void *)v1->f0x0_64;
                v29 = *(uint16_u *)(((char *)(v28)) + (int64_t)v27 * 96 + ((int64_t)v19 << 1) + 48);
                if (__builtin_expect(!!(v29 == -1), 0)) {
                    sub_144da5ae0(v1, local_a8, (uint32_t)v19);
                    goto L_140f172ff;
                }
                v30 = (int64_t)v29 * 48 + ((uint64_t)v28 + (uint64_t)(uint32_t)v27 * 48);
                v31 = *(v256_u *)(v30 + 48);
                v32 = *(v256_u *)(v30 + 64);
                v23 = trunc128_256(v32);
                v24 = extract128_256(v32, 128);
                v25 = trunc128_256(v31);
                v26 = extract128_256(v31, 128);
            }
            *(v256_u *)&local_a8[16] = concat256_128(v24, v23);
            *(v256_u *)local_a8 = concat256_128(v26, v25);
        L_140f172ff:
            v18 = v_fmul32x4(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), *(uint128_u *)&local_a8[16]);
        }
        if ((uint8_t)sub_1400746e0(v1, 0x3ec3bb37, &local_ac) == 0) {
            v33 = 0;
        } else {
            v34 = local_ac;
            if (__builtin_expect(!!(v34 == -1), 0)) {
                v35 = v1->f0x0_64 + (uint64_t)v1->f0x1d8_32 * 48;
                v36 = *(v256_u *)v35;
                v37 = *(v256_u *)(v35 + 16);
                v38 = trunc128_256(v37);
                v39 = extract128_256(v37, 128);
                v40 = trunc128_256(v36);
                v41 = extract128_256(v36, 128);
            } else {
                v42 = v1->f0x1d8_32;
                v43 = (void *)v1->f0x0_64;
                v44 = *(uint16_u *)(((char *)(v43)) + (int64_t)v42 * 96 + ((int64_t)v34 << 1) + 48);
                if (__builtin_expect(!!(v44 == -1), 0)) {
                    sub_144da5ae0(v1, local_a8, (uint32_t)v34);
                    goto L_140f17392;
                }
                v45 = (int64_t)v44 * 48 + ((uint64_t)v43 + (uint64_t)(uint32_t)v42 * 48);
                v46 = *(v256_u *)(v45 + 48);
                v47 = *(v256_u *)(v45 + 64);
                v38 = trunc128_256(v47);
                v39 = extract128_256(v47, 128);
                v40 = trunc128_256(v46);
                v41 = extract128_256(v46, 128);
            }
            *(v256_u *)&local_a8[16] = concat256_128(v39, v38);
            *(v256_u *)local_a8 = concat256_128(v41, v40);
        L_140f17392:
            v33 = v_fmul32x4(u128(0x3f99999a3f99999a, 0x3f99999a3f99999a), *(uint128_u *)&local_a8[16]);
        }
        if ((uint8_t)sub_1400746e0(v1, 0xafce3373, &local_ac) == 0) {
            v48 = 0;
        } else {
            v49 = local_ac;
            if (__builtin_expect(!!(v49 == -1), 0)) {
                v50 = v1->f0x0_64 + (uint64_t)v1->f0x1d8_32 * 48;
                v51 = *(v256_u *)v50;
                v52 = *(v256_u *)(v50 + 16);
                v53 = trunc128_256(v52);
                v54 = extract128_256(v52, 128);
                v55 = trunc128_256(v51);
                v56 = extract128_256(v51, 128);
            } else {
                v57 = v1->f0x1d8_32;
                v58 = (void *)v1->f0x0_64;
                v59 = *(uint16_u *)(((char *)(v58)) + (int64_t)v57 * 96 + ((int64_t)v49 << 1) + 48);
                if (__builtin_expect(!!(v59 == -1), 0)) {
                    sub_144da5ae0(v1, local_a8, (uint32_t)v49);
                    goto L_140f1741b;
                }
                v60 = (int64_t)v59 * 48 + ((uint64_t)v58 + (uint64_t)(uint32_t)v57 * 48);
                v61 = *(v256_u *)(v60 + 48);
                v62 = *(v256_u *)(v60 + 64);
                v53 = trunc128_256(v62);
                v54 = extract128_256(v62, 128);
                v55 = trunc128_256(v61);
                v56 = extract128_256(v61, 128);
            }
            *(v256_u *)&local_a8[16] = concat256_128(v54, v53);
            *(v256_u *)local_a8 = concat256_128(v56, v55);
        L_140f1741b:
            v48 = v_fmul32x4(u128(0x3f99999a3f99999a, 0x3f99999a3f99999a), *(uint128_u *)&local_a8[16]);
        }
        if ((uint8_t)sub_1400746e0(v1, 0x34c53e77, &local_ac) == 0) {
            v63 = 0;
        } else {
            v64 = local_ac;
            if (v64 == -1) {
                v65 = v1->f0x0_64 + (uint64_t)v1->f0x1d8_32 * 48;
                v66 = *(v256_u *)v65;
                v67 = *(v256_u *)(v65 + 16);
                v68 = trunc128_256(v67);
                v69 = extract128_256(v67, 128);
                v70 = trunc128_256(v66);
                v71 = extract128_256(v66, 128);
            } else {
                v72 = v1->f0x1d8_32;
                v73 = (void *)v1->f0x0_64;
                v74 = *(uint16_u *)(((char *)(v73)) + (int64_t)v72 * 96 + ((int64_t)v64 << 1) + 48);
                if (v74 == -1) {
                    sub_144da5ae0(v1, local_a8, (uint32_t)v64);
                    goto L_140f174ae;
                }
                v75 = (int64_t)v74 * 48 + ((uint64_t)v73 + (uint64_t)(uint32_t)v72 * 48);
                v76 = *(v256_u *)(v75 + 48);
                v77 = *(v256_u *)(v75 + 64);
                v68 = trunc128_256(v77);
                v69 = extract128_256(v77, 128);
                v70 = trunc128_256(v76);
                v71 = extract128_256(v76, 128);
            }
            *(v256_u *)&local_a8[16] = concat256_128(v69, v68);
            *(v256_u *)local_a8 = concat256_128(v71, v70);
        L_140f174ae:
            v63 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), *(uint128_u *)&local_a8[16]);
        }
        if ((uint8_t)sub_1400746e0(v1, 0x8133de19, &local_ac) == 0) {
            v78 = 0;
            v79 = rcpps(u128(0x410ccccd410ccccd, 0x410ccccd410ccccd));
            v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0x410ccccd410ccccd, 0x410ccccd410ccccd), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79, v79), v_fadd32x4(v_fmuladd32x4(v3, u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), v18), v_fadd32x4(v78, v_fadd32x4(v63, v_fadd32x4(v33, v48)))));
            *(uint128_t *)a1 = v2;
            return;
        }
        v80 = local_ac;
        if (v80 == -1) {
            v81 = v1->f0x0_64 + (uint64_t)v1->f0x1d8_32 * 48;
            v82 = *(v256_u *)v81;
            v83 = *(v256_u *)(v81 + 16);
            v84 = trunc128_256(v83);
            v85 = extract128_256(v83, 128);
            v86 = trunc128_256(v82);
            v87 = extract128_256(v82, 128);
        } else {
            v88 = v1->f0x1d8_32;
            v89 = (void *)v1->f0x0_64;
            v90 = *(uint16_u *)(((char *)(v89)) + (int64_t)v88 * 96 + ((int64_t)v80 << 1) + 48);
            if (v90 == -1) {
                sub_144da5ae0(v1, local_a8, (uint32_t)v80);
                v78 = v_fmul32x4(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), *(uint128_u *)&local_a8[16]);
                v79 = rcpps(u128(0x410ccccd410ccccd, 0x410ccccd410ccccd));
                v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0x410ccccd410ccccd, 0x410ccccd410ccccd), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79, v79), v_fadd32x4(v_fmuladd32x4(v3, u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), v18), v_fadd32x4(v78, v_fadd32x4(v63, v_fadd32x4(v33, v48)))));
                *(uint128_t *)a1 = v2;
                return;
            }
            v91 = (int64_t)v90 * 48 + ((uint64_t)v89 + (uint64_t)(uint32_t)v88 * 48);
            v92 = *(v256_u *)(v91 + 48);
            v93 = *(v256_u *)(v91 + 64);
            v84 = trunc128_256(v93);
            v85 = extract128_256(v93, 128);
            v86 = trunc128_256(v92);
            v87 = extract128_256(v92, 128);
        }
        *(v256_u *)&local_a8[16] = concat256_128(v85, v84);
        *(v256_u *)local_a8 = concat256_128(v87, v86);
        v78 = v_fmul32x4(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), *(uint128_u *)&local_a8[16]);
        v79 = rcpps(u128(0x410ccccd410ccccd, 0x410ccccd410ccccd));
        v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0x410ccccd410ccccd, 0x410ccccd410ccccd), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79, v79), v_fadd32x4(v_fmuladd32x4(v3, u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), v18), v_fadd32x4(v78, v_fadd32x4(v63, v_fadd32x4(v33, v48)))));
    }
    *(uint128_t *)a1 = v2;
    return;
}
