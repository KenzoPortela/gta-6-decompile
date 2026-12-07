#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145882490.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/audio/audio_1410a39e0.h"
#include "americas/src/sub_story/game/network/network_1417cba80.h"
#include "americas/src/sub_story/game/network/network_141b88750.h"
#include "americas/src/sub_story/game/network/network_141b89c10.h"
#include "americas/src/sub_story/game/network/network_141b89d10.h"
#include "americas/src/sub_story/game/network/network_141b89e10.h"
#include "americas/src/sub_story/game/physics/physics_141c588e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/network/network_145883400.h"

void sub_145882490(void)
{
    uint64_t v1, v2;
    uint8_t local_fd8[4048];

    v1 = *(uint64_u *)&g_14a958670;
    v2 = *(uint64_u *)&g_14a958678;
    *(uint64_u *)&g_148d45570 = v1;
    *(uint64_u *)&g_148d45578 = v2;
    *(uint64_u *)&g_148d455a8 = v1;
    *(uint64_u *)&g_148d455b0 = v2;
    *(uint64_u *)&g_148d45580 = v1;
    *(uint64_u *)&g_148d45588 = v1;
    *(uint64_u *)&g_148d455b8 = v1;
    *(uint128_u *)&g_148d45590 = 0;
    *(uint64_u *)&g_148d455a0 = 0;
    *(uint64_u *)&g_148d455c0 = v1;
    sub_145882a70(local_fd8);
    memcpy(&g_148d455c8, local_fd8, 3840);
    sub_145882720(local_fd8);
    memcpy(&g_148d464c8, local_fd8, 4048);
    sub_145882570(local_fd8);
    memcpy(&g_148d47498, local_fd8, 136);
    return;
}

void sub_145882570(struct s_145882570_0 *a1)
{
    v256_t v1, v17;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22,
        v23, v24;
    uint32_t local_4c;

    sub_141b89d10(&local_4c, 0x2f4646cf);
    v1 = zext256_32(local_4c);
    *(v256_u *)a1 = v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x908eb8d5,   &v2);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xf1088873,   &v3);
    v4 = v_shuffle32x4(v2, v3, 0, 4, 2, 3);
    *(uint128_u *)((void *)a1 + 32) = v_shuffle32x4(v4, v4, 0, 0, 4, 5);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x5ba33632,   &v5);
    a1->f0x30_32 = v5;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x854de53d,   &v6);
    a1->f0x34_32 = v6;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x95f8d114,   &v7);
    a1->f0x38_32 = v7;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xa14dce4e,   &v8);
    a1->f0x3c_32 = v8;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x8a808df5,   &v9);
    a1->f0x40_32 = v9;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x604e865,   &v10);
    a1->f0x44_32 = v10;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xc391fd51,   &v11);
    a1->f0x48_32 = v11;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xf920ffb1,   &v12);
    a1->f0x4c_32 = v12;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd70d0a52,   &v13);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x482aa,   &v14);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xc0f51a84,   &v15);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xc8d0175b,   &v16);
    v17 = *(v256_t *)&g_146172740;
    __unknown("unlifted vpermps",   v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v13, v14, 0, 4, 2, 3), v15, 0, 1, 4, 3), v16, 0, 1, 2, 4),   trunc128_256(v17),   0,   extract128_256(v17, 128),   &v18,   &v19);
    *(v256_u *)((void *)a1 + 80) = concat256_128(v18, v19);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe480a6,   &v20);
    a1->f0x70_32 = v20;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xafe8596a,   &v21);
    a1->f0x74_32 = v21;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x8b443c2a,   &v22);
    a1->f0x78_32 = v22;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x4fd1a524,   &v23);
    a1->f0x7c_32 = v23;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x83ea7a,   &v24);
    a1->f0x80_32 = v24;
    a1->f0x84_32 = (uint32_t)sub_141b89e10(0xc1d502f3);
    return;
}

void sub_145882720(struct s_145882720_0 *a1)
{
    uint128_t v1, v2, v8, v9, v10, v19, v20, v21, v22, v23, v24, v25, v26, v35, v36, v37;
    v256_t v3, v4;
    uint64_t v5;
    uint32_t v6, v17, v18;
    void *v7;
    int32_t v11, v12, v13, v14, v15, v16, v27, v28, v29, v30, v31, v32, v33, v34;
    uint32_t local_eb8;

    ((struct s_145883400_0 * (*)(FD_ANYARGS))sub_145883400)(a1,   &v1,   &v2);
    v3 = concat256_128(v1, v2);
    v4 = v_eq32x8(v3, v3);
    *(v256_u *)((void *)a1 + 3648) = v4;
    *(v256_u *)((void *)a1 + 3680) = v4;
    *(v256_u *)((void *)a1 + 3712) = v4;
    *(v256_u *)((void *)a1 + 3744) = v4;
    a1->f0xf48_64 = 0xffffffffffffffff;
    a1->f0xf58_64 = 0xffffffffffffffff;
    a1->f0xf68_64 = 0xffffffffffffffff;
    a1->f0xf78_64 = 0xffffffffffffffff;
    a1->f0xf88_64 = 0xffffffffffffffff;
    a1->f0xf98_64 = 0xffffffffffffffff;
    a1->f0xfa8_64 = 0xffffffffffffffff;
    a1->f0xfb8_64 = 0xffffffffffffffff;
    sub_141b88750(&local_eb8);
    memcpy(a1, &local_eb8, 3648);
    v5 = 0xffffffffffffff80;
    do {
        sub_141b89d10(&local_eb8, 0xdf293ca1);
        v6 = local_eb8;
        v7 = (void *)a1 + v5;
        *(uint32_u *)(v7 + 3776) = v6;
        *(uint32_u *)(v7 + 3780) = v6;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xcc2ba0a3,   &v8);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xdeb59310,   &v9);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xa0c31b78,   &v10);
        v11 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v10), 0.5f));
        if (v11 < 255) {
            v12 = v11;
        } else {
            v12 = 255;
        }
        v13 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v9), 0.5f));
        if (__builtin_expect(!!(v13 < 255), 1)) {
            v14 = v13;
        } else {
            v14 = 255;
        }
        v15 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v8), 0.5f));
        v16 = v15 > 254 ? 255 : v15;
        v17 = v16 >> 31;
        v18 = ((~(v12 >> 31) & v12) << 16) | (((~(v14 >> 31) & v14) << 8) | (~v17 & v16));
        *(uint32_u *)(v7 + 3784) = v18;
        *(uint32_u *)(v7 + 3788) = v18;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x1b0b9800, __noarg, (uint8_t)v17,   &v19);
        *(uint32_u *)(v7 + 3904) = v19;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xcf86f980,   &v20);
        *(uint32_u *)(v7 + 3908) = v20;
        *(uint64_u *)(v7 + 3912) = 0;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x42a9cc0c,   &v21);
        *(uint32_u *)(v7 + 4032) = v21;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x444977ac,   &v22);
        *(uint32_u *)(v7 + 4036) = v22;
        sub_141b89d10(&local_eb8, 0x6fdc43f9);
        *(uint32_u *)(v7 + 4040) = local_eb8;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x83472381,   &v23);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe555ef5,   &v24);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xc6646f71,   &v25);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x28b58568,   &v26);
        v27 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v26), 0.5f));
        if (v27 < 255) {
            v28 = v27;
        } else {
            v28 = 255;
        }
        v29 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v25), 0.5f));
        if (v29 < 255) {
            v30 = v29;
        } else {
            v30 = 255;
        }
        v31 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v24), 0.5f));
        if (v31 < 255) {
            v32 = v31;
        } else {
            v32 = 255;
        }
        v33 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v23), 0.5f));
        if (v33 < 255) {
            v34 = v33;
        } else {
            v34 = 255;
        }
        *(uint32_u *)(v7 + 4044) = ((~(v28 >> 31) & v28) << 24) | ((~(v30 >> 31) & v30) << 16) | (((~(v32 >> 31) & v32) << 8) | (~(v34 >> 31) & v34));
        v5 = v5 + 16;
    } while (v5 != 0);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe64c939d,   &v35);
    a1->f0xfc0_32 = v35;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x5d10866f,   &v36);
    a1->f0xfc4_32 = v36;
    a1->f0xfc8_32 = v36;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x6acc6346,   &v37);
    a1->f0xfcc_32 = v37;
    return;
}

void sub_145882a70(struct s_145882a70_0 *a1)
{
    uint64_t v1, v68;
    uint128_t v2, v4, v5, v6, v7, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v33, v34,
        v35, v36, v37, v38, v39, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v61,
        v62, v63, v64, v65, v66, v67, v70, v71, v72, v73, v74;
    void *v3;
    int32_t v8, v9, v10, v11, v12, v13;
    uint32_t v15, v40, v41, v42, v69;
    bool v16;
    float v28, v29, v30, v31, v32, v56, v57, v58, v59, v60;
    uint32_t local_eb8;

    sub_145883400(a1);
    a1->f0xe44_64 = 0xffffffffffffffff;
    a1->f0xe54_64 = 0xffffffffffffffff;
    a1->f0xe64_64 = 0xffffffffffffffff;
    a1->f0xe74_64 = 0xffffffffffffffff;
    a1->f0xe84_64 = 0xffffffffffffffff;
    a1->f0xe94_64 = 0xffffffffffffffff;
    a1->f0xea4_64 = 0xffffffffffffffff;
    a1->f0xeb4_64 = 0xffffffffffffffff;
    a1->f0xec0_64 = 0;
    a1->f0xec8_32 = 0;
    a1->f0xed0_64 = 0;
    a1->f0xed8_32 = 0;
    a1->f0xee0_64 = 0;
    a1->f0xee8_32 = 0;
    sub_141b88750(&local_eb8);
    memcpy(a1, &local_eb8, 3648);
    v1 = 0;
    do {
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x99f21863,   &v2);
        v3 = (void *)a1 + v1;
        *(uint32_u *)(v3 + 3648) = v2;
        sub_141b89d10(&local_eb8, 0xec2767ca);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x71c79bb7,   &v4);
        *(uint32_u *)(v3 + 3652) = (f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v4), 0.5f)) << 24) | (local_eb8 & 0xffffff);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xa1997d41,   &v5);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x8d15d02,   &v6);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xbc31b153,   &v7);
        v8 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v7), 0.5f));
        if (v8 < 255) {
            v9 = v8;
        } else {
            v9 = 255;
        }
        v10 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v6), 0.5f));
        if (v10 < 255) {
            v11 = v10;
        } else {
            v11 = 255;
        }
        v12 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v5), 0.5f));
        if (v12 < 255) {
            v13 = v12;
        } else {
            v13 = 255;
        }
        *(uint32_u *)(v3 + 3656) = (uint32_t)(((~(v9 >> 31) & v9) << 16) | (((~(v11 >> 31) & v11) << 8) | (~(v13 >> 31) & v13))) | 0xff000000;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x37155582, __noarg,   &v14);
        *(uint32_u *)(v3 + 3660) = v14;
        v1 = v1 + 16;
    } while (v1 != 128);
    sub_141b89d10(&local_eb8, 0x1c85bdf6);
    v15 = local_eb8;
    v16 = v15 > 0xffffff;
    if (__builtin_expect(!!(v16), 0)) {
        v17 = v_sitof32x4(v_zext8to32x4(v15));
        v18 = v_fmuladd32x4(v17, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
        v19 = (v18 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v20 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v18, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v18, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v21 = v_ftosi_rne32x4(v_fadd32x4(v20, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v22 = v_fsub32x4(v20, v_sitof32x4(v21));
        v23 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v17, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v17, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v21, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))));
        v24 = v_fcmp_olt32x4(v23, v_shuffle32x4(v23, v23, 2, 2, 6, 6));
        v25 = v_select32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle32x4(v23, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v23, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
        v26 = (uint32_t)v_fcmp_olt32x4(v23, v25);
        v27 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v25, v_shuffle32x4(v23, v25, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v23, v25, 0, 0, 5, 4), v25, 0, 2, 6, 4));
        v28 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3));
        v29 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 3, 3, 7, 7));
        v30 = as_f32((uint32_t)v27) - f32_min_x86(v29, v28);
        v31 = v30 / (as_f32((uint32_t)v27) + 1e-10f);
        v32 = as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2)) + (v29 - v28) / f32_fma(v30, 6.0f, 1e-10f);
        v33 = (uint128_t)as_u32(v31 * 0.55f);
        v34 = (uint32_t)v27;
        v35 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v32) ^ 0x80000000), v32));
        v36 = (uint128_t)as_u32(as_f32((uint32_t)v27) * 0.1f);
        v37 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v38 = v_fmuladd32x4(v37, v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v39 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v27), 0.55f, 0.45f));
        v40 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v38, v_shuffle32x4(v36, v36, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
        v41 = (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v38, v_shuffle32x4(v34, v34, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v15 & 0xff000000);
        v42 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v37, v_shuffle32x4(v33, v33, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v39, v39, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    } else {
        v40 = 0;
        v41 = 0;
        v42 = 0;
    }
    a1->f0xec0_32 = v40;
    a1->f0xec4_32 = v41;
    a1->f0xec8_32 = v42;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x76259dac,   &v43);
    a1->f0xecc_32 = v43;
    a1->f0xed0_32 = v40;
    a1->f0xed4_32 = v41;
    a1->f0xed8_32 = v42;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xabcbcb32,   &v44);
    a1->f0xedc_32 = v44;
    if (__builtin_expect(!!(v16), 0)) {
        v45 = v_sitof32x4(v_zext8to32x4(v15));
        v46 = v_fmuladd32x4(v45, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
        v47 = (v46 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v48 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v46, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v47, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v46, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v49 = v_ftosi_rne32x4(v_fadd32x4(v48, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v50 = v_fsub32x4(v48, v_sitof32x4(v49));
        v51 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v45, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v45, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v49, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))));
        v52 = v_fcmp_olt32x4(v51, v_shuffle32x4(v51, v51, 2, 2, 6, 6));
        v53 = v_select32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle32x4(v51, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v51, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
        v54 = (uint32_t)v_fcmp_olt32x4(v51, v53);
        v55 = v_select32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v53, v_shuffle32x4(v51, v53, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v51, v53, 0, 0, 5, 4), v53, 0, 2, 6, 4));
        v56 = as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 3, 3));
        v57 = as_f32((uint32_t)v_shuffle32x4(v55, v55, 3, 3, 7, 7));
        v58 = as_f32((uint32_t)v55) - f32_min_x86(v57, v56);
        v59 = v58 / (as_f32((uint32_t)v55) + 1e-10f);
        v60 = as_f32((uint32_t)v_shuffle64x2(v55, v55, 1, 2)) + (v57 - v56) / f32_fma(v58, 6.0f, 1e-10f);
        v61 = (uint128_t)as_u32(v59 * 0.55f);
        v62 = (uint32_t)v55;
        v63 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v60) ^ 0x80000000), v60));
        v64 = (uint128_t)as_u32(as_f32((uint32_t)v55) * 0.1f);
        v65 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v66 = v_fmuladd32x4(v65, v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v67 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v55), 0.55f, 0.45f));
        v68 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v66, v_shuffle32x4(v64, v64, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v66, v_shuffle32x4(v62, v62, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v15 & 0xff000000), 32, 32);
        v69 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v65, v_shuffle32x4(v61, v61, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v67, v67, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    } else {
        v68 = 0;
        v69 = 0;
    }
    a1->f0xee0_64 = v68;
    a1->f0xee8_32 = v69;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xadb6f41c,   &v70);
    a1->f0xeec_32 = v70;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xcf86f980,   &v71);
    a1->f0xef0_32 = v71;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x22a03a4c,   &v72);
    a1->f0xef4_32 = v72;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x5685dacc,   &v73);
    a1->f0xef8_32 = v73;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x14320490,   &v74);
    a1->f0xefc_32 = v74;
    return;
}
