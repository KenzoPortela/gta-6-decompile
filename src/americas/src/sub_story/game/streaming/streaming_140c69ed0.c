#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ee8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/scene_142e7b1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e7b4b0.h"
#include "americas/src/sub_story/game/scene/scene_142e7ba60.h"
#include "americas/src/sub_story/game/scene/scene_142e7bc10.h"
#include "americas/src/sub_story/game/renderer/renderer_144767e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144fcae50.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/audio/audio_145376d30.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_145e6dd30.h"

void class_14638d570__vf10(struct class_14638d570 *self)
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
    uint32_t v1, v2, v14, v19, v25, v28, v35, v38, v40, v43, v44, v46, v54, v64, v67, v78, v144, v152,
        v154, v156, v157, v160, v161, v164, v165, v172, v175, v177, v182, v185, v186, v187, v188;
    struct s_140c69ed0_32 *v3, *v20, *v39, *v55, *v158, *v181;
    uint64_t v4, v5, v6, v9, v10, v12, v21, v23, v27, v30, v33, v41, v47, v49, v53, v56, v57, v66, v70,
        v72, v74, v79, v114, v117, v155, v159, v162, v168, v174, v176, v183, v198, v199;
    struct s_140c69ed0_33 *v7;
    void *v8, *v29, *v45, *v50, *v61, *v68, *v69, *v145, *v166, *v189, *v190;
    struct s_140c69ed0_34 *v11;
    uint128_t v13, v15, v16, v22, v24, v26, v51, v52, v58, v60, v62, v63, v65, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v113, v115, v116, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v192, v193, v194, v195, v196;
    struct s_140c69ed0_35 *v17, *v169;
    struct s_140c69ed0_36 *v18, *v170, *v180;
    struct s_140c69ed0_41 *v31;
    struct s_140c69ed0_42 *v32;
    struct s_1402b4400_0 *v34;
    v256_t v36, v37, v75, v76, v77, v146, v147, v148, v149, v150, v151;
    struct s_140c69ed0_37 *v42;
    struct s_140c69ed0_38 *v48, *v173;
    uint8_t v59, v112, v153;
    struct s_140c69ed0_39 *v71;
    struct s_140c69ed0_40 *v73;
    struct s_140c69ed0_43 *v163;
    struct s_140c69ed0_44 *v167;
    uint16_t v171;
    float v178;
    bool v179;
    struct s_140c69ed0_45 *v184;
    struct s_145026220_0 *v191;
    struct s_140c69ed0_46 *v197;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint8_t local_378[16];
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[64];
    uint8_t local_2f8[277];
    uint8_t local_1d8[40];
    uint8_t local_1a8[12];
    uint8_t local_198[48];
    uint8_t local_168[12];
    uint8_t local_158[112];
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
    if ((self->f0x2a2_8 & 8) != 0) {
        return;
    }
    v1 = self->f0xec_32;
    if (v1 <= 89) {
        self->f0xec_32 = v1 + 1;
    }
    self->vt->vf1(self);
    v2 = self->f0x44_32;
    if (v2 != 0) {
        v3 = (struct s_140c69ed0_32 *)self->f0x48_64;
        v4 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 8);
        v5 = 0;
        for (;;) {
            if ((*(uint8_t *)((void *)v3 + v5 + 221) & 0x20) != 0) break;
            v5 = v5 + 288;
            if (v4 == v5) goto L_b15;
        }
        v6 = 0;
        v7 = *(ptr_u *)&g_14abbf348;
        do {
            v8 = (void *)v3 + v6;
            v9 = *(uint64_u *)(v8 + 48);
            v10 = v7->f0x28_64 + ((uint32_t)(uint16_t)v9 << 4);
            if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) goto continue_b14;
            v11 = *(ptr_u *)v10;
            if (v11 == NULL) goto continue_b14;
            if (v11->f0x156_8 == 2) {
                sub_1453f8770(v11, &g_14ab440c8);
            }
            v12 = (uint64_t)*(uint16_u *)(v8 + 228) << 32;
            v13 = *(uint128_t *)(self->f0x18_64 + ((uint32_t)((v12 == 0 ? v12 : (uint64_t)(uint8_t)(self->f0x14_32 - 1)) * 5) << 4));
            local_3d8 = v13;
            self->vt->vf6(self, &local_3e8, &local_3d8);
            v14 = v11->f0x155_8;
            v15 = local_3e8;
            local_3c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_3a8 = v13;
            v16 = (uint128_t)as_u32(*(float_u *)(g_146168f68 + ((uint64_t)(((v14 - 9) & 0xfffffffb) == 0) << 2)) * *(float_u *)&g_14abce278);
            local_3b8 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmin_x86_32x4(v_fmax_x86_32x4(v15, u128(0xc1200000c1200000, 0xc1200000c1200000)), u128(0x4120000041200000, 0x4120000041200000)));
            sub_141707f00(v11, v9, &local_3a8, &local_3b8, &local_3c8);
            v7 = *(ptr_u *)&g_14abbf348;
        continue_b14:
            v6 = v6 + 288;
        } while (v4 != v6);
    }
L_b15:
    v17 = (struct s_140c69ed0_35 *)self->f0x220_64;
    if (v17 == NULL) {
        return;
    }
    v18 = (struct s_140c69ed0_36 *)v17->f0x20_64;
    v19 = self->f0x44_32;
    if (v18->f0x10_32 == 0) {
        if (v19 == 0) goto L_b109;
        v20 = (struct s_140c69ed0_32 *)self->f0x48_64;
        v21 = (uint64_t)v19 * 288 + (uint64_t)v20;
        *(uint64_u *)&local_158[104] = v21;
        v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        do {
            if (v20->f0xd0_64 == 0) goto continue_b80;
            if (sub_144fcae50(v20) != 0) goto continue_b80;
            v23 = v20->f0x30_64;
            *(uint128_t *)local_338 = *(uint128_t *)v20;
            sub_1402b1ef0(local_338, v23, local_1d8);
            v24 = *(uint128_t *)local_1d8;
            v25 = v20->f0xc8_32;
            *(uint128_u *)&local_158[24] = 0;
            v26 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v24));
            v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
            *(uint128_t *)local_158 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), ((uint128_t)v27 << 64) | v27, 0, 1, 2, 4);
            *(uint32_u *)&local_158[16] = v25;
            sub_142e7ba60(local_158);
            v28 = *(uint32_u *)&local_158[28];
            v29 = *(ptr_u *)&local_158[32];
            if (v28 == 0) {
                if (v29 != NULL) {
                    sub_144d9c130(v29);
                }
                v21 = *(uint64_u *)&local_158[104];
            } else {
                v30 = 0;
                do {
                    v31 = *(ptr_u *)(v29 + (v30 << 3));
                    if (v31 == NULL) goto continue_b75;
                    v32 = (struct s_140c69ed0_42 *)v31->f0x20_64;
                    if (v32 == NULL) {
                        v33 = 0;
                    } else {
                        v33 = v32->f0x60_64;
                    }
                    if (v20->f0xd0_64 != v33) goto continue_b75;
                    if ((int8_t)v20->f0xdc_8 < 0) goto continue_b75;
                    v34 = (struct s_1402b4400_0 *)v31->f0x38_64;
                    if (v34 != NULL) {
                        *(uint64_u *)local_2f8 = 0;
                        *(uint64_u *)&local_2f8[8] = 0xffffffff00000000;
                        *(uint16_u *)&local_2f8[16] = 5;
                        sub_1402b4400(v34, local_2f8);
                    }
                    v35 = v20->f0xd8_32;
                    local_398 = 0;
                    local_388 = 0;
                    sub_1400affa0(local_2f8, v31, v35, &local_388, &local_398, 0);
                    v36 = *(v256_u *)&local_2f8[32];
                    v37 = *(v256_u *)&local_2f8[64];
                    *(v256_u *)v20 = *(v256_u *)local_2f8;
                    *(v256_u *)((void *)v20 + 32) = v36;
                    *(v256_u *)((void *)v20 + 64) = v37;
                    v38 = v20->f0xdc_32;
                    if ((v38 >> 9) & 1) {
                        v20->f0xdc_32 = v38 | 0x80;
                    }
                continue_b75:
                    v30 = v30 + 1;
                } while (v28 != v30);
                sub_144d9c130(v29);
                v21 = *(uint64_u *)&local_158[104];
            }
        continue_b80:
            v20 = (void *)v20 + 288;
        } while ((uint64_t)v20 != v21);
    } else {
        if ((uint8_t)v19 == 0) {
            return;
        }
        v39 = (struct s_140c69ed0_32 *)self->f0x48_64;
        if (v39 == NULL) {
            return;
        }
        if (v39->f0x38_8 != 1) {
            return;
        }
        v40 = v39->f0x5c_32;
        v41 = (uint64_t)v40 & 0x1ffff;
        if (v41 == 0x1ffff) {
            return;
        }
        v42 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3));
        if (v42 == NULL) {
            return;
        }
        v43 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
        if (((v43 >> 17) & 0x3ff) != v40 >> 22) {
            return;
        }
        v44 = v42->f0x30_32;
        if ((v43 & v44) != v44) {
            return;
        }
        v45 = (void *)v42->f0x0_64;
        if (v45 == NULL) {
            return;
        }
        v46 = v18->f0x14c_32;
        if (v46 != 0) {
            v47 = (uint32_t)v41 * v42->f0x8_32;
            v48 = (struct s_140c69ed0_38 *)v18->f0x150_64;
            *(ptr_u *)&local_198[40] = v39;
            v49 = (uint64_t)v46 * 192 + (uint64_t)v48;
            v50 = v45 + v47;
            v51 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            *(ptr_u *)&local_198[16] = v50 + 80;
            *(ptr_u *)&local_158[104] = v50 + 64;
            *(ptr_u *)&local_198[32] = v50 + 96;
            v52 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v51, v51);
            *(uint64_u *)&local_338[48] = 0x8000000080000000;
            *(uint64_u *)&local_338[56] = 0x8000000080000000;
            *(uint128_t *)&local_338[32] = v52;
            v53 = (uint64_t)&local_3e8;
            do {
                if ((int8_t)v48->f0xbc_8 > -1) goto continue_b57;
                v54 = self->f0x44_32;
                if (v54 != 0) {
                    v55 = (struct s_140c69ed0_32 *)self->f0x48_64;
                    v56 = ((uint64_t)v54 << 5) + ((uint64_t)v54 << 8);
                    v57 = 0;
                    do {
                        if (*(int8_t *)((void *)v55 + v57 + 220) < 0) goto continue_b57;
                        v57 = v57 + 288;
                    } while (v56 != v57);
                }
                v58 = *(uint128_t *)(v50 + 112);
                v59 = v48->f0xa0_8;
                v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                if (v59 == 0) {
                    v61 = *(ptr_u *)&local_158[104];
                } else if (v59 == 1) {
                    v61 = *(ptr_u *)&local_198[16];
                } else {
                    v61 = *(ptr_u *)&local_198[32];
                }
                v62 = v48->f0xa4_32;
                v63 = v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)v61, v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v58));
                v64 = v48->f0xa8_32;
                *(uint128_u *)&local_1d8[24] = 0;
                v65 = v_fround_rtz32x4(v_fmul32x4(v52, v63));
                v66 = v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
                *(uint128_t *)local_1d8 = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v63), 4, 5, 2, 3), ((uint128_t)v66 << 64) | v66, 0, 1, 2, 4);
                *(uint32_u *)&local_1d8[16] = v64;
                sub_142e7ba60(local_1d8);
                v67 = *(uint32_u *)&local_1d8[28];
                v68 = *(ptr_u *)&local_1d8[32];
                if (v67 == 0) {
                    if (v68 != NULL) {
                        sub_144d9c130(v68);
                    }
                } else {
                    v69 = (void *)v48 + 64;
                    v70 = 0;
                    for (;;) {
                        v71 = *(ptr_u *)(v68 + (v70 << 3));
                        if (((v71 == NULL) | (v71 == v50)) != 0) goto continue_b43;
                        v72 = v48->f0x28_64;
                        v73 = (struct s_140c69ed0_40 *)v71->f0x20_64;
                        if (v73 == NULL) {
                            if (v72 == 0) break;
                            v74 = 0;
                        } else {
                            v74 = v73->f0x60_64;
                            if (v72 == v74) break;
                        }
                        if (v48->f0xb0_64 == v74) break;
                    continue_b43:
                        v70 = v70 + 1;
                        if (v67 == v70) {
                            sub_144d9c130(v68);
                            goto continue_b57;
                        }
                    }
                    v75 = *(v256_u *)v39;
                    v76 = *(v256_u *)((void *)v39 + 32);
                    v77 = *(v256_u *)((void *)v39 + 64);
                    *(ptr_u *)&local_198[24] = v69;
                    *(v256_u *)&local_158[64] = v77;
                    *(v256_u *)&local_158[32] = v76;
                    *(v256_u *)local_158 = v75;
                    v78 = *(uint32_u *)(v48->f0xb0_64 == 0 ? (uint64_t)&v48->f0x30_32 : (uint64_t)v48 + 184);
                    *(uint32_u *)&local_158[100] = v78;
                    v79 = v53 - 16;
                    *(ptr_u *)v79 = local_378;
                    if ((uint8_t)sub_142e7b1f0(v71, v78, local_2f8, 0, __unset(stack_28)) == 0) {
                        v80 = *(uint128_t *)((void *)v71 + 64);
                        v81 = *(uint128_t *)((void *)v71 + 80);
                        v82 = *(uint128_t *)((void *)v71 + 96);
                        v83 = *(uint128_t *)((void *)v71 + 112);
                        v84 = v83;
                        v85 = v80;
                        v86 = v81;
                        v87 = v82;
                    } else {
                        v86 = *(uint128_t *)((void *)v71 + 80);
                        v87 = *(uint128_t *)((void *)v71 + 96);
                        v88 = *(uint128_t *)local_2f8;
                        v85 = *(uint128_t *)((void *)v71 + 64);
                        v83 = *(uint128_t *)((void *)v71 + 112);
                        v89 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v86, v_shuffle32x4(v87, v86, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_2f8[48]);
                        v90 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                        v93 = rsqrtps(v92);
                        v94 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v92);
                        v95 = rcpps(v94);
                        v96 = v_select32x4(v_fcmp_oeq32x4(v94, v94 ^ *(uint128_u *)&local_338[48]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v94, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95));
                        v97 = v_fmul32x4(v96, *(uint128_u *)&local_2f8[16]);
                        v98 = v_fmul32x4(v96, v88);
                        v99 = v_fmul32x4(v96, *(uint128_u *)&local_2f8[32]);
                        v100 = (uint32_t)v98;
                        v101 = (uint32_t)v89;
                        v102 = (uint32_t)v97;
                        v103 = (uint32_t)v99;
                        v104 = v_fmuladd32x4(v87, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmuladd32x4(v85, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v83)));
                        v105 = v_fadd32x4(v94, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        v106 = v_shuffle32x4(v104, v83, 0, 1, 2, 7);
                        v107 = v_fround_rtz32x4(v_fmul32x4(v52, v106));
                        v108 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v107));
                        v80 = v_fmuladd32x4(v87, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v85, v_shuffle32x4(v100, v100, 0, 0, 0, 0))));
                        v82 = v_shuffle32x4(v_fmuladd32x4(v87, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v85, v_shuffle32x4(v103, v103, 0, 0, 0, 0)))), v105, 0, 1, 2, 6);
                        v81 = v_shuffle32x4(v_fmuladd32x4(v87, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v85, v_shuffle32x4(v102, v102, 0, 0, 0, 0)))), v105, 0, 1, 2, 4);
                        v84 = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v107, u128(0xc2000000c2000000, 0xc2000000c2000000), v106), 4, 5, 2, 3), v_add16x8(v83, v_shuffle32x4(v108, v108, 0, 0, 0, 0)), 0, 1, 2, 7);
                    }
                    v109 = v48->f0x98_32;
                    v110 = v48->f0x90_32;
                    v111 = v48->f0x94_32;
                    v112 = *(uint8_t *)&local_158[56];
                    *(uint128_t *)&local_338[16] = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
                    if (v112 != 1) {
                        sub_142e7b500(local_158, local_198);
                        v113 = *(uint128_t *)local_198;
                    } else {
                        v114 = *(uint64_u *)&local_158[84];
                        v115 = *(uint32_u *)&local_158[80];
                        v113 = v_shuffle32x4(v_shuffle32x4(insert128(v115, v114, 64, 64), (uint128_t)v114, 0, 2, 5, 7), v115, 0, 1, 2, 4);
                        *(uint128_t *)local_198 = v113;
                    }
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v113, 0)) & 7) == 0) {
                        v116 = 0;
                    } else {
                        v117 = *(uint64_u *)&local_158[48];
                        local_348 = *(uint128_t *)&local_158[16];
                        sub_1402b41b0(&local_348, v117, local_168);
                        v118 = v_shuffle32x4(v80, v82, 0, 4, 1, 5);
                        v119 = *(uint32_u *)&local_168[4];
                        v120 = v_shuffle32x4(v81, 0, 0, 4, 1, 5);
                        v121 = *(uint32_u *)local_168;
                        v122 = *(uint32_u *)&local_168[8];
                        v116 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v80, v82, 2, 6, 3, 7), v_shuffle32x4(v81, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v118, v120, 2, 6, 3, 7), v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_shuffle32x4(v118, v120, 0, 4, 1, 5))));
                    }
                    v123 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
                    v124 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
                    local_368 = v116;
                    v125 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v126 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v84, v84, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v127 = v_shuffle32x4(v80, v80, 2, 0, 5, 7);
                    v128 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
                    v129 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
                    v130 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v81, v_shuffle32x4(v82, v81, 3, 0, 7, 4), 3, 3, 4, 6));
                    v131 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
                    v132 = v_fmuladd32x4(v_fneg32x4(v131), v127, v_fmul32x4(v124, v123));
                    v133 = v_fmuladd32x4(v_fneg32x4(v129), v124, v_fmul32x4(v128, v131));
                    v134 = v_fmuladd32x4(v_fneg32x4(v123), v128, v_fmul32x4(v129, v127));
                    v135 = v_shuffle32x4(v_fmul32x4(v82, v132), 0, 0, 1, 2, 7);
                    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                    v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                    v138 = rcpps(v137);
                    v139 = v_shuffle32x4(v134, 0, 0, 4, 1, 5);
                    v140 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v126, v126, 1, 3), v84), v_fmuladd32x4(v_fneg32x4(v87), *(uint128_u *)&local_338[16], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v86, v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v85, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v125, v125, 1, 3), v83)))))), v_fmuladd32x4(v_fmuladd32x4(v138, v137, u128(0xbf800000bf800000, 0xbf800000bf800000)), v138, v_fneg32x4(v138)));
                    v141 = v_shuffle32x4(v133, v132, 0, 4, 1, 5);
                    v142 = (uint32_t)v140;
                    v143 = rcpps(v130);
                    local_358 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v133, v132, 2, 6, 3, 7), v_shuffle32x4(v134, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v140, v140, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v141, v139, 2, 6, 3, 7), v_shuffle32x4(v140, v140, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_shuffle32x4(v141, v139, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v143, v130, u128(0xbf800000bf800000, 0xbf800000bf800000)), v143, v_fneg32x4(v143)));
                    v144 = *(uint32_u *)&local_158[100];
                    *(uint8_t *)(v53 - 8) = 0;
                    *(ptr_u *)v79 = &local_368;
                    sub_1400affa0(local_158, v71, v144, &local_358, __unset(stack_28), __unset(stack_30));
                    v145 = *(ptr_u *)&local_198[24];
                    v146 = *(v256_u *)v145;
                    v147 = *(v256_u *)(v145 + 64);
                    v148 = *(v256_u *)(v145 + 92);
                    *(v256_u *)&local_2f8[128] = *(v256_u *)(v145 + 32);
                    v149 = *(v256_u *)&local_158[32];
                    *(v256_u *)&local_2f8[188] = v148;
                    *(v256_u *)&local_2f8[160] = v147;
                    *(v256_u *)&local_2f8[96] = v146;
                    v150 = *(v256_u *)local_158;
                    v151 = *(v256_u *)&local_158[64];
                    v152 = v48->f0xbc_32;
                    *(v256_u *)&local_2f8[32] = v149;
                    *(v256_u *)local_2f8 = v150;
                    *(v256_u *)&local_2f8[64] = v151;
                    *(uint32_u *)&local_2f8[220] = v152;
                    *(uint32_u *)&local_2f8[224] = 0;
                    *(uint16_u *)&local_2f8[228] = 1;
                    *(uint8_t *)&local_2f8[230] = 2;
                    *(uint8_t *)&local_2f8[247] = 0;
                    *(uint128_u *)&local_2f8[231] = 0;
                    *(uint32_u *)&local_2f8[248] = 0xbf800000;
                    *(uint16_u *)&local_2f8[252] = 0xffff;
                    *(uint64_u *)&local_2f8[256] = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_2f8[264] = 0x7f7fffff7f7fffff;
                    *(uint32_u *)&local_2f8[272] = 0;
                    *(uint8_t *)&local_2f8[276] = 0;
                    sub_1413ee8b0(self, local_378, local_2f8);
                    v153 = self->f0x44_8;
                    v154 = (uint32_t)v153 + 2;
                    v155 = (uint32_t)(((uint64_t)v153 << 3) + 31) & 0xfffffff0;
                    ((void (*)(FD_ANYARGS))__chkstk)((uint8_t)v154);
                    v53 = v53 - v155;
                    *(uint32_u *)&local_2f8[4] = 0;
                    *(uint64_u *)&local_2f8[8] = v53;
                    *(uint32_u *)local_2f8 = v154;
                    sub_140696910(self, local_2f8, 0.0);
                    v156 = *(uint32_u *)&local_2f8[4];
                    *(uint64_u *)local_1a8 = *(uint64_u *)&local_2f8[8];
                    *(uint32_u *)&local_1a8[8] = v156;
                    sub_140696740(self, local_1a8);
                    v52 = *(uint128_t *)&local_338[32];
                    v39 = *(ptr_u *)&local_198[40];
                    sub_144d9c130(v68);
                }
            continue_b57:
                v48 = (void *)v48 + 192;
            } while ((uint64_t)v48 != v49);
        }
    }
    v157 = self->f0x44_32;
    if (v157 != 0) {
        v158 = (struct s_140c69ed0_32 *)self->f0x48_64;
        v159 = (uint64_t)v157 * 288 + (uint64_t)v158;
        do {
            v160 = v158->f0xdc_32;
            if ((v160 >> 10) & 1) {
                if (self->f0xec_32 < 3) goto continue_b103;
                if (v158->f0x38_8 == 1) {
                    v161 = v158->f0x5c_32;
                    v162 = (uint64_t)v161 & 0x1ffff;
                    if (v162 != 0x1ffff) {
                        v163 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v161 >> 17) & 0x1f) << 3));
                        if (v163 != NULL) {
                            v164 = *(uint32_u *)(v163->f0x28_64 + (v162 << 2));
                            if (((v164 >> 17) & 0x3ff) == v161 >> 22) {
                                v165 = v163->f0x30_32;
                                if ((v164 & v165) == v165) {
                                    v166 = (void *)v163->f0x0_64;
                                    if (v166 != NULL) {
                                        v167 = (struct s_140c69ed0_44 *)sub_144e258f0(v166 + (uint32_t)v162 * v163->f0x8_32);
                                        if (v167 != NULL) {
                                            v168 = sub_145376d30(v167->f0x170_64, v167->f0x1a8_64);
                                            if ((uint16_t)v168 != 0) {
                                                v169 = (struct s_140c69ed0_35 *)self->f0x220_64;
                                                v170 = (struct s_140c69ed0_36 *)v169->f0x20_64;
                                                v171 = 1;
                                                v172 = v170->f0x14c_32;
                                                if (v172 != 0) {
                                                    v173 = (struct s_140c69ed0_38 *)v170->f0x150_64;
                                                    v174 = ((uint64_t)v172 << 6) + ((uint64_t)v172 << 7);
                                                    while ((v173->f0xbd_8 & 4) == 0) {
                                                        if (v174 == 192) goto L_b107;
                                                        v173 = (void *)v173 + 192;
                                                        v174 = v174 - 192;
                                                    }
                                                    v175 = v173->f0x30_32;
                                                    if (v175 != 0) {
                                                        v176 = sub_140879e70(v167, v175);
                                                        v168 = (uint32_t)v168;
                                                        v171 = (uint16_t)v176 == 0xffff ? 1 : (uint32_t)v176;
                                                    }
                                                }
                                            L_b107:
                                                v177 = v167->f0x10_32;
                                                *(ptr_u *)local_2f8 = local_158;
                                                *(ptr_u *)&local_2f8[8] = (void *)sub_142e7bc10;
                                                *(ptr_u *)&local_2f8[16] = (void *)sub_141b7b630;
                                                *(ptr_u *)&local_2f8[24] = (void *)sub_140004380;
                                                *(uint32_u *)local_158 = v177;
                                                *(uint16_u *)&local_158[4] = v168;
                                                *(ptr_u *)&local_158[8] = (void *)v158 + 220;
                                                *(uint16_u *)&local_158[16] = v171;
                                                sub_1402e5b80(4, local_2f8);
                                                goto continue_b103;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v158->f0xdc_32 = v160 & 0xfffffbff;
            } else {
                if (!((v160 >> 12) & 1)) goto continue_b103;
                v178 = self->f0xe0_f32;
                v179 = f32_unordered(v178, 0.0f);
                if (f32_lessgreater(v178, 0.0f) || v179) goto continue_b103;
                sub_144767e50(self);
                sub_145e6dd30(self, v158->f0xf0_64);
            }
        continue_b103:
            v158 = (void *)v158 + 288;
        } while ((uint64_t)v158 != v159);
    }
L_b109:
    v180 = *(ptr_u *)(self->f0x220_64 + 32);
    if (v180->f0x10_32 == 1 || v180->f0x14_32 != 0xb46a1ef7 || v180->f0x0_32 != 0x6ef7c30c) {
        return;
    }
    v181 = (struct s_140c69ed0_32 *)self->f0x48_64;
    if (v181->f0x38_8 != 1) {
        return;
    }
    v182 = v181->f0x5c_32;
    v183 = (uint64_t)v182 & 0x1ffff;
    if (v183 == 0x1ffff) {
        return;
    }
    v184 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v182 >> 17) & 0x1f) << 3));
    if (v184 == NULL) {
        return;
    }
    v185 = *(uint32_u *)(v184->f0x28_64 + (v183 << 2));
    v186 = (v185 >> 17) & 0x3ff;
    if (v186 != v182 >> 22) {
        return;
    }
    v187 = v184->f0x30_32;
    v188 = v185 & v187;
    if (v188 != v187) {
        return;
    }
    v189 = (void *)v184->f0x0_64;
    if (v189 == NULL) {
        return;
    }
    v190 = v189 + (uint32_t)v183 * v184->f0x8_32;
    if (VCALL(v190, 21)(v190, v187, v188, v186)   == 0) {
        return;
    }
    if ((uint8_t)sub_1400746e0(VCALL(v190, 21)(v190), 0x4ace140a, local_158) == 0) {
        return;
    }
    v191 = (struct s_145026220_0 *)VCALL(v190, 21)(v190);
    sub_145026220(v191, *(uint32_u *)local_158, local_2f8);
    v192 = *(uint128_t *)(v190 + 112);
    v193 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v192, v192, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v194 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v193, v193, 1, 3)), 0x4200000042000000, v_fneg32x4(v192)), *(uint128_u *)&local_2f8[48]);
    v195 = v_shuffle32x4(v_fmul32x4(v194, v194), 0, 0, 1, 2, 7);
    v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7))) > 462.25f)) {
        return;
    }
    v197 = *(ptr_u *)&g_149e44ec8;
    v198 = v197->f0x20_64;
    v199 = v197->f0x28_64;
    if (v198 == 0) {
        ((fn_t)v199)(self, 0x200003dcccccd, 0x200003dcccccd);
    } else {
        ((fn_t)v199)(v198, self, 0x200003dcccccd);
    }
    return;
}
