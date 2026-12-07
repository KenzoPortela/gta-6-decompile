#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144444e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"
#include "americas/src/sub_story/game/physics/physics_1451ee8c0.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/control/control_145282850.h"
#include "americas/src/sub_story/game/system/system_1452e7a00.h"
#include "americas/src/sub_story/game/system/system_1452e7a40.h"
#include "americas/src/sub_story/game/physics/physics_145376d00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_144444e40(struct s_144444e40_0 *a1, struct s_144444e40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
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
    void *v1, *v22, *v39, *v42, *v46, *v58, *v60, *v62, *v78, *v86, *v87, *v94, *v95, *v99, *v100, *v105,
        *v110;
    uint16_t v2, v10, v28, v29, v69, v70, v89, v90, v107;
    uint8_t v3, v6, v7, v47, v108;
    uint128_t v4, v8, v21, v30, v31, v32, v33, v34, v35, v36, v37, v45, v91, v96, v102, v111;
    uint32_t v5, v57, v65, v71, v76, v93;
    struct s_144444e40_33 *v9;
    uint64_t v11, v12, v13, v14, v15, v16, v17, v20, v23, v24, v25, v38, v40, v43, v44, v48, v49, v51,
        v55, v56, v63, v64, v66, v72, v73, v74, v77, v79, v82, v83, v84, v85, v88, v97, v101, v103, v104,
        v109, v112;
    struct s_144444e40_34 *v18;
    struct s_144444e40_35 *v19;
    struct s_144444e40_36 *v26;
    struct s_144444e40_38 *v27;
    struct s_144444e40_39 *v41;
    float v50, v54;
    struct s_144444e40_40 *v52;
    struct s_144444e40_42 *v53;
    bool v59;
    struct s_144444e40_46 *v61;
    struct s_144444e40_49 *v67;
    struct s_144444e40_51 *v68;
    struct s_144444e40_52 *v75;
    struct s_144444e40_53 *v80;
    struct s_144444e40_55 *v81;
    struct s_144444e40_59 *v92;
    struct s_144444e40_58 *v98;
    struct s_144444e40_62 *v106;
    uint8_t local_110a8[72];
    uint8_t local_11058[48];
    uint8_t local_11028[49112];
    uint8_t local_5050[19480];
    uint128_t local_238;
    uint8_t local_220[56];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[56];
    uint8_t local_160[34];
    uint8_t local_138[80];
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
    __chkstk();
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
    *(ptr_u *)&local_198[40] = a1;
    v1 = (void *)a1->f0x8_64;
    *(uint64_u *)&local_160[16] = a3;
    VCALL(v1, 7)(v1, &local_238);
    v2 = a2->f0x1e_16;
    v3 = a2->f0x15_8;
    v4 = *(uint128_t *)a2;
    v5 = a2->f0x10_32;
    v6 = a2->f0x14_8;
    v7 = v6;
    v8 = local_238;
    *(ptr_u *)&local_160[8] = a2;
    *(uint8_t *)&local_138[78] = v3;
    *(uint16_u *)&local_160[32] = v2;
    v9 = ((struct s_140040480_32 *)(*(ptr_u *)&g_14abbf348));
    *(uint64_u *)&local_160[24] = a2->f0x16_64;
    v10 = v9->f0x24_32;
    if (v10 == 0) {
        v11 = 0;
        v12 = (uint64_t)local_110a8;
    } else {
        v13 = (uint32_t)(((uint64_t)v10 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v11 = (uint64_t)local_110a8 - v13;
        v12 = v11;
    }
    __chkstk();
    v14 = v12 - 416;
    __chkstk();
    v15 = v12 - 1232;
    v16 = v12 - 1280;
    v17 = v12 - 1248;
    *(uint16_u *)v17 = 101;
    sub_14527dee0(((struct s_14527dee0_0 *)(local_220)), v11, v10, ((void *)(v14)), __unset(stack_28));
    v18 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    *(uint64_u *)&local_220[48] = v15;
    v19 = (struct s_144444e40_35 *)(uint64_t)((uint32_t)a4 >> 16);
    v20 = v18->f0x28_64 + ((uint32_t)(uint16_t)a4 << 4);
    if (*(uint16_u *)(v20 + 8) == (uint16_t)(a4 >> 16)) {
        v21 = rcpps(v8);
        v22 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_138[64] = a4 >> 48;
        *(uint128_t *)&local_198[16] = v_fcmp_une32x4(v8, v8 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21);
        v23 = *(uint64_u *)v22;
        *(uint32_u *)&local_138[44] = 0;
        *(uint8_t *)&local_138[79] = v6;
        *(uint64_u *)&local_198[48] = v23 + 4984;
        v24 = a4 >> 32;
        v25 = (uint16_t)a4;
        for (;;) {
            v26 = ((struct s_144444e40_36 *)(*(ptr_u *)v20));
            if (v26 == NULL) break;
            v27 = ((struct s_140039400_35 *)(*(ptr_u *)(v26->f0x8_64 + 32)));
            if (v27 == NULL) break;
            if (v27->f0x10_8 == 6 && (uint16_t)v24 != 0xfffe) {
                v28 = (uint16_t)sub_1403dc2f0(v26, (uint16_t)v24);
                if (v28 == 0xffff || v28 >= v27->f0x9a_16 || *(uint64_u *)(v27->f0x70_64 + ((uint64_t)v28 << 3)) == 0) break;
            }
            *(uint64_u *)&local_138[48] = v24;
            if ((v7 & 1) == 0) {
                v29 = *(uint64_u *)&local_138[64];
                if ((*(uint8_t *)&local_138[78] & 1) != 0) {
                    v30 = v_fmul32x4(v4, u128(0x3d0888893d088889, 0x3d0888893d088889));
                } else {
                    v30 = v4;
                }
                v31 = v5;
                v32 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v30);
            } else {
                v33 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = rsqrtps(v35);
                v37 = v5;
                v32 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v4), 0x3f800000), v_shuffle32x4(v37, v37, 0, 0, 0, 0));
                v29 = *(uint64_u *)&local_138[64];
            }
            v38 = v12 - 1264;
            sub_145282850(((struct s_140123d80_1 *)(local_220)));
            ((struct class_1461ecb50 *)((struct class_1461ecb50 *)local_110a8))->ctor(((uint64_t)(local_11058)), 0xc000);
            v39 = (void *)a8;
            *(ptr_u *)&local_110a8[64] = local_220;
            v40 = (uint32_t)a4;
            v41 = (struct s_144444e40_39 *)(v40 | ((uint64_t)v29 << 48) | ((uint64_t)*(uint16_u *)&local_138[48] << 32));
            local_1e8 = *(uint128_t *)v39;
            v42 = (void *)v26->f0x0_64;
            *(ptr_u *)v16 = v41;
            *(uint8_t *)v17 = 0;
            v43 = v12 - 1256;
            *(uint8_t *)v43 = 0;
            *(ptr_u *)v38 = &local_1e8;
            *(uint64_u *)(v12 - 1272) = 0xffffffff00000000;
            VTCALL(v42, 42)(v26, 0xffffffff00000000, &local_1e8, local_110a8);
            v44 = ((uint64_t)(sub_145376d00(((struct class_1461ecb50 *)(local_110a8)), v26->f0x10_32)));
            if (v44 != 0) {
                v45 = *(uint128_t *)*(uint64_u *)&local_160[16];
                local_1c8 = v32;
                local_1d8 = v45;
                v46 = (void *)v26->f0x0_64;
                v47 = a9;
                v48 = a7;
                *(ptr_u *)v38 = &local_1d8;
                *(uint8_t *)v17 = v47;
                *(uint64_u *)v43 = v48;
                VTCALL(v46, 39)(v26, v44, v41, &local_1c8);
            }
            if (*(uint32_u *)&local_138[44] > 31) {
                *(uint64_u *)&local_138[56] = 0;
                v49 = (uint64_t)local_110a8;
                v50 = 1.0f;
                v51 = (uint64_t)local_220;
            } else {
                v52 = ((struct s_140c5d270_0 *)(*(ptr_u *)&local_110a8[64]));
                if ((uint16_t)v52->f0x14_32 == 0) {
                    *(uint64_u *)&local_138[56] = 0;
                    v49 = (uint64_t)local_110a8;
                    v50 = 1.0f;
                    v51 = (uint64_t)local_220;
                } else {
                    *(uint64_u *)&local_138[56] = 0;
                    v51 = 0;
                    v50 = 1.0f;
                    do {
                        v49 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)(v52->f0x18_64 + (v51 << 2)) << 4));
                        v53 = ((struct s_1400668b0_32 *)(*(ptr_u *)(v52->f0x30_64 + (v51 << 3))));
                        v53->f0x34_32 = *(uint32_u *)(*(uint64_u *)&local_160[8] + 24);
                        *(uint32_u *)local_5050 = 0x3f800000;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v49, 44))(v49, v53, local_5050)   == 0) goto continue_b26;
                        v54 = *(float_u *)local_5050;
                        if (v50 > v54) {
                            *(uint64_u *)&local_138[56] = v49;
                            v50 = v54;
                        }
                    continue_b26:
                        v52 = ((struct s_140c5d270_0 *)(*(ptr_u *)&local_110a8[64]));
                        v51 = v51 + 1;
                    } while (v51 < (uint16_t)v52->f0x14_32);
                }
            }
            v55 = *(uint64_u *)&local_138[56];
            *(uint64_u *)local_5050 = 128;
            *(uint64_u *)&local_5050[13320] = 64;
            *(uint64_u *)&local_5050[19472] = 64;
            if (v55 != 0) {
                v56 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (v25 << 4);
                if (*(uint16_u *)(v56 + 8) != (uint16_t)(uint64_t)v19) {
                    v57 = (v49 & 0xffffffffffff0000) | 0xffff;
                } else {
                    v58 = *(ptr_u *)v56;
                    v59 = v58 == NULL;
                    v57 = (uint32_t)v59 | 0xfffe;
                    if (!v59 && *(uint16_u *)&local_138[48] != 0xfffe) {
                        v57 = (uint32_t)sub_1403dc2f0(v58, *(uint64_u *)&local_138[48]);
                    }
                }
                v60 = *(ptr_u *)&local_198[40];
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v60, 60))(v60, v57)   == 0) {
                    v61 = (struct s_144444e40_46 *)sub_145376d00(((struct class_1461ecb50 *)(local_110a8)), *(uint32_u *)(*(uint64_u *)&local_138[56] + 16));
                    if (v61 != NULL) {
                        v51 = *(uint64_u *)&local_198[48];
                        *(ptr_u *)v51 = local_5050;
                        v61->f0x34_32 = *(uint32_u *)(*(uint64_u *)&local_160[8] + 24);
                        v62 = *(ptr_u *)&local_138[56];
                        v63 = VCALL(v62, 45)(v62, v61);
                        *(uint64_u *)v51 = 0;
                        if ((uint8_t)v63 == 0) goto L_b63;
                    }
                } else {
                    v19 = (struct s_144444e40_35 *)VCALL(v60, 54)(v60);
                    v64 = sub_1447f2db0(v19, (uint16_t)v57);
                    sub_1447f66d0(((struct s_140179e90_34 *)(v19->f0xe0_64)), ((void *)(v19->f0x130_64)), (uint32_t)v64);
                }
                VCALL(v26, 125)(v26, local_138, v41);
                v65 = *(uint32_u *)local_138;
                v24 = *(uint64_u *)&local_138[48];
                v66 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v65 << 4);
                if (*(uint16_u *)(v66 + 8) == (uint16_t)(v65 >> 16)) {
                    v67 = ((struct s_144444e40_49 *)(*(ptr_u *)v66));
                    if (v67 != NULL) {
                        v68 = ((struct s_140039400_35 *)(*(ptr_u *)(v67->f0x8_64 + 32)));
                        if (v68 != NULL) {
                            if (v68->f0x10_8 != 6) goto L_b61;
                            v69 = *(uint16_u *)&local_138[4];
                            if (v69 == 0xfffe) goto L_b61;
                            v70 = (uint16_t)sub_1403dc2f0(v67, v69);
                            if (v70 != 0xffff && v70 < v68->f0x9a_16 && *(uint64_u *)(v68->f0x70_64 + ((uint64_t)v70 << 3)) != 0) goto L_b61;
                        }
                    }
                }
                v71 = *(uint32_u *)&local_5050[19476];
                if (v71 == 0) {
                    v72 = 0xffff00000000;
                    v73 = 0xffff000000000000;
                    a4 = 0;
                } else {
                    v74 = (uint64_t)v71 << 3;
                    v19 = NULL;
                    v75 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    do {
                        v76 = *(uint32_u *)(local_11028 + (uint64_t)v19 + 0x10bf0);
                        v77 = v75->f0x28_64 + ((uint32_t)(uint16_t)v76 << 4);
                        if (*(uint16_u *)(v77 + 8) != (uint16_t)(v76 >> 16)) goto continue_b58;
                        v78 = *(ptr_u *)v77;
                        if (v78 == NULL) goto continue_b58;
                        VCALL(v78, 125)(v78, local_160, v41);
                        a4 = *(uint64_u *)local_160;
                        v75 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                        *(uint64_u *)local_138 = a4;
                        v79 = v75->f0x28_64 + ((uint32_t)(uint16_t)a4 << 4);
                        if (*(uint16_u *)(v79 + 8) != (uint16_t)(a4 >> 16)) goto continue_b58;
                        v80 = ((struct s_144444e40_53 *)(*(ptr_u *)v79));
                        if (v80 == NULL) goto continue_b58;
                        v81 = ((struct s_140039400_35 *)(*(ptr_u *)(v80->f0x8_64 + 32)));
                        if (v81 == NULL) goto continue_b58;
                        if (v81->f0x10_8 == 6) {
                            v82 = a4 >> 32;
                            if ((uint16_t)(a4 >> 32) != 0xfffe) {
                                v83 = ((uint64_t)(sub_1403dc2f0(v80, v82)));
                                v75 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                if ((uint16_t)v83 == 0xffff || (uint16_t)v83 >= v81->f0x9a_16 || *(uint64_u *)(v81->f0x70_64 + ((uint64_t)(uint16_t)v83 << 3)) == 0) goto continue_b58;
                                a4 = *(uint64_u *)local_138;
                            }
                        }
                        v84 = a4 & 0xffffffff00000000;
                        v85 = a4 & 0xffff000000000000;
                        *(uint64_u *)&local_138[64] = v85 >> 48;
                        v24 = v84 >> 32;
                        goto L_b61;
                    continue_b58:
                        v19 = ((struct s_140238170_32 *)(((char *)((void *)v19)) + 8));
                    } while (v74 != (uint64_t)v19);
                    v72 = 0xffff00000000;
                    v73 = 0xffff000000000000;
                    a4 = 0;
                }
                *(uint64_u *)&local_138[64] = v73 >> 48;
                v24 = v72 >> 32;
            L_b61:
                v86 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v87 = ((char *)(v86)) + ((uint32_t)(uint16_t)a4 << 4);
                if (*(uint16_u *)(((char *)(v87)) + 8) != (uint16_t)(a4 >> 16)) {
                    v88 = 0;
                } else {
                    v88 = *(uint64_u *)v87;
                }
                v89 = 0xffff;
                if (v88 == *(uint64_u *)&local_138[56]) {
                    v40 = 0;
                    v90 = 0xffff;
                    v91 = 0;
                    v92 = ((struct s_140233b20_33 *)(*(ptr_u *)&local_138[56]));
                    v7 = *(uint8_t *)&local_138[79];
                    goto L_b77;
                }
                v93 = *(uint32_u *)local_138;
                v94 = ((char *)(v86)) + ((uint32_t)(uint16_t)v93 << 4);
                if (*(uint16_u *)(((char *)(v94)) + 8) != (uint16_t)(v93 >> 16)) {
                    v40 = 0;
                    v90 = 0xffff;
                    v91 = 0;
                } else {
                    v41 = ((struct s_14002cd70_0 *)(*(ptr_u *)v94));
                    if (v41 != NULL) {
                        sub_1451986d0(v41, ((struct s_1402c5990_0 *)(local_160)));
                        v95 = (void *)v41->f0x8_64;
                        v40 = *(uint64_u *)local_160;
                        v89 = v40 >> 32;
                        v90 = v40 >> 48;
                        v96 = (uint128_t)as_u32(v50 * as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v95, 6))(v95)));
                        v91 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_u *)&local_198[16]), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v92 = ((struct s_140233b20_33 *)(*(ptr_u *)&local_138[56]));
                        v7 = *(uint8_t *)&local_138[79];
                        goto L_b77;
                    }
                    v40 = 0;
                    v90 = 0xffff;
                    v91 = 0;
                }
                v92 = ((struct s_140233b20_33 *)(*(ptr_u *)&local_138[56]));
                v7 = *(uint8_t *)&local_138[79];
                goto L_b77;
            }
            v63 = 64;
        L_b63:
            if (a6 == 0) {
                v97 = (v63 & 0xffffffffffff0000) | 0xffff;
                v7 = *(uint8_t *)&local_138[79];
                v90 = *(uint64_u *)&local_138[64];
                v89 = *(uint64_u *)&local_138[48];
                *(uint64_u *)&local_138[64] = v97;
                v92 = NULL;
                a4 = 0;
                v91 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v24 = (v51 & 0xffffffffffff0000) | 0xffff;
            } else {
                v7 = *(uint8_t *)&local_138[79];
                v98 = ((struct s_140001140_32 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
                v99 = ((char *)((void *)v98)) + (v25 << 4);
                v89 = *(uint64_u *)&local_138[48];
                if (*(uint16_u *)(((char *)(v99)) + 8) == (uint16_t)(uint64_t)v19) {
                    v98 = ((struct s_140001140_32 *)(*(ptr_u *)v99));
                    if (v98 != NULL) {
                        v100 = (void *)v98->f0x8_64;
                        v101 = VCALL(v100, 7)(v100, &local_1b8);
                        v90 = *(uint64_u *)&local_138[64];
                        v102 = v_fmul32x4(*(uint128_t *)&local_198[16], local_1b8);
                        *(uint64_u *)&local_138[64] = (v101 & 0xffffffffffff0000) | 0xffff;
                        v92 = NULL;
                        a4 = 0;
                        v91 = v_fmin_x86_32x4(v_fmax_x86_32x4(v102, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v24 = (v51 & 0xffffffffffff0000) | 0xffff;
                        goto L_b77;
                    }
                }
                v103 = ((uint64_t)v98 & 0xffffffffffff0000) | 0xffff;
                v90 = *(uint64_u *)&local_138[64];
                *(uint64_u *)&local_138[64] = v103;
                v92 = NULL;
                a4 = 0;
                v91 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v24 = (v51 & 0xffffffffffff0000) | 0xffff;
            }
        L_b77:
            v104 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v40 << 4);
            if (*(uint16_u *)(v104 + 8) == (uint16_t)(v40 >> 16)) {
                v105 = *(ptr_u *)v104;
                if (v105 != NULL) {
                    if (v92 == v105) {
                        v106 = (struct s_144444e40_62 *)v92->f0x20_64;
                        if (v106 != NULL && (v106->f0x26e_8 & 2) != 0) {
                            sub_1451ee8c0(v106, __noarg, __noarg, __noarg);
                        }
                    }
                    v107 = *(uint16_u *)&local_160[32];
                    v108 = *(uint8_t *)&local_138[78];
                    v109 = *(uint64_u *)&local_160[24];
                    *(uint32_u *)&local_138[16] = v5;
                    *(uint8_t *)&local_138[20] = v7;
                    *(uint8_t *)&local_138[21] = v108;
                    *(uint64_u *)&local_138[22] = v109;
                    *(uint16_u *)&local_138[30] = v107;
                    *(uint128_t *)local_138 = v_fmul32x4(v91, v4);
                    if ((v7 & 1) != 0) {
                        *(float_u *)&local_138[16] = as_f32((uint32_t)v91) * as_f32(v5);
                    }
                    v110 = *(ptr_u *)&local_160[16];
                    local_1a8 = *(uint128_t *)a5;
                    *(uint128_t *)local_198 = *(uint128_t *)v110;
                    *(uint64_u *)v17 = a7;
                    sub_140295220((uint32_t)v40 | (((uint64_t)v89 << 32) | ((uint64_t)v90 << 48)), local_198, ((struct s_140295220_2 *)(local_138)), &local_1a8, __unset(stack_28));
                }
            }
            v111 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v91);
            if ((v7 & 1) != 0) {
                v5 = as_u32(as_f32((uint32_t)v111) * as_f32(v5));
            }
            *(uint32_u *)&local_138[44] = *(uint32_u *)&local_138[44] + 1;
            sub_1452e7a40(((struct class_1461ecb50 *)(local_110a8)));
            ((struct class_146187c20 *)((struct class_146187c20 *)local_110a8))->dtor();
            v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a4 << 4);
            if (*(uint16_u *)(v20 + 8) != (uint16_t)(a4 >> 16)) break;
            v4 = v_fmul32x4(v111, v4);
            v25 = (uint16_t)a4;
            v19 = (struct s_144444e40_35 *)(uint64_t)((uint32_t)a4 >> 16);
        }
    }
    if (*(uint8_t *)&local_220[40] == 1) {
        v112 = *(uint64_u *)&local_220[48];
        if (v112 != 0) {
            sub_144d9c130(v112);
        }
    }
    return sub_14527df60(((struct s_140123d80_1 *)(local_220)));
}
