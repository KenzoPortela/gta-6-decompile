#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fe3ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/control/control_14074e010.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/renderer/renderer_1408b8b10.h"
#include "americas/src/sub_story/game/physics/physics_140db7a80.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/scene/scene_143d0cf30.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e44170.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/peds/peds_144fe4760.h"
#include "americas/src/sub_story/game/peds/peds_144fe4850.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

uint64_t class_1463d1200::vf4()
{
    struct s_144fe3ac0_34 *v1, *v8;
    void *v2, *v20, *v67;
    uint128_t v3, v4, v5, v6, v7, v13, v15, v17, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v72, v73, v75, v78, v79, v80, v81, v82, v85;
    uint32_t v9, v71, v77;
    struct s_144fe3ac0_35 *v10;
    struct s_144fe3ac0_36 *v11;
    uint8_t v12, v14, v64;
    struct s_144fe3ac0_37 *v16;
    struct s_144fe3ac0_45 *v18;
    uint64_t v19, v83;
    struct s_144fe3ac0_38 *v21;
    bool v22, v62;
    float v24, v69, v70, v76;
    struct s_144fe3ac0_33 *v63;
    struct s_144fe3ac0_39 *v65;
    struct s_144fe3ac0_40 *v66;
    struct s_144fe3ac0_41 *v68;
    struct s_144fe3ac0_42 *v74;
    struct s_144fe3ac0_43 *v84;
    struct s_144fe3ac0_44 *v86;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[64];
    uint64_t local_240;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0xe3968d14, *(uint32_u *)(*(uint64_u *)(this->f0x1d0_64 + 8) + 1052) != 0x3e7d5826);
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)*(uint64_u *)(this->f0x1d0_64 + 8)));
    v2 = ((char *)((void *)v1)) + 112;
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v6 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    local_218 = v3;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_144dc3790(&local_218, local_e8);
    sub_144fe4760(local_288, ((struct s_140014c20_0 *)(local_e8)), 3);
    v8 = (struct s_144fe3ac0_34 *)sub_144fe4680(v1);
    v9 = *(uint32_u *)((v8 == NULL ? (uint64_t)v1 : (uint64_t)v8) + 156);
    v10 = (struct s_144fe3ac0_35 *)sub_144e63d10(v9);
    v11 = (struct s_144fe3ac0_36 *)sub_144faf160(v9);
    if (v11 != NULL) {
        v12 = v11->f0xcf_8;
    } else {
        v12 = 0;
    }
    if (v10 == NULL) {
        local_2a8 = 0;
        local_2b8 = 0;
        v13 = 0;
        v14 = 0;
    } else {
        sub_144e40a00(v10, &local_298);
        v15 = local_298;
        v16 = (struct s_144fe3ac0_37 *)sub_1450021f0(v10->f0x234_32, v10->f0xb30_32);
        if ((v12 | (v16 == NULL)) == 0) {
            sub_144e43940(((struct s_14016a100_0 *)(&local_240)), ((struct s_14002cd70_0 *)(v16->f0x38_64)));
            local_228 = *(uint128_t *)v2;
            sub_144dc3790(&local_228, local_f8);
            sub_14390fb20(&local_298, local_240, local_f8);
            v17 = local_298;
            v18 = (struct s_144fe3ac0_45 *)sub_144e2a320(v16->f0x9c_32);
            v14 = v18 != NULL;
            if (v18 != NULL) {
                local_238 = *(uint128_t *)v2;
                sub_144dc3790(&local_238, local_108);
                sub_143d0cf90(v18, &local_298, local_108);
                v19 = v18->f0x8_64;
                local_2b8 = local_298;
                sub_143d0cf30(v19, &local_298);
                local_2a8 = local_298;
                v13 = v_fsub32x4(v15, v17);
                goto L_b7;
            }
        } else {
            sub_144e44170(v10->f0x8_64, &local_298);
            v17 = local_298;
            v14 = 0;
        }
        local_2a8 = 0;
        local_2b8 = 0;
        v13 = v_fsub32x4(v15, v17);
    }
L_b7:
    v20 = ((char *)((void *)this)) + 24;
    v21 = (struct s_144fe3ac0_38 *)sub_144e63d10(v1->f0x9c_32);
    v22 = v21 == NULL;
    if (v22) {
        *(uint128_t *)&local_288[48] = 0;
        *(uint128_t *)&local_288[32] = 0;
        *(uint128_t *)&local_288[16] = 0;
        v23 = 0;
    } else {
        sub_144fe4920(v21, &local_298);
        v24 = v21->f0x648_f32;
        v25 = local_298;
        v26 = *(uint128_t *)(((char *)((void *)v21)) + 2096);
        *(uint128_t *)&local_288[48] = *(uint128_t *)(((char *)((void *)v21)) + 2112);
        *(uint128_t *)&local_288[32] = v26;
        *(uint128_t *)&local_288[16] = v25;
        if (v24 != -1000000.0f) {
            v23 = *(uint128_t *)(((char *)((void *)v21)) + 1600);
        } else {
            v23 = 0;
        }
    }
    v27 = v_shuffle32x4(v4, v6, 0, 4, 1, 5);
    v28 = v_fsub32x4(v23, v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3));
    v29 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v30 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
    v31 = v_shuffle32x4(v27, v29, 0, 4, 1, 5);
    v32 = v_shuffle32x4(v27, v29, 2, 6, 3, 7);
    v33 = (uint32_t)v13;
    v34 = v_shuffle32x4(v_shuffle32x4(v4, v6, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v35 = v_shuffle32x4(v30, v30, 1, 2, 4, 4);
    v36 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
    v37 = v_fmuladd32x4(v34, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v31, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
    v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 6), v_shuffle32x4(v36, v36, 1, 2, 4, 5));
    v39 = v_fadd32x4(v38, v_shuffle32x4(v36, v36, 0, 1, 6, 4));
    v40 = (uint32_t)v_fcmp_olt32x4(0, v39);
    v41 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v36, v38), v39, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v42 = rsqrtps(v41);
    v43 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v44 = v_fadd32x4(v43, v35);
    v45 = v_fsub32x4(v43, v35);
    v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v47 = v_shuffle32x4(v44, v45, 4, 1, 2, 3);
    v48 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
    v49 = (uint32_t)v46;
    v50 = (uint32_t)v4;
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
    v53 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
    v54 = v_select32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_shuffle32x4(v45, v41, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v52, v53) & v_fcmp_olt32x4(v51, v53), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v44, v45, 1, 0, 6, 6), v41, 0, 1, 6, 3), v_shuffle32x4(v46, v46, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v51, v52), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v41, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v41, 4, 1, 2, 3)))));
    local_118 = v_shuffle32x4(v54 ^ u128(0x8000000080000000, 0x8000000080000000), v54, 0, 1, 2, 7);
    sub_144fe4850(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x6596b689, &local_118);
    local_128 = v_fmuladd32x4(v32, 0, v_fmuladd32x4(v31, 0, v34));
    sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x6f88e6d9, &local_128);
    local_138 = v37;
    sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x5853356c, &local_138);
    v55 = *(uint32_u *)local_288;
    v56 = *(uint32_u *)&local_288[4];
    v57 = *(uint32_u *)&local_288[8];
    local_148 = v_fmuladd32x4(v34, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
    sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x5182f9cf, &local_148);
    v58 = (uint32_t)v28;
    local_158 = v_fmuladd32x4(v34, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v31, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
    sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x79031ed6, &local_158);
    v59 = *(uint128_t *)&local_288[16];
    local_168 = v59;
    sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0xc90eacc2, &local_168);
    v60 = *(uint128_t *)&local_288[32];
    local_178 = v60;
    sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x72b85ba9, &local_178);
    v61 = *(uint128_t *)&local_288[48];
    local_188 = v61;
    sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x4a92ce43, &local_188);
    v62 = v14 != 0;
    if (v62) {
        local_198 = local_2b8;
        sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x3f2d802b, &local_198);
        local_1a8 = local_2a8;
        sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x54a5d6e8, &local_1a8);
    }
    v63 = ((struct s_144fe3ac0_33 *)(*(ptr_u *)(this->f0x1d0_64 + 8)));
    v64 = *(uint8_t *)(((char *)((void *)v63)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 29);
    if (v64 != 30) {
        v65 = ((struct s_144fe3ac0_39 *)(*(ptr_u *)(((char *)((void *)v63)) + ((uint64_t)v64 << 3) + 160)));
        if (v65 != NULL) {
            v66 = (struct s_144fe3ac0_40 *)v65->f0x18_64;
            if (v66 != NULL) {
                local_1b8 = v37;
                sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)((void *)v66)) + (uint64_t)v66->f0x10_32 * 48 + 24)), 0x5853356c, &local_1b8);
                local_1c8 = v59;
                sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)((void *)v66)) + (uint64_t)v66->f0x10_32 * 48 + 24)), 0xc90eacc2, &local_1c8);
                local_1d8 = v60;
                sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)((void *)v66)) + (uint64_t)v66->f0x10_32 * 48 + 24)), 0x72b85ba9, &local_1d8);
                local_1e8 = v61;
                sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)((void *)v66)) + (uint64_t)v66->f0x10_32 * 48 + 24)), 0x4a92ce43, &local_1e8);
                if (v62) {
                    v67 = ((char *)((void *)v66)) + 24;
                    local_1f8 = local_2b8;
                    sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)(v67)) + (uint64_t)v66->f0x10_32 * 48)), 0x3f2d802b, &local_1f8);
                    local_208 = local_2a8;
                    sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)(v67)) + (uint64_t)v66->f0x10_32 * 48)), 0x54a5d6e8, &local_208);
                }
            }
        }
    }
    v68 = (struct s_144fe3ac0_41 *)sub_144e726b0(v1->f0x9c_32);
    v69 = *(float_u *)&g_148f02a00;
    v70 = (v68->f0x384_f32 - v69) / (*(float_u *)&g_148f02a04 - v69);
    if (!(v70 > 1.0f)) {
        if (0.0f > v70) {
            sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x2e89519e, f32_max_x86(v68->f0xc0_f32, 0.0f));
            sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x50032cdc, v1->f0x5c_f32 + 1.0f);
            v71 = *(uint32_u *)&g_14ab46358;
            if ((int32_t)(v71 & 0x7fffffff) < 2139095040) {
                v72 = v71;
            } else {
                v72 = 0;
            }
            sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0xd649ef0f, v72);
            if (v22) {
                v73 = 0;
            } else {
                v73 = v21->f0x5a8_32;
            }
            sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x644dcf02, v73);
            v74 = (struct s_144fe3ac0_42 *)sub_144dd7540(v1->f0x9c_32);
            if (v74 != NULL) {
                v75 = 0x3f800000;
                goto L_b33;
            }
            sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x579ffac8, 0.0);
            v75 = 0;
            goto L_b24;
        }
    }
    v76 = v68->f0xc0_f32;
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x2e89519e, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v76), (uint128_t)as_u32(v76), ~(uint128_t)(uint32_t)-(int32_t)(v70 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v70)), 0, 32)));
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x50032cdc, insert128(0x3f800000, as_u32(1.0f + v1->f0x5c_f32), 0, 32));
    v77 = *(uint32_u *)&g_14ab46358;
    if ((int32_t)(v77 & 0x7fffffff) < 2139095040) {
        v78 = v77;
    } else {
        v78 = 0;
    }
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0xd649ef0f, v78);
    if (v22) {
        v79 = 0;
    } else {
        v79 = v21->f0x5a8_32;
    }
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x644dcf02, v79);
    v74 = (struct s_144fe3ac0_42 *)sub_144dd7540(v1->f0x9c_32);
    if (v74 == NULL) {
        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x579ffac8, 0.0);
        v75 = 0;
        goto L_b24;
    }
    v75 = 0x3f800000;
L_b33:
    if (v74->f0x898_64 != 0) {
        v80 = v75;
    } else {
        v80 = 0;
    }
    if ((v74->f0x10_8 & 0x20) == 0) {
        v80 = 0;
    }
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x579ffac8, v80);
    if (v74->f0x8e8_64 == 0) {
        v75 = 0;
    }
    if ((v74->f0x11_8 & 8) == 0) {
        v75 = 0;
    }
L_b24:
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x374a4fc8, v75);
    if ((uint8_t)sub_144db7b20(v1->f0x9c_32) != 0) {
        v81 = 0x3f800000;
    } else {
        v81 = 0;
    }
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0xe2625733, v81);
    if ((uint8_t)sub_144f12450(v1->f0x9c_32) != 0) {
        v82 = 0x3f800000;
    } else {
        v82 = 0;
    }
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x58e7c45d, v82);
    v83 = sub_144da28f0(v1->f0x9c_32);
    if ((uint8_t)v83 == 0) {
        return v83;
    }
    v84 = (struct s_144fe3ac0_43 *)sub_14504fd40(v1);
    if (v84 == NULL) {
        v85 = 0;
    } else if ((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v84->f0x70_64)), ((struct s_14004a9e0_33 *)(v84->f0x78_64)), 5) != 0) {
        v85 = 0x3f800000;
    } else {
        v85 = 0;
    }
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x122ac9f4, v85);
    v86 = (struct s_144fe3ac0_44 *)sub_145073c10();
    v83 = sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)(v20)) + (uint64_t)this->f0x10_32 * 48)), 0x4207ece, v86->f0x70_32);
    return v83;
}
