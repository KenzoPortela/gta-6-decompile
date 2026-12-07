#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1447a6570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/system/system_1408c5130.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411365e0.h"
#include "americas/src/sub_story/game/scene/scene_1418f0d90.h"
#include "americas/src/sub_story/game/network/network_1419098d0.h"
#include "americas/src/sub_story/game/audio/audio_141a40740.h"
#include "americas/src/sub_story/game/network/network_141a52150.h"
#include "americas/src/sub_story/game/vfx/vfx_141f817b0.h"
#include "americas/src/sub_story/game/physics/physics_1421156c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f7890.h"
#include "americas/src/sub_story/game/renderer/renderer_143d6d0c0.h"
#include "americas/src/sub_story/game/vfx/vfx_143d6d280.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16df0.h"
#include "americas/src/sub_story/game/audio/audio_144f84b90.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/peds/peds_1450ebcd0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3ebb0.h"

uint64_t class_14667a060__vf6(uint64_t a1, struct s_1447a6570_1 *a2, struct s_1447a6570_2 *a3)
{
    uint64_t v1, v2, v3, v5, v10, v13, v16, v21, v39, v41, v43, v44, v46, v52, v53, v54, v55, v56, v70,
        v74, v77, v78, v91, v104;
    struct s_1447a6570_32 *v4, *v17, *v57;
    struct s_1447a6570_33 *v6, *v103;
    uint32_t v7, v25, v29, v42, v47, v48, v49, v50, v51, v63, v64, v75, v79, v82, v86, v88, v90, v106;
    float v8, v11, v14, v18, v19, v22, v23, v27, v37, v58, v59, v60, v61, v62, v67, v69, v71, v72, v73,
        v80, v83, v85;
    struct s_1447a6570_34 *v9;
    struct s_1447a6570_36 *v12;
    struct s_1447a6570_38 *v15;
    uint128_t v20, v24, v28, v66, v68, v84, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102;
    struct s_1447a6570_39 *v26, *v81;
    bool v30, v31;
    uint8_t v32, v40, v65, v105;
    void *v33, *v34, *v35, *v76, *v87, *v89;
    struct s_1447a6570_40 *v36, *v38;
    struct s_1447a6570_42 *v45;
    uint8_t local_1a0[4];
    uint32_t local_19c;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[128];
    uint8_t local_108[32];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x28_64;
    v4 = (struct s_1447a6570_32 *)a2->f0x20_64;
    *(uint128_t *)local_188 = 0;
    *(uint32_u *)&local_188[16] = 0;
    *(uint128_u *)&local_188[24] = 0;
    *(uint64_u *)&local_188[40] = 0;
    sub_1452f6e20(local_188, v1, v4, v3, v2);
    v5 = sub_14502f880(&g_149e49700, local_188);
    if (__builtin_expect(!!(*(uint8_t *)v5 != 1), 1)) {
        return v5;
    }
    v6 = (struct s_1447a6570_33 *)a2->f0x18_64;
    v7 = v6->f0x9c_32;
    v5 = sub_144f16df0(v7);
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    v5 = sub_144fe33d0(v7);
    if (__builtin_expect(!!((uint8_t)v5 == 0 || a3->f0x0_8 != 1), 0)) {
        return v5;
    }
    v8 = a3->f0x8_f32;
    v9 = (struct s_1447a6570_34 *)sub_145105480(a2);
    v10 = v9->f0x8_64;
    if (v10 == 0) {
        v10 = *(uint64_u *)(v9->f0x0_64 + 16) + 8;
    }
    v11 = *(float_u *)v10;
    v12 = (struct s_1447a6570_36 *)sub_145105480(a2);
    v13 = v12->f0x8_64;
    if (v13 == 0) {
        v13 = *(uint64_u *)(v12->f0x0_64 + 16) + 8;
    }
    if (v8 >= *(float_u *)v13) {
        v14 = a3->f0x4_f32;
        v15 = (struct s_1447a6570_38 *)sub_145105480(a2);
        v16 = v15->f0x8_64;
        if (v16 == 0) {
            v15 = (struct s_1447a6570_38 *)v15->f0x0_64;
            v16 = v15->f0x10_64 + 8;
        }
        local_18c = ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)v16 > v14);
    } else {
        local_18c = 0;
    }
    v17 = (struct s_1447a6570_32 *)a2->f0x20_64;
    v18 = v8 * -2.0f / v11;
    v19 = -0.6f - v18;
    v20 = ~insert128(0xbf19999a, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32);
    v21 = sub_141a40740(v6);
    if ((uint8_t)v21 != 0) {
        v22 = 0.1f;
    } else {
        v22 = 1.0f;
    }
    v23 = as_f32((uint32_t)v20) * v22;
    v24 = insert128(v20, as_u32(v23), 0, 32);
    v25 = a3->f0x1c_32;
    v26 = (void *)a3 + 32;
    local_198 = (uint64_t)a3;
    v27 = -0.4f - v18;
    v28 = ~insert128(0xbecccccd, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27)), 0, 32);
    v29 = (uint32_t)v_fcmp_olt32x4(0, v28) | (uint32_t)v_fcmp_olt32x4(0, v24);
    v30 = a3->f0x8_f32 > a3->f0x4_f32;
    v31 = v25 == 0;
    if (v31) {
        local_190 = 0;
        local_19c = (v21 & 0xffffffffffffff00) | 1;
        v32 = v29;
    } else {
        *(uint32_u *)local_1a0 = v29;
        v33 = (void *)v26 + (uint64_t)(v25 - 1) * 120;
        v34 = v33 + 112;
        v35 = v33 + 56;
        v36 = *(ptr_u *)v35;
        v37 = *(float_u *)(v33 + 48);
        v38 = (struct s_1447a6570_40 *)(v36 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)v34 & 1) != 0 ? (uint64_t)v36 : (uint64_t)&g_14a9b1b90));
        v39 = sub_1452c83d0(v38->f0x15f0_8);
        v40 = 1;
        if (__builtin_expect(!!((uint8_t)v39 == 0), 1)) {
            v41 = __clobbered_r8;
        } else if ((v38->f0x15ea_8 & 2) != 0) {
            v42 = v38->f0x1340_32;
            v43 = (uint64_t)v42 & 0x1ffff;
            if (__builtin_expect(!!(v43 == 0x1ffff), 0)) {
                v41 = __clobbered_r8;
                v44 = 0;
                v39 = v42;
                v40 = v44 != a2->f0x18_64;
            } else {
                v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3));
                if (v45 == NULL) {
                    v41 = (uint64_t)g_14abbe7c0;
                    v46 = 0;
                    v39 = v42;
                } else {
                    v47 = v45->f0x30_32;
                    v48 = *(uint32_u *)(v45->f0x28_64 + (v43 << 2));
                    v49 = (v48 & v47) ^ v47;
                    v50 = ((v42 >> 22) ^ ((v48 >> 17) & 0x3ff)) | v49;
                    v46 = v50 == 0 ? v45->f0x8_32 * (uint32_t)v43 + v45->f0x0_64 : 0;
                    v41 = v49;
                    v39 = v50;
                }
                v40 = v46 != a2->f0x18_64;
            }
        } else {
            v41 = __clobbered_r8;
        }
        v51 = (v41 & 0xffffffffffffff00) | (uint8_t)(v37 > 0.0f);
        if (v31) {
            v52 = 0;
        } else {
            v39 = local_198;
            if (*(uint8_t *)(v39 + 1) == 0) {
                v52 = 0;
            } else {
                v39 = *(uint64_u *)v35;
                v53 = v39 == 0 ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)v34 & 1) != 0 ? v39 : (uint64_t)&g_14a9b1b90);
                v52 = (v53 & 0xffffffffffffff00) | ((*(uint8_t *)(v53 + 6164) & 0x20) >> 5);
            }
        }
        local_190 = v51;
        if (!((v40 | (uint8_t)v52) == 0)) {
            local_19c = (v52 & 0xffffffffffffff00) | ((uint8_t)v52 ^ 1);
        } else {
            local_19c = (v39 & 0xffffffffffffff00) | ((v17->f0x10_8 >> 2) & 1);
        }
        a3 = (struct s_1447a6570_2 *)local_198;
        v32 = *(uint32_u *)local_1a0;
    }
    v54 = a2->f0x0_64;
    v55 = a2->f0x8_64;
    v56 = a2->f0x28_64;
    v57 = (struct s_1447a6570_32 *)a2->f0x20_64;
    *(uint128_t *)local_188 = 0;
    *(uint32_u *)&local_188[16] = 0;
    *(uint128_u *)&local_188[24] = 0;
    *(uint64_u *)&local_188[40] = 0;
    sub_1452f6e20(local_188, v54, v57, v56, v55);
    v58 = *(float_u *)sub_144fb42c0(&g_149e49738, local_188);
    v59 = a3->f0x8_f32;
    v60 = 1.0f - v58;
    if (v60 >= 1e-6f) {
        v61 = (v59 - v58) / v60;
        v62 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v61 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v61)), 0, 32)));
    } else {
        v62 = as_f32((uint32_t)(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f <= v59), 0, 32) & 0x3f800000));
    }
    v63 = a3->f0x1c_32;
    *(uint8_t *)local_1a0 = v30 & v32;
    if (__builtin_expect(!!(v63 == 0), 0)) {
        v64 = v28;
        v65 = 0;
        v66 = 0;
        v67 = 0.0f;
        v68 = 0;
        v69 = 0.0f;
    } else {
        if (!(v62 > 0.0f)) {
            v70 = (uint64_t)v63 * 120 + (uint64_t)v26;
            v68 = 0;
            v71 = 0.0f;
            v72 = 0.0f;
            v73 = 0.0f;
            v74 = (uint64_t)local_188;
            do {
                v75 = v26->f0x4c_32;
                if (v75 == 0) goto continue_b53;
                v76 = (void *)v26->f0x50_64;
                v77 = (uint64_t)v75 << 3;
                v78 = 0;
                do {
                    v74 = *(uint64_u *)(v76 + v78);
                    if ((uint8_t)sub_1452c83d0(*(uint8_t *)(v74 + 5616)) != 0 && (*(uint8_t *)(v74 + 5610) & 2) != 0 && *(uint32_u *)(v74 + 6156) == 7) {
                        v68 = v_fadd32x4(v68, *(uint128_u *)(v74 + 4912));
                        v71 = v71 + *(float_u *)(v74 + 4936);
                        v72 = 1.0f + v72;
                        v73 = f32_fma(f32_max_x86(*(float_u *)(v74 + 6144), 0.0f), 0.2f, v73);
                    }
                    v78 = v78 + 8;
                } while (v77 != v78);
            continue_b53:
                v26 = (void *)v26 + 120;
            } while ((uint64_t)v26 != v70);
            v69 = v71;
            v67 = v73;
            v79 = 0;
            v66 = 0;
            v64 = v28;
            a3 = (struct s_1447a6570_2 *)local_198;
        } else {
            *(uint128_t *)&local_188[112] = v24;
            *(uint128_t *)&local_188[96] = v28;
            v80 = f32_fma(v62, 0.29000002f, 0.010000001f);
            v81 = v26;
            v82 = v63;
            v68 = 0;
            v83 = 0.0f;
            v84 = 0;
            v66 = 0;
            v85 = 0.0f;
            v74 = (uint64_t)local_188;
            do {
                v86 = v81->f0x4c_32;
                if (v86 == 0) goto continue_b42;
                v87 = (void *)v81->f0x50_64;
                v88 = v86;
                v89 = v87;
                do {
                    v74 = *(uint64_u *)v87;
                    v90 = *(uint32_u *)(v74 + 6156);
                    if ((uint8_t)sub_1452c83d0(*(uint8_t *)(v74 + 5616)) == 0) goto continue_b40;
                    v91 = v74 + 5610;
                    if (((*(uint8_t *)v91 >> 1) & (v90 == 7)) == 0) {
                        if (((v90 - 9 < 2) & (*(uint8_t *)v91 >> 3)) == 1) {
                            v83 = f32_fma(v80, f32_max_x86(*(float_u *)(v74 + 6144), 0.0f), v83);
                            sub_1419098d0(v74 + 5488, local_188);
                            v92 = *(uint128_t *)local_188;
                            v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v88 = v81->f0x4c_32;
                            v89 = (void *)v81->f0x50_64;
                            v68 = v_fadd32x4(v68, v_fmuladd32x4(v_shuffle64x2(v93, v93, 1, 3), 0x4200000042000000, v92));
                            v84 = v_fadd32x4(v84, v_shuffle32x4((uint128_t)*(uint32_u *)(v74 + 5552), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 5, 6, 7));
                            v66 = v_fadd32x4(v66, *(uint128_u *)(v74 + 5504));
                            v85 = v85 + 1.0f;
                        }
                    } else {
                        v68 = v_fadd32x4(v68, *(uint128_u *)(v74 + 4912));
                        v83 = f32_fma(f32_max_x86(*(float_u *)(v74 + 6144), 0.0f), 0.2f, v83);
                        v84 = v_fadd32x4(v84, v_shuffle32x4((uint128_t)*(uint32_u *)(v74 + 4936), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 5, 6, 7));
                    }
                continue_b40:
                    v87 = v87 + 8;
                } while ((uint64_t)v87 != (uint64_t)v89 + ((uint64_t)v88 << 3));
                a3 = (struct s_1447a6570_2 *)local_198;
                v82 = a3->f0x1c_32;
            continue_b42:
                v81 = (void *)v81 + 120;
            } while ((uint64_t)v81 != (uint64_t)v82 * 120 + (uint64_t)v26);
            v72 = as_f32((uint32_t)v_shuffle32x4(v84, v84, 1, 1, 3, 3));
            v69 = as_f32((uint32_t)v84);
            v67 = v83;
            v79 = as_u32(v85);
            v23 = as_f32((uint32_t)*(uint128_t *)&local_188[112]);
            v64 = *(uint128_t *)&local_188[96];
        }
        if (!(v72 > 0.0f)) {
            v65 = 0;
        } else {
            v94 = v_shuffle32x4((uint128_t)as_u32(v72), (uint128_t)as_u32(v72), 0, 0, 0, 0);
            v95 = rcpps(v94);
            v96 = v_shuffle32x4((uint128_t)v79, (uint128_t)v79, 0, 0, 0, 0);
            v97 = rcpps(v96);
            v98 = v_fmul32x4(v66, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v97, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97));
            v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = rsqrtps(v101);
            v65 = 1;
            v66 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v101) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v98);
            v67 = v67 * v67;
            v68 = v_fmul32x4(v68, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95));
            v69 = v69 / v72;
        }
    }
    v103 = (struct s_1447a6570_33 *)a2->f0x18_64;
    v104 = sub_145105480(a2);
    v105 = *(uint8_t *)local_1a0;
    v106 = *(uint32_u *)*(uint64_u *)v104;
    *(ptr_u *)local_188 = v103;
    *(ptr_u *)local_108 = local_188;
    *(ptr_u *)&local_108[8] = (void *)sub_1447a6de0;
    *(ptr_u *)&local_108[16] = (void *)sub_1424f6b80;
    *(ptr_u *)&local_108[24] = (void *)sub_140004380;
    *(uint32_u *)&local_188[8] = v106;
    *(uint8_t *)&local_188[12] = local_18c;
    *(uint8_t *)&local_188[13] = local_190;
    *(uint8_t *)&local_188[14] = local_19c;
    *(uint8_t *)&local_188[15] = v105;
    *(float_u *)&local_188[16] = v23;
    *(uint32_u *)&local_188[20] = v64;
    *(uint32_u *)&local_188[24] = 0x3f800000;
    *(uint8_t *)&local_188[28] = v65;
    *(uint128_t *)&local_188[32] = v66;
    *(float_u *)&local_188[48] = v67;
    *(uint128_t *)&local_188[64] = v68;
    *(float_u *)&local_188[80] = v69;
    sub_1402e5b80(4, local_108);
    sub_1447a70e0(a2, a3);
    v5 = sub_144eb3780(v103->f0x9c_32);
    if (v5 != 0 && (*(uint8_t *)(v5 + 3961) & 2) == 0) {
        v5 = sub_1450ebcd0(v5, 9);
    }
    return v5;
}

void sub_1447a6de0(struct s_1447a6de0_0 *a1)
{
    uint32_t v1;
    struct s_1447a6de0_33 *v2;
    struct s_1447a6de0_34 *v3;
    struct s_1447a6de0_35 *v4;
    void *v5;
    float v6, v16, v21;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v17, v18, v19, v20, v22;
    uint64_t v14, v15, v23;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_1447a6de0_33 *)sub_144db7a10(v1);
    v3 = (struct s_1447a6de0_34 *)sub_14515d910(v1);
    v4 = (struct s_1447a6de0_35 *)sub_143d6d0c0(v3->f0x94_32, v3->f0x98_64, a1->f0x8_32);
    if (v2 == NULL || v4 == NULL) {
        return;
    }
    if (a1->f0x1c_8 == 1) {
        v5 = (void *)a1 + 32;
        v6 = a1->f0x30_f32;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0) {
            sub_14051b850(v4, local_78);
            sub_1400e2180(v2->f0x8_64, &local_68, local_78);
            v7 = local_68;
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), *(uint128_u *)v5), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v6 = f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)) & 0x7fffffff)), 1.9f, 0.1f) * v6;
        }
        v14 = *(uint64_u *)&g_146df5b88;
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)&g_146df5b88 = v15;
        v16 = f32_fma((float)(int32_t)((uint32_t)v15 & 0x7fff), -9.155553e-6f, 1.15f) * v6;
        v17 = a1->f0x50_32;
        local_88 = *(uint128_t *)((void *)a1 + 64);
        sub_1411365e0(v4, &local_88, v17, ~insert128(0xb7199acd, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32));
    }
    if (__builtin_expect(!!(a1->f0xc_8 != 1 || a1->f0xd_8 != 1 || (v3->f0x11_8 & 4) != 0 || a1->f0xe_8 != 1), 1)) {
        if (a1->f0xf_8 == 1) {
            sub_141f817b0(v4, a1->f0x10_32);
            sub_144e40a00(v2, local_a8);
            v18 = *(uint128_t *)local_a8;
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = a1->f0x14_f32;
            v4->f0x12f0_32 = (uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21));
            v22 = v4->f0x12f8_32;
            if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0x43610000, v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) & (uint32_t)v_fcmp_olt32x4(0x40490fdb, v22)) & 1) != 0) {
                v22 = 0x3fc90fdb;
            }
            v4->f0x12f8_32 = v22;
            v4->f0x12fc_32 = 0x3f000000;
            sub_1424f7890(v4->f0x1188_64, a1->f0x18_32);
        }
    } else {
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        v23 = sub_1408c5240(v3, (uint32_t)(int16_t)v4->f0x11a0_16);
        sub_145a3ebb0(v2, (uint32_t)v23, 0.0, 0, 1, local_a8);
        v4->f0x1192_8 = v4->f0x1192_8 | 0x40;
    }
    return;
}

void sub_1447a70e0(struct s_1447a70e0_0 *a1, struct s_1447a70e0_1 *a2)
{
    struct s_1447a70e0_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v12, v14;
    uint64_t v4, v7, v11, v16, v17;
    struct s_145299ca0_0 *v5;
    struct s_1447a70e0_33 *v6;
    void *v9, *v15;
    struct s_1447a70e0_34 *v10;
    struct s_1447a70e0_35 *v13;
    struct s_1447a70e0_36 *v18;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v35;
    float v33, v34, v36;
    struct s_140271460_0 *v37;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    if (a2->f0x0_8 != 1) {
        return;
    }
    v1 = (struct s_1447a70e0_32 *)a1->f0x18_64;
    v2 = v1->f0xfa_8;
    if (v2 > 8 || !(((uint32_t)388 >> ((uint32_t)v2 & 0x1f)) & 1)) {
        return;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144dc3fc0(v3) != 0) {
        return;
    }
    v4 = sub_144db7a10(v3);
    v5 = (struct s_145299ca0_0 *)sub_144ec2d10(v3);
    if (((v5 == NULL) | (v4 == 0)) != 0) {
        return;
    }
    v6 = (struct s_1447a70e0_33 *)sub_14515d910(v3);
    v7 = sub_145105480(a1);
    v8 = v6->f0x94_32;
    v9 = (void *)v6->f0x98_64;
    v10 = (struct s_1447a70e0_34 *)sub_1418f0d90(v8, v9, *(uint64_u *)v7);
    if (v10 == NULL || (v10->f0x1198_8 & 8) == 0) {
        return;
    }
    if ((uint32_t)sub_143d6d280(v8, v9) != 1) {
        return;
    }
    if (a2->f0x1c_32 == 0) {
        return;
    }
    v11 = sub_144f85470(v10->f0x1160_64, (uint16_t)v10->f0x11a0_32);
    VCALL(v1, 29)(v1, (uint32_t)v11, local_128);
    v12 = a2->f0x1c_32;
    if (v12 != 0) {
        v13 = (void *)a2 + 32;
        *(ptr_u *)&local_158[8] = (void *)a2 + (uint64_t)v12 * 120 + 32;
        do {
            v14 = v13->f0x4c_32;
            if (v14 == 0) goto continue_b22;
            v15 = (void *)v13->f0x50_64;
            v16 = (uint64_t)v14 << 3;
            v17 = 0;
            do {
                v18 = *(ptr_u *)(v15 + v17);
                if (v18 == NULL) goto continue_b21;
                if ((uint8_t)sub_1447a7520(v18->f0x180c_32) == 0) goto continue_b21;
                if ((uint8_t)sub_1452c83d0(v18->f0x15f0_8) == 0) goto continue_b21;
                if (v18->f0x15e8_8 != 2) goto continue_b21;
                v19 = *(uint128_t *)((void *)v18 + 32);
                sub_14111dea0(v18, &local_138);
                v20 = local_138;
                v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v22 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20), *(uint128_u *)&local_128[48]);
                v23 = *(uint128_t *)local_128;
                v24 = v_shuffle32x4(v_fmul32x4(v19, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_shuffle32x4(v_fmul32x4(v22, v23), 0, 0, 1, 2, 7);
                v27 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)&local_128[16]), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v32 = v_fmul32x4(v31, v31);
                v33 = v10->f0x1290_f32;
                v34 = 3.0f * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) * as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v30)) & 0x3f800000)) * f32_max_x86(v18->f0x1800_f32, 0.0f) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) / (50.0f * (v33 * v33));
                v35 = v_select32x4(insert128(0x40400000, (uint32_t)-(int32_t)(v34 < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v34)), 0, 32));
                v36 = f32_max_x86(as_f32((uint32_t)v35 ^ 0x80000000), as_f32((uint32_t)v35));
                if (0.3f > v36) {
                    if (1e-6f > v36) {
                        v35 = 0x3e99999a;
                    } else {
                        v35 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.0f), 0, 32), u128(0xbe99999abe99999a, 0xbe99999abe99999a), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v35)) & 0x3e99999a);
                    }
                }
                *(uint32_u *)local_158 = 0;
                sub_144ec2e30(local_158, v35);
                local_148 = *(uint64_u *)local_158;
                sub_145299a50(v5, 0x74d5e09100000000, &local_148, 64, 0);
            continue_b21:
                v17 = v17 + 8;
            } while (v16 != v17);
        continue_b22:
            v13 = (void *)v13 + 120;
        } while ((uint64_t)v13 != *(uint64_u *)&local_158[8]);
    }
    v37 = (struct s_140271460_0 *)sub_144da0df0(v1->f0x9c_32);
    if (v37 != NULL) {
        sub_140271460(v37, 1);
    }
    return;
}

int8_t sub_1447a7520(uint32_t a1)
{
    return lshr8(188, (uint8_t)a1 & 0x1f) & (a1 < 8);
}
