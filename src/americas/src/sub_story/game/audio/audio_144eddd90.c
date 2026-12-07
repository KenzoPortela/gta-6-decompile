#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eddd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/peds/peds_142bd3670.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_145423820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144eddd90(struct s_144eddd90_0 *a1, void *a2, struct s_144ede150_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v4;
    void *v2;
    uint32_t v3, v9, v10, v11;
    struct s_144eddd90_35 *v5;
    struct s_144eddd90_36 *v6;
    uint128_t v7, v8, v13, v14;
    uint64_t v12;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) {
        v2 = *(ptr_u *)&g_14abce2a8;
    } else {
        v2 = (void *)&g_14abce29c;
    }
    v3 = *(uint32_u *)v2;
    v4 = (uint8_t)sub_144eddfa0(a4);
    a1->f0x70_64 = a1->f0x60_64;
    a1->f0x78_32 = a1->f0x68_32;
    v5 = (struct s_144eddd90_35 *)a1->f0x158_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        if (v3 - a1->f0x1f8_32 <= v4) {
            sub_144eddfb0(a1, a2); return;
        }
        v6 = (struct s_144eddd90_36 *)sub_145423820(a1);
        sub_144ede150(local_78, v6, a3, 0, (void *)a1 + 516, !((v6->f0x24_32 >> 10) & 1));
        v7 = *(uint128_t *)local_78;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v8 = v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&local_78[16]);
            v7 = v_fadd32x4(v7, u128(0xbf000000bf000000, 0xbf000000bf000000));
        } else {
            v8 = *(uint128_t *)&local_78[16];
        }
        a1->f0x1f8_32 = v3;
        local_58 = v8;
        local_48 = v7;
        sub_144ede010(a1, &local_48, &local_58);
    } else {
        v9 = v5->f0xc_32;
        if (__builtin_expect(!!(v3 - v9 > v4), 0)) {
            sub_144ede0a0(v5, a3);
            v10 = v5->f0xc_32;
            if (a1->f0x1f8_32 == v10) {
                sub_144eddfb0(a1, a2); return;
            }
            v11 = v10;
        } else {
            if (a1->f0x1f8_32 == v9) {
                sub_144eddfb0(a1, a2); return;
            }
            v11 = v9;
        }
        a1->f0x1f8_32 = v11;
        v12 = sub_144e3bfa0(v5);
        v13 = *(uint128_t *)v12;
        v14 = *(uint128_t *)(v12 + 16);
        if (v1 != 0) {
            v14 = v_fadd32x4(v14, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v13 = v_fadd32x4(v13, u128(0xbf000000bf000000, 0xbf000000bf000000));
        }
        local_98 = v14;
        local_88 = v13;
        sub_144ede010(a1, &local_88, &local_98);
        a1->f0x204_32 = v5->f0xb0_32;
    }
    sub_144eddfb0(a1, a2); return;
}

int8_t sub_144eddfa0(uint8_t a1)
{
    return *(uint8_t *)(g_14633b800 + a1);
}

void sub_144eddfb0(struct s_144eddfb0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_u *)((void *)a1 + 96);
    v2 = a1->f0x64_16;
    v3 = a1->f0x68_16;
    v4 = v_shuffle16x8(v_shuffle16x8(v1, v_shuffle16x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 10, 3, 4, 5, 6, 7);
    v5 = (uint16_t)v_shuffle8x16(v1, v1, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1);
    v6 = v_shuffle16x8(v_shuffle16x8(*(uint128_u *)((void *)a1 + 98), v_lshr64x2(v1, 48), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 10, 3, 4, 5, 6, 7);
    __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v4, v4, 0, 1, 2, 0, 4, 5, 6, 7),   &v7);
    __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v6, v6, 0, 1, 2, 0, 4, 5, 6, 7),   &v8);
    *(uint128_t *)a2 = v7;
    *(uint128_t *)(a2 + 16) = v_fadd32x4(v8, v7);
    return;
}

void sub_144ede010(struct s_144ede010_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v1, 4, 1, 2, 3),   &v3);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v1, v1, 1, 1, 3, 3),   &v4);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v2, 4, 1, 2, 3),   &v5);
    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v1, v1, 1, 2),   &v6);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v1, v2, 5, -1, -1, -1),   &v7);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v2, v2, 2, 1, 7, 7),   &v8);
    a1->f0x60_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v3, v4, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v5, v7, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    a1->f0x68_32 = ((uint32_t)v8 << 16) | (uint16_t)v6;
    return;
}

void sub_144ede0a0(struct s_144ede0a0_0 *a1, struct s_144ede150_2 *a2)
{
    struct s_144ede0a0_33 *v1;
    void *v2;
    uint8_t local_38[32];

    v1 = (struct s_144ede0a0_33 *)a1->f0x0_64;
    sub_144ede150(local_38, v1, a2, (a1->f0xc0_8 & 8) != 0 ? (uint64_t)a1 + 48 : 0, (void *)a1 + 176, !((v1->f0x24_32 >> 10) & 1));
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)local_38;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)&local_38[16];
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v2 = (void *)&g_14abce29c;
    } else {
        v2 = *(ptr_u *)&g_14abce2a8;
    }
    a1->f0xc_32 = *(uint32_u *)v2;
    return;
}

void sub_144ede150(void *a1, struct s_144ede150_1 *a2, struct s_144ede150_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v22, v74, v78, v80, v90;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v18, v19, v20, v21, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v75, v76, v77, v83, v84, v85, v86, v93, v94, v95, v96;
    float v6;
    int32_t v13, v14, v17, v79, v87;
    uint32_t v15, v72;
    void *v16, *v35, *v50, *v73, *v88;
    v256_t v81, v82, v91, v92;
    int16_t v89;
    uint32_t local_12c;
    uint8_t local_128[64];

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = 0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)((void *)a2 + v1 + 288);
        if (v6 == 0.0f) goto continue_b8;
        if ((uint8_t)sub_1400746e0(a3, *(uint32_u *)((void *)a2 + (v1 << 2) + 184), &local_12c) == 0) {
            v7 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
            v8 = (uint128_t)as_u32(v6 * 0.0f);
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = v_fmul32x4(v7, u128(0x3f800000, 0x0));
            v11 = v_fmul32x4(v7, 0x3f80000000000000);
            v12 = v_fmul32x4(v7, 0x3f800000);
        } else {
            v13 = local_12c;
            sub_144ec0a70(a3, (uint32_t)v13, local_128);
            v14 = a3->f0x1d0_32;
            v15 = v13 - v14;
            if (__builtin_expect(!!(v13 >= v14), 0)) {
                v16 = (void *)a3 + 416;
                v17 = v15;
            } else {
                v16 = (void *)(a3->f0x18_64 + 48);
                v17 = v13;
            }
            v18 = *(uint128_t *)local_128;
            v19 = *(uint128_t *)&local_128[16];
            v20 = *(uint128_t *)&local_128[32];
            v21 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
            v22 = *(uint64_u *)v16 + ((int64_t)v17 << 6);
            v23 = *(uint32_u *)v22;
            v24 = *(uint32_u *)(v22 + 4);
            v25 = *(uint32_u *)(v22 + 8);
            v26 = *(uint32_u *)(v22 + 24);
            v27 = *(uint32_u *)(v22 + 40);
            v28 = *(uint32_u *)(v22 + 56);
            v29 = *(uint32_u *)(v22 + 16);
            v30 = *(uint32_u *)(v22 + 20);
            v31 = *(uint32_u *)(v22 + 32);
            v32 = *(uint32_u *)(v22 + 36);
            v33 = *(uint32_u *)(v22 + 48);
            v34 = *(uint32_u *)(v22 + 52);
            v9 = v_fmul32x4(v_fmuladd32x4(v20, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)&local_128[48]))), v21);
            v10 = v_fmul32x4(v21, v_fmuladd32x4(v20, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v31, v31, 0, 0, 0, 0)))));
            v11 = v_fmul32x4(v21, v_fmuladd32x4(v20, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v29, v29, 0, 0, 0, 0)))));
            v12 = v_fmul32x4(v21, v_fmuladd32x4(v20, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v23, v23, 0, 0, 0, 0)))));
        }
        v2 = v_fadd32x4(v9, v2);
        v3 = v_fadd32x4(v10, v3);
        v4 = v_fadd32x4(v4, v11);
        v5 = v_fadd32x4(v5, v12);
    continue_b8:
        v1 = v1 + 1;
    } while (v1 != 4);
    v35 = (void *)a5;
    if (__builtin_expect(!!(v35 != NULL), 0)) {
        v36 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        v44 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = v_shuffle32x4(v_fmul32x4(insert128(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42), 0, 4, 1, 5), (uint64_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38), 64, 64), u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab)), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        *(uint32_u *)v35 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    }
    *(uint128_t *)a1 = *(uint128_t *)((void *)a2 + 48);
    v50 = a1 + 16;
    *(uint128_t *)v50 = *(uint128_t *)((void *)a2 + 64);
    v51 = *(uint128_t *)a1;
    v52 = *(uint128_t *)v50;
    v53 = v_fmul32x4(v_fadd32x4(v52, v51), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v54 = v_fmul32x4(v_fsub32x4(v52, v51), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v55 = (uint32_t)v53;
    v56 = (uint32_t)v54;
    v57 = v_fmuladd32x4(v3, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v2)));
    v58 = v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v59 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v60 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v61 = v_fmuladd32x4(v58, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v60)));
    if (a4 != NULL) {
        v62 = *(uint128_t *)((void *)a2 + 80);
        v63 = *(uint128_t *)((void *)a2 + 96);
        v64 = v_fmul32x4(v_fadd32x4(v63, v62), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v65 = (uint32_t)v64;
        v66 = v_fmul32x4(v_fsub32x4(v63, v62), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v67 = (uint32_t)v66;
        v68 = v_fmuladd32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), v3, v_fmuladd32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v4, v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v5, v2)));
        v69 = v_fmuladd32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), v58, v_fmuladd32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v59, v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v60)));
        *(uint128_t *)a4 = v_fsub32x4(v68, v69);
        *(uint128_t *)(a4 + 16) = v_fadd32x4(v68, v69);
    }
    v70 = v_fsub32x4(v57, v61);
    v71 = v_fadd32x4(v57, v61);
    if (__builtin_expect(!!(a6 != 0), 0)) {
        v72 = a2->f0x9c_32;
        if (__builtin_expect(!!(v72 != 0), 1)) {
            v73 = (void *)a2->f0xa0_64;
            v74 = (uint64_t)v72 << 2;
            __unknown("unlifted vcvtph2ps",   a2->f0xf2_16,   &v75);
            v76 = (uint32_t)v75;
            v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
            v78 = 0;
            do {
                if ((uint8_t)sub_1400746e0(a3, *(uint32_u *)(v73 + v78), &local_12c) == 0) goto continue_b21;
                v79 = local_12c;
                if (__builtin_expect(!!(v79 == -1), 0)) {
                    v80 = a3->f0x0_64 + (uint64_t)a3->f0x1d8_32 * 48;
                    v81 = *(v256_u *)v80;
                    v82 = *(v256_u *)(v80 + 16);
                    v83 = trunc128_256(v82);
                    v84 = extract128_256(v82, 128);
                    v85 = trunc128_256(v81);
                    v86 = extract128_256(v81, 128);
                } else {
                    v88 = (void *)a3->f0x0_64;
                    v87 = a3->f0x1d8_32;
                    v89 = *(uint16_u *)(v88 + (int64_t)v87 * 96 + ((int64_t)v79 << 1) + 48);
                    if (v89 == -1) {
                        sub_144da5ae0(a3, local_128, (uint32_t)v79);
                        goto L_144ede5f2;
                    }
                    v90 = (int64_t)v89 * 48 + ((uint64_t)v88 + (uint64_t)(uint32_t)v87 * 48);
                    v91 = *(v256_u *)(v90 + 48);
                    v92 = *(v256_u *)(v90 + 64);
                    v83 = trunc128_256(v92);
                    v84 = extract128_256(v92, 128);
                    v85 = trunc128_256(v91);
                    v86 = extract128_256(v91, 128);
                }
                *(v256_u *)&local_128[16] = concat256_128(v84, v83);
                *(v256_u *)local_128 = concat256_128(v86, v85);
            L_144ede5f2:
                v93 = v_shuffle32x4(v77, *(uint128_u *)&local_128[16], 4, 5, 6, 3);
                v70 = v_fmin_x86_32x4(v_fsub32x4(v93, v77), v70);
                v71 = v_fmax_x86_32x4(v_fadd32x4(v77, v93), v71);
            continue_b21:
                v78 = v78 + 4;
            } while (v74 != v78);
        }
    }
    __unknown("unlifted vcvtph2ps",   a2->f0xea_16,   &v94);
    v95 = (uint32_t)v94;
    v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
    *(uint128_t *)a1 = v_fsub32x4(v70, v96);
    *(uint128_t *)v50 = v_fadd32x4(v71, v96);
    return;
}
