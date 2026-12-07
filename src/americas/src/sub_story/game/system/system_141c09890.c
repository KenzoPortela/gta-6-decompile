#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c09890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd70.h"
#include "americas/src/sub_story/game/physics/physics_1417f05f0.h"
#include "americas/src/sub_story/game/physics/physics_14269be90.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144fcaee0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/scene/scene_14542d6b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_141c09890(struct s_141c09890_0 *a1)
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
    void *v1, *v6, *v21, *v34, *v35, *v41, *v52, *v60, *v69, *v75, *v81;
    struct s_141c09890_32 *v2;
    uint64_t v3, v7, v9, v13, v14, v15, v16, v19, v20, v22, v24, v25, v26, v28, v29, v30, v31, v32, v33,
        v38, v39, v43, v44, v45, v46, v47, v48, v53, v55, v61, v63, v68, v77, v95, v99, v101, v103, v105,
        v106, v108;
    struct s_1400746e0_0 *v4;
    uint16_t v5, v17, v27, v42, v59, v74;
    float v8, v10, v72, v92, v93, v98, v100, v102;
    struct s_141c09890_36 *v11;
    int16_t v12, v23, v76;
    uint32_t v18, v56, v57, v58, v73, v80, v89, v94, v104, v107;
    struct s_141c09890_37 *v36;
    int64_t v37, v51;
    uint128_t v40, v64, v65, v66, v67, v70, v71, v78, v79, v82, v83, v84, v86, v87, v88, v90, v91, v97;
    struct s_141c09890_38 *v49;
    struct s_141c09890_39 *v50, *v62;
    struct s_140047dc0_0 *v54;
    uint8_t v85;
    struct s_141c09890_43 *v96;
    uint8_t local_278[8];
    uint8_t local_270[12];
    uint8_t local_260[12];
    uint8_t local_250[12];
    uint8_t local_240[12];
    uint8_t local_230[12];
    uint8_t local_220[12];
    uint8_t local_210[12];
    uint8_t local_200[12];
    uint8_t local_1f0[68];
    uint8_t local_1a8[112];
    uint8_t local_134[28];
    uint8_t local_114[12];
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
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(ptr_u *)(v1 + 32);
    v3 = sub_144e8f430((void *)v2 + 16, *(uint32_u *)&g_14999ec04);
    *(uint64_u *)&local_114[4] = v3;
    if (v3 == 0) {
        return 0 & 1;
    }
    v4 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
    if (v4 == NULL) {
        return 0 & 1;
    }
    v5 = *(uint16_u *)(*(uint64_u *)&local_114[4] + 16);
    if (v5 != 0) {
        v6 = *(ptr_u *)(*(uint64_u *)&local_114[4] + 8);
        v7 = 0;
        v8 = a1->f0x854_f32;
        do {
            v9 = v7 + 1;
            v10 = f32_max_x86(v8, *(float_u *)(*(uint64_u *)(v6 + (v7 << 3)) + 20));
            a1->f0x854_f32 = v10;
            v7 = v9;
            v8 = v10;
        } while (v5 != v7);
    }
    v11 = (struct s_141c09890_36 *)sub_144e4c850(v2->f0x58_32, v2->f0x84_8);
    if (v11 == NULL) {
        return 0 & 1;
    }
    a1->f0x10_64 = (uint64_t)v11;
    *(ptr_u *)&local_1a8[80] = v1;
    v12 = v11->f0x34_16;
    v13 = (uint32_t)v12;
    if (v12 == 0) {
        v14 = (uint64_t)local_278;
        v15 = 0;
    } else {
        v16 = v13 << 6;
        __chkstk();
        v14 = (uint64_t)local_278 - v16;
        v15 = v14;
    }
    v17 = v11->f0x36_16;
    if (v17 == 0) {
        v18 = v13;
        v19 = 0;
    } else {
        v20 = (uint32_t)(((uint64_t)v17 << 1) + 15) & 0xfffffff0;
        ((void (*)(FD_ANYARGS))__chkstk)(0);
        v19 = v14 - v20;
        v21 = (void *)(v11->f0x28_64 + 72);
        v22 = 0;
        do {
            *(uint16_u *)(v19 + (v22 << 1)) = *(uint16_u *)v21;
            v22 = v22 + 1;
            v21 = v21 + 80;
        } while (v22 < v11->f0x36_16);
        v23 = v11->f0x34_16;
        v13 = (uint16_t)v23;
        v18 = v23;
        v14 = v19;
    }
    *(ptr_u *)&local_134[12] = a1;
    if ((uint16_t)v13 == 0) {
        v24 = 0;
        v25 = 0;
        v26 = 0;
        v27 = 0;
    } else {
        v26 = v18;
        v28 = ((v26 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v24 = v14 - v28;
        v29 = v26 << 4;
        __chkstk();
        v25 = v24 - v29;
        v27 = __clobbered_r11;
        v19 = __clobbered_r10;
        v14 = v25;
    }
    *(uint64_u *)local_1f0 = v24;
    *(uint32_u *)&local_1f0[8] = v18;
    *(uint64_u *)&local_1f0[16] = v25;
    *(uint32_u *)&local_1f0[24] = v26;
    *(uint64_u *)&local_1f0[32] = v15;
    *(uint32_u *)&local_1f0[40] = v12;
    *(uint16_u *)&local_1f0[48] = v27;
    *(uint64_u *)&local_1f0[56] = v19;
    *(uint64_u *)&local_1a8[104] = v25;
    *(uint64_u *)&local_134[20] = v24;
    *(uint32_u *)&local_1f0[64] = v17;
    *(uint64_u *)&local_134[4] = v15;
    if ((int16_t)v27 >= 1) {
        v30 = v15 + 44;
        v31 = (uint32_t)v27 << 6;
        v32 = 0;
        do {
            v33 = v30 + v32;
            *(uint32_u *)(v33 - 44) = 0x3f800000;
            *(uint128_u *)(v33 - 40) = 0;
            *(uint32_u *)(v33 - 24) = 0x3f800000;
            *(uint128_u *)(v33 - 20) = 0;
            *(uint32_u *)(v33 - 4) = 0x3f800000;
            *(uint128_u *)v33 = 0;
            *(uint32_u *)(v33 + 16) = 0;
            v32 = v32 + 64;
        } while (v31 != v32);
        if ((int16_t)v11->f0x34_16 >= 1) {
            v34 = *(ptr_u *)&local_134[4];
            v35 = *(ptr_u *)&local_1a8[104];
            v36 = *(ptr_u *)&local_134[12];
            v37 = 0;
            v38 = 0;
            v39 = 26;
            do {
                *(uint32_u *)(*(uint64_u *)&local_134[20] + (v37 << 2)) = 0;
                *(uint128_t *)(v35 + v38) = 0;
                sub_144fcb040(((uint32_t)((uint64_t)*(uint16_u *)(v11->f0x20_64 + v39) * 5) << 4) + v11->f0x28_64, local_1a8, v11);
                v40 = *(uint128_t *)&local_1a8[32];
                v37 = v37 + 1;
                v41 = v34 + (v38 << 2);
                *(v256_u *)v41 = *(v256_u *)local_1a8;
                *(uint128_t *)(v41 + 32) = v40;
                *(uint128_t *)(v41 + 48) = 0;
                v11 = (struct s_141c09890_36 *)v36->f0x10_64;
                v38 = v38 + 16;
                v39 = v39 + 112;
            } while (v37 < (int16_t)v11->f0x34_16);
        }
    }
    v42 = v11->f0x36_16;
    if (v42 == 0) {
        v43 = 0;
        v44 = 0;
        v45 = 0;
    } else {
        v46 = (uint32_t)v42 << 6;
        __chkstk();
        v43 = v14 - v46;
        v47 = (uint32_t)v42 << 4;
        __chkstk();
        v44 = v43 - v47;
        v48 = (uint32_t)(((uint64_t)v42 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v45 = v44 - v48;
        v14 = v45;
    }
    *(uint64_u *)local_270 = v43;
    *(uint64_u *)local_260 = v44;
    *(uint64_u *)local_250 = v45;
    *(uint32_u *)&local_270[8] = v42;
    *(uint32_u *)&local_260[8] = v42;
    *(uint32_u *)&local_250[8] = v42;
    sub_144fcaee0(v11, local_250, local_260, local_270);
    *(uint64_u *)local_240 = v43;
    *(uint64_u *)local_230 = v45;
    *(uint32_u *)&local_240[8] = v42;
    *(uint32_u *)&local_230[8] = v42;
    sub_14269d730(v42, local_230, local_240, local_1f0);
    *(uint64_u *)local_220 = v43;
    *(uint64_u *)local_210 = v44;
    *(uint64_u *)local_200 = v45;
    *(uint32_u *)&local_220[8] = v42;
    *(uint32_u *)&local_210[8] = v42;
    *(uint32_u *)&local_200[8] = v42;
    *(ptr_u *)(v14 - 16) = local_1f0;
    sub_143aeef10(v42, local_200, local_210, local_220, __unset(stack_28));
    v49 = *(ptr_u *)&local_134[12];
    v50 = (struct s_141c09890_39 *)v49->f0x10_64;
    if ((int16_t)v50->f0x34_16 < 1) {
        *(uint32_u *)&local_108[28] = 0;
    } else {
        *(uint32_u *)&local_108[28] = 0;
        *(ptr_u *)&local_1a8[88] = (void *)v49 + 48;
        *(ptr_u *)&local_1a8[96] = (void *)v49 + 832;
        v51 = 0;
        do {
            v52 = (void *)v50->f0x20_64;
            v53 = v51 * 112;
            v54 = *(ptr_u *)(v50->f0x18_64 + 24);
            *(uint32_u *)local_114 = 0xffffffff;
            v55 = (uint64_t)v52 + v53 + 8;
            sub_140047dc0(v54, *(uint32_u *)v55, local_114);
            v56 = *(uint32_u *)local_114;
            if (sub_140c6dfb0(*(uint64_u *)&local_1a8[80], v56) == 0) goto L_b52;
            *(uint64_u *)&local_1a8[72] = v55;
            *(uint32_u *)local_1a8 = *(uint32_u *)v55;
            v57 = 0;
            for (;;) {
                v58 = *(uint32_u *)local_1a8;
                v59 = *(uint16_u *)(*(uint64_u *)&local_114[4] + 16);
                if (v59 != 0) {
                    v60 = *(ptr_u *)(*(uint64_u *)&local_114[4] + 8);
                    v61 = 0;
                    do {
                        if (*(uint32_u *)*(uint64_u *)(v60 + (v61 << 3)) != v58) goto continue_141c09d7c;
                        v62 = (struct s_141c09890_39 *)v49->f0x10_64;
                        v63 = v51 << 2;
                        v64 = *(uint32_u *)(*(uint64_u *)&local_134[20] + v63);
                        v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                        v66 = *(uint128_t *)(*(uint64_u *)&local_134[4] + (v51 << 6) + 48);
                        sub_144e1ecf0(v4, local_1a8, v56);
                        v67 = *(uint128_t *)local_1a8;
                        v68 = v62->f0x20_64 + v53;
                        v69 = (void *)(v68 + 24);
                        v70 = insert128(0x3a83126f, as_u32(f32_max_x86(0.001f, as_f32((uint32_t)v65))), 0, 32);
                        v71 = v_fmul32x4(v65, v_fsub32x4(v66, v67));
                        if (*(int16_u *)v69 < 1) {
                            v72 = as_f32((uint32_t)v65);
                        } else {
                            v73 = 0;
                            v72 = as_f32((uint32_t)v65);
                            do {
                                v74 = *(uint16_u *)(v68 + 20);
                                v75 = (void *)v62->f0x20_64;
                                *(uint32_u *)local_108 = 0xffffffff;
                                v76 = v74 + (uint16_t)v73;
                                sub_1400746e0(v4, *(uint32_u *)(v75 + (int64_t)v76 * 112 + 8), local_108);
                                if (*(uint32_u *)local_108 != -1) {
                                    v77 = (uint32_t)v76;
                                    v78 = *(uint32_u *)(*(uint64_u *)&local_134[20] + (v77 << 2));
                                    v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                                    v72 = as_f32((uint32_t)v79) + v72;
                                    v70 = insert128(v79, as_u32(f32_max_x86(as_f32((uint32_t)v79), as_f32((uint32_t)v70))), 0, 32);
                                    v71 = v_fmuladd32x4(v79, v_fsub32x4(*(uint128_t *)(*(uint64_u *)&local_134[4] + (v77 << 6) + 48), v67), v71);
                                }
                                v80 = v73 + 1;
                                v73 = v80;
                            } while ((int16_t)v73 < *(int16_u *)v69);
                            v65 = v_shuffle32x4((uint128_t)as_u32(v72), (uint128_t)as_u32(v72), 0, 0, 0, 0);
                            v49 = *(ptr_u *)&local_134[12];
                        }
                        v81 = *(ptr_u *)&local_1a8[104];
                        *(uint32_u *)local_134 = *(uint32_u *)(*(uint64_u *)&local_134[20] + v63);
                        *(uint128_t *)local_108 = *(uint128_t *)(v81 + (v51 << 4));
                        v82 = v_shuffle32x4((uint128_t)as_u32(f32_max_x86(f32_max_x86(*(float_u *)local_108, *(float_u *)&local_108[4]), *(float_u *)&local_108[8])), v70, 0, 4, 2, 3);
                        v83 = v_fmax_x86_32x4(v_fmul32x4(v82, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v_fmul32x4(v82, 0x3f0000003c23d70a));
                        v84 = v_fcmp_olt32x4(0x3c23d70a38d1b717, v83);
                        v85 = movemask64x2(v_shuffle32x4(v84, v84, 0, 0, 5, 5));
                        if ((v85 & 2) != 0) {
                            v86 = v_shuffle32x4(v83, v83, 1, 1, 3, 3);
                        } else {
                            v86 = 0x3c23d70a;
                        }
                        v87 = rcpps(v65);
                        if ((v85 & 1) == 0) {
                            v83 = 0x38d1b717;
                        }
                        sub_14542db90(local_134, local_108, v86, v83);
                        v88 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v87, v87), v71);
                        v89 = *(uint32_u *)*(uint64_u *)&local_1a8[72];
                        v90 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                        v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)));
                        v93 = as_f32(rsqrtss(as_u32(v92)));
                        *(uint128_u *)&local_1a8[12] = *(uint128_t *)local_108;
                        v94 = v49->f0x24_32;
                        v49->f0x24_32 = v94 + 1;
                        v95 = *(uint64_u *)&local_1a8[88] + (uint64_t)v94 * 48;
                        *(uint32_u *)v95 = v61;
                        *(uint16_u *)(v95 + 4) = v51;
                        *(uint32_u *)(v95 + 8) = v89;
                        *(uint32_u *)(v95 + 12) = (uint32_t)-(int32_t)(1.1754944e-38f <= v92) & as_u32(f32_fma(f32_fma(-0.5f, v93 * v93 * v92, 0.5f), v93, v93) * v92);
                        *(float_u *)(v95 + 16) = v72;
                        v96 = *(ptr_u *)&local_114[4];
                        v97 = *(uint128_u *)local_1a8;
                        *(uint128_u *)(v95 + 32) = *(uint128_u *)&local_1a8[12];
                        *(uint128_u *)(v95 + 20) = v97;
                        v98 = *(float_u *)(*(uint64_u *)(v96->f0x8_64 + ((uint64_t)(uint32_t)v61 << 3)) + 16);
                        v99 = *(uint64_u *)&g_146df5b88;
                        v100 = -0.05f * v98;
                        v101 = (uint64_t)(uint32_t)v99 * 0x5cdcfaa7 + (v99 >> 32);
                        v102 = v98 * 3.051851e-6f;
                        v103 = (uint64_t)(uint32_t)v101 * 0x5cdcfaa7 + (v101 >> 32);
                        *(uint64_u *)&g_146df5b88 = v103;
                        v104 = v49->f0x334_32;
                        v105 = (uint64_t)v104 << 5;
                        v49->f0x334_32 = v104 + 1;
                        v106 = *(uint64_u *)&local_1a8[96] + v105;
                        *(uint128_t *)v106 = v_shuffle32x4(insert128(__clobbered_xmm4, as_u32(f32_fma(v102, (float)(int32_t)((uint32_t)v101 & 0x7fff), v100)), 0, 32), insert128(__clobbered_xmm4, as_u32(f32_fma(v102, (float)(int32_t)((uint32_t)v103 & 0x7fff), v100)), 0, 32), 0, 4, -1, -1);
                        *(uint8_t *)(v106 + 16) = 0;
                        *(uint32_u *)&local_108[28] = (v105 & 0xffffffffffffff00) | 1;
                        goto L_b52;
                    continue_141c09d7c:
                        v61 = v61 + 1;
                    } while (v59 != v61);
                }
                *(uint32_u *)local_108 = 0xffffffff;
                sub_1400746e0(v4, v58, local_108);
                v107 = *(uint32_u *)local_108;
                if (v107 == -1) break;
                v108 = sub_144da5a50(v4, v107);
                if ((uint32_t)v108 == -1) break;
                if ((uint8_t)sub_140a61320(v4, (uint32_t)v108, local_1a8) == 0) break;
                if (v57 == 9) break;
                v57 = v57 + 1;
            }
        L_b52:
            v50 = (struct s_141c09890_39 *)v49->f0x10_64;
            v51 = v51 + 1;
        } while (v51 < (int16_t)v50->f0x34_16);
    }
    return (uint8_t)*(uint32_u *)&local_108[28] & 1;
}
