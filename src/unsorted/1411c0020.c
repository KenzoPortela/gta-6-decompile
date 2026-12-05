#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411c0020.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140019db0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140032520.h"
#include "unsorted/14004b990.h"
#include "unsorted/140104a00.h"
#include "unsorted/14011f640.h"
#include "unsorted/140462760.h"
#include "unsorted/14067e110.h"
#include "unsorted/1407a05e0.h"
#include "unsorted/1408738e0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/141fb3a40.h"
#include "unsorted/1428df390.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/1453b60f0.h"
#include "unsorted/1455db8cc.h"

__regs_t sub_1411c0020(struct s_1411c0020_0 *a1, uint32_t a2, struct s_1411c0020_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v36, *v45, *v47;
    struct s_1411c0020_33 *v2;
    uint32_t v3, v7, v18, v20, v43, v49, v59;
    uint64_t v4, v13, v14, v30, v31, v48, v50, v51, v53, v58, v63, v69, v71, v72, v74, v77, v80, v81,
        v84, v87, v88, v89, v90, v92;
    uint8_t v5, v6, v10, v29, v41, v42, v52;
    int32_t v8, v16, v22, v23;
    float v9, v12, v15, v17, v24, v25, v34, v35, v37, v38, v40, v44, v46, v54, v55, v56, v60, v64;
    struct s_1411c0020_37 *v11;
    uint128_t v19, v21, v26, v27, v28, v39, v57, v61, v62, v91;
    struct s_1453b60f0_3 *v32;
    struct s_1411c0020_38 *v33;
    uint16_t v65, v70, v73, v79, v86;
    struct s_1411c0020_41 *v66;
    struct s_1411c0020_42 *v67;
    struct s_1411c0020_34 *v68;
    struct s_1411c0020_43 *v75;
    struct s_1411c0020_44 *v76;
    struct s_1411c0020_46 *v78;
    struct s_1411c0020_47 *v82;
    struct s_1411c0020_48 *v83;
    struct s_1411c0020_50 *v85;
    uint64_t local_280;
    uint64_t local_278;
    uint8_t local_270[6];
    uint8_t local_268[152];
    uint8_t local_1c8[226];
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = (void *)a6;
    v2 = (struct s_1411c0020_33 *)a3->f0x30_64;
    if (v2 == NULL) {
        v2 = (struct s_1411c0020_33 *)a3->f0x0_64;
    }
    memcpy(local_1c8, v1, 272);
    if (a2 == 0) {
        v3 = *(uint32_u *)&local_1c8[16];
        v4 = (rdi & 0xffffffffffffff00) | ((v3 == 0) | (v3 == 6));
    } else {
        v4 = 0;
    }
    if (*(uint8_t *)local_1c8 != 1) {
        v5 = *(uint8_t *)&local_1c8[2];
        if (((v5 ^ 1) | (a2 != 0)) == 0) {
            if ((uint8_t)v4 == 0) {
                *(float_u *)&local_1c8[4] = *(float_u *)&local_1c8[4] * 0.5f;
                goto L_b14;
            }
            goto L_b14;
        }
        v6 = v5;
    } else {
        v7 = (uint32_t)*(uint16_u *)(v2->f0x8_64 + 58) >> ((v2->f0x12_8 >> 1) & 0xf);
        v8 = v7 + (v7 == 0);
        v9 = (float)v8 * *(float_u *)&local_1c8[4];
        *(float_u *)&local_1c8[4] = v9 * 0.00046296295f;
        v10 = *(uint8_t *)&local_1c8[2];
        v6 = v10;
        if (v10 == 1) {
            if ((((a2 & 0xfffffffe) != 2) & ((uint8_t)v4 ^ 1)) != 0) goto L_b14;
            *(float_u *)&local_1c8[4] = v9 * 0.0009259259f;
        }
    }
    if (((a2 != 3) | (v6 ^ 1)) == 0) {
        *(float_u *)&local_1c8[4] = *(float_u *)&local_1c8[4] * 0.5f;
    }
L_b14:
    local_280 = (uint64_t)a3;
    local_278 = a4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_141fb3a40(a1, v11);
    v12 = *(float_u *)&local_1c8[16];
    v13 = a2;
    v14 = sub_1415e19a0(a2, as_u32(v12));
    v15 = *(float_u *)&local_1c8[4];
    v16 = (uint32_t)sub_1428e6200(v15, (uint32_t)v14);
    v17 = *(float_u *)&local_1c8[132];
    *(uint64_u *)&local_268[52] = 0;
    *(uint128_u *)&local_268[64] = 0;
    *(uint64_u *)&local_268[80] = 0;
    *(uint128_u *)&local_268[96] = 0;
    *(uint64_u *)&local_268[112] = 0;
    *(uint128_u *)&local_268[136] = 0;
    v18 = *(uint8_t *)&local_1c8[184];
    v19 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v2->f0x8_64 + 56), (uint64_t)(((uint32_t)v2->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
    v20 = *(uint32_u *)&local_1c8[188];
    *(uint64_u *)local_268 = v19;
    *(uint32_u *)&local_268[8] = v16;
    *(float_u *)&local_268[16] = v15;
    *(uint32_u *)&local_268[20] = v20;
    v21 = *(uint128_t *)&local_1c8[192];
    *(uint32_u *)&local_268[124] = v18;
    v22 = *(int8_t *)&local_1c8[224];
    *(uint128_u *)&local_268[136] = v_shuffle64x2(v21, *(uint128_u *)&local_1c8[208], 0, 2);
    v23 = *(int8_t *)&local_1c8[225];
    *(float_u *)&local_268[128] = (float)v22;
    *(float_u *)&local_268[132] = (float)v23;
    v24 = (float)(int32_t)v14;
    v25 = *(float_u *)&local_1c8[136] * 0.017453292f;
    *(float_u *)&local_268[12] = v24;
    *(float_u *)&local_268[48] = v17;
    v26 = sinf(v25);
    v27 = cosf(v25);
    v28 = *(uint128_t *)&local_1c8[144];
    v29 = *(uint8_t *)&local_1c8[160];
    *(uint32_u *)&local_268[24] = v27;
    *(uint32_u *)&local_268[28] = (uint32_t)v26 ^ 0x80000000;
    v30 = v13 << 2;
    v31 = *(int32_u *)(g_146751648 + v30) + (uint64_t)g_146751648;
    *(uint64_u *)&local_268[32] = v28;
    *(uint32_u *)&local_268[40] = (uint32_t)(v28 >> 64);
    *(uint32_u *)&local_268[44] = v29;
    switch (v13) {
    case 0:
        if (as_u32(v12) <= 7 && ((uint32_t)154 >> (as_u32(v12) & 0x1f)) & 1) {
            *(uint32_u *)&local_268[8] = v16 / 4 + 1;
        }
        if (*(uint8_t *)&local_1c8[2] != 1) {
            v32 = (struct s_1453b60f0_3 *)local_278;
            v33 = (struct s_1411c0020_38 *)local_280;
            v34 = 0.0f;
            goto L_b47;
        }
        if ((uint8_t)v4 != 0) {
            *(float_u *)&local_268[48] = v17 * 0.5f;
        }
        if (as_u32(v12) - 1 < 5) {
            v35 = 19.0f;
        } else {
            v35 = *(float_u *)(g_146163410 + ((uint64_t)(as_u32(v12) - 7 < 2) << 2));
        }
        v36 = (void *)a8;
        v37 = v15 * v35;
        if (*(uint8_t *)&local_1c8[64] != 1 || as_u32(v12) == 8 || as_u32(v12) == 2) {
            *(float_u *)v36 = v37 + *(float_u *)v36;
            v34 = 0.0f;
        } else {
            v34 = v37;
        }
        v32 = (struct s_1453b60f0_3 *)local_278;
        v33 = (struct s_1411c0020_38 *)local_280;
        goto L_b47;
    case 1:
        v38 = v12 * 0.017453292f;
        v39 = sinf(v38);
        *(uint32_u *)&local_268[24] = (uint32_t)as_u128(cosf(v38));
        v40 = *(float_u *)&local_1c8[20];
        v41 = *(uint8_t *)&local_1c8[2];
        *(uint32_u *)&local_268[28] = (uint32_t)v39 ^ 0x80000000;
        *(float_u *)&local_268[16] = v40;
        if (v41 != 1) {
            v32 = (struct s_1453b60f0_3 *)local_278;
            v33 = (struct s_1411c0020_38 *)local_280;
            v34 = 0.0f;
            goto L_b47;
        }
        *(float_u *)&local_268[48] = v17 * 0.5f;
        v34 = f32_max_x86(v40 / f32_min_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3))), v17 * 0.25f);
        break;
    case 2:
        v42 = *(uint8_t *)&local_1c8[2];
        v43 = *(uint32_u *)&local_1c8[32];
        *(uint64_u *)&local_268[52] = *(uint64_u *)&local_1c8[16];
        *(uint32_u *)&local_268[60] = v43;
        if (v42 != 1) {
            v32 = (struct s_1453b60f0_3 *)local_278;
            v33 = (struct s_1411c0020_38 *)local_280;
            v34 = 0.0f;
            goto L_b47;
        }
        v32 = (struct s_1453b60f0_3 *)local_278;
        v44 = f32_max_x86(v15 / f32_min_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3))), v17 * 0.5f);
        if (*(uint8_t *)&local_1c8[64] != 1) {
            v45 = (void *)a8;
            *(float_u *)v45 = v44 + *(float_u *)v45;
            v34 = 0.0f;
            v33 = (struct s_1411c0020_38 *)local_280;
            goto L_b47;
        }
        v34 = v44 * 0.05f;
        v33 = (struct s_1411c0020_38 *)local_280;
        goto L_b47;
    case 3:
        if (*(uint8_t *)&local_1c8[2] != 1) {
            v32 = (struct s_1453b60f0_3 *)local_278;
            v33 = (struct s_1411c0020_38 *)local_280;
            v34 = 0.0f;
            goto L_b47;
        }
        v34 = v24 * v15;
        break;
    case 4:
        if (*(uint8_t *)&local_1c8[2] != 1) {
            v32 = (struct s_1453b60f0_3 *)local_278;
            v33 = (struct s_1411c0020_38 *)local_280;
            v34 = 0.0f;
            goto L_b47;
        }
        v32 = (struct s_1453b60f0_3 *)local_278;
        if (*(uint8_t *)&local_1c8[64] == 0) {
            *(uint32_u *)a8 = 0x3f800000;
            v34 = 0.0f;
            v33 = (struct s_1411c0020_38 *)local_280;
            goto L_b47;
        }
        v34 = 1.0f;
        v33 = (struct s_1411c0020_38 *)local_280;
        goto L_b47;
    default:
        __indirect_jump(__undef64(),   v29,   v31,   g_146751648,   a1,   v13,   v2,   v4,   as_u32(v12),   (uint32_t)v16,   (uint32_t)v14,   v11);
    }
    v32 = (struct s_1453b60f0_3 *)local_278;
    if (*(uint8_t *)&local_1c8[64] == 0) {
        v46 = v34;
        v47 = (void *)a8;
        *(float_u *)v47 = v46 + *(float_u *)v47;
        v34 = 0.0f;
        v33 = (struct s_1411c0020_38 *)local_280;
    } else {
        v33 = (struct s_1411c0020_38 *)local_280;
    }
L_b47:
    *(uint64_u *)&local_268[112] = *(uint64_u *)&local_1c8[48];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v49 = *(uint32_u *)v48;
    if (((uint8_t)v49 & 6) != 0) {
        v50 = (uint64_t)a1;
        v51 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v52 = *(uint32_u *)v48;
            v50 = (uint64_t)v32;
        } else {
            v52 = v49;
            v50 = (uint64_t)a1;
        }
        if ((v52 & 0x20) == 0) {
            v51 = 88;
        } else {
            v51 = 92;
        }
    }
    v53 = (int64_t)*(int32_u *)(g_14a210cb8 + v51) * 1840;
    v54 = *(float_u *)(g_14a94c280 + v53);
    v55 = *(float_u *)(g_14a94c284 + v53);
    v56 = v55 - v54;
    if (*(uint8_t *)(g_14a94c2c4 + v53) != 1) {
        v57 = *(uint128_t *)(g_14a94c100 + v53);
        v58 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v57, v57, 1, 2, 6, 7), v_shuffle32x4(v57, v57, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v59 = as_u32(v56);
    } else {
        v60 = v55 / v56;
        v58 = *(uint64_u *)(g_14a94c2a0 + v53);
        v54 = v60 * as_f32(as_u32(v54) ^ 0x80000000);
        v59 = (uint128_t)as_u32(v60) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint64_u *)&local_268[96] = v58;
    *(float_u *)&local_268[104] = v54;
    v61 = *(uint128_t *)&local_1c8[96];
    v62 = *(uint128_u *)&local_1c8[116];
    v63 = *(uint64_u *)&local_1c8[80];
    *(uint32_u *)&local_268[108] = v59;
    *(uint64_u *)&local_268[64] = v63;
    *(uint128_u *)&local_268[72] = insert128(v61, (uint64_t)v62, 64, 64);
    *(float_u *)&local_268[88] = *(float_u *)&local_1c8[112] * 0.017453292f;
    *(uint32_u *)&local_268[92] = (uint32_t)(v62 >> 64);
    if (v33->f0x10_64 != 0) {
        v64 = 0.0f;
    } else {
        v64 = (float)(int32_t)(((uint32_t)v2->f0x12_8 >> 1) & 0xf);
    }
    *(float_u *)&local_268[120] = v64;
    v65 = a1->f0x1b2_16;
    if (v65 != 0) {
        sub_144da8e20(v11, v65, sub_144e3d460(v11, v65, local_268, 160));
        *(uint16_u *)((void *)v11 + ((uint64_t)((uint32_t)v65 >> 2) << 1) + 0x70c0) = 0;
        v50 = (uint64_t)v32;
    }
    if (*(uint8_t *)&local_1c8[2] == 1) {
        v66 = (struct s_1411c0020_41 *)a8;
        if (v34 > v66->f0x8_f32) {
            v67 = (struct s_1411c0020_42 *)a8;
            v67->f0x8_f32 = v34;
            v67->f0xc_8 = 1;
            *(uint128_t *)((void *)v67 + 16) = *(uint128_t *)&local_1c8[80];
            *(uint128_t *)((void *)v67 + 32) = *(uint128_t *)&local_1c8[96];
            v67->f0x34_64 = *(uint64_u *)&local_1c8[116];
            v67->f0x30_f32 = *(float_u *)&local_1c8[112] * 0.017453292f;
            v67->f0x3c_32 = *(uint32_u *)&local_1c8[124];
            v66 = (struct s_1411c0020_41 *)a8;
        }
        v66->f0x4_f32 = v34 + v66->f0x4_f32;
    }
    v68 = (struct s_1411c0020_34 *)v2->f0x8_64;
    if ((uint16_t)(v68->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_270[4] = v2->f0x1c_16;
        *(uint32_u *)local_270 = v2->f0x18_32;
        v11->f0x121a4_8 = 1;
        sub_144dbce00(v11, 0, v68, local_270, 259);
        v68 = (struct s_1411c0020_34 *)__clobbered_r8;
    }
    v69 = sub_1428e4be0(v33);
    v70 = a1->f0x1a6_16;
    if (v70 != 0) {
        v2 = (struct s_1411c0020_33 *)(uint64_t)((uint32_t)v70 >> 2);
        v71 = (uint64_t)v11 + ((uint64_t)v2 << 3) + 64;
        if (*(uint64_u *)v71 != v69) {
            *(uint64_u *)v71 = v69;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v70 & 3));
            sub_144d9dcb0(v11, v70, 0);
            *(uint16_u *)((void *)v11 + ((uint64_t)v2 << 1) + 0x6200) = 0;
            v68 = (struct s_1411c0020_34 *)__clobbered_r8;
        }
    }
    v72 = sub_14067e3b0(*(uint64_u *)&g_149aae578, *(uint32_u *)&local_1c8[124]);
    v73 = a1->f0x1a4_16;
    if (v73 != 0) {
        v2 = (struct s_1411c0020_33 *)(uint64_t)((uint32_t)v73 >> 2);
        v74 = (uint64_t)v11 + ((uint64_t)v2 << 3) + 64;
        if (*(uint64_u *)v74 != v72) {
            *(uint64_u *)v74 = v72;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v73 & 3));
            sub_144d9dcb0(v11, v73, 0);
            *(uint16_u *)((void *)v11 + ((uint64_t)v2 << 1) + 0x6200) = 0;
            v68 = (struct s_1411c0020_34 *)__clobbered_r8;
        }
    }
    v75 = *(ptr_u *)&local_1c8[168];
    if (v75 != NULL) {
        v76 = (struct s_1411c0020_44 *)v75->f0x28_64;
        v68 = (struct s_1411c0020_34 *)v76->f0x8_64;
        if ((*(uint16_u *)((void *)v68 + 16) & 0x1f80) != 2432) {
            if ((uint16_t)(v68->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b77;
            v11->f0x121a4_8 = 1;
            *(uint32_u *)local_270 = 0xffffffff;
            *(uint16_u *)&local_270[4] = 0xffff;
            v77 = (uint64_t)local_270;
        } else {
            if ((uint16_t)(v68->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b77;
            *(uint16_u *)&local_270[4] = v76->f0x16_16;
            *(uint32_u *)local_270 = v76->f0x12_32;
            v11->f0x121a4_8 = 1;
            v77 = (uint64_t)local_270;
        }
        sub_144dbce00(v11, 0, v68, v77, 259);
        v68 = (struct s_1411c0020_34 *)__clobbered_r8;
    L_b77:
        v78 = *(ptr_u *)&local_1c8[168];
        v79 = a1->f0x1a8_16;
        if (v78 == NULL) {
            v80 = 0;
        } else {
            v80 = v78->f0x28_64;
        }
        if (v79 != 0) {
            v2 = (struct s_1411c0020_33 *)(uint64_t)((uint32_t)v79 >> 2);
            v81 = (uint64_t)v11 + ((uint64_t)v2 << 3) + 64;
            if (*(uint64_u *)v81 != v80) {
                *(uint64_u *)v81 = v80;
                v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v79 & 3));
                sub_144d9dcb0(v11, v79, 0);
                *(uint16_u *)((void *)v11 + ((uint64_t)v2 << 1) + 0x6200) = 0;
                v68 = (struct s_1411c0020_34 *)__clobbered_r8;
            }
        }
    }
    v82 = *(ptr_u *)&local_1c8[176];
    if (v82 != NULL) {
        v83 = (struct s_1411c0020_48 *)v82->f0x28_64;
        v68 = (struct s_1411c0020_34 *)v83->f0x8_64;
        if ((*(uint16_u *)((void *)v68 + 16) & 0x1f80) != 2432) {
            if ((uint16_t)(v68->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b90;
            v11->f0x121a4_8 = 1;
            *(uint32_u *)local_270 = 0xffffffff;
            *(uint16_u *)&local_270[4] = 0xffff;
            v84 = (uint64_t)local_270;
        } else {
            if ((uint16_t)(v68->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b90;
            *(uint16_u *)&local_270[4] = v83->f0x16_16;
            *(uint32_u *)local_270 = v83->f0x12_32;
            v11->f0x121a4_8 = 1;
            v84 = (uint64_t)local_270;
        }
        sub_144dbce00(v11, 0, v68, v84, 259);
        v68 = (struct s_1411c0020_34 *)__clobbered_r8;
    L_b90:
        v85 = *(ptr_u *)&local_1c8[176];
        v86 = a1->f0x1aa_16;
        if (v85 == NULL) {
            v87 = 0;
        } else {
            v87 = v85->f0x28_64;
        }
        if (v86 != 0) {
            v2 = (struct s_1411c0020_33 *)(uint64_t)((uint32_t)v86 >> 2);
            v88 = (uint64_t)v11 + ((uint64_t)v2 << 3) + 64;
            if (*(uint64_u *)v88 != v87) {
                *(uint64_u *)v88 = v87;
                v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v86 & 3));
                sub_144d9dcb0(v11, v86, 0);
                *(uint16_u *)((void *)v11 + ((uint64_t)v2 << 1) + 0x6200) = 0;
                v68 = (struct s_1411c0020_34 *)__clobbered_r8;
            }
        }
    }
    v89 = a7;
    v90 = *(int32_u *)(g_14675165c + v30) + (uint64_t)g_14675165c;
    switch (v13) {
    case 0:
        ((uint128_t (*)(FD_ANYARGS))sub_1428e5280)(a1, v11, v33, v32, a5, local_1c8, v89,   &v91,   &v92);
        break;
    case 1:
        ((uint128_t (*)(FD_ANYARGS))sub_1428e4a30)(a1, v11, v33, v32, local_1c8, v89,   &v91,   &v92);
        break;
    case 2:
        ((uint128_t (*)(FD_ANYARGS))sub_1428e4c00)(a1, v11, v33, v32, *(uint8_t *)&local_1c8[64], *(uint8_t *)&local_1c8[128], v89,   &v91,   &v92);
        break;
    case 3:
        ((uint128_t (*)(FD_ANYARGS))sub_1428e4d60)(a1, v11, v33, v32, *(uint64_u *)&local_1c8[168], v89,   &v91,   &v92);
        break;
    case 4:
        ((uint128_t (*)(FD_ANYARGS))sub_1428e4db0)(a1, v11, v33, v32, v89,   &v91,   &v92);
        break;
    default:
        __indirect_jump(__undef64(),   v89,   g_14675165c,   v90,   v50,   v13,   v2,   v32,   v68,   v33,   a1,   v65,   v11);
    }
    return __regs(  v92,   v91);
}
