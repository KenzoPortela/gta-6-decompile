#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e67fd0.h"
#include "americas/src/sub_story/game/task/ai_144ed4740.h"
#include "americas/src/sub_story/game/audio/audio_144ef3620.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbb820.h"
#include "americas/src/sub_story/game/system/system_1451f9070.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/peds/peds_1455b0540.h"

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
    uint128_t v1, v64, v65, v66, v67, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81;
    uint64_t v2, v6, v12, v20, v22, v25, v27, v35, v38, v47, v48, v54, v59, v82, v83, v84, v88;
    uint32_t v3, v4, v5, v13, v15, v16, v19, v23, v24, v26, v29, v30, v32, v34, v37, v39, v40, v41, v42,
        v43, v44, v45, v46, v49, v50, v51, v52, v53, v55, v57, v58, v60, v61, v62, v63, v70, v71;
    struct s_140068c00_32 *v7;
    void *v8, *v85, *v86;
    uint8_t v9, v11, v21, v33, v56;
    struct s_140068c00_0 *v10, *v68, *v69;
    struct s_140068c00_33 *v14;
    struct s_140068c00_34 *v17;
    struct s_140068c00_35 *v18;
    struct s_140068c00_36 *v28;
    struct s_140068c00_37 *v31;
    uint16_t v36;
    struct s_140068c00_39 *v87;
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
    v5 = (uint32_t)1 << ((uint8_t)(v3 >> 1) & 7);
    v6 = v4 >> 3;
    if (((uint8_t)v3 & 1) != 0) {
        v7 = *(ptr_u *)&g_1498e6408;
    } else {
        v7 = *(ptr_u *)&g_1498e6400;
    }
    if ((v5 & *(uint8_t *)(v7->f0x28_64 + v6)) == 0) {
        ((void (*)(FD_ANYARGS))sub_1404fa330)(&g_149a2eed0, 0,   &v1,   &v2);
        return __regs(  v2,   v1);
    }
    v8 = (void *)(v4 * v7->f0x8_32 + v7->f0x0_64);
    if (v8 == NULL) {
        ((void (*)(FD_ANYARGS))sub_1404fa330)(&g_149a2eed0, 0,   &v1,   &v2);
        return __regs(  v2,   v1);
    }
    v9 = a1->f0x30_8;
    v10 = (struct s_140068c00_0 *)a1->f0x80_64;
    if ((v9 & 0xfe) != 12) {
        *(uint64_u *)local_f8 = 0;
        v11 = v9;
        v12 = 0;
        v13 = 0;
    } else {
        v12 = a1->f0xe0_64;
        v14 = (struct s_140068c00_33 *)sub_144ef3620(a1->f0xec_32);
        if (v14 == NULL || v14->f0x2e_16 == 0xffff) {
            v13 = 0x47435000;
        } else if (v14->f0x24_8 == 0) {
            v13 = 0x47435000;
        } else {
            v13 = v14->f0x30_32;
        }
        if (v9 != 12) {
            *(uint64_u *)local_f8 = 0;
            v11 = v9;
        } else {
            *(uint64_u *)local_f8 = ((uint64_t)v14 & 0xffffffffffffff00) | ((a1->f0x15e_8 & 0x10) >> 4);
            v11 = 12;
        }
    }
    if (v10 == NULL || a1->f0x92_16 == 0xffff || (v10->f0x94_8 & 1) == 0) {
        v15 = v9;
    } else {
        sub_144fbb820(a1);
        v15 = (__clobbered_rcx & 0xffffffffffffff00) | a1->f0x30_8;
        v11 = v15;
        r10 = __clobbered_r10;
    }
    v16 = a1->f0x9c_32;
    *(uint8_t *)local_10c = v15;
    if (v11 != 3) {
        v17 = NULL;
    } else {
        v17 = (struct s_140068c00_34 *)sub_144dd7540(v16);
    }
    v18 = (struct s_140068c00_35 *)sub_1455b0540(v16);
    v19 = a1->f0xb0_32;
    local_108 = v19;
    v20 = sub_14530d6e0(v19);
    v21 = *(uint8_t *)local_10c;
    v22 = (r10 & 0xffffffffffffff00) | v21;
    v23 = a1->f0x34_32;
    v24 = (uint32_t)(uint8_t)v20 << 1;
    if ((v23 >> 13) & 1 || ((uint32_t)28 >> ((uint32_t)v21 & 0x1f)) & 1) {
        v25 = v24 | 4;
    } else {
        v25 = v24;
    }
    if (v21 == 4 && (a1->f0x100_8 & 7) != 0) {
        v25 = (uint32_t)v25 | 8;
    }
    v26 = v25 + ((uint64_t)(v23 & 2) << 3);
    if (v17 == NULL || (v17->f0x10_8 & 0x20) == 0) {
        v27 = v26;
    } else {
        v27 = v26 | 0x20;
    }
    v28 = (struct s_140068c00_36 *)a1->f0x20_64;
    v29 = ((uint32_t)((v21 == 1) | ((int32_t)a1->f0xb4_32 < 0)) << 7) | (uint32_t)(v27 + ((uint64_t)(v28->f0x98_32 & 0x10) << 2));
    if (v21 != 13) {
        v30 = v29;
    } else {
        v31 = (struct s_140068c00_37 *)a1->f0x110_64;
        if (v31 == NULL || v31->f0x150_8 != 1) {
            v30 = v29;
        } else {
            v30 = v29 | 0x100;
        }
    }
    local_104 = a2;
    local_f0 = v12;
    if (v18 != NULL && (v18->f0x2c_32 & 3) == 1) {
        v30 = v30 | 0x200;
    }
    v32 = a1->f0x96_16;
    v33 = a1->f0x94_8;
    v34 = ((uint32_t)v21 & 0xf) << 16;
    v35 = ((v23 >> 6) & 0x400) | ((v23 >> 8) & 1) | (v30 & 0xfffffffe);
    v36 = a1->f0x88_16;
    v37 = v32 & 7;
    local_100 = (uint32_t)a1->f0x32_16 & 0x100;
    if (v21 == 9) {
        v38 = 0x40000000;
    } else {
        v39 = v32 & 0xf;
        v40 = shl32(1, (uint8_t)v39) & 0xffffffde;
        v22 = ((uint64_t)v40 & 0xffffffffffffff00) | *(uint8_t *)local_10c;
        v38 = ((lshr32(v40, (uint8_t)(v39 == 6)) & 0x7f) << 24) | (shl32((uint32_t)((v39 == 0) | (v39 == 5)), (uint8_t)((uint8_t)(*(uint8_t *)(*(uint64_u *)(v8 + 32) + 48) - 3) < 254)) << 23);
    }
    v41 = v34 | v36;
    v42 = (uint32_t)v33 & 3;
    v43 = v37 << 20;
    v44 = (((uint32_t)4096 << (a1->f0x9a_8 & 0x1f)) & 0x7fff000) | ((uint32_t)a1->f0x98_16 & 0xfff);
    if ((uint8_t)v22 == 11) {
        v45 = v44;
        v46 = 0;
        v47 = v41;
    } else {
        v45 = v44 | (v23 << 31);
        if ((uint8_t)v22 != 4) {
            v46 = 0;
            v47 = v41;
        } else {
            v48 = v28->f0x50_64;
            *(uint32_u *)local_10c = v41;
            v46 = (uint32_t)(uint8_t)((int32_t (*)(FD_ANYARGS))sub_1451f9a70)(v48, 0)   << 30;
            v47 = *(uint32_u *)local_10c;
        }
    }
    v49 = v32 & 0x70;
    v50 = v45 | v46;
    v51 = v42 << 12;
    v52 = v43 | (uint32_t)v47;
    v53 = (uint16_t)(v49 - 16);
    v54 = v53 >> 4;
    v55 = v35 + (local_100 << 3);
    v56 = *(uint8_t *)local_f8;
    v57 = local_108 >> 11;
    if ((uint16_t)(v53 >> 4) > 4) {
        v58 = (uint16_t)v49 == 96 ? v50 | 0x30000000 : v50;
    } else {
        v59 = *(int32_u *)(g_14674ffb8 + (v54 << 2)) + (uint64_t)g_14674ffb8;
        switch (v54) {
        case 0:
            v58 = v50 | 0x8000000;
            break;
        case 1:
            v58 = v50 | 0x10000000;
            break;
        case 2:
            v58 = v50 | 0x18000000;
            break;
        case 3:
            v58 = v50 | 0x20000000;
            break;
        case 4:
            v58 = v50 | 0x28000000;
            break;
        default:
            __indirect_jump(__undef64(),   v55,   v59,   g_14674ffb8,   v38,   v50,   a1,   v8,   v57,   4096,   v22,   v47,   v56,   v49,   v52,   v51);
        }
    }
    v60 = v57 & 0x4000;
    v61 = (uint32_t)v38 + v52;
    v62 = v51 | v55;
    v63 = (uint32_t)v56 << 31;
    *(uint128_t *)local_e8 = 0;
    *(uint64_u *)local_c8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_c8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_c8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_c8[24] = 0xff7fffffff7fffff;
    ((void (*)(FD_ANYARGS))sub_144ed4740)(local_c8, local_e8, a1, 4096);
    v64 = *(uint128_t *)local_c8;
    v65 = *(uint128_t *)&local_c8[16];
    v66 = v_fadd32x4(v65, v64);
    v67 = v_fmul32x4(v66, u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (((uint32_t)0x3600 >> (a1->f0x30_32 & 0x1f)) & 1) {
        v68 = a1;
    } else {
        if (a1->f0x92_16 == 0xffff) {
            v69 = (struct s_140068c00_0 *)a1->f0x80_64;
        } else {
            v69 = NULL;
        }
        v68 = v69 == NULL ? a1 : v69;
    }
    v70 = v62 | v60;
    v71 = v61 | v63;
    v72 = v_fmul32x4(v_fsub32x4(v65, v64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    VCALL(v68, 50)(v68, &local_d8, v65, v66);
    v73 = v_fsub32x4(v67, *(uint128_u *)local_e8);
    v74 = v_fsub32x4(local_d8, v67);
    v75 = *(uint32_u *)&local_e8[12];
    v76 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = rsqrtps(v78);
    v80 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v78), v_shuffle32x4(v75, v75, 0, 0, 0, 0));
    v81 = sub_1451f9740(a1);
    if ((*(uint8_t *)(v8 + 40) & 1) != 0) {
        v82 = local_104;
        v83 = v82 << 3;
        *(ptr_u *)(*(uint64_u *)(v8 + 80) + v83) = a1;
        v84 = v82 << 2;
        *(uint32_u *)(*(uint64_u *)(v8 + 128) + v84) = v70;
        *(uint32_u *)(*(uint64_u *)(v8 + 112) + v84) = v71;
        *(uint32_u *)(*(uint64_u *)(v8 + 120) + v84) = v58;
        *(uint32_u *)(*(uint64_u *)(v8 + 136) + v84) = v67;
        *(uint32_u *)(*(uint64_u *)(v8 + 144) + v84) = (uint32_t)(v67 >> 32);
        *(uint32_u *)(*(uint64_u *)(v8 + 152) + v84) = (uint32_t)(v67 >> 64);
        *(uint32_u *)(*(uint64_u *)(v8 + 160) + v84) = v72;
        *(uint32_u *)(*(uint64_u *)(v8 + 168) + v84) = (uint32_t)(v72 >> 32);
        *(uint32_u *)(*(uint64_u *)(v8 + 176) + v84) = (uint32_t)(v72 >> 64);
        *(uint32_u *)(*(uint64_u *)(v8 + 184) + v84) = v80;
        *(uint32_u *)(*(uint64_u *)(v8 + 192) + v84) = v74;
        *(uint32_u *)(*(uint64_u *)(v8 + 200) + v84) = (uint32_t)(v74 >> 32);
        *(uint32_u *)(*(uint64_u *)(v8 + 208) + v84) = (uint32_t)(v74 >> 64);
        *(uint32_u *)(*(uint64_u *)(v8 + 216) + v84) = v81;
        v85 = *(ptr_u *)(v8 + 88);
        if (v85 != NULL) {
            *(uint64_u *)(v85 + v83) = local_f0;
            *(uint32_u *)(*(uint64_u *)(v8 + 96) + v84) = v13;
            v86 = *(ptr_u *)(v8 + 104);
            if (v86 != NULL) {
                *(float_u *)(v86 + v84) = *(float_u *)(a1->f0x20_64 + 44) * a1->f0x158_f32;
            }
        }
    } else {
        v87 = (struct s_140068c00_39 *)sub_144e67fd0(v8, local_104);
        v88 = local_f0;
        v87->f0x0_64 = (uint64_t)a1;
        v87->f0x18_32 = v71;
        v87->f0x1c_32 = v58;
        *(uint128_t *)((void *)v87 + 32) = v_shuffle32x4(v67, 0, 0, 1, 2, 7);
        *(uint128_t *)((void *)v87 + 48) = v_shuffle32x4(v72, v80, 0, 1, 2, 4);
        *(uint128_t *)((void *)v87 + 64) = v_shuffle32x4(v74, 0, 0, 1, 2, 7);
        v87->f0x4c_32 = v70;
        v87->f0x8_64 = v88;
        v87->f0x10_32 = v13;
        v87->f0x2c_32 = v81;
        if (a1->f0x30_8 == 12) {
            v87->f0x14_f32 = *(float_u *)(a1->f0x20_64 + 44) * a1->f0x158_f32;
        }
    }
    ((void (*)(FD_ANYARGS))sub_1404fa330)(&g_149a2eed0, 0,   &v1,   &v2);
    return __regs(  v2,   v1);
}
