#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047b2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/scene/scene_140a152a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14144db20.h"
#include "americas/src/sub_story/game/peds/peds_1414dc350.h"
#include "americas/src/sub_story/game/network/network_141631780.h"
#include "americas/src/sub_story/game/physics/physics_142673d10.h"
#include "americas/src/sub_story/game/physics/physics_142674610.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144ed2800.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/animation/animation_14521f250.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/renderer/renderer_145299840.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/scene/scene_145299a80.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145334d00.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/streaming/streaming_14544d0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14544d0c0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2a20.h"

int32_t class_1466ab240::vf27(int32_t a2, uint32_t a3)
{
    struct s_140a12790_32 *v1;

    v1 = (struct s_140a12790_32 *)this->f0x10_64;
    if (v1 == NULL || v1->f0xfa_8 != 1) {
        return 1;
    }
    if (__builtin_expect(!!(a2 < 0), 1)) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
    } else {
        if (a2 != 0) {
            if (__builtin_expect(!!(a2 != 1), 1)) {
                return 1;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_14499ef80(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14499c130(((struct class_1466c1a00 *)(this)));
            return 0;
        }
        if (a3 == 1) {
            sub_140a12820(this, ((struct class_1461f7650 *)(v1)));
            return 0;
        }
        if (a3 == 0) {
            sub_140a13be0(this, ((struct s_1400016d0_33 *)(v1)));
            return 0;
        }
        if (__builtin_expect(!!(a3 != 2), 0)) {
            return 0;
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_140a12820(struct class_1466ab240 *a1, struct s_140a12820_1 *a2)
{
    void *r12;
    uint128_t v1, v9, v11, v12, v14, v16, v25, v27, v28, v29, v30, v31, v32, v33, v40, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66;
    uint32_t v2, v8, v13, v17, v22, v26, v36, v41, v42, v47, v48, v49, v68;
    struct s_140a12820_32 *v3;
    struct s_140a12820_33 *v4;
    uint8_t v5, v21, v24, v53;
    float v6, v34, v35, v37;
    void *v7, *v15, *v18;
    struct s_140a12820_34 *v10;
    struct s_140a12820_35 *v19;
    uint16_t v20, v50, v51, v67, v71;
    struct s_140a12820_42 *v23;
    int32_t v38, v43, v44;
    uint64_t v39;
    struct s_140a12820_38 *v45;
    struct s_140a12820_39 *v46;
    struct s_140a12820_36 *v52;
    struct s_140a12820_40 *v69;
    struct s_140a12820_41 *v70;
    struct s_140a12820_37 *v72;
    uint8_t local_4d8[88];
    uint32_t local_480;
    uint32_t local_47c;
    uint8_t local_478[16];
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[16];
    uint8_t local_3b8[16];
    uint128_t local_3a8;
    uint128_t local_398;
    uint8_t local_388[39];
    uint8_t local_358[140];
    uint8_t local_2c8[560];

    sub_145299790(((struct class_1466c1a00 *)(a1)), 0);
    if (a1->f0x4e1_8 == 1) {
        sub_14499e820(a1, local_2c8);
        v1 = *(uint128_t *)local_2c8;
    } else {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_140a12820_32 *)sub_145299740(v2);
    if (v3 == NULL) {
        v4 = (struct s_140a12820_33 *)sub_144fe39f0(v2);
    } else {
        v5 = v3->f0x10_8;
        v4 = (struct s_140a12820_33 *)sub_144fe39f0(v2);
        if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
            VCALL(a2, 138)(a2, local_2c8, 0);
            v6 = *(float_u *)&local_2c8[8];
            VCALL(a2, 138)(a2, &local_398, 0);
            v7 = ((char *)((void *)a1)) + 1152;
            v8 = a1->f0x140_32;
            v9 = v_fsub32x4(*(uint128_t *)v7, local_398);
            v10 = (struct s_140a12820_34 *)sub_1451a56d0(((struct class_146628a10 *)(v4->f0x78_64)));
            if ((v8 >> 24) & 1 || (v10->f0xd0_32 & 0x7ff) == 528 || !(450.0f > v6)) {
                sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_2c8);
                a1->f0x490_32 = *(uint32_u *)&local_2c8[8];
            } else {
                v11 = v_fmul32x4(v9, v9);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 64.0f) {
                    sub_144faf080(((struct s_1400016d0_33 *)(a2)), local_2c8, 0);
                    sub_1452d4d40(a2, local_388, &local_468);
                    v12 = insert128(__clobbered_xmm1, as_u32((float)(int32_t)a1->f0x260_32), 0, 32);
                    v14 = *(uint128_t *)local_2c8;
                    v13 = *(uint32_u *)local_388;
                    v15 = ((char *)((void *)a1)) + 1120;
                    local_3a8 = v1;
                    VCALL(a2, 138)(a2, local_3b8, 0);
                    local_428 = v14;
                    a1->f0x490_32 = (uint32_t)sub_140a131d0(((struct s_140847270_0 *)(local_3b8)), &local_428, ((struct s_140847270_0 *)(&local_3a8)), v12, v13, ((uint64_t)(v15)), 1, 0, 1, 0);
                    VCALL(a2, 138)(a2, local_358, 0);
                    *(uint128_t *)v7 = *(uint128_t *)local_358;
                    r12 = v7;
                }
            }
            v16 = v_shuffle32x4(v1, (uint128_t)a1->f0x490_32, 0, 1, 4, 3);
            goto L_b9;
        }
    }
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_2c8);
    v17 = *(uint32_u *)&local_2c8[8];
    v16 = v_shuffle32x4(v1, (uint128_t)v17, 0, 1, 4, 3);
    a1->f0x490_32 = v17;
    if (v4 == NULL) {
        v18 = ((char *)((void *)a1)) + 1012;
        goto L_b11;
    }
L_b9:
    v19 = (struct s_140a12820_35 *)sub_144eb7510(((struct class_146628a10 *)(v4->f0x78_64)), 528);
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        v21 = (v19->f0xd0_32 & 0x1fc0000) != 0xc0000;
        v20 = a1->f0x3f4_16;
        if (((uint8_t)(((uint32_t)v20 & 0x10) >> 4) | v21) == 0) {
            if ((a1->f0x143_8 & 1) != 0) {
                v18 = ((char *)((void *)a1)) + 1012;
            } else {
                v22 = a2->f0x9c_32;
                v23 = (struct s_140a12820_42 *)sub_144e24670(v22);
                if (v23 == NULL) {
                    v18 = ((char *)((void *)a1)) + 1012;
                } else {
                    v4 = (struct s_140a12820_33 *)v23->f0x700_64;
                    if ((int32_t)v4->f0x15f0_32 < 1) {
                        v24 = 1;
                    } else {
                        v24 = (~(uint8_t)movemask32x4(v_fcmp_une32x4(v1, *(uint128_u *)(((char *)((void *)v4)) + 5456))) & 3) == 0;
                    }
                    local_438 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_438, &local_468);
                    v25 = local_468;
                    *(uint128_t *)local_478 = v16;
                    local_480 = 0;
                    *(uint32_u *)&local_478[8] = (uint32_t)(v25 >> 64);
                    if (v24 == 0) {
                        *(ptr_u *)&local_2c8[16] = local_478;
                        *(uint128_t *)local_2c8 = v25;
                        *(ptr_u *)&local_2c8[24] = &local_480;
                        v26 = a1->f0x1d4_32;
                        *(uint32_u *)&local_2c8[32] = v26;
                        *(uint8_t *)&local_2c8[38] = 0;
                        *(uint16_u *)&local_2c8[36] = 256;
                        VCALL(v4, 14)(v4, a2, local_2c8);
                        v18 = ((char *)((void *)a1)) + 1012;
                    } else {
                        v27 = v_fsub32x4(*(uint128_t *)local_478, v25);
                        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        v31 = rsqrtps(v30);
                        v32 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31);
                        v33 = v_fcmp_olt32x4(0, v30) & v_fmul32x4(v32, v27);
                        v34 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v30)) & as_u32(as_f32((uint32_t)v32) * as_f32((uint32_t)v30))) * 0.028571429f;
                        *(uint128_t *)&local_2c8[544] = *(uint128_t *)local_478;
                        v35 = a1->f0x1d4_f32;
                        *(float_u *)&local_358[136] = v35;
                        v36 = *(uint32_u *)(sub_144e24670(v22) + 4260);
                        v37 = f32_min_x86(v35, 3.4028235e38f);
                        *(uint128_t *)local_2c8 = local_468;
                        *(uint32_u *)local_358 = v36;
                        v38 = 2;
                        v39 = 4;
                        do {
                            *(float_u *)(local_4d8 + v39 + 384) = v37;
                            v40 = (uint128_t)as_u32(v34 * (float)v38);
                            *(uint128_t *)(local_4d8 + (v39 << 2) + 528) = v_fmuladd32x4(v33, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v25);
                            v38 = v38 + 1;
                            v39 = v39 + 4;
                        } while (v39 != 136);
                        VCALL(v4, 10)(v4, a2, local_2c8, local_358, 35, 1, 0, 0, 0);
                        v41 = a1->f0x1d4_32;
                        *(uint128_t *)local_388 = v25;
                        *(ptr_u *)&local_388[16] = local_478;
                        *(ptr_u *)&local_388[24] = &local_480;
                        *(uint32_u *)&local_388[32] = v41;
                        *(uint8_t *)&local_388[38] = 0;
                        *(uint16_u *)&local_388[36] = 256;
                        VCALL(v4, 14)(v4, a2, local_388);
                        sub_140a131b0(((void *)(a1->f0x10_64)), a1->f0x140_32, ((uint64_t)(&local_3d8)));
                        v42 = v4->f0x15f4_32;
                        local_3e8 = local_3d8;
                        if ((uint8_t)sub_1451b06a0(((struct s_1400016d0_33 *)(v4)), &local_3e8, local_3c8, &local_47c, 0, 1, v42 - 1, v42 + 7, 1) == 0) {
                            v18 = ((char *)((void *)a1)) + 1012;
                        } else {
                            v43 = v4->f0x15f0_32 - 1;
                            v44 = local_47c + 1;
                            sub_144ed2800(v4, (uint16_t)(v44 >= v43 ? v43 : v44));
                            v18 = ((char *)((void *)a1)) + 1012;
                        }
                    }
                }
            }
        } else if (((((uint8_t)v20 & 0x10) == 0) | v21) != 0) {
            v18 = ((char *)((void *)a1)) + 1012;
        } else {
            v45 = (struct s_140a12820_38 *)sub_144e24670(a2->f0x9c_32);
            if (v45 == NULL) {
                v18 = ((char *)((void *)a1)) + 1012;
            } else {
                v46 = (struct s_140a12820_39 *)v45->f0x700_64;
                if ((int32_t)v46->f0x15f0_32 < 1) {
                    v18 = ((char *)((void *)a1)) + 1012;
                } else {
                    sub_14038b5b0(v46);
                    v18 = ((char *)((void *)a1)) + 1012;
                }
            }
        }
    } else {
        v18 = ((char *)((void *)a1)) + 1012;
    }
L_b11:
    v47 = *(uint16_u *)v18;
    v48 = v47 & 0x10;
    v49 = (v48 >> 4) | v47;
    if ((uint16_t)(v49 & 0x11) == 1) {
        v50 = v49 | 2;
        *(uint16_u *)v18 = v50;
    } else if ((uint16_t)v48 != 0) {
        v51 = v49;
        *(uint16_u *)v18 = v51;
    }
    v52 = (struct s_140a12820_36 *)sub_144da0df0(a2->f0x9c_32);
    if (v52 == NULL) {
        v53 = 0;
    } else {
        v53 = (v52->f0x28_8 & 4) >> 2;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 1136) = v16;
    local_3f8 = v16;
    if (__builtin_expect(!!((uint8_t)sub_140a13110(a1, &local_3f8) != 0), 0)) {
        if ((a1->f0x298_8 & 0x10) != 0) {
            v54 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v55 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            local_448 = v55;
            v56 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = rsqrtps(v58);
            v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v54);
            v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = rsqrtps(v63);
            v65 = v_fcmp_olt32x4(0, v63) & v_fmul32x4(v_fmul32x4(v60, u128(0x457a0000457a0000, 0x457a0000457a0000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64));
            sub_144dc3790(&local_448, local_2c8);
            v66 = v_fadd32x4(v65, *(uint128_u *)local_2c8);
            local_458 = v55;
            sub_144dc3790(&local_458, local_2c8);
            local_408 = v_shuffle32x4(v_shuffle32x4(v66, v_select32x4(v_fcmp_olt32x4(v66, u128(0xc6e0c000c6e0c000, 0xc6e0c000c6e0c000)), u128(0xc6e0c000c6e0c000, 0xc6e0c000c6e0c000), v_select32x4(v_fcmp_olt32x4(u128(0x46e0c00046e0c000, 0x46e0c00046e0c000), v66), u128(0x46e0c00046e0c000, 0x46e0c00046e0c000), v66)), 4, 5, 2, 3), *(uint128_u *)local_2c8, 0, 1, 6, 3);
            sub_1452fe170(a1, &local_408);
        } else {
            sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
            if (__builtin_expect(!!(v53 == 0), 1)) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 0)   == 0), 1)) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                    return;
                }
                v67 = a1->f0x298_16;
                if (((uint8_t)v67 & 4) == 0) {
                    if (((uint8_t)v67 & 0x10) != 0) {
                        return;
                    }
                    if (a1->f0x18_64 == 0) {
                        v68 = v67;
                        a1->f0x298_16 = v68 | 0x10;
                        return;
                    }
                    return;
                }
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                return;
            }
            v69 = (struct s_140a12820_40 *)sub_144e24670(a2->f0x9c_32);
            if (__builtin_expect(!!(v69 != NULL), 0)) {
                v70 = (struct s_140a12820_41 *)v69->f0x700_64;
                if ((int32_t)v70->f0x15f0_32 > 0) {
                    sub_14038b5b0(v70);
                }
            }
            if (a1->f0x18_64 != 0) {
                return;
            }
            v71 = a1->f0x298_16;
            if (((uint8_t)v71 & 0x10) != 0) {
                return;
            }
            v68 = v71;
            a1->f0x298_16 = v68 | 0x10;
        }
    } else {
        v72 = (struct s_140a12820_37 *)sub_144e24670(a2->f0x9c_32);
        if (v72 != NULL) {
            v72->f0x10b4_32 = a1->f0x1d4_32;
            v72->f0x10b9_8 = 1;
        }
        if (v53 == 0 || (a1->f0x143_8 & 1) != 0) {
            local_418 = v16;
            sub_140a13a50(a1, a2, ((struct s_140008a30_3 *)(&local_418)));
        }
    }
    return;
}

int8_t sub_140a13110(struct class_1466ab240 *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v6;
    float v4, v7;
    uint128_t local_28;

    if (__builtin_expect(!!(0.0f >= a1->f0x15c_f32), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x4e1_8 != 0), 0)) {
        return 0;
    }
    sub_140a131b0(((void *)(a1->f0x10_64)), a1->f0x140_32, ((uint64_t)(&local_28)));
    v1 = v_fsub32x4(*(uint128_t *)a2, local_28);
    if ((a1->f0x3f4_8 & 0x10) == 0 || (a1->f0x298_8 & 0x20) != 0) {
        v2 = v_fmul32x4(v1, v1);
        v3 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    } else {
        v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    }
    v7 = a1->f0x15c_f32;
    return v7 * v7 > v4;
}

void sub_140a131b0(void *a1, uint32_t a2, uint64_t a3)
{
    VCALL(a1, 138)(a1, a3, (a2 >> 10) & 1); return;
}

float sub_140a131d0(struct s_140a131d0_0 *a1, void *a2, struct s_140a131d0_2 *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint128_t v1, v2, v5, v6, v8, v9, v11, v12, v13, v14, v15, v16, v18, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v50, v51,
        v52, v53, v54;
    float v3, v7, v10, v17, v19, v20, v23, v35, v55, v56;
    uint8_t v4, v21, v47;
    bool v22;
    void *v48;
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint8_t local_d8[16];

    v1 = *(uint128_t *)a1;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_f32;
    v4 = a7;
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v1, v2, __noarg, a4,   &v5);
    v6 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 2, 7);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v7 = as_f32((uint32_t)v5) + as_f32((uint32_t)a4);
        if (v7 > v3) {
            return v7;
        }
    }
    local_f4 = as_u32(v3);
    v8 = *(uint128_t *)a3;
    v9 = a3->f0x4_32;
    v10 = a3->f0x8_f32;
    v11 = v_fsub32x4(v8, v1);
    v12 = v_fmul32x4(v11, v11);
    v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = rsqrtps(v14);
    v16 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
    v17 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v16, v14)));
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v8, v9, __noarg, v16,   &v18);
    if (!(v17 > 0.001f)) {
        v19 = f32_max_x86(as_f32((uint32_t)v18) + as_f32((uint32_t)a4), v10);
    } else {
        v20 = as_f32(a5);
        v21 = a9;
        v22 = a10 != 0;
        if (v22) {
            v23 = v20 + 5.0f;
            v24 = sub_140a13a00(v1, v2, v8, v9, v23, local_f4, ((uint64_t)(&local_ec)), ((uint64_t)(&local_f0)));
            if (__builtin_expect(!!(v21 == 0), 1)) {
                v25 = 0x800000;
            } else {
                v26 = *(uint128_t *)a1;
                v27 = v_fmuladd32x4(v6, u128(0x4150000041500000, 0x4150000041500000), v26);
                v25 = sub_140a13a00(v1, v2, v27, v_shuffle32x4(v27, v27, 1, 1, 3, 3), v23, (uint32_t)(v26 >> 64), ((uint64_t)(local_d8)), ((uint64_t)(local_e8)));
            }
        } else {
            v28 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
            sub_14544d0b0(local_d8);
            v29 = v_fsub32x4(*(uint128_t *)local_d8, v28);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            sub_14544d0b0(local_e8);
            v32 = v_fsub32x4(*(uint128_t *)local_e8, v8);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v20 + 5.0f;
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
                v36 = v8;
                v8 = v1;
            } else {
                v36 = v1;
            }
            v24 = sub_14544d0c0(v36, v_shuffle32x4(v36, v36, 1, 1, 3, 3), v8, v_shuffle32x4(v8, v8, 1, 1, 3, 3), v35, ((uint64_t)(&local_ec)), ((uint64_t)(&local_f0)));
            if (__builtin_expect(!!(v21 == 0), 0)) {
                v25 = 0x800000;
            } else {
                v37 = v_fmuladd32x4(v6, u128(0x4150000041500000, 0x4150000041500000), *(uint128_u *)a1);
                sub_14544d0b0(local_d8);
                v38 = v_fsub32x4(*(uint128_t *)local_d8, v28);
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                sub_14544d0b0(local_e8);
                v41 = v_shuffle32x4(v37, v37, 1, 1, 3, 3);
                v42 = v_fsub32x4(*(uint128_t *)local_e8, v37);
                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))))) {
                    local_108 = (uint64_t)local_e8;
                    local_110 = (uint64_t)local_d8;
                    local_118 = as_u32(v35);
                    v45 = v37;
                    v37 = v1;
                    v46 = v2;
                    v2 = v41;
                    v41 = v46;
                } else {
                    local_108 = (uint64_t)local_e8;
                    local_110 = (uint64_t)local_d8;
                    local_118 = as_u32(v35);
                    v45 = v1;
                }
                v25 = sub_14544d0c0(v37, v41, v45, v2, local_118, local_110, local_108);
            }
        }
        v47 = a8;
        v48 = (void *)a6;
        if (__builtin_expect(!!(as_f32((uint32_t)v25) > as_f32((uint32_t)v24)), 1)) {
            v49 = *(uint32_u *)local_d8;
            v50 = v_shuffle32x4(v49, (uint128_t)*(uint32_u *)local_e8, 0, 4, 2, 3);
            v51 = insert128(v25, as_u32(as_f32((uint32_t)v25) + as_f32((uint32_t)a4)), 0, 32);
        } else {
            v49 = local_ec;
            v50 = v_shuffle32x4(v49, (uint128_t)local_f0, 0, 4, 2, 3);
            v51 = insert128(v24, as_u32(as_f32((uint32_t)v24) + as_f32((uint32_t)a4)), 0, 32);
        }
        v52 = v_shuffle32x4(v_shuffle32x4(v50, v51, 0, 1, 4, 3), v49, 0, 1, 2, 4);
        *(uint128_t *)v48 = v_shuffle32x4(v50, v49, 0, 1, 4, 4);
        if (__builtin_expect(!!(v47 != 0 || v22), 0)) {
            v53 = v_fsub32x4(v52, v1);
            v54 = v_fmul32x4(v53, v53);
            v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
            v56 = as_f32(rsqrtss(as_u32(v55)));
            v19 = v17 * as_f32((uint32_t)v_shuffle64x2(v53, v53, 1, 2)) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v55) & as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56) * v55)) + as_f32(local_f4);
        } else {
            v19 = as_f32((uint32_t)v_shuffle64x2(v52, v52, 1, 2));
        }
        v10 = a3->f0x8_f32;
    }
    return f32_max_x86(v19, v10);
}

void sub_140a13670(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v41;
    uint64_t v4, v37, v40, v43;
    void *v5, *v39;
    uint32_t v25, v26, v29, v30, v32, v33, v34, v35, v36, v42, v46, v47;
    uint8_t v27, v28, v31;
    float v38;
    struct s_140a13670_32 *v44;
    struct s_142673d10_0 *v45;
    bool v48;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;

    v1 = v_shuffle32x4(a3, a4, 0, 4, 2, 3);
    v2 = a5;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint64_u *)&g_1476d5b30;
    v5 = (void *)a7;
    v6 = v_shuffle32x4(a1, a2, 0, 4, 2, 3);
    v7 = v_fsub32x4(v_shuffle32x4(v1, a3, 0, 1, 4, 4), v_shuffle32x4(v6, a1, 0, 1, 4, 4));
    v8 = v_fmul32x4(v7, v7);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rsqrtps(v10);
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
    v13 = v_fmul32x4(v12, v7);
    v14 = *(uint128_t *)&g_1476d5af0;
    v15 = v_fmul32x4(v3, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v13, v13, 1, 1, 3, 3), v_fmuladd32x4(v_fneg32x4(v7), v12, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v13, 0, 1, 5, 5));
    v16 = v_eq32x4(v1, v1);
    v17 = v_add32x4((uint128_t)v4, v16);
    v18 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)*(uint64_u *)&g_1476d5b10);
    v19 = v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v_fadd32x4(v15, v1), v14), v18));
    v20 = v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v6, v_fadd32x4(v15, v14)), v18));
    v21 = v_ftosi_rtz32x4(v19);
    v22 = v_ftosi_rtz32x4(v20);
    v23 = v21 | (v_ftosi_rtz32x4(v_fsub32x4(v19, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v21, 31));
    v24 = v_umin32x4(v22 | (v_ashr32x4(v22, 31) & v_ftosi_rtz32x4(v_fsub32x4(v20, u128(0x4f0000004f000000, 0x4f0000004f000000)))), v17);
    v25 = (uint32_t)v23 < (uint32_t)v17 ? (uint32_t)v23 : (uint32_t)v17;
    v26 = (uint32_t)(v23 >> 32) < (uint32_t)(v17 >> 32) ? (uint32_t)(v23 >> 32) : (uint32_t)(v17 >> 32);
    v27 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v24, v_umin32x4(v24, v23)) ^ (uint64_t)v16));
    v28 = v27 & 1;
    v29 = v28 != 0 ? (uint32_t)v24 : v25;
    v30 = v28 == 0 ? (uint32_t)v24 : v25;
    v31 = v27 & 2;
    v32 = v31 != 0 ? (uint32_t)(v24 >> 32) : v26;
    v33 = v31 == 0 ? (uint32_t)(v24 >> 32) : v26;
    local_d4 = v32;
    if (v33 <= v32 && v30 <= v29) {
        local_d8 = v30;
        v34 = v30;
        v35 = v4 >> 32;
        v36 = v33;
        v37 = (uint32_t)v4 * v33;
        v38 = 1.1754944e-38f;
        do {
            v39 = *(ptr_u *)&g_1476d5b48;
            v40 = v34;
            do {
                if ((uint32_t)v4 <= (uint32_t)v40 || v35 <= v36) {
                    v41 = 0x800000;
                } else {
                    v42 = *(uint32_u *)(((char *)(v39)) + ((uint64_t)(uint32_t)(v37 + v40) << 2));
                    if ((~v42 & 0x3fffff) == 0) {
                        v41 = 0x800000;
                    } else {
                        v43 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_148002788)), v42)));
                        if (__builtin_expect(!!(v43 == 0), 0)) {
                            v41 = 0x800000;
                        } else {
                            v44 = ((struct s_1408aee00_32 *)(*(ptr_u *)v43));
                            if (v44 == NULL) {
                                v41 = 0x800000;
                            } else {
                                v45 = (struct s_142673d10_0 *)v44->f0x10_64;
                                if (v45 == NULL) {
                                    v41 = 0x800000;
                                } else {
                                    ((void (*)(FD_ANYARGS))sub_142673d10)(v45, a1, a2, a3, (uint32_t)a4, (uint32_t)v3, &local_cc, &local_d0,   &v41);
                                }
                            }
                        }
                    }
                }
                if (as_f32((uint32_t)v41) > v38) {
                    *(uint32_u *)a6 = local_cc;
                    v35 = *(uint32_u *)&g_1476d5b34;
                    *(uint32_u *)v5 = local_d0;
                    v38 = as_f32((uint32_t)v41);
                }
                v46 = (uint32_t)v40 + 1;
                v40 = v46;
            } while (v46 <= v29);
            v47 = v36 + 1;
            v34 = local_d8;
            v36 = v47;
            v37 = (uint32_t)v37 + (uint32_t)v4;
        } while (v36 <= local_d4);
        v48 = f32_unordered(v38, 1.1754944e-38f);
        if (f32_lessgreater(v38, 1.1754944e-38f) || v48) {
            return;
        }
    }
    if (*(uint64_u *)&g_1476d5918 == 0) {
        return;
    }
    sub_142673d10(((struct s_140109540_0 *)(&g_1476d58d0)), a1, a2, a3, (uint32_t)a4, (uint32_t)v3, a6, ((uint64_t)(v5)));
    return;
}

uint128_t sub_140a13a00(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm4;

    if (*(uint8_t *)&g_1476d5b50 != 1) {
        return insert128(xmm4, as_u32((float)*(int32_u *)&g_1499aa7c8), 0, 32);
    }
    if ((v_sgt32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), a3, 0, 1, 4, 3), a4, 0, 1, 2, 4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_142674610)(a1, a2, a3, a4, a5, a6, a7, a8)));
    }
    return 0;
}

void sub_140a13a50(struct class_1466ab240 *a1, struct s_140a13a50_1 *a2, struct s_140a13a50_2 *a3)
{
    uint32_t v1, v5;
    struct s_140a13a50_32 *v2;
    struct s_140a13a50_33 *v3;
    uint8_t v4;
    float v6, v7;
    uint8_t local_88[8];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, local_88);
    v1 = a2->f0x9c_32;
    v2 = (struct s_140a13a50_32 *)sub_145299740(v1);
    v3 = (struct s_140a13a50_33 *)sub_145148c90(v1);
    v4 = a1->f0x298_16;
    if (((v3 == NULL) | ((v4 & 4) == 0)) == 0 && v3->f0x310_64 != 0 && v3->f0x344_f32 >= 1.0f) {
        if ((v4 & 8) != 0) {
            v5 = a1->f0x27c_32;
            v2->f0x234_32 = v5;
            local_68 = *(uint128_t *)a3;
            sub_14499efb0(a2, v5, &local_68);
        } else {
            v6 = a3->f0x4_f32 - *(float_u *)&local_88[4];
            v2->f0x234_f32 = as_f32((uint32_t)as_u128(atan2f(v6, a3->f0x0_f32 - *(float_u *)local_88))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v6) & 0x40c90fdb);
            local_78 = *(uint128_t *)a3;
            sub_14499f4c0(a1, a2, &local_78);
        }
    } else {
        v7 = a3->f0x4_f32 - *(float_u *)&local_88[4];
        v2->f0x234_f32 = as_f32((uint32_t)as_u128(atan2f(v7, a3->f0x0_f32 - *(float_u *)local_88))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v7) & 0x40c90fdb);
        local_48 = *(uint128_t *)a3;
        sub_140a13d80(a1, a2, &local_48);
    }
    return;
}

void sub_140a13be0(struct class_1466ab240 *a1, struct s_140a13be0_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    struct s_144ec2da0_0 *v4;
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_145299740(a2->f0x9c_32)));
    v2 = (void *)(v1 + 104);
    *(v256_u *)(((char *)((void *)a1)) + 1016) = v_add64x4(v_shuffle64x4(zext256_64(v1), zext256_64(v1), 0, 0, 0, 0), *(v256_u *)&g_146183180);
    a1->f0x428_64 = (uint64_t)v2;
    a1->f0x418_64 = v1 + 144;
    a1->f0x420_64 = v1 + 344;
    sub_140a13ce0(((struct s_1401013c0_1 *)(v2)), 5.0f, 5.0f, 0.0f);
    if (__builtin_expect(!!((a1->f0x298_8 & 4) != 0), 0)) {
        v3 = (uint32_t)sub_1414dc350(a2->f0x9c_32);
    } else {
        v3 = 0;
    }
    sub_140a13cf0(a2, v3, 0);
    v4 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    sub_145299b70(v4, 0.0f, 0);
    sub_145299b00(v4, 0);
    sub_14047b1a0(((struct s_1404750c0_0 *)(((char *)((void *)a1)) + 672)), a2, a1->f0x3f0_32);
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_28);
    a1->f0x490_32 = *(uint32_u *)&local_28[8];
    return;
}

void sub_140a13ce0(struct s_140a13ce0_0 *a1, float a2, float a3, float a4)
{
    a1->f0x18_32 = as_u32(a2);
    a1->f0x1c_32 = as_u32(a3);
    a1->f0x20_32 = as_u32(a4);
    return;
}

void sub_140a13cf0(struct s_140a13cf0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v3;
    struct s_140a13cf0_32 *v2;
    uint8_t local_40[8];
    uint128_t local_38;

    *(uint32_u *)local_40 = 0;
    sub_144ec3e30(((struct s_140005030_32 *)(local_40)), a2);
    v1 = a1->f0x9c_32;
    local_38 = *(uint64_u *)local_40;
    sub_141631990(v1, 0xecf287500000000, &local_38, 0);
    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    v2 = (struct s_140a13cf0_32 *)sub_145057780(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (a2 != 0) {
        v3 = 0x3f800000;
    } else {
        v3 = 0;
    }
    v2->f0x344_32 = v3;
    return;
}

void sub_140a13d80(struct class_1466ab240 *a1, struct s_140a13d80_1 *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v26,
        v27, v28, v29, v30, v33, v35, v36, v37, v38;
    float v6, v7, v22, v23, v24, v25, v31, v39, v40, v41, v42, v43, v44, v45;
    bool v32;
    struct s_140a13d80_32 *v34;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = ((char *)((void *)a2)) + 112;
    local_128 = *(uint128_t *)v1;
    sub_144dc3790(&local_128, &local_c8);
    v2 = v_fsub32x4(*(uint128_t *)a3, local_c8);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_158);
    v3 = local_158;
    v4 = v_fmul32x4(v3, v3);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32(rsqrtss((uint32_t)v5));
    v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v5)), 0, 32) & insert128(v5, as_u32(f32_fma(f32_fma(-0.5f, v6 * v6 * as_f32((uint32_t)v5), 0.5f), v6, v6) * as_f32((uint32_t)v5)), 0, 32)));
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v9 = v_fmul32x4(v8, v8);
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rsqrtps(v11);
    v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
    v14 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)a2)) + 96), 0);
    v15 = v_select32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13);
    v16 = a2->f0x48_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = rcpps(v15);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v17);
    v20 = rcpps(v19);
    v21 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v22 = as_f32((uint32_t)v_select32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v19));
    v23 = v22 * v22;
    v24 = v23 * v23;
    v25 = f32_fma(v24 * v24 * v22, f32_fma(v23, f32_fma(v23, f32_fma(v23, f32_fma(v23, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v23 * v22, f32_fma(v23, f32_fma(v23, -0.142089f, 0.19993551f), -0.33333147f), as_f32((((uint32_t)v19 & 0x80000000) | 0x3fc90fdb) & (uint32_t)v21) + v22));
    v26 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
    v27 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v17)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32), insert128(v26, as_u32(as_f32((uint32_t)v26) + v25), 0, 32), insert128(0x3b3bd74a, as_u32(v25), 0, 32)));
    ((uint128_t (*)(FD_ANYARGS))sub_140a14430)(a2, __noarg, f32_max_x86(as_f32((uint32_t)(v27 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v27)) * 57.295776f,   &v28);
    local_168 = *(uint128_t *)a3;
    a1->f0x3d0_32 = v28;
    v29 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    local_138 = v29;
    local_148 = *(uint128_t *)v1;
    sub_140a148e0(a1, &local_168, &local_138, &local_148);
    v30 = local_168;
    local_e8 = v2;
    local_d8 = v30;
    sub_140a142e0(((struct s_1404750c0_0 *)(((char *)((void *)a1)) + 672)), &local_168, &local_e8, &local_d8);
    if ((a1->f0x3f4_8 & 0x10) == 0) {
        if ((a1->f0x143_8 & 1) != 0) goto L_140a140b8;
        v31 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
        v32 = f32_unordered(v31, 0.0f);
        if (!f32_lessgreater(v31, 0.0f) && !v32) goto L_140a140b8;
    }
    local_f8 = local_168;
    sub_14499fae0(a1, a2, ((struct s_140014c20_0 *)(&local_f8)));
    if (__builtin_expect(!!((a1->f0x3f4_8 & 0x10) != 0 && (a1->f0x298_8 & 2) == 0), 1)) {
        sub_1449a0330(a1, &local_168, a2);
        local_108 = local_168;
        sub_1449a0560(a1, a2, &local_108);
        goto L_140a140d3;
    }
L_140a140b8:
    local_118 = local_168;
    sub_140a145d0(a1, a2, &local_118);
L_140a140d3:
    v33 = a1->f0x1d4_32;
    if (a1->f0x4e1_8 != 1 || !(a1->f0x4a0_f32 > 0.0f)) {
        sub_140a14bf0(a1, a2, v33, &local_168);
        return;
    }
    v34 = (struct s_140a13d80_32 *)sub_144dd0bd0(a1->f0x1f0_32);
    if (v34 == NULL) {
        v35 = 0;
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v34->f0x9c_32))), &local_158);
        v36 = local_158;
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
        v40 = as_f32(rsqrtss(as_u32(v39)));
        v35 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v39), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39), 0, 32);
    }
    v41 = v7 - as_f32((uint32_t)v35);
    if (!(0.0f > v41)) {
        v42 = 0.0f;
    } else {
        v42 = as_f32(as_u32(v41 * 0.75f) & 0x7fffffff) * a1->f0x49c_f32;
    }
    v43 = a1->f0x4dc_f32;
    v44 = as_f32((uint32_t)v35) - as_f32((uint32_t)~(int32_t)-(int32_t)(v43 < 0.0f) & as_u32(f32_min_x86(10.0f, v43)));
    v45 = f32_fma(v41, 0.05882353f, -0.1764706f);
    v33 = insert128(v35, as_u32(f32_fma(v42 + v7 - v44, a1->f0x4a4_f32, v44 + as_f32((uint32_t)v_select32x4(insert128(0x3d70f0f1, (uint32_t)-(int32_t)(v45 < 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v45) * -20.0f), 0, 32))))), 0, 32);
    sub_140a14bf0(a1, a2, v33, &local_168);
    return;
}

void sub_140a142e0(struct s_140a142e0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    void *v2;
    uint8_t local_11[1];

    if (*(uint8_t *)(a1->f0x0_64 + 250) == 1) {
        v1 = *(uint128_t *)a4;
        *(uint128_t *)(((char *)((void *)a1)) + 64) = v1;
        *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a3;
        v2 = ((char *)((void *)a1)) + 16;
        *(uint128_t *)v2 = v1;
        sub_140a14330(a1, local_11);
        *(uint128_t *)a2 = *(uint128_t *)v2;
    }
    return;
}

void sub_140a14330(struct s_140a14330_0 *a1, void *a2)
{
    struct s_140a14330_32 *v1, *v3;
    uint128_t v2, v5;
    float v4;
    struct s_140a14330_33 *v6;
    int32_t v7;
    uint8_t local_2e;
    uint8_t local_2d[1];
    uint8_t local_2c[4];

    *(uint8_t *)a2 = 0;
    v1 = (struct s_140a14330_32 *)a1->f0x0_64;
    v2 = VCALL(v1, 66)(v1);
    v3 = (struct s_140a14330_32 *)a1->f0x0_64;
    v4 = as_f32((uint32_t)v2) * 4.0f * a1->f0x64_f32;
    v5 = insert128(v2, as_u32(v4 * v4), 0, 32);
    v6 = (struct s_140a14330_33 *)sub_145148c90(v3->f0x9c_32);
    if (__builtin_expect(!!(v6 != NULL && v6->f0x310_64 != 0), 0)) {
        if (v6->f0x344_f32 >= 1.0f) {
            sub_145299840(v3, v5, ((char *)((void *)a1)) + 104, 0);
            v7 = (uint32_t)sub_14047a2e0(a1, ((uint64_t)(&local_2e)));
            if (__builtin_expect(!!(v7 > -1), 0)) {
                sub_1456c2a20(a1, ((struct s_140001440_32 *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v7 << 4) + 112))), local_2e, a2, ((uint64_t)(local_2c)));
                return;
            }
            sub_140479b60(a1, a2);
            return;
        }
    }
    a1->f0x6c_32 = 0;
    sub_145299840(v3, v5, ((char *)((void *)a1)) + 104, 1);
    if (__builtin_expect(!!((int32_t)sub_14047a2e0(a1, ((uint64_t)(local_2d))) > -1), 0)) {
        sub_140479df0(a1);
    }
    return;
}

uint128_t sub_140a14430(struct s_140a14430_0 *a1, uint128_t a2, uint128_t a3)
{
    float v1, v20, v21, v22;
    struct s_140a14430_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v23;
    void *v9, *v13;
    uint128_t v10, v14, v24;
    struct s_140a14430_34 *v19;

    v1 = as_f32((uint32_t)(a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (__builtin_expect(!!(v1 >= 0.01f), 0)) {
        v2 = (struct s_140a14430_32 *)sub_144fe37f0(a1->f0x9c_32);
        v3 = v2->f0x30_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = v3 - 1;
        v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)v2->f0x38_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v4;
            v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_140a1451a;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        return 0;
                    }
                    v19 = ((struct s_1405cc510_0 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                    if (v19 == NULL) {
                        return 0;
                    }
                    v20 = v19->f0xec_f32;
                    v21 = f32_max_x86(f32_sqrt(1.0f / v20), as_f32((uint32_t)a2));
                    v22 = v21 * v21 * (as_f32((uint32_t)as_u128(sinf(v1 * 0.017453292f))) * 9.8f * v20);
                    return (uint128_t)(uint32_t)-(int32_t)(0.0f < v22) & insert128(a2, as_u32(as_f32((uint32_t)a2) * as_f32((uint32_t)a2) / v22), 0, 32);
                continue_140a1451a:
                    v23 = (v16 - 1) & v16;
                    v16 = v23;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v24 = 0;
                break;
            }
            v11 = v12 + 1;
        }
    } else {
        v24 = 0x4b189680;
    }
    return v24;
}

void sub_140a145d0(struct class_1466ab240 *a1, struct s_140a145d0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v14, v16, v18, v19, v20;
    uint64_t v7;
    float v13, v15, v17, v22;
    struct s_144ec2da0_0 *v21;
    uint128_t local_88;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    ((struct class_1461f7650 *)((struct class_1461f7650 *)a2))->vf137(&local_88, (a1->f0x140_32 >> 10) & 1);
    v7 = *(uint64_u *)atan2f;
    v8 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    v9 = v_fsub32x4(*(uint128_t *)a3, local_88);
    v10 = ((fn_t)v7)(v8, v6);
    v11 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
    v12 = ((fn_t)v7)(v11, v9);
    v13 = as_f32((uint32_t)v12) - as_f32((uint32_t)v10) + (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), u128(0x8000000080000000, 0x8000000080000000), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v11)) & 0x40c90fdb));
    v14 = insert128(v12, as_u32(v13), 0, 32);
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v16 = fmodf(v15 + v13, 6.2831855f);
    v17 = as_f32((uint32_t)v16) - v15;
    v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
    v19 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v13), v14, v18), v18);
    v20 = insert128(v19, as_u32(as_f32((uint32_t)v19) * 5.729578f), 0, 32);
    v21 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    v22 = as_f32((uint32_t)sub_145299a80(((struct s_1408ee440_0 *)(a1->f0x3f8_64)), v20));
    sub_140a147c0(v21, v_select32x4(insert128(0x40a00000, (uint32_t)-(int32_t)(5.0f < v22), 0, 32), u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), insert128(0x40a00000, as_u32(f32_min_x86(5.0f, as_f32(as_u32(v22) ^ 0x80000000))), 0, 32)), 0);
    sub_145415720(v21, v19);
    sub_140a14850(v21, 0.0f, 0);
    return;
}

void sub_140a147c0(struct s_144ec2da0_0 *a1, uint128_t a2, uint32_t a3)
{
    float v1;
    uint8_t local_60[8];
    uint128_t local_58;

    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !f32_unordered(as_f32((uint32_t)a2), 0.0f)), 0)) {
        v1 = as_f32((uint32_t)sub_1450487e0(a1));
        if (!f32_lessgreater(v1, 0.0f)) {
            if (!f32_unordered(v1, 0.0f)) {
                return;
            }
        }
    }
    *(uint32_u *)local_60 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_60)), a2);
    local_58 = *(uint64_u *)local_60;
    sub_145299a50(a1, 0xfdffbe3000000000, &local_58, a3, 0);
    return;
}

void sub_140a14850(struct s_144ec2da0_0 *a1, uint128_t a2, uint32_t a3)
{
    bool v1, v3;
    float v2;
    uint8_t local_60[8];
    uint128_t local_58;

    v1 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !v1) {
        v2 = as_f32((uint32_t)sub_145334d00(a1));
        v3 = f32_unordered(v2, 0.0f);
        if (!f32_lessgreater(v2, 0.0f) && !v3) {
            return;
        }
    }
    *(uint32_u *)local_60 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_60)), a2);
    local_58 = *(uint64_u *)local_60;
    sub_145299a50(a1, 0xcb2448c600000000, &local_58, a3, 0);
    return;
}

void sub_140a148e0(struct class_1466ab240 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v27, v28, v30, v32, v34, v35, v36, v39;
    float v26, v29, v31, v33, v37, v38;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a3;
    local_88 = *(uint128_t *)a4;
    sub_144dc3790(&local_88, &local_b8);
    if (__builtin_expect(!!((a1->f0x298_8 & 8) != 0), 0)) {
        v2 = a1->f0x27c_32;
        v3 = (uint128_t)as_u32(a1->f0x27c_f32 * 0.63661975f);
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
        v7 = v_sitof32x4(v6);
        v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
        v9 = v_fmul32x4(v8, v8);
        v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
        v11 = v6 & u128(0x100000001, 0x100000001);
        v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
        v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
        v15 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000);
        v16 = v_fmul32x4(v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000);
        v17 = v_shuffle32x4(v15, v15, 1, 0, 7, 7);
        v18 = v_fadd32x4(v16, v17);
        v19 = v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 0, 6, 5), v_fsub32x4(v17, v16), 5, 1, -1, 3);
    } else {
        v20 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v1);
    }
    v24 = local_b8;
    v25 = *(uint128_t *)a2;
    v26 = a1->f0x15c_f32;
    v27 = v_fsub32x4(v25, v24);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v26 * 6.0f;
    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v29 * v29 > v31), 0)) {
        v32 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), v19);
        local_78 = v32;
        local_a8 = v25;
        local_98 = v24;
        v33 = as_f32((uint32_t)sub_1453d28d0(&local_98, &local_78, &local_a8));
        if (v33 > 0.0f) {
            v34 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0), v32, v24), v25);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            if (v37 > 1.1920929e-7f) {
                v38 = as_f32(rsqrtss(as_u32(v37)));
                v39 = (uint128_t)as_u32(f32_min_x86(f32_sqrt(v37) * 0.5f, v26 * 0.5f) * (v38 * -0.5f * f32_fma(v38, v37 * v38, -3.0f)));
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v34, v25);
            }
        }
    }
    return;
}

void sub_140a14bf0(struct class_1466ab240 *a1, struct s_140a14bf0_1 *a2, uint128_t a3, void *a4)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v21, v79;
    struct s_140a14bf0_32 *v2;
    void *v9, *v13, *v41;
    uint128_t v10, v14, v23, v24, v25, v27, v29, v34, v35, v38, v39, v42, v43, v44, v45, v46, v48, v49,
        v50, v51, v52, v53, v54, v57, v59, v61, v63, v64, v65, v66, v67, v70, v72, v78;
    struct s_140a14bf0_33 *v19;
    float v20, v26, v30, v36, v37, v47, v55, v56, v58, v62, v68, v69, v73, v74, v75, v76, v77;
    struct s_1449a0f80_1 *v22;
    struct s_145299b70_0 *v28;
    struct s_140a14bf0_34 *v31;
    uint64_t v32;
    struct s_140a14bf0_35 *v33;
    v256_t v40;
    bool v60;
    uint8_t v71;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[64];

    v1 = a2->f0x9c_32;
    v2 = (struct s_140a14bf0_32 *)sub_144fe37f0(v1);
    v3 = v2->f0x30_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v15 != 0), 1)) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_140a14cdc;
                v18 = (v12 << 4) | v17;
                if (__builtin_expect(!!(v18 == -1), 0)) {
                    return;
                }
                v19 = ((struct s_140a14bf0_33 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                if (__builtin_expect(!!(v19 == NULL), 0)) {
                    return;
                }
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1))), local_158);
                v20 = a1->f0x3e4_f32;
                v21 = a2->f0x9c_32;
                v22 = (struct s_1449a0f80_1 *)sub_144ec2d10(v21);
                v23 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                if (__builtin_expect(!!((a1->f0x3f4_8 & 0x10) == 0), 1)) {
                    v24 = v_shuffle32x4(v_fmul32x4(v23, *(uint128_u *)local_158), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = as_f32((uint32_t)a3) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                    v27 = insert128(a3, as_u32(v26), 0, 32);
                    v28 = (struct s_145299b70_0 *)sub_144ec2d10(v21);
                    v29 = sub_145299a80(((struct s_1408ee440_0 *)(a1->f0x428_64)), v27);
                    sub_140a152a0(v28, v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < -10.0f), 0, 32), u128(0xc1200000c1200000, 0xc1200000c1200000), insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v29))), 0, 32)));
                    v30 = f32_fma(v26, -0.5f, -1.0f);
                    sub_145299b70(v28, ~insert128(0xbf000000, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32), 0);
                    return;
                }
                if (__builtin_expect(!!(a1->f0x3b0_32 == 2), 1)) {
                    v31 = (struct s_140a14bf0_34 *)a2->f0x20_64;
                    if (__builtin_expect(!!(v31 == NULL), 0)) {
                        v32 = 0;
                    } else {
                        v32 = v31->f0x60_64;
                    }
                    *(uint64_u *)local_e8 = v32;
                    v33 = (struct s_140a14bf0_35 *)sub_14144db20(local_e8);
                    v34 = *(uint128_t *)local_158;
                    v35 = v_fmul32x4(v34, v34);
                    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                    v37 = as_f32(rsqrtss(as_u32(v36)));
                    v38 = sub_145299a80(((struct s_1408ee440_0 *)(a1->f0x418_64)), (f32_min_x86(a1->f0x3b4_f32 - v33->f0x120_f32, as_f32((uint32_t)a3)) - *(float_u *)&local_158[8]) * 4.047f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36)));
                    v39 = (uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000);
                    sub_1449a0f80(a1, v22, v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < as_f32((uint32_t)v39)), 0, 32), v39, (uint128_t)as_u32(f32_min_x86(v20, as_f32((uint32_t)v38)))));
                    return;
                }
                v40 = *(v256_t *)&g_146172f60;
                *(uint32_u *)&local_e8[32] = 0x3f800000;
                *(uint128_t *)&local_e8[48] = 0;
                *(v256_u *)local_e8 = v40;
                v41 = ((char *)((void *)a2)) + 112;
                local_118 = *(uint128_t *)v41;
                sub_144dc3790(&local_118, local_f8);
                sub_144e8f840(local_148, local_f8, 7, ((struct s_142371a90_2 *)(local_e8)));
                v42 = *(uint128_t *)local_158;
                if (a1->f0x4e1_8 == 0) {
                    v43 = v19->f0x100_32;
                    v42 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0)), *(uint128_u *)local_148, v42);
                    *(uint128_t *)local_158 = v42;
                }
                v44 = *(uint128_t *)v41;
                v45 = v_shuffle32x4(v_fmul32x4(v42, v23), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                local_128 = v44;
                v47 = as_f32((uint32_t)a3) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                v48 = insert128(a3, as_u32(v47), 0, 32);
                sub_144dc3790(&local_128, &local_108);
                v49 = v_fsub32x4(*(uint128_t *)a4, local_108);
                v50 = v_fsub32x4(v49, v42);
                v51 = v_fmul32x4(v50, v50);
                v52 = (uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                v54 = rsqrtps(v53);
                v55 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53)));
                v56 = as_f32((uint32_t)v_shuffle64x2(v49, v49, 1, 2) & 0x7fffffff);
                v57 = v_select32x4(insert128(0x40a00000, (uint32_t)-(int32_t)(5.0f < v56), 0, 32), u128(0x4120000041200000, 0x4120000041200000), u128(0x47c3500047c35000, 0x47c3500047c35000));
                v58 = as_f32((uint32_t)v57) * v56;
                v59 = insert128(v57, as_u32(v58), 0, 32);
                v60 = f32_unordered(v58, 0.0f);
                if (__builtin_expect(!!(!f32_lessgreater(v58, 0.0f) && !v60), 0)) {
                    if (v55 > 0.0f) {
                        v61 = v_shuffle64x2(v50, v50, 1, 2);
                        v62 = v55;
                        goto L_b23;
                    }
                }
                if (__builtin_expect(!!(!(v55 > 0.0f)), 0)) {
                    v63 = 0;
                } else {
                    v61 = v_shuffle64x2(v50, v50, 1, 2);
                    v62 = f32_min_x86(v55, v58);
                L_b23:
                    v63 = insert128(v61, as_u32(as_f32((uint32_t)v61) / v62), 0, 32);
                }
                local_138 = v44;
                v64 = insert128(v63, as_u32(f32_max_x86(as_f32((uint32_t)v63) * 4.047f, v47)), 0, 32);
                sub_144dc3790(&local_138, local_148);
                if (((uint32_t)a1->f0x298_16 & 0x100) != 0) {
                    v64 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(*(float_u *)&local_148[8] <= (float)(int32_t)a1->f0x260_32), v48, v64);
                }
                *(uint32_u *)local_148 = v64;
                if ((uint16_t)_fdtest(local_148, local_148, v63, v59)   == 2) {
                    v64 = 0;
                }
                v65 = sub_145299a80(((struct s_1408ee440_0 *)(a1->f0x428_64)), v64);
                v66 = (uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000);
                v67 = v_select32x4(insert128(v65, (uint32_t)-(int32_t)(as_f32((uint32_t)v65) < as_f32((uint32_t)v66)), 0, 32), v66, (uint128_t)as_u32(f32_min_x86(v20, as_f32((uint32_t)v65))));
                if (a1->f0x4e1_8 == 1) {
                    v68 = a1->f0x4dc_f32;
                    if (0.0f > v47 || v68 > 0.0f) {
                        v69 = f32_fma(v47 - v68, 0.1f, 1.0f);
                        v70 = ~insert128(a3, (uint32_t)-(int32_t)(v69 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v69)), 0, 32);
                        v67 = insert128(v70, as_u32(as_f32((uint32_t)v70) * as_f32((uint32_t)v67) * a1->f0x4a8_f32), 0, 32);
                    }
                }
                sub_1449a0f80(a1, v22, v67);
                v71 = a1->f0x4e1_8;
                if (v71 != 1) {
                    v72 = insert128(0xbdcccccd, as_u32(f32_fma(v47, -0.1f, -1.0f)), 0, 32);
                } else {
                    v73 = a1->f0x4a8_f32;
                    if (!(1.0f > v73)) {
                        v74 = a1->f0x4a4_f32;
                        v75 = as_f32((uint32_t)~(int32_t)-(int32_t)(v74 < 0.0f) & as_u32(f32_min_x86(1.0f, v74) * 7.5f));
                        v77 = -2.5f - v75;
                        v76 = v75 + 2.5f;
                    } else {
                        v76 = 0.0f;
                        v77 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v73 < 0.0f), u128(0xbe19999abe19999a, 0xbe19999abe19999a), insert128(0xbf59999a, as_u32(f32_fma(f32_min_x86(1.0f, v73), -0.85f, -0.15f)), 0, 32)));
                    }
                    v78 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v73 < 0.0f), u128(0x40a0000040a00000, 0x40a0000040a00000), insert128(0x40a00000, as_u32(f32_fma(-f32_min_x86(1.0f, v73), 5.0f, 5.0f)), 0, 32));
                    v72 = insert128(v78, as_u32(as_f32((uint32_t)v78) + (v47 + v76) / v77), 0, 32);
                }
                sub_1449a1090(a1->f0x4a0_32, v71, v22, ~insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v72))), 0, 32));
                return;
            continue_140a14cdc:
                v79 = (v16 - 1) & v16;
                v16 = v79;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
