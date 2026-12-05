#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140068c00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140018d40.h"
#include "unsorted/140031d50.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e67fd0.h"
#include "unsorted/144ed4740.h"
#include "unsorted/144ef3620.h"
#include "unsorted/144fbb820.h"
#include "unsorted/1451f9070.h"
#include "unsorted/1451f9a70.h"
#include "unsorted/14530d380.h"
#include "unsorted/1455b0540.h"

__regs_t sub_140068c00(struct s_140068c00_0 *a1, uint32_t a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t r10;
    uint128_t v1, v53, v54, v55, v56, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    uint64_t v2, v10, v18, v22, v24, v32, v33, v40, v41, v47, v52, v71, v72, v73, v77;
    uint32_t v3, v4, v11, v13, v14, v17, v20, v21, v23, v26, v27, v29, v34, v35, v36, v37, v38, v39, v42,
        v43, v44, v45, v46, v48, v50, v51, v59, v60;
    struct s_140068c00_32 *v5;
    void *v6, *v74, *v75;
    uint8_t v7, v9, v19, v30, v49;
    struct s_140068c00_0 *v8, *v57, *v58;
    struct s_140068c00_33 *v12;
    struct s_140068c00_34 *v15;
    struct s_140068c00_35 *v16;
    struct s_140068c00_36 *v25;
    struct s_140068c00_37 *v28;
    uint16_t v31;
    struct s_140068c00_39 *v76;
    uint8_t local_10c[4];
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[32];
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
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    if (a1 == NULL) {
        ((void (*)(FD_ANYARGS))sub_1404fa330)(&g_149a2eed0, 0,   &v1,   &v2);
        return __regs(  v2,   v1);
    }
    v3 = a1->f0xa4_32;
    if ((~v3 & 0x7ffe) == 0) {
        ((void (*)(FD_ANYARGS))sub_1404fa330)(&g_149a2eed0, 0,   &v1,   &v2);
        return __regs(  v2,   v1);
    }
    v4 = (v3 >> 1) & 0x3fff;
    if (((uint8_t)v3 & 1) != 0) {
        v5 = *(ptr_u *)&g_1498e6408;
    } else {
        v5 = *(ptr_u *)&g_1498e6400;
    }
    if ((((uint32_t)1 << ((uint8_t)(v3 >> 1) & 7)) & *(uint8_t *)(v5->f0x28_64 + (v4 >> 3))) == 0) {
        ((void (*)(FD_ANYARGS))sub_1404fa330)(&g_149a2eed0, 0,   &v1,   &v2);
        return __regs(  v2,   v1);
    }
    v6 = (void *)(v4 * v5->f0x8_32 + v5->f0x0_64);
    if (v6 == NULL) {
        ((void (*)(FD_ANYARGS))sub_1404fa330)(&g_149a2eed0, 0,   &v1,   &v2);
        return __regs(  v2,   v1);
    }
    v7 = a1->f0x30_8;
    v8 = (struct s_140068c00_0 *)a1->f0x80_64;
    if ((v7 & 0xfe) != 12) {
        *(uint64_u *)local_f8 = 0;
        v9 = v7;
        v10 = 0;
        v11 = 0;
    } else {
        v10 = a1->f0xe0_64;
        v12 = (struct s_140068c00_33 *)sub_144ef3620(a1->f0xec_32);
        if (v12 == NULL || v12->f0x2e_16 == 0xffff) {
            v11 = 0x47435000;
        } else if (v12->f0x24_8 == 0) {
            v11 = 0x47435000;
        } else {
            v11 = v12->f0x30_32;
        }
        if (v7 != 12) {
            *(uint64_u *)local_f8 = 0;
            v9 = v7;
        } else {
            *(uint64_u *)local_f8 = ((uint64_t)v12 & 0xffffffffffffff00) | ((a1->f0x15e_8 & 0x10) >> 4);
            v9 = 12;
        }
    }
    if (v8 == NULL || a1->f0x92_16 == 0xffff || (v8->f0x94_8 & 1) == 0) {
        v13 = v7;
    } else {
        sub_144fbb820(a1);
        v13 = (__clobbered_rcx & 0xffffffffffffff00) | a1->f0x30_8;
        v9 = v13;
        r10 = __clobbered_r10;
    }
    v14 = a1->f0x9c_32;
    *(uint8_t *)local_10c = v13;
    if (v9 != 3) {
        v15 = NULL;
    } else {
        v15 = (struct s_140068c00_34 *)sub_144dd7540(v14);
    }
    v16 = (struct s_140068c00_35 *)sub_1455b0540(v14);
    v17 = a1->f0xb0_32;
    local_108 = v17;
    v18 = sub_14530d6e0(v17);
    v19 = *(uint8_t *)local_10c;
    v20 = a1->f0x34_32;
    v21 = (uint32_t)(uint8_t)v18 << 1;
    if ((v20 >> 13) & 1 || ((uint32_t)28 >> ((uint32_t)v19 & 0x1f)) & 1) {
        v22 = v21 | 4;
    } else {
        v22 = v21;
    }
    if (v19 == 4 && (a1->f0x100_8 & 7) != 0) {
        v22 = (uint32_t)v22 | 8;
    }
    v23 = v22 + ((uint64_t)(v20 & 2) << 3);
    if (v15 == NULL || (v15->f0x10_8 & 0x20) == 0) {
        v24 = v23;
    } else {
        v24 = v23 | 0x20;
    }
    v25 = (struct s_140068c00_36 *)a1->f0x20_64;
    v26 = ((uint32_t)((v19 == 1) | ((int32_t)a1->f0xb4_32 < 0)) << 7) | (uint32_t)(v24 + ((uint64_t)(v25->f0x98_32 & 0x10) << 2));
    if (v19 != 13) {
        v27 = v26;
    } else {
        v28 = (struct s_140068c00_37 *)a1->f0x110_64;
        if (v28 == NULL || v28->f0x150_8 != 1) {
            v27 = v26;
        } else {
            v27 = v26 | 0x100;
        }
    }
    local_104 = a2;
    local_f0 = v10;
    if (v16 != NULL && (v16->f0x2c_32 & 3) == 1) {
        v27 = v27 | 0x200;
    }
    v29 = a1->f0x96_16;
    v30 = a1->f0x94_8;
    v31 = a1->f0x88_16;
    local_100 = (uint32_t)a1->f0x32_16 & 0x100;
    if (v19 == 9) {
        v32 = (r10 & 0xffffffffffffff00) | v19;
        v33 = 0x40000000;
    } else {
        v34 = v29 & 0xf;
        v35 = shl32(1, (uint8_t)v34) & 0xffffffde;
        v32 = ((uint64_t)v35 & 0xffffffffffffff00) | *(uint8_t *)local_10c;
        v33 = ((lshr32(v35, (uint8_t)(v34 == 6)) & 0x7f) << 24) | (shl32((uint32_t)((v34 == 0) | (v34 == 5)), (uint8_t)((uint8_t)(*(uint8_t *)(*(uint64_u *)(v6 + 32) + 48) - 3) < 254)) << 23);
    }
    v36 = (((uint32_t)v19 & 0xf) << 16) | v31;
    v37 = (((uint32_t)4096 << (a1->f0x9a_8 & 0x1f)) & 0x7fff000) | ((uint32_t)a1->f0x98_16 & 0xfff);
    if ((uint8_t)v32 == 11) {
        v38 = v37;
        v39 = 0;
        v40 = v36;
    } else {
        v38 = v37 | (v20 << 31);
        if ((uint8_t)v32 != 4) {
            v39 = 0;
            v40 = v36;
        } else {
            v41 = v25->f0x50_64;
            *(uint32_u *)local_10c = v36;
            v39 = (uint32_t)(uint8_t)sub_1451f9a70(v41) << 30;
            v40 = *(uint32_u *)local_10c;
        }
    }
    v42 = v29 & 0x70;
    v43 = v38 | v39;
    v44 = ((uint32_t)v30 & 3) << 12;
    v45 = ((v29 & 7) << 20) | (uint32_t)v40;
    v46 = (uint16_t)(v42 - 16);
    v47 = v46 >> 4;
    v48 = (((v20 >> 6) & 0x400) | ((v20 >> 8) & 1) | (v27 & 0xfffffffe)) + (local_100 << 3);
    v49 = *(uint8_t *)local_f8;
    v50 = local_108 >> 11;
    if ((uint16_t)(v46 >> 4) > 4) {
        v51 = (uint16_t)v42 == 96 ? v43 | 0x30000000 : v43;
    } else {
        v52 = *(int32_u *)(g_14674ffb8 + (v47 << 2)) + (uint64_t)g_14674ffb8;
        switch (v47) {
        case 0:
            v51 = v43 | 0x8000000;
            break;
        case 1:
            v51 = v43 | 0x10000000;
            break;
        case 2:
            v51 = v43 | 0x18000000;
            break;
        case 3:
            v51 = v43 | 0x20000000;
            break;
        case 4:
            v51 = v43 | 0x28000000;
            break;
        default:
            __indirect_jump(__undef64(),   v48,   v52,   g_14674ffb8,   v33,   v43,   a1,   v6,   v50,   4096,   v32,   v40,   v49,   v42,   v45,   v44);
        }
    }
    *(uint128_t *)local_e8 = 0;
    *(uint64_u *)local_c8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_c8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_c8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_c8[24] = 0xff7fffffff7fffff;
    sub_144ed4740(local_c8, local_e8, a1);
    v53 = *(uint128_t *)local_c8;
    v54 = *(uint128_t *)&local_c8[16];
    v55 = v_fadd32x4(v54, v53);
    v56 = v_fmul32x4(v55, u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (((uint32_t)0x3600 >> (a1->f0x30_32 & 0x1f)) & 1) {
        v57 = a1;
    } else {
        if (a1->f0x92_16 == 0xffff) {
            v58 = (struct s_140068c00_0 *)a1->f0x80_64;
        } else {
            v58 = NULL;
        }
        v57 = v58 == NULL ? a1 : v58;
    }
    v59 = v44 | v48 | (v50 & 0x4000);
    v60 = ((uint32_t)v33 + v45) | ((uint32_t)v49 << 31);
    v61 = v_fmul32x4(v_fsub32x4(v54, v53), u128(0x3f0000003f000000, 0x3f0000003f000000));
    VCALL(v57, 50)(v57, &local_d8, v54, v55);
    v62 = v_fsub32x4(v56, *(uint128_u *)local_e8);
    v63 = v_fsub32x4(local_d8, v56);
    v64 = *(uint32_u *)&local_e8[12];
    v65 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = rsqrtps(v67);
    v69 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67), v_shuffle32x4(v64, v64, 0, 0, 0, 0));
    v70 = sub_1451f9740(a1);
    if ((*(uint8_t *)(v6 + 40) & 1) != 0) {
        v71 = local_104;
        v72 = v71 << 3;
        *(ptr_u *)(*(uint64_u *)(v6 + 80) + v72) = a1;
        v73 = v71 << 2;
        *(uint32_u *)(*(uint64_u *)(v6 + 128) + v73) = v59;
        *(uint32_u *)(*(uint64_u *)(v6 + 112) + v73) = v60;
        *(uint32_u *)(*(uint64_u *)(v6 + 120) + v73) = v51;
        *(uint32_u *)(*(uint64_u *)(v6 + 136) + v73) = v56;
        *(uint32_u *)(*(uint64_u *)(v6 + 144) + v73) = (uint32_t)(v56 >> 32);
        *(uint32_u *)(*(uint64_u *)(v6 + 152) + v73) = (uint32_t)(v56 >> 64);
        *(uint32_u *)(*(uint64_u *)(v6 + 160) + v73) = v61;
        *(uint32_u *)(*(uint64_u *)(v6 + 168) + v73) = (uint32_t)(v61 >> 32);
        *(uint32_u *)(*(uint64_u *)(v6 + 176) + v73) = (uint32_t)(v61 >> 64);
        *(uint32_u *)(*(uint64_u *)(v6 + 184) + v73) = v69;
        *(uint32_u *)(*(uint64_u *)(v6 + 192) + v73) = v63;
        *(uint32_u *)(*(uint64_u *)(v6 + 200) + v73) = (uint32_t)(v63 >> 32);
        *(uint32_u *)(*(uint64_u *)(v6 + 208) + v73) = (uint32_t)(v63 >> 64);
        *(uint32_u *)(*(uint64_u *)(v6 + 216) + v73) = v70;
        v74 = *(ptr_u *)(v6 + 88);
        if (v74 != NULL) {
            *(uint64_u *)(v74 + v72) = local_f0;
            *(uint32_u *)(*(uint64_u *)(v6 + 96) + v73) = v11;
            v75 = *(ptr_u *)(v6 + 104);
            if (v75 != NULL) {
                *(float_u *)(v75 + v73) = *(float_u *)(a1->f0x20_64 + 44) * a1->f0x158_f32;
            }
        }
    } else {
        v76 = (struct s_140068c00_39 *)sub_144e67fd0(v6, local_104);
        v77 = local_f0;
        v76->f0x0_64 = (uint64_t)a1;
        v76->f0x18_32 = v60;
        v76->f0x1c_32 = v51;
        *(uint128_t *)((void *)v76 + 32) = v_shuffle32x4(v56, 0, 0, 1, 2, 7);
        *(uint128_t *)((void *)v76 + 48) = v_shuffle32x4(v61, v69, 0, 1, 2, 4);
        *(uint128_t *)((void *)v76 + 64) = v_shuffle32x4(v63, 0, 0, 1, 2, 7);
        v76->f0x4c_32 = v59;
        v76->f0x8_64 = v77;
        v76->f0x10_32 = v11;
        v76->f0x2c_32 = v70;
        if (a1->f0x30_8 == 12) {
            v76->f0x14_f32 = *(float_u *)(a1->f0x20_64 + 44) * a1->f0x158_f32;
        }
    }
    ((void (*)(FD_ANYARGS))sub_1404fa330)(&g_149a2eed0, 0,   &v1,   &v2);
    return __regs(  v2,   v1);
}
