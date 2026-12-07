#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14476cc30.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_14056d9a0.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/peds/peds_1453aebc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14476cc30(struct s_14476cc30_0 *a1, void *a2, void *a3)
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
    float v1, v30;
    uint32_t v2, v3, v6, v7, v18, v27, v32, v127;
    uint64_t v4, v5, v8, v9, v25, v26, v28, v35, v37, v39, v43, v63, v64, v71, v72, v84, v92, v135, v136;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v29, v31, v41, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v61, v62, v68, v69, v73,
        v74, v75, v76, v79, v80, v81, v85, v86, v87, v88, v89, v90, v91, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v119, v120, v121, v122, v123, v124, v125, v126, v131, v132;
    void *v33, *v36, *v129, *v137;
    struct s_14476cc30_33 *v34;
    struct s_14476cc30_34 *v38;
    struct s_14476cc30_35 *v40;
    struct s_14476cc30_32 *v42;
    uint8_t v58, v82, v130, v133, v134;
    struct s_14476cc30_36 *v60;
    struct s_14476cc30_38 *v65;
    struct s_14476cc30_40 *v66, *v78;
    uint16_t v67, v70, v83;
    struct s_14476cc30_39 *v77;
    struct s_14026e850_1 *v118;
    struct s_14476cc30_42 *v128;
    uint8_t local_2b8[12];
    uint8_t local_2a8[12];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[336];
    uint8_t local_108[32];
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
    v1 = a1->f0xa0_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = a1->f0x14_32;
    v3 = v2 & 0xff;
    if (v3 == 0) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = v3;
        v8 = (uint64_t)local_2b8;
    } else {
        v9 = (uint32_t)(uint8_t)v2 << 4;
        __chkstk();
        v5 = (uint64_t)local_2b8 - v9;
        __chkstk();
        v4 = v5 - v9;
        v6 = __clobbered_r10;
        v7 = __clobbered_r10;
        v8 = v4;
    }
    v10 = *(uint128_t *)a3;
    *(uint64_u *)local_2b8 = v4;
    *(uint64_u *)local_2a8 = v5;
    *(uint32_u *)&local_2b8[8] = v6;
    *(uint32_u *)&local_2a8[8] = v7;
    local_298 = v10;
    sub_1453aebc0(a1, local_2a8, local_2b8, &local_298);
    v11 = a1->f0xcc_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = a1->f0xc4_32;
    v14 = a1->f0xd0_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    local_278 = *(uint128_t *)a1->f0x18_64;
    VCALL(a1, 6)(a1, &local_288, &local_278);
    v16 = local_288;
    v17 = *(uint128_t *)a2;
    v18 = a1->f0x14_32;
    v19 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v21, v_fmul32x4(v22, v22)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22);
    v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v23, v21);
    if ((uint8_t)v18 == 0) {
        v25 = 0;
        v26 = 0;
    } else {
        v27 = (uint32_t)(uint8_t)v18 << 3;
        v28 = (v27 + 15) & 0xfffffff0;
        __chkstk();
        v8 = v8 - v28;
        v25 = v8;
        v26 = v27;
    }
    v29 = v_fmul32x4(v_fmul32x4(v17, v17), *(uint128_u *)&g_146dd5290);
    v30 = a1->f0xc0_f32;
    v31 = a1->f0xc8_32;
    *(uint128_t *)&local_258[16] = v_fmul32x4(v24, *(uint128_u *)a3);
    memset(v25, 0, v26);
    v32 = a1->f0x164_32;
    if (v32 != 0) {
        v33 = (void *)a1->f0x38_64;
        v34 = (struct s_14476cc30_33 *)a1->f0x168_64;
        v35 = (uint64_t)v32 << 6;
        do {
            v36 = v33 + ((uint64_t)v34->f0x3c_8 << 3);
            v37 = v25 + ((uint64_t)*(uint8_t *)(v36 + 4) << 3);
            v38 = *(ptr_u *)v37;
            if (v38 == NULL) {
                *(ptr_u *)v37 = v34;
            } else if (v34->f0x1c_f32 > v38->f0x1c_f32) {
                *(ptr_u *)v37 = v34;
            }
            v39 = v25 + ((uint64_t)*(uint8_t *)(v36 + 5) << 3);
            v40 = *(ptr_u *)v39;
            if (v40 != NULL) {
                if (!(v34->f0x1c_f32 > v40->f0x1c_f32)) goto continue_b16;
            }
            *(ptr_u *)v39 = v34;
        continue_b16:
            v34 = (void *)v34 + 64;
            v35 = v35 - 64;
        } while (v35 != 0);
    }
    v41 = v_fmul32x4(v29, v_shuffle32x4(v31, v31, 0, 0, 0, 0));
    *(ptr_u *)&local_258[280] = a3;
    if (v18 != 0) {
        v42 = (struct s_14476cc30_32 *)a1->f0x18_64;
        *(uint64_u *)&local_258[264] = v5;
        *(uint64_u *)&local_258[272] = v4;
        *(uint128_t *)&local_258[160] = v12;
        *(uint128_t *)&local_258[176] = v15;
        *(uint128_t *)&local_258[192] = v41;
        v43 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 6);
        v44 = v_shuffle32x4(v13, v13, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint64_u *)&local_258[208] = 0x8000000080000000;
        *(uint64_u *)&local_258[216] = 0x8000000080000000;
        v45 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(v23, v16);
        v46 = a1->f0xdc_32;
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        *(uint128_t *)&local_258[240] = v44;
        *(uint128_t *)&local_258[224] = v45;
        v48 = rcpps(v47);
        v49 = (uint128_t)as_u32(v30 * 0.5f);
        *(uint128_t *)&local_258[48] = v_fmul32x4(v45, v_shuffle32x4(v49, v49, 0, 0, 0, 0));
        *(uint128_t *)&local_258[32] = v_select32x4(v_fcmp_oeq32x4(v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v17, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48)));
        v50 = rcpps(v44 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)&local_258[64] = v_fsub32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v12);
        *(uint128_t *)&local_258[80] = v_fmuladd32x4(v_fmuladd32x4(v44, v50, u128(0x3f8000003f800000, 0x3f8000003f800000)), v50, v50);
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v51);
        *(uint32_u *)&local_258[332] = (uint32_t)(uint16_t)v51 | 0x10000;
        do {
            v52 = *(uint128_t *)v42;
            v53 = *(uint128_t *)((void *)v42 + 16);
            if (f32_lessgreater(as_f32((uint32_t)v15), 0.0f) || f32_unordered(as_f32((uint32_t)v15), 0.0f)) {
                v42->f0x44_32 = v42->f0x48_32;
                local_268 = v52;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, &local_268, local_108)   == 0) {
                    v54 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    v55 = v12;
                } else {
                    v56 = *(uint128_t *)local_108;
                    v42->f0x48_32 = v56;
                    v57 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v56, v44), *(uint128_u *)&local_258[80]), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v54 = v_fmuladd32x4(v_fneg32x4(v57), v15, u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v55 = v_fmuladd32x4(v57, *(uint128_u *)&local_258[64], v12);
                }
            } else {
                v42->f0x44_64 = 0xc61c4000c61c4000;
                v54 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v55 = v12;
            }
            if (v42->f0x40_8 != 0) goto continue_b51;
            v58 = v42->f0x41_8;
            v59 = v_fmul32x4(v_fsub32x4(v52, v53), *(uint128_u *)&local_258[32]);
            v60 = *(ptr_u *)(v25 + ((uint64_t)v58 << 3));
            v61 = *(uint128_t *)(v5 + ((uint32_t)v58 << 4));
            if (v60 == NULL) {
                v62 = 0;
            } else {
                v63 = v60->f0x30_64;
                v64 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v63 << 4);
                if (*(uint16_u *)(v64 + 8) != (uint16_t)(v63 >> 16)) {
                    v62 = 0;
                } else {
                    v65 = *(ptr_u *)v64;
                    if (v65 == NULL) {
                        v62 = 0;
                    } else {
                        v66 = *(ptr_u *)(v65->f0x8_64 + 32);
                        if (v66 == NULL) {
                            v62 = 0;
                        } else {
                            v67 = v63 >> 32;
                            if ((uint16_t)(v63 >> 32) == 0xfffe) {
                                v68 = *(uint128_t *)((void *)v60 + 16);
                                v69 = *(uint128_t *)((void *)v60 + 32);
                            } else {
                                if (v66->f0x10_8 == 6) {
                                    v70 = (uint16_t)sub_1403dc2f0(v65, (uint16_t)(uint32_t)(v63 >> 32));
                                    if (v70 == 0xffff || v70 >= v66->f0x9a_16 || *(uint64_u *)(v66->f0x70_64 + ((uint64_t)v70 << 3)) == 0) {
                                        v62 = 0;
                                        goto L_b50;
                                    }
                                    v68 = *(uint128_t *)((void *)v60 + 16);
                                    v69 = *(uint128_t *)((void *)v60 + 32);
                                    v71 = v60->f0x30_64;
                                    v72 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v71 << 4);
                                    if (*(uint16_u *)(v72 + 8) == (uint16_t)(v71 >> 16)) {
                                        v65 = *(ptr_u *)v72;
                                        if (v65 != NULL) {
                                            v67 = v71 >> 32;
                                            goto L_b38;
                                        }
                                    }
                                    *(uint128_t *)&local_258[288] = v68;
                                    *(uint64_u *)&local_108[16] = 0x3f800000;
                                    *(uint64_u *)&local_108[24] = 0;
                                    v73 = 0;
                                    v74 = 0x4200000042000000;
                                    v75 = 0x3f80000000000000;
                                    v76 = u128(0x3f800000, 0x0);
                                    goto L_b47;
                                }
                                v68 = *(uint128_t *)((void *)v60 + 16);
                                v69 = *(uint128_t *)((void *)v60 + 32);
                            }
                        L_b38:
                            v77 = (struct s_14476cc30_39 *)v65->f0x8_64;
                            *(uint128_t *)&local_258[288] = v68;
                            *(uint128_t *)&local_258[96] = v69;
                            v78 = (struct s_14476cc30_40 *)v77->f0x20_64;
                            if (v78 == NULL || v67 == 0xfffe) {
                                *(uint128_t *)&local_258[304] = 0;
                                v79 = u128(0x3f800000, 0x0);
                                v80 = 0x3f800000;
                                v81 = 0x3f80000000000000;
                            } else {
                                v82 = v78->f0x10_8;
                                *(uint128_t *)&local_258[304] = 0;
                                if (v82 != 6) {
                                    v79 = u128(0x3f800000, 0x0);
                                    v80 = 0x3f800000;
                                    v81 = 0x3f80000000000000;
                                } else {
                                    *(ptr_u *)&local_108[16] = v65;
                                    v83 = (uint16_t)sub_1403dc2f0(v65, v67);
                                    if (v83 == 0xffff) {
                                        v65 = *(ptr_u *)&local_108[16];
                                        v79 = u128(0x3f800000, 0x0);
                                        v80 = 0x3f800000;
                                        v81 = 0x3f80000000000000;
                                    } else {
                                        v65 = *(ptr_u *)&local_108[16];
                                        if (v83 >= v78->f0x9a_16) {
                                            v79 = u128(0x3f800000, 0x0);
                                            v80 = 0x3f800000;
                                            v81 = 0x3f80000000000000;
                                        } else {
                                            v84 = v78->f0x78_64 + ((uint32_t)v83 << 6);
                                            v80 = *(uint128_t *)v84;
                                            v81 = *(uint128_t *)(v84 + 16);
                                            v79 = *(uint128_t *)(v84 + 32);
                                            *(uint128_t *)&local_258[304] = *(uint128_t *)(v84 + 48);
                                        }
                                    }
                                }
                            }
                            v85 = *(uint128_t *)((void *)v65 + 128);
                            *(uint128_t *)&local_108[16] = v79;
                            v86 = *(uint128_t *)((void *)v65 + 80);
                            v71 = v60->f0x30_64;
                            v87 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v88 = v_fmuladd32x4(v_shuffle64x2(v87, v87, 1, 3), 0x4200000042000000, v85);
                            v89 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v90 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v89, v89);
                            *(uint128_t *)&local_258[112] = v90;
                            v91 = v_fround_rtz32x4(v_fmul32x4(v88, v90));
                            v92 = v_truncsats32to16x4(v_ftosi_rtz32x4(v91));
                            v93 = ((uint128_t)v92 << 64) | v92;
                            v94 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                            v95 = v_shuffle32x4(v_shuffle32x4(v88, v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), v88), 4, 5, 2, 3), v93, 0, 1, 2, 4);
                            *(uint128_t *)&local_258[128] = v93;
                            v96 = v_shuffle32x4(0, *(uint128_u *)((void *)v65 + 96), 4, 5, 6, 3);
                            v97 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                            *(uint128_t *)&local_258[144] = v95;
                            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                            v99 = rsqrtps(v98);
                            v100 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v98) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v98);
                            v101 = rcpps(v100);
                            v102 = v_select32x4(v_fcmp_oeq32x4(v100 ^ *(uint128_u *)&local_258[208], v100), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v100, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101));
                            v103 = *(uint128_t *)&local_258[304];
                            v104 = v_fmul32x4(v102, v80);
                            v105 = v_fmul32x4(v102, v81);
                            v106 = v_fmul32x4(v102, *(uint128_u *)&local_108[16]);
                            v107 = (uint32_t)v104;
                            v108 = (uint32_t)v105;
                            v109 = (uint32_t)v106;
                            v110 = (uint32_t)v103;
                            v111 = v_shuffle32x4(0, *(uint128_u *)((void *)v65 + 112), 4, 5, 6, 3);
                            v12 = *(uint128_t *)&local_258[160];
                            v44 = *(uint128_t *)&local_258[240];
                            v45 = *(uint128_t *)&local_258[224];
                            v112 = v_fmuladd32x4(v111, v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmuladd32x4(v86, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v95)));
                            v113 = v_shuffle32x4(v112, (uint128_t)*(uint32_u *)&local_258[128], 0, 1, 2, 4);
                            v69 = *(uint128_t *)&local_258[96];
                            *(uint128_t *)&local_108[16] = v_fmuladd32x4(v111, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v86)));
                            v114 = v_fround_rtz32x4(v_fmul32x4(v113, *(uint128_u *)&local_258[112]));
                            v115 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v114));
                            v73 = v_shuffle32x4(v_shuffle32x4(v112, v_fmuladd32x4(v_fneg32x4(v114), u128(0x4200000042000000, 0x4200000042000000), v113), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v115, v115, 0, 0, 0, 0), *(uint128_u *)&local_258[144]), 0, 1, 2, 7);
                            v74 = 0x4200000042000000;
                            v75 = v_shuffle32x4(v_fmuladd32x4(v111, v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v86))), 0, 0, 1, 2, 7);
                            v76 = v_shuffle32x4(v_fmuladd32x4(v111, v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v86))), 0, 0, 1, 2, 7);
                            v41 = *(uint128_t *)&local_258[192];
                            v15 = *(uint128_t *)&local_258[176];
                        L_b47:
                            v116 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v117 = (uint32_t)v69;
                            *(uint128_t *)local_258 = v_fmuladd32x4(v76, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v_fmuladd32x4(v_shuffle64x2(v116, v116, 1, 3), v74, v73))));
                            v118 = (struct s_14026e850_1 *)sub_14507deb0(v71);
                            *(uint32_u *)(v8 - 16) = *(uint32_u *)&local_258[332];
                            sub_14026e850(local_108, v118, v71, local_258, __unset(stack_28));
                            v119 = *(uint128_t *)&local_258[288];
                            v120 = v_fmuladd32x4(v_fneg32x4(*(uint128_t *)local_108), *(uint128_u *)*(uint64_u *)&local_258[280], v59);
                            v121 = v_shuffle32x4(v_fmul32x4(v120, v119), 0, 0, 1, 2, 7);
                            v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v123, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v62 = 0;
                            } else {
                                v124 = v60->f0xc_32;
                                v62 = v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmuladd32x4(v119, v123, v_fneg32x4(v120)));
                            }
                        }
                    }
                }
            }
        L_b50:
            v125 = v_shuffle32x4(v_fmul32x4(v59, v45), 0, 0, 1, 2, 7);
            v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
            *(uint128_t *)local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v59, v52), v_fmul32x4(v54, v41)), v_fmul32x4(v_fsub32x4(v61, v59), v55)), v62), v_fmul32x4(v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)&local_258[16], v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7))), 0), *(uint128_u *)&local_258[48])), *(uint128_u *)(*(uint64_u *)&local_258[272] + ((uint32_t)v42->f0x41_8 << 4)));
            sub_14507d5e0(v42, 0, local_108);
            *(uint128_t *)local_108 = v52;
            sub_14507d5e0(v42, 1, local_108);
            v5 = *(uint64_u *)&local_258[264];
        continue_b51:
            v42 = (void *)v42 + 80;
            v43 = v43 - 80;
        } while (v43 != 0);
    }
    v127 = a1->f0x54_32;
    if (v127 == 0) {
        return;
    }
    v128 = (struct s_14476cc30_42 *)a1->f0x58_64;
    v129 = (void *)v128 + (uint64_t)v127 * 36;
    v130 = (uint64_t)v127 * 9;
    do {
        v131 = v128->f0x1c_32;
        v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
        if ((v_fcmp_une32x4(v132, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b63;
        v133 = v128->f0x14_8;
        v130 = v133;
        v134 = v128->f0xc_8 + 1;
        if (v134 >= v133) goto continue_b63;
        v135 = v134;
        v136 = (uint64_t)((uint32_t)v134 << 4) * 5;
        do {
            if (v135 < a1->f0x14_8) {
                v137 = (void *)(a1->f0x18_64 + v136);
                *(uint128_t *)local_108 = v_fsub32x4(*(uint128_t *)v137, v_fmul32x4(v41, v132));
                sub_14507d5e0(v137, 0, local_108);
                v130 = v128->f0x14_8;
            }
            v135 = v135 + 1;
            v136 = v136 + 80;
        } while (v135 < v130);
    continue_b63:
        v128 = (void *)v128 + 36;
    } while (v128 != v129);
    return;
}
