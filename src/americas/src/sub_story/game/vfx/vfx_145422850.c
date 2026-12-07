#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145422850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/peds/peds_140637d20.h"
#include "americas/src/sub_story/game/task/ai_1406ac110.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140938ac0.h"
#include "americas/src/sub_story/game/audio/audio_14093a500.h"
#include "americas/src/sub_story/game/audio/audio_14093a580.h"
#include "americas/src/sub_story/game/audio/audio_14093a5d0.h"
#include "americas/src/sub_story/game/audio/audio_14093a7a0.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/scene/scene_141da68b0.h"
#include "americas/src/sub_story/game/task/ai_144e4f5a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ef6cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6d00.h"
#include "americas/src/sub_story/game/task/ai_144ef6d30.h"
#include "americas/src/sub_story/game/peds/peds_145423820.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cffa0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456e07e0.h"

void sub_145422850(struct s_145422850_0 *a1, void *a2, uint64_t a3)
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
    uint32_t v1, v5, v6, v8, v15, v16, v19, v35, v42, v68, v70, v72, v77, v78, v85, v93, v99, v104, v105,
        v107, v134, v135, v136;
    uint64_t v2, v20, v43, v81, v87, v95, v96, v100, v102, v111, v112, v114, v118, v119, v120, v123, v126,
        v131, v132, v133, v137, v138, v139;
    struct s_145422850_45 *v3;
    struct s_14093a500_0 *v4;
    void *v7, *v31, *v45, *v46, *v90, *v94, *v103, *v108;
    struct s_145422850_32 *v9;
    uint128_t v10, v18, v22, v23, v24, v25, v26, v27, v30, v41, v54, v55, v56, v59, v60, v61, v62, v63,
        v64, v65, v86, v91, v92, v121;
    float v11, v28, v29, v33, v34, v37, v38, v39, v40, v49, v50, v51, v73, v74, v76, v80, v84, v106, v110,
        v115, v116, v117, v122, v124, v125, v127, v129, v130;
    struct s_145423410_2 *v12;
    struct s_145422850_46 *v13;
    struct s_145422850_33 *v14;
    uint8_t v17, v66, v69, v71, v82;
    struct s_145422850_34 *v21;
    struct s_145422850_36 *v32;
    struct s_145422850_38 *v36;
    uint16_t v44, v97, v140;
    struct s_145422850_39 *v47;
    struct s_145422850_40 *v48, *v58;
    bool v52, v53, v75;
    int32_t v57, v88, v89, v128;
    struct s_145422850_42 *v67;
    struct s_145422850_43 *v79;
    struct s_145422850_44 *v83;
    struct s_145422850_48 *v98, *v101;
    struct s_145422850_49 *v109;
    struct s_145422850_50 *v113;
    uint8_t local_258[32];
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[188];
    uint8_t local_158[32];
    uint8_t local_138[48];
    uint8_t local_102[24];
    uint8_t local_ea[2];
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
    v1 = a1->f0x140c_32;
    *(ptr_u *)&local_102[2] = a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (struct s_14093a500_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    if ((uint8_t)sub_14093a500(v4) != 0) {
        return;
    }
    v7 = a2 + 164;
    v8 = *(uint32_u *)v7;
    if (v8 == 0) {
        return;
    }
    v9 = *(ptr_u *)&local_102[2];
    if (v9->f0x1414_32 == v9->f0x1410_32) {
        return;
    }
    v10 = *(uint128_t *)(a2 + 16);
    v11 = *(float_u *)(a2 + 28);
    v12 = *(ptr_u *)a2;
    *(uint16_u *)local_102 = 0;
    if ((uint32_t)v2 != 0x1ffff) {
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v13 == NULL) {
            v14 = NULL;
        } else {
            v15 = v13->f0x30_32;
            v16 = *(uint32_u *)(v13->f0x28_64 + (v2 << 2));
            v14 = (struct s_145422850_33 *)((((v1 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v2 + v13->f0x0_64 : 0);
        }
    } else {
        v14 = NULL;
    }
    v17 = v14->f0x30_8;
    *(uint64_u *)&local_138[24] = a3;
    if (v17 != 3) {
        v18 = 0;
        v19 = v8;
        v20 = 0;
    } else {
        v21 = (struct s_145422850_34 *)sub_144e63d10(v14->f0x9c_32);
        if (v21 == NULL) {
            v18 = 0;
        } else {
            v22 = *(uint128_t *)((void *)v14 + 96);
            v23 = (uint128_t)*(uint32_u *)(v21->f0x928_64 + 40) ^ u128(0x8000000080000000, 0x8000000080000000);
            v24 = *(uint128_t *)((void *)v14 + 80);
            v25 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v24, v_shuffle32x4(v22, v24, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            v29 = as_f32(rsqrtss(as_u32(v28)));
            v30 = insert128(v23, as_u32(as_f32((uint32_t)v23) / as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v28), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28), 0, 32)))), 0, 32);
            v18 = v_shuffle32x4(v30, v30, -1, -1, 4, -1);
        }
        v31 = (void *)v14->f0x28_64;
        if (v31 == NULL) {
            v19 = v8;
            v20 = 0;
        } else {
            v20 = VCALL(v31, 35)(v31);
            v19 = *(uint32_u *)v7;
        }
    }
    *(ptr_u *)&local_138[40] = a2;
    if (v19 == -1) {
        local_238 = v18;
        local_228 = v10;
        v19 = (uint32_t)sub_145423350(*(uint64_u *)&local_102[2], &local_228, v12, v20, &local_238);
    }
    *(ptr_u *)&local_102[10] = v12;
    *(uint32_u *)&local_138[36] = v19;
    if (v19 == 0) {
        return;
    }
    if (*(uint64_u *)&local_102[10] != 0) {
        v32 = *(ptr_u *)&local_102[10];
        v33 = v32->f0x4c_f32;
        v34 = v32->f0x50_f32;
        if (v33 > 0.0f || v34 > 0.0f) {
            v35 = *(uint32_u *)(*(uint64_u *)&local_102[2] + 5140);
            if (v35 != 0) {
                v36 = *(ptr_u *)&local_138[40];
                v37 = v11 * v33;
                v38 = v11 * v34;
                v39 = v37 * v37;
                v40 = v38 * v38;
                v41 = *(uint128_t *)((void *)v36 + 32);
                v42 = v36->f0xb8_32;
                *(uint8_t *)&local_ea[1] = v36->f0x66_8;
                *(uint64_u *)&local_138[16] = (uint64_t)v42 << 1;
                v43 = 0;
                do {
                    v44 = *(uint16_u *)(*(uint64_u *)&local_102[2] + (v43 << 1) + 5144);
                    if (v42 != 0) {
                        v45 = *(ptr_u *)(*(uint64_u *)&local_138[40] + 176);
                        v46 = NULL;
                        for (;;) {
                            if (*(uint16_u *)(v45 + (uint64_t)v46) == v44) goto continue_b28;
                            v46 = v46 + 2;
                            if (*(uint64_u *)&local_138[16] == (uint64_t)v46) break;
                        }
                    }
                    *(uint16_u *)&local_102[22] = v44;
                    v47 = (struct s_145422850_39 *)sub_144ef6cc0(v44);
                    v48 = (struct s_145422850_40 *)sub_144ef6cb0(v47->f0x270_32);
                    v49 = v47->f0xc_f32;
                    v50 = v49 * v48->f0x4c_f32;
                    v51 = v50 * v50;
                    v52 = (v47->f0x81_8 & 1) != 0;
                    if (v52) {
                        v53 = !(v39 > v51);
                    } else {
                        v53 = !(v51 > v39);
                    }
                    v54 = v_fmul32x4(v41, *(uint128_u *)((void *)v47 + 16));
                    v55 = *(uint128_t *)v47;
                    if (v53) {
                        v56 = (uint128_t)as_u32(v51);
                    } else {
                        v56 = (uint128_t)as_u32(v39);
                    }
                    v57 = v47->f0x274_32;
                    if (v57 > -1) {
                        v58 = (struct s_145422850_40 *)sub_144ef6ce0((uint32_t)v57);
                    } else {
                        v58 = v48;
                    }
                    v59 = v_fsub32x4(v55, v10);
                    v60 = v_shuffle32x4(v54, 0, 0, 1, 2, 7);
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v62 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v64 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                    v66 = v_fcmp_olt32x4(0, v64) & v_fcmp_olt32x4(v65, v56);
                    if ((v66 & 1) != 0) {
                        v67 = *(ptr_u *)&local_102[10];
                        v68 = v48->f0xc_32;
                        v69 = ((void *)v58 == v67) | ((void *)v48 == v67);
                        if ((v67->f0xc_32 & v68 & 0x406) == 0) {
                            if (v69 == 0) goto L_b38;
                            v70 = v68;
                            goto L_b43;
                        }
                        v71 = v69;
                        v70 = v68;
                    } else {
                        v72 = v48->f0xc_32;
                        if ((*(uint32_u *)(*(uint64_u *)&local_102[10] + 12) & v72 & 0x406) == 0) goto continue_b28;
                        v71 = 0;
                        v70 = v72;
                    }
                    v73 = v49 * v48->f0x50_f32;
                    v74 = v73 * v73;
                    if (v52) {
                        v75 = !(v40 > v74);
                    } else {
                        v75 = !(v74 > v40);
                    }
                    if (v71 == 0) {
                        if (v75) {
                            v76 = v74;
                        } else {
                            v76 = v40;
                        }
                        if (as_f32((uint32_t)v64) > 0.0f && v76 > as_f32((uint32_t)v65)) {
                            return;
                        }
                    L_b38:
                        if ((v66 & *(uint8_t *)&local_ea[1] & 1) == 0) goto continue_b28;
                        goto L_b39;
                    }
                L_b43:
                    if ((uint8_t)sub_144ef6d00(v47) == 0) {
                        v77 = *(uint32_u *)&local_138[36];
                        v78 = ctz32(v77);
                        if (v78 > 2) {
                            v79 = *(ptr_u *)&local_102[10];
                            v80 = 0.0f;
                        } else {
                            v79 = *(ptr_u *)&local_102[10];
                            v81 = v78;
                            v82 = 1;
                            v80 = 0.0f;
                            do {
                                v83 = *(ptr_u *)((void *)v79 + ((uint64_t)(uint32_t)v81 << 3) + 176);
                                if (v83 != NULL) {
                                    v84 = v83->f0x50_f32;
                                    if ((v82 & 1) == 0) {
                                        v84 = f32_max_x86(v84, v80);
                                    }
                                    v80 = v84;
                                    v82 = 0;
                                }
                                v85 = ctz32(v77 >> ((uint8_t)(v81 + 1) & 0x1f)) + v81 + 1;
                                v81 = v85;
                            } while (v85 < 3);
                        }
                        ((void (*)(FD_ANYARGS))sub_14093a580)(v47,   &v86);
                        if ((void *)v48 == v79 && (v70 & 0x100) != 0) {
                            if ((uint8_t)sub_144ef6d30(v47, 1) == 0) {
                                v87 = sub_144ef6d30(v47, 2);
                                if (as_f32((uint32_t)v86) > v80 && (uint8_t)v87 != 0) {
                                    sub_14093a5d0(v47);
                                }
                            }
                        }
                        v88 = v47->f0x278_32;
                        v89 = v88 + 1;
                        v47->f0x278_32 = v89;
                        v90 = (void *)v47 + 640;
                        v91 = *(uint128_t *)v90;
                        v92 = v_fmuladd32x4(v_fsub32x4(v10, v91), u128(0x3f0000003f000000, 0x3f0000003f000000), v91);
                        *(uint128_t *)v90 = v92;
                        *(uint8_t *)local_ea = 0;
                        v93 = v79->f0x5c_32;
                        if (v93 == 0) {
                            return;
                        }
                        v94 = (void *)v79->f0x60_64;
                        v95 = v93;
                        for (; v89 < *(int32_u *)v94 || v88 >= *(int32_u *)(v94 + 4); v95 = v96) {
                            v94 = v94 + 12;
                            v96 = v95 - 1;
                            if (v95 == 1) {
                                return;
                            }
                        }
                        v97 = *(uint16_u *)&g_14aaf4130;
                        if (v97 != 0) {
                            v98 = *(ptr_u *)&g_14aaf4128;
                            v99 = *(uint32_u *)(v94 + 8);
                            v100 = v97;
                            v101 = v98;
                            do {
                                v102 = v100 >> 1;
                                v103 = (void *)v101 + ((v102 + (v100 & 0xfffffffffffffffe)) << 3);
                                v104 = *(uint32_u *)v103;
                                v100 = v104 >= v99 ? v102 : ~v102 + v100;
                                v101 = (struct s_145422850_48 *)(v104 < v99 ? (uint64_t)v103 + 24 : (uint64_t)v101);
                            } while ((int64_t)v100 > 0);
                            if ((uint64_t)v101 != (uint64_t)v98 + (uint64_t)v97 * 24 && v101->f0x0_32 == v99) {
                                v105 = v101->f0xc_32;
                                if ((int32_t)v47->f0x260_32 > 1) {
                                    v106 = 0.5f;
                                } else {
                                    v106 = 0.0f;
                                }
                                if (v105 == 0) {
                                    return;
                                }
                                v107 = v105;
                                v108 = (void *)v101->f0x10_64;
                                goto L_b89;
                            }
                        }
                        if ((int32_t)v47->f0x260_32 > 1) {
                            v106 = 0.5f;
                            v107 = 1;
                            v108 = v94 + 8;
                        } else {
                            v106 = 0.0f;
                            v107 = 1;
                            v108 = v94 + 8;
                        }
                    L_b89:
                        v109 = *(ptr_u *)&local_138[40];
                        *(uint64_u *)&local_102[10] = v107;
                        v110 = f32_fma(-v106, 1.1920929e-7f, 1.1920929e-7f);
                        v111 = 0;
                        v112 = (uint64_t)local_258;
                        do {
                            v113 = (struct s_145422850_50 *)sub_140eed560(*(uint32_u *)(v108 + (v111 << 2)));
                            if (v113 != NULL) {
                                v114 = *(uint64_u *)&g_1490a2c60;
                                v115 = v113->f0x18_f32;
                                v116 = v113->f0x20_f32;
                                v117 = v113->f0x30_f32;
                                v118 = (uint64_t)(uint32_t)v114 * 0x5cdcfaa7 + (v114 >> 32);
                                v119 = (uint64_t)(uint32_t)v118 * 0x5cdcfaa7 + (v118 >> 32);
                                v120 = (uint64_t)(uint32_t)v119 * 0x5cdcfaa7 + (v119 >> 32);
                                v121 = (uint128_t)as_u32(f32_fma(f32_fma(v110, (float)(int32_t)((uint32_t)v118 & 0x7fffff), v106), v113->f0x1c_f32 - v115, v115));
                                v122 = v113->f0x28_f32;
                                v123 = (uint64_t)(uint32_t)v120 * 0x5cdcfaa7 + (v120 >> 32);
                                v124 = f32_fma((float)(int32_t)((uint32_t)v119 & 0x7fffff), 1.1920929e-7f * (v113->f0x2c_f32 - v122), v122);
                                v125 = v113->f0x24_f32 - v116;
                                v126 = (uint64_t)(uint32_t)v123 * 0x5cdcfaa7 + (v123 >> 32);
                                *(uint64_u *)&g_1490a2c60 = v126;
                                v127 = v113->f0x34_f32;
                                v128 = (uint32_t)v126 & 0x7fffff;
                                v129 = f32_fma((float)(int32_t)((uint32_t)v120 & 0x7fffff), 1.1920929e-7f * v125, v116);
                                v130 = 1.1920929e-7f * (float)(int32_t)((uint32_t)v123 & 0x7fffff);
                                memcpy(local_218, v109, 192);
                                *(ptr_u *)local_218 = v113;
                                v131 = sub_1454cffa0(v113->f0x0_32);
                                *(uint8_t *)&local_218[100] = v117 > v130;
                                *(uint32_u *)&local_218[120] = v131;
                                *(float_u *)&local_218[96] = v129;
                                *(uint8_t *)&local_218[101] = v127 > 1.1920929e-7f * (float)v128;
                                *(uint8_t *)&local_218[104] = 1;
                                *(uint128_t *)&local_218[16] = v_shuffle32x4(v92, v121, 0, 1, 2, 4);
                                *(float_u *)&local_218[80] = v124;
                                v132 = v113->f0x38_64;
                                v133 = (uint64_t)(uint32_t)v126 * 0x5cdcfaa7 + (v126 >> 32);
                                *(uint32_u *)&local_218[84] = (uint32_t)(v132 >> 32);
                                *(uint32_u *)&local_218[88] = v132;
                                v134 = v113->f0x48_32;
                                *(uint64_u *)&g_1490a2c60 = v133;
                                *(uint32_u *)&local_218[92] = v134;
                                *(uint8_t *)&local_218[144] = v133;
                                v135 = v109->f0xb8_32;
                                v136 = v135 + 1;
                                v137 = (((uint64_t)v136 << 1) + 15) & 0xfffffffffffffff0;
                                __chkstk();
                                v112 = v112 - v137;
                                v138 = (uint64_t)v135 << 1;
                                memcpy(v112, v109->f0xb0_64, v138);
                                v139 = *(uint64_u *)&local_138[24];
                                v140 = *(uint16_u *)&local_102[22];
                                *(uint64_u *)&local_218[176] = v112;
                                *(uint32_u *)&local_218[184] = v136;
                                *(ptr_u *)local_138 = local_ea;
                                *(ptr_u *)local_158 = local_138;
                                *(uint64_u *)&local_138[8] = v139;
                                *(ptr_u *)&local_158[8] = (void *)sub_1456e07e0;
                                *(ptr_u *)&local_158[16] = (void *)sub_1408d04c0;
                                *(uint16_u *)(v112 + v138) = v140;
                                *(ptr_u *)&local_158[24] = (void *)sub_140004380;
                                sub_145422850(*(uint64_u *)&local_102[2], local_218, local_158);
                            }
                            v111 = v111 + 1;
                        } while (*(uint64_u *)&local_102[10] != v111);
                        if ((*(uint8_t *)local_ea & 1) == 0) {
                            return;
                        }
                        sub_14093a7a0(*(uint64_u *)&local_102[2], *(uint16_u *)&local_102[22]);
                        return;
                    }
                    if ((*(uint8_t *)&local_ea[1] & 1) == 0) goto continue_b28;
                L_b39:
                    if (v47->f0x84_32 == 0) {
                        return;
                    }
                continue_b28:
                    v43 = v43 + 1;
                } while (v43 != v35);
            }
        }
    }
    *(v256_u *)local_258 = *(v256_u *)*(uint64_u *)&local_138[24];
    sub_14093a7f0(*(uint64_u *)&local_102[2], local_102, *(uint64_u *)&local_138[40], local_258);
    return;
}

int32_t sub_145423350(struct s_145423350_0 *a1, void *a2, struct s_145423410_2 *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x1400_32 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = (void *)a1 + (int64_t)(int32_t)v2 * 40;
            local_58 = *(uint128_t *)a5;
            local_68 = *(uint128_t *)a2;
            v4 = sub_145423410(a1, &local_68, a3, v3, a4, &local_58, 0xffffffff, 0);
            if ((uint8_t)v4 != 0) {
                v1 = v1 | ((uint32_t)1 << ((uint32_t)((v4 & 0xffffffffffffff00) | *(uint8_t *)(v3 + 12)) & 0x1f));
            }
            v5 = v2 + 1;
            v2 = v5;
        } while (v2 < a1->f0x1400_32);
    }
    return v1;
}

int32_t sub_145423410(struct s_145423410_0 *a1, void *a2, struct s_145423410_2 *a3, struct s_145423410_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint64_t v1, v5;
    uint128_t v2, v3, v17, v18, v19, v20, v21;
    uint32_t v4, v7, v8, v9, v10, v12, v15, v16, v22, v24, v25, v26;
    struct s_145423410_32 *v6;
    void *v11;
    uint8_t v13, v14;
    struct s_145423410_33 *v23;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    if (a4->f0x0_64 == 0) {
        return 0;
    }
    v1 = a5;
    local_88 = *(uint128_t *)a6;
    sub_1454236b0(a4, &local_68, &local_78, &local_88, v1);
    v2 = local_78;
    v3 = local_68;
    v4 = a1->f0x140c_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        v8 = v6->f0x30_32;
        v9 = (v7 >> 17) & 0x3ff;
        v10 = (v7 & v8) ^ v8;
        v11 = (void *)((((v4 >> 22) ^ v9) | v10) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
        if (*(uint8_t *)(v11 + 48) == 4) {
            VCALL(v11, 70)(v11, local_58, v10, v9);
            v2 = *(uint128_t *)&local_58[16];
            v3 = *(uint128_t *)local_58;
        }
    }
    v12 = a7;
    if (a3 == NULL) {
        v13 = 0;
        v14 = 0;
    } else {
        v15 = a3->f0xc_32;
        v13 = (v15 & 2) >> 1;
        v14 = (v15 >> 10) & 1;
    }
    v16 = ~a3->f0x10_32 & v12;
    if (v16 == -1 || (~v16 & a4->f0x20_32) == 0) {
        if ((v13 | v14) == 1 && (a4->f0x23_8 & 1) != 0) {
            return 0;
        }
        v17 = *(uint128_t *)a2;
        v18 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v3, v2), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v2, v3), v17) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fmul32x4(v17, v17);
        v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_shuffle32x4(v20, v20, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if (a1->f0x1400_32 != 1) {
                return 0;
            }
            v22 = a1->f0x140c_32;
            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
            v24 = v22 & 0x1ffff;
            v25 = v23->f0x30_32;
            v26 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
            if (*(uint8_t *)(((((v22 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) != 0 ? 0 : v24 * v23->f0x8_32 + v23->f0x0_64) + 48) == 4) {
                return 0;
            }
        }
        if (!(((uint32_t)((a3->f0xb0_64 != 0) + ((uint64_t)(a3->f0xb8_64 != 0) << 1) + ((uint64_t)(a3->f0xc0_64 != 0) << 2)) >> (a4->f0xc_32 & 0x1f)) & 1)) {
            return 0;
        }
        if ((v14 | (a8 ^ 1)) != 0 || (a4->f0x23_8 & 2) == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1454236b0(struct s_1454236b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1454236b0_33 *v1;
    bool v2;
    uint8_t v3, v5, v7;
    uint64_t v4, v8, v13, v14;
    void *v6, *v12;
    uint16_t v9;
    uint128_t v10, v11, v17, v18, v19, v20, v21;
    struct s_145423820_0 *v15;
    struct s_1454236b0_32 *v16;

    v1 = (struct s_1454236b0_33 *)a5;
    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a2 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)a3 = 0xff7fffffff7fffff;
    *(uint64_u *)(a3 + 8) = 0xff7fffffff7fffff;
    v2 = v1 == NULL;
    if (!v2) {
        v3 = a1->f0x24_8;
        v4 = (uint32_t)v3 >> 5;
        if ((*(uint32_u *)((void *)v1 + (v4 << 2) + 908) >> ((uint32_t)v3 & 0x1f)) & 1) {
            v5 = v3;
            goto L_b4;
        }
    }
    v6 = (void *)a1->f0x0_64;
    *(uint128_t *)a2 = *(uint128_t *)(v6 + 48);
    *(uint128_t *)a3 = *(uint128_t *)(v6 + 64);
    *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a4);
    *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)a4);
    if (v2) {
        return;
    }
    v7 = a1->f0x24_8;
    v5 = v7;
    v4 = (uint32_t)v7 >> 5;
L_b4:
    if ((*(uint32_u *)((void *)v1 + (v4 << 2) + 900) & ((uint32_t)1 << (v5 & 0x1f))) == 0) {
        return;
    }
    v8 = v1->f0xe0_64 + ((uint32_t)v5 << 4);
    v9 = *(uint16_u *)(v8 + 8);
    if (v9 == 0) {
        v10 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v12 = *(ptr_u *)v8;
        v13 = (uint32_t)v9 << 2;
        v14 = 0;
        v10 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v15 = (struct s_145423820_0 *)sub_144e4f780(*(uint32_u *)(v12 + v14));
            if (v15 == NULL) goto continue_b11;
            v16 = (struct s_1454236b0_32 *)sub_145423820(v15);
            if (v16 != NULL) {
                v17 = v16->f0xea_16;
                v18 = *(uint128_t *)((void *)v16 + 48);
                __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0),   &v19);
                v20 = (uint32_t)v19;
                v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                v10 = v_fmin_x86_32x4(v_fsub32x4(v18, v21), v10);
                v11 = v_fmax_x86_32x4(v_fadd32x4(v21, *(uint128_u *)((void *)v16 + 64)), v11);
            }
        continue_b11:
            v14 = v14 + 4;
        } while (v13 != v14);
    }
    *(uint128_t *)a2 = v_fmin_x86_32x4(*(uint128_t *)a2, v10);
    *(uint128_t *)a3 = v_fmax_x86_32x4(*(uint128_t *)a3, v11);
    return;
}
