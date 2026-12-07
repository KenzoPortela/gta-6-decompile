#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f942f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400f9dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bb50.h"
#include "americas/src/sub_story/game/network/network_140d61540.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_144f942f0(struct s_144f942f0_0 *a1)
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
    uint128_t v1, v3, v21, v22, v23, v24, v27, v28, v29, v30, v31, v32, v33, v34, v46, v47, v48, v49,
        v50, v51, v52, v64, v65, v66, v67, v68, v69, v70;
    float v2, v15, v25, v26, v36, v37, v55, v62, v77;
    uint64_t v4, v6, v7, v8, v11, v12, v17, v39, v41, v44, v57, v59, v74;
    void *v5, *v14, *v20, *v45, *v54, *v63;
    uint32_t v9, v10, v13, v35, v38, v42, v43, v53, v56, v60, v61, v71, v72, v78;
    struct s_144f942f0_32 *v16;
    uint8_t v18, v73, v76;
    struct s_144f942f0_33 *v19;
    struct s_144f942f0_36 *v40;
    struct s_144f942f0_35 *v58;
    struct s_144f942f0_34 *v75;
    uint8_t local_128[64];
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
    v1 = *(uint128_t *)((void *)a1 + 96);
    v2 = a1->f0x10_f32;
    v3 = *(uint128_t *)((void *)a1 + 64);
    v4 = a1->f0x30_32;
    v5 = (void *)a1->f0x28_64;
    v6 = v4 << 3;
    *(uint64_u *)&local_128[48] = v4;
    v7 = (v6 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v8 = (uint64_t)local_128 - v7;
    *(uint64_u *)&local_128[32] = v8;
    memset(v8, 0, v6);
    v9 = *(uint32_u *)&g_14980fab4;
    if (v9 == 0) {
        v10 = 0;
        v11 = v9;
    } else {
        *(uint32_u *)&local_128[60] = 0;
        v12 = ((uint64_t)v9 << 3) + (uint64_t)g_14980fab0;
        *(ptr_u *)&local_128[24] = v5 + 64;
        v13 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
        *(uint32_u *)&local_128[44] = ((uint64_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 7);
        v14 = (void *)g_14980fab0;
        v10 = 0;
        v15 = 1.1754944e-38f;
        do {
            v14 = v14 + 8;
            v16 = *(ptr_u *)v14;
            v11 = sub_1400f9dc0(v16->f0x70_32, a1->f0x20_32);
            if ((uint8_t)v11 == 0) continue;
            v17 = a1->f0x58_64;
            v18 = v17 == (uint64_t)v16;
            v11 = (v17 & 0xffffffffffffff00) | v18;
            if (((v17 != 0) & v18) != 0) continue;
            v19 = (struct s_144f942f0_33 *)v16->f0x2a8_64;
            for (; v19 != NULL; v19 = v19->f0x10_64) {
                v20 = (void *)v19 + 112;
                v21 = v_fsub32x4(*(uint128_t *)v20, v1);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = as_f32(rsqrtss((uint32_t)v24));
                v26 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)), 0, 32) & insert128(v24, as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * as_f32((uint32_t)v24), 0.5f), v25, v25) * as_f32((uint32_t)v24)), 0, 32)));
                if (v26 > v2) continue;
                if (*(uint8_t *)&local_128[44] != 7) {
                    v27 = v_shuffle32x4(v21, 0, 0, 1, 6, 3);
                    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = rsqrtps(v30);
                    v32 = v_shuffle32x4(v_fmul32x4(v3, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), 0x3f800000)), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    *(uint128_t *)local_128 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v34 = cosf(a1->f0x50_f32 * 0.017453292f);
                    if (as_f32((uint32_t)v34) > *(float_u *)local_128) {
                        v11 = __clobbered_rax;
                        continue;
                    }
                }
                v35 = ~a1->f0x24_32 & v19->f0xa5_8;
                if (v35 != 0) {
                    v11 = v35;
                    continue;
                }
                v36 = v26 * v26;
                v37 = v36;
                if (v10 >= *(uint32_u *)&local_128[48]) {
                    if (!(v15 > v36)) {
                        v11 = (uint64_t)v20;
                        continue;
                    }
                    v38 = v16->f0x2a0_32;
                    v39 = (uint64_t)v38 & 0x1ffff;
                    if (v39 != 0x1ffff) {
                        v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3));
                        if (v40 == NULL) {
                            v41 = 0;
                        } else {
                            v42 = v40->f0x30_32;
                            v43 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
                            v41 = (((v38 >> 22) ^ ((v43 >> 17) & 0x3ff)) | ((v43 & v42) ^ v42)) == 0 ? v40->f0x8_32 * (uint32_t)v39 + v40->f0x0_64 : 0;
                        }
                    } else {
                        v41 = 0;
                    }
                    v44 = *(uint64_u *)&local_128[48];
                    v45 = v5 + (uint64_t)*(uint32_u *)&local_128[60] * 112;
                    *(uint128_t *)v45 = *(uint128_t *)v20;
                    __unknown("unlifted vcvtph2ps",   v19->f0x94_16,   &v46);
                    *(float_u *)(v45 + 56) = as_f32((uint32_t)v46) * 0.5f;
                    v47 = v19->f0x80_32;
                    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                    v49 = v19->f0x84_32;
                    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                    v51 = v_fmuladd32x4(u128(0x3b0020083b002008, 0x3b0020083b002008), v_sitof32x4(v_shuffle32x4(v_shuffle64x2(v48 & 0x3ff000003ff, v_lshr32x4(v48, 10) & 0x3ff000003ff, 0, 2), v_lshr32x4(v48, 20) & 0x3ff000003ff, 0, 2, 4, 4)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v52 = v_fmuladd32x4(u128(0x3b0020083b002008, 0x3b0020083b002008), v_sitof32x4(v_shuffle32x4(v_shuffle64x2(v50 & 0x3ff000003ff, v_lshr32x4(v50, 10) & 0x3ff000003ff, 0, 2), v_lshr32x4(v50, 20) & 0x3ff000003ff, 0, 2, 4, 4)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    *(uint128_t *)(v45 + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7)), v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_shuffle32x4(v51, v51, 2, 0, 5, 7)));
                    *(uint64_u *)(v45 + 48) = v41;
                    *(float_u *)(v45 + 64) = v36;
                    v53 = v16->f0x70_32;
                    *(uint32_u *)(v45 + 76) = v53;
                    *(uint64_u *)(v45 + 96) = 0;
                    *(ptr_u *)(v45 + 104) = v19;
                    *(ptr_u *)(v45 + 88) = v16;
                    *(uint8_t *)(v45 + 80) = 1;
                    if (v44 == 0) {
                        v11 = v53;
                    } else {
                        v54 = *(ptr_u *)&local_128[24];
                        v11 = 0;
                        do {
                            v55 = *(float_u *)v54;
                            if (v55 > v37) {
                                *(uint32_u *)&local_128[60] = v11;
                                v37 = v55;
                            }
                            v11 = v11 + 1;
                            v54 = v54 + 112;
                        } while (*(uint64_u *)&local_128[48] != v11);
                    }
                    v15 = v37;
                } else {
                    v56 = v16->f0x2a0_32;
                    v57 = (uint64_t)v56 & 0x1ffff;
                    if (v57 != 0x1ffff) {
                        v58 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v56 >> 17) & 0x1f) << 3));
                        if (v58 == NULL) {
                            v59 = 0;
                        } else {
                            v60 = v58->f0x30_32;
                            v61 = *(uint32_u *)(v58->f0x28_64 + (v57 << 2));
                            v59 = (((v56 >> 22) ^ ((v61 >> 17) & 0x3ff)) | ((v61 & v60) ^ v60)) == 0 ? v58->f0x8_32 * (uint32_t)v57 + v58->f0x0_64 : 0;
                        }
                    } else {
                        v59 = 0;
                    }
                    v62 = f32_max_x86(v36, v15);
                    v63 = v5 + (uint64_t)v10 * 112;
                    *(uint128_t *)v63 = *(uint128_t *)v20;
                    __unknown("unlifted vcvtph2ps",   v19->f0x94_16,   &v64);
                    *(float_u *)(v63 + 56) = 0.5f * as_f32((uint32_t)v64);
                    v65 = v19->f0x80_32;
                    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                    v67 = v19->f0x84_32;
                    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                    v69 = v_fmuladd32x4(u128(0x3b0020083b002008, 0x3b0020083b002008), v_sitof32x4(v_shuffle32x4(v_shuffle64x2(v66 & 0x3ff000003ff, v_lshr32x4(v66, 10) & 0x3ff000003ff, 0, 2), v_lshr32x4(v66, 20) & 0x3ff000003ff, 0, 2, 4, 4)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v70 = v_fmuladd32x4(u128(0x3b0020083b002008, 0x3b0020083b002008), v_sitof32x4(v_shuffle32x4(v_shuffle64x2(v68 & 0x3ff000003ff, v_lshr32x4(v68, 10) & 0x3ff000003ff, 0, 2), v_lshr32x4(v68, 20) & 0x3ff000003ff, 0, 2, 4, 4)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    *(uint128_t *)(v63 + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7)), v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_shuffle32x4(v69, v69, 2, 0, 5, 7)));
                    *(uint64_u *)(v63 + 48) = v59;
                    v71 = *(uint32_u *)&local_128[60];
                    *(float_u *)(v63 + 64) = v36;
                    v72 = v16->f0x70_32;
                    *(uint32_u *)(v63 + 76) = v72;
                    *(uint64_u *)(v63 + 96) = 0;
                    *(ptr_u *)(v63 + 104) = v19;
                    *(ptr_u *)(v63 + 88) = v16;
                    *(uint8_t *)(v63 + 80) = 1;
                    *(uint32_u *)&local_128[60] = v36 > v15 ? v10 : v71;
                    v10 = v10 + 1;
                    v15 = v62;
                    v11 = v72;
                }
            }
        } while ((uint64_t)v14 != v12);
    }
    if (a1->f0x15_8 != 0 || a1->f0x14_8 != 0) {
        if (v10 == 0) {
            v73 = 0;
        } else {
            v74 = 0;
            do {
                v75 = *(ptr_u *)(*(uint64_u *)&local_128[32] + (v74 << 3));
                v76 = v75->f0x6b_8;
                if ((v76 & 8) == 0) {
                    v77 = v75->f0x54_f32;
                    v78 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v77), (uint128_t)as_u32(v77), u128(0x4040000040400000, 0x4040000040400000));
                    v75->f0x54_32 = v78;
                    v75->f0x40_32 = v78;
                    v75->f0x6b_8 = (v76 & 0xe7) | 8;
                }
                v74 = v74 + 1;
                v73 = 1;
            } while (v10 != v74);
        }
    } else {
        v73 = v10 != 0;
    }
    return v73;
}
