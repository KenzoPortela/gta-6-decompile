#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145489280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/control/control_140bb65d0.h"
#include "americas/src/sub_story/game/control/control_140bb65f0.h"
#include "americas/src/sub_story/game/control/control_140bb6630.h"
#include "americas/src/sub_story/game/control/control_140bb66b0.h"
#include "americas/src/sub_story/game/control/control_140bb6730.h"
#include "americas/src/sub_story/game/control/control_140bb6770.h"
#include "americas/src/sub_story/game/control/control_140bb6790.h"
#include "americas/src/sub_story/game/control/control_140bb6970.h"
#include "americas/src/sub_story/game/network/network_140d5aec0.h"
#include "americas/src/sub_story/game/audio/audio_141d02bb0.h"
#include "americas/src/sub_story/game/audio/audio_141d03830.h"
#include "americas/src/sub_story/game/audio/audio_1425974b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6410.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"
#include "americas/src/sub_story/game/control/control_145488f90.h"

void sub_145489280(void)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9, v22, v23, v24, v25, v27, v43, v45, v47, v55, v68, v69, v70, v71,
        v73, v77, v90, v93, v106;
    uint32_t v3, v13, v17, v31, v35, v48, v54, v56, v57, v59, v75, v78, v79, v80, v83, v87, v95;
    void *v8, *v10, *v12, *v16, *v18, *v26, *v28, *v30, *v34, *v36, *v60, *v66, *v67, *v72, *v74, *v84,
        *v85, *v86;
    uint16_t v11, v29;
    struct s_145489280_48 *v14;
    struct s_145489280_39 *v15;
    struct s_145489280_40 *v19;
    float v20, v21, v38, v39, v46, v49, v62, v64, v94, v96, v98, v99, v105, v108, v110, v112;
    struct s_145489280_49 *v32;
    struct s_145489280_41 *v33;
    struct s_145489280_42 *v37;
    uint8_t v40, v44, v113;
    int32_t v41, v42;
    struct s_144da31b0_0 *v50;
    struct s_144da31b0_0 *v51;
    struct s_145489280_44 *v52;
    struct s_145489280_45 *v53;
    struct s_145489280_46 *v58;
    struct s_145489280_47 *v61;
    struct s_145489280_43 *v63;
    uint128_t v65, v97, v100, v101, v102, v107, v109;
    struct s_145489280_37 *v76;
    struct s_145489280_38 *v81;
    struct s_145489280_32 *v82;
    struct s_145489280_34 *v88;
    struct s_145489280_35 *v89;
    struct s_145489280_36 *v91;
    struct s_1404a7ea0_0 *v92, *v104;
    struct s_145489280_50 *v103;
    struct s_145489280_33 *v111;
    uint8_t local_518[64];
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint8_t local_488[888];
    uint8_t local_10e[30];

    if (*(uint8_t *)&g_14aa31c56 != 1) {
        return;
    }
    v1 = sub_145110600();
    sub_144ec37c0(&local_4a8);
    v2 = sub_140bb6630();
    if (v1 != 0) {
        v3 = (uint32_t)sub_140bb66b0();
        if ((v3 | (uint32_t)v2) != 0) {
            *(uint64_u *)&local_518[56] = v1;
            if ((uint32_t)v2 != 0) {
                *(uint16_u *)&local_518[46] = (uint16_t)sub_144de76f0(&g_14aa341a0, 0, 0);
                *(uint64_u *)&local_518[48] = *(uint64_u *)&local_518[56] + 224;
                v4 = 0;
                v5 = 0;
                v6 = 0;
                do {
                    v7 = v4 << 3;
                    if (*(uint8_t *)(g_14aabf1fc + v7) == 1 && *(uint8_t *)(g_14aabf1fe + v7) == 0) {
                        v8 = (void *)g_14a9f4130 + v5;
                        v9 = v7 + (uint64_t)g_14aabf1c8;
                        if (*(uint32_u *)v8 != *(uint32_u *)v9 || *(uint32_u *)(g_14a9f4134 + v5) != *(uint32_u *)(g_14aabf1b8 + v7)) {
                            sub_14548a350(v8);
                        }
                        v10 = (void *)&g_14a9f413c + v5;
                        if (sub_144da31b0(v10) == 0) {
                            sub_1452b3070(local_488);
                            v11 = *(uint16_u *)&local_518[46];
                            *(uint8_t *)&local_10e[29] = *(uint8_t *)&local_10e[29] | 3;
                            *(uint64_u *)&local_488[880] = *(uint64_u *)&local_488[880] | ((uint64_t)1 << ((uint8_t)v6 & 0x3f));
                            v12 = *(ptr_u *)&local_518[48];
                            *(uint16_u *)&local_10e[8] = v11;
                            *(uint128_t *)local_488 = *(uint128_t *)(v12 + v4);
                            sub_140bb6790(&g_14a9ecd60, 0xde1e017c, v10, local_488);
                            if (sub_144da31b0(v10) != 0) {
                                v13 = *(uint32_u *)(g_14aabf1b8 + v7);
                                *(uint32_u *)v8 = *(uint32_u *)v9;
                                *(uint32_u *)(g_14a9f4138 + v5) = v6;
                                *(uint32_u *)(g_14a9f4134 + v5) = v13;
                                v14 = (struct s_145489280_48 *)sub_144da31b0(v10);
                                sub_140bb6770(v14->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
                            }
                            sub_144de1380(local_10e);
                        }
                        v15 = (struct s_145489280_39 *)sub_144da31b0(v10);
                        if (v15 != NULL) {
                            v16 = *(ptr_u *)&g_14ab73aa0;
                            v17 = *(uint32_u *)&g_14ab73a8c;
                            v18 = (void *)(v15->f0xd4_16 * v17 + *(uint64_u *)(v16 + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0));
                            local_4b8 = *(uint128_t *)(*(uint64_u *)&local_518[48] + v4);
                            sub_145020110(v18, &local_4b8, 1);
                            v19 = (struct s_145489280_40 *)sub_144da31b0(v10);
                            v20 = *(float_u *)(g_14aabf1f0 + v7);
                            v21 = as_f32((as_u32(v20) & 0x7fffff) | 0x3f800000);
                            sub_144e63040(v19->f0xd4_16 * v17 + *(uint64_u *)(v16 + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v20), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v21, f32_fma(v21, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v20) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                        }
                    } else {
                        sub_14548a350(g_14a9f4130 + v5);
                    }
                    v4 = v4 + 16;
                    v5 = v5 + 20;
                    v6 = v6 + 1;
                } while (v5 != 120);
                *(uint64_u *)&local_518[48] = *(uint64_u *)&local_518[56] + 320;
                v22 = 0;
                v23 = 0;
                v24 = 0;
                do {
                    v25 = v22 << 3;
                    if (*(uint8_t *)(g_14aabf4fc + v25) == 1 && *(uint8_t *)(g_14aabf4fe + v25) == 0) {
                        v26 = (void *)g_14a9f41a8 + v23;
                        v27 = v25 + (uint64_t)g_14aabf4c8;
                        if (*(uint32_u *)v26 != *(uint32_u *)v27 || *(uint32_u *)(g_14a9f41ac + v23) != *(uint32_u *)(g_14aabf4b8 + v25)) {
                            sub_14548a350(v26);
                        }
                        v28 = (void *)&g_14a9f41b4 + v23;
                        if (sub_144da31b0(v28) == 0) {
                            sub_1452b3070(local_488);
                            v29 = *(uint16_u *)&local_518[46];
                            *(uint8_t *)&local_10e[29] = *(uint8_t *)&local_10e[29] | 3;
                            *(uint64_u *)&local_488[880] = *(uint64_u *)&local_488[880] | ((uint64_t)64 << ((uint8_t)v24 & 0x3f));
                            v30 = *(ptr_u *)&local_518[48];
                            *(uint16_u *)&local_10e[8] = v29;
                            *(uint128_t *)local_488 = *(uint128_t *)(v30 + v22);
                            sub_140bb6790(&g_14a9ecd60, 0xde1e017c, v28, local_488);
                            if (sub_144da31b0(v28) != 0) {
                                v31 = *(uint32_u *)(g_14aabf4b8 + v25);
                                *(uint32_u *)v26 = *(uint32_u *)v27;
                                *(uint32_u *)(g_14a9f41b0 + v23) = v24 + 6;
                                *(uint32_u *)(g_14a9f41ac + v23) = v31;
                                v32 = (struct s_145489280_49 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v28, __noarg);
                                sub_140bb6770(v32->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v32->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
                            }
                            sub_144de1380(local_10e);
                        }
                        v33 = (struct s_145489280_41 *)sub_144da31b0(v28);
                        if (v33 != NULL) {
                            v34 = *(ptr_u *)&g_14ab73aa0;
                            v35 = *(uint32_u *)&g_14ab73a8c;
                            v36 = (void *)(v33->f0xd4_16 * v35 + *(uint64_u *)(v34 + (uint64_t)v33->f0x7e_8 * 0x8ad0 + 0x8ac0));
                            local_4c8 = *(uint128_t *)(*(uint64_u *)&local_518[48] + v22);
                            sub_145020110(v36, &local_4c8, 1);
                            v37 = (struct s_145489280_42 *)sub_144da31b0(v28);
                            v38 = *(float_u *)(g_14aabf4f0 + v25);
                            v39 = as_f32((as_u32(v38) & 0x7fffff) | 0x3f800000);
                            sub_144e63040(v37->f0xd4_16 * v35 + *(uint64_u *)(v34 + (uint64_t)v37->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v38), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v39, f32_fma(v39, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v38) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                        }
                    } else {
                        sub_14548a350(g_14a9f41a8 + v23);
                    }
                    v22 = v22 + 16;
                    v23 = v23 + 20;
                    v24 = v24 + 1;
                } while (v23 != 120);
                v1 = (uint64_t)&g_14aab7e80;
            } else {
                sub_14548a350(g_14a9f4130);
                sub_14548a350(&g_14a9f4144);
                sub_14548a350(&g_14a9f4158);
                sub_14548a350(&g_14a9f416c);
                sub_14548a350(&g_14a9f4180);
                sub_14548a350(&g_14a9f4194);
                sub_14548a350(g_14a9f41a8);
                sub_14548a350(&g_14a9f41bc);
                sub_14548a350(&g_14a9f41d0);
                sub_14548a350(&g_14a9f41e4);
                sub_14548a350(&g_14a9f41f8);
                sub_14548a350(&g_14a9f420c);
            }
            if (v3 == 0) {
                sub_14548a350(g_14a9f4018);
                sub_14548a350(&g_14a9f402c);
                sub_14548a350(&g_14a9f4040);
                sub_14548a350(&g_14a9f4054);
                sub_14548a350(&g_14a9f4068);
                sub_14548a350(&g_14a9f407c);
                sub_14548a350(&g_14a9f4090);
                sub_14548a350(&g_14a9f40a4);
                sub_14548a350(&g_14a9f40b8);
                sub_14548a350(&g_14a9f40cc);
                sub_14548a350(&g_14a9f40e0);
                sub_14548a350(&g_14a9f40f4);
                sub_14548a350(&g_14a9f4108);
                sub_14548a350(&g_14a9f411c);
                v40 = 0;
                *(uint8_t *)&g_14aac0692 = v40;
                return;
            }
            *(uint16_u *)&local_518[48] = (uint16_t)sub_144de76f0(&g_14aa341a0, 1, 0);
            if (((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(&g_14a9f4114, 1, 0)   != 0) {
                v41 = *(uint32_u *)&g_14a9f4110;
                if (v41 >= 0 && *(uint32_u *)g_14aac05bc != (uint32_t)v41 && *(uint32_u *)&g_14aac05d4 != (uint32_t)v41) {
                    sub_14548a350(&g_14a9f4108);
                }
            }
            if (sub_144da31b0(&g_14a9f4128) != 0) {
                v42 = *(uint32_u *)&g_14a9f4124;
                if (v42 >= 0 && *(uint32_u *)g_14aac05bc != (uint32_t)v42 && *(uint32_u *)&g_14aac05d4 != (uint32_t)v42) {
                    sub_14548a350(&g_14a9f411c);
                }
            }
            v43 = 0;
            v44 = 1;
            for (;;) {
                v45 = v43 * 24;
                v46 = *(float_u *)(g_14aac05b8 + v45);
                v47 = v45 + (uint64_t)g_14aac05bc;
                v48 = *(uint32_u *)v47;
                if ((uint8_t)sub_140bb65d0(v46, v48) == 0) goto continue_b10;
                v49 = v46 * *(float_u *)(g_149e713a4 + ((uint64_t)*(uint8_t *)&g_149e713b0 << 2));
                if (v48 == *(uint32_u *)&g_14a9f4110) {
                    if (sub_144da31b0(&g_14a9f4114) != 0) {
                        v50 = (struct s_144da31b0_0 *)&g_14a9f4114;
                        goto L_b72;
                    }
                }
                if (v48 == *(uint32_u *)&g_14a9f4124) {
                    if (sub_144da31b0(&g_14a9f4128) != 0) {
                        v50 = (struct s_144da31b0_0 *)&g_14a9f4128;
                        goto L_b72;
                    }
                }
                if (*(uint32_u *)&g_14a9f4108 != *(uint32_u *)g_14aabf7c8 || *(uint32_u *)&g_14a9f410c != *(uint32_u *)g_14aabf7b8) {
                    sub_14548a350(&g_14a9f4108);
                }
                if (sub_144da31b0(&g_14a9f4114) != 0) {
                    if (*(uint32_u *)&g_14a9f411c != *(uint32_u *)&g_14aabf848 || *(uint32_u *)&g_14a9f4120 != *(uint32_u *)&g_14aabf838) {
                        sub_14548a350(&g_14a9f411c);
                    }
                    if (sub_144da31b0(&g_14a9f4128) != 0) goto continue_b10;
                    v51 = (struct s_144da31b0_0 *)&g_14a9f4128;
                    v52 = (struct s_145489280_44 *)&g_14aabf800;
                    v53 = (struct s_145489280_45 *)&g_14a9f411c;
                } else {
                    v51 = (struct s_144da31b0_0 *)&g_14a9f4114;
                    v52 = (struct s_145489280_44 *)&g_14aabf780;
                    v53 = (struct s_145489280_45 *)&g_14a9f4108;
                }
                sub_1452b3070(local_488);
                v54 = *(uint32_u *)v47;
                *(uint8_t *)&local_10e[29] = *(uint8_t *)&local_10e[29] | 3;
                v55 = (uint64_t)local_518 + ((uint64_t)(v54 >> 6) << 3) + 1024;
                *(uint64_u *)v55 = *(uint64_u *)v55 | ((uint64_t)1 << ((uint8_t)v54 & 0x3f));
                *(uint16_u *)&local_10e[8] = *(uint16_u *)&local_518[48];
                sub_140bb6790(&g_14a9ecd60, 0x384ed709, v51, local_488);
                if (sub_144da31b0(v51) != 0) {
                    v56 = v52->f0x48_32;
                    v57 = v52->f0x38_32;
                    v53->f0x8_32 = *(uint32_u *)v47;
                    v53->f0x0_32 = v56;
                    v53->f0x4_32 = v57;
                    v58 = (struct s_145489280_46 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v51, (uint8_t)v56);
                    v59 = *(uint32_u *)&g_14ab73a8c;
                    v60 = *(ptr_u *)&g_14ab73aa0;
                    sub_140bb6770(v58->f0xd4_16 * v59 + *(uint64_u *)(v60 + (uint64_t)v58->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
                    v61 = (struct s_145489280_47 *)sub_144da31b0(v51);
                    v62 = as_f32((as_u32(v49) & 0x7fffff) | 0x3f800000);
                    sub_144e63040(v61->f0xd4_16 * v59 + *(uint64_u *)(v60 + (uint64_t)v61->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v49 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v62, f32_fma(v62, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v49) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                }
                sub_144de1380(local_10e);
                goto continue_b10;
            L_b72:
                v63 = (struct s_145489280_43 *)sub_144da31b0(v50);
                v64 = as_f32((as_u32(v49) & 0x7fffff) | 0x3f800000);
                sub_144e63040(v63->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v63->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v49), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v64, f32_fma(v64, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v49) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
            continue_b10:
                if ((v44 & 1) != 0) {
                    v43 = 1;
                    v44 = 0;
                } else {
                    break;
                }
            }
            v65 = local_4a8;
            v66 = *(ptr_u *)&local_518[56];
            *(uint64_u *)&local_518[56] = 0;
            v67 = v66 + 32;
            v68 = 0;
            v69 = 0;
            v70 = 0;
            do {
                v71 = v68 << 3;
                if (*(uint8_t *)(g_14aabf7fc + v71) != 1 || *(uint8_t *)(g_14aabf7fe + v71) != 0) {
                    sub_14548a350(g_14a9f4018 + v69);
                } else {
                    v72 = (void *)g_14a9f4018 + v69;
                    v73 = v71 + (uint64_t)g_14aabf7c8;
                    if (*(uint32_u *)v72 != *(uint32_u *)v73 || *(uint32_u *)(g_14a9f401c + v69) != *(uint32_u *)(g_14aabf7b8 + v71)) {
                        sub_14548a350(v72);
                    }
                    v74 = (void *)&g_14a9f4024 + v69;
                    if (sub_144da31b0(v74) == 0) {
                        v75 = *(uint32_u *)v73;
                        if (v75 <= 9) {
                            if (((uint32_t)716 >> (v75 & 0x1f)) & 1) {
                                if ((uint8_t)sub_145391f90(v75) == 0) {
                                    v76 = NULL;
                                } else {
                                    v77 = v71 + (uint64_t)g_14aabf7a0;
                                    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)v77, *(uint16_u *)(g_14aabf7a2 + v71)) == 0) {
                                        v76 = NULL;
                                    } else {
                                        v76 = (struct s_145489280_37 *)sub_140221da0();
                                        if (v76 != NULL) {
                                            sub_140222100(v76, 0, 20.0f, 0, 500);
                                            local_498 = *(uint128_t *)(v67 + v68);
                                            sub_1451c5ee0(v76, &local_498);
                                            v76->f0xbd9_8 = v76->f0xbd9_8 | 8;
                                            sub_140221e90(v76, *(uint32_u *)v77);
                                            v76->f0xbd7_8 = v76->f0xbd7_8 | 0xa;
                                            v76->f0xbd5_8 = 4;
                                        }
                                    }
                                }
                                sub_1452b3070(local_488);
                                *(uint8_t *)&local_10e[29] = *(uint8_t *)&local_10e[29] | 3;
                                *(uint64_u *)&local_488[880] = *(uint64_u *)&local_488[880] | ((uint64_t)1 << ((uint8_t)v70 & 0x3f));
                                *(uint16_u *)&local_10e[8] = *(uint16_u *)&local_518[48];
                                *(ptr_u *)&local_488[744] = v76;
                                v78 = *(uint32_u *)v73 - 2;
                                *(uint128_t *)local_488 = *(uint128_t *)(v67 + v68);
                                if (v78 <= 7 && ((uint32_t)147 >> (v78 & 0x1f)) & 1) {
                                    sub_1452b3020(local_488, *(uint32_u *)(g_146683f68 + ((uint64_t)v78 << 2)));
                                }
                                sub_140bb6790(&g_14a9ecd60, 0x2b80f135, v74, local_488);
                                if (sub_144da31b0(v74) != 0) {
                                    v79 = *(uint32_u *)(g_14aabf7a0 + v71);
                                    v80 = *(uint32_u *)v73;
                                    *(uint32_u *)(g_14a9f4020 + v69) = v70;
                                    *(uint32_u *)(g_14a9f401c + v69) = v79;
                                    *(uint32_u *)v72 = v80;
                                    v81 = (struct s_145489280_38 *)sub_144da31b0(v74);
                                    sub_140bb6770(v81->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v81->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
                                }
                                sub_144de1380(local_10e);
                            }
                        }
                    }
                    v82 = (struct s_145489280_32 *)sub_144da31b0(v74);
                    if (v82 == NULL) goto continue_b24;
                    v83 = *(uint32_u *)&g_14ab73a8c;
                    v84 = v67 + v68;
                    v85 = *(ptr_u *)&g_14ab73aa0;
                    v86 = (void *)(v82->f0xd4_16 * v83 + *(uint64_u *)(v85 + (uint64_t)v82->f0x7e_8 * 0x8ad0 + 0x8ac0));
                    local_4d8 = *(uint128_t *)v84;
                    sub_145020110(v86, &local_4d8, 1);
                    v87 = *(uint32_u *)v73;
                    if (v87 == 3) {
                        v88 = *(ptr_u *)&g_14ab760c8;
                        if (v88 != NULL) {
                            v89 = (struct s_145489280_35 *)sub_14506c3d0(v88->f0x9c_32);
                            if (v89 != NULL) {
                                v90 = sub_1453f62a0(v89->f0x120_8);
                                v91 = (struct s_145489280_36 *)sub_144da31b0(v74);
                                v92 = (struct s_1404a7ea0_0 *)(v83 * v91->f0xd4_16 + *(uint64_u *)(v85 + (uint64_t)v91->f0x7e_8 * 0x8ad0 + 0x8ac0));
                                v93 = (uint8_t)v90 != 0 ? (uint32_t)0xd3e1ed6b : 0x77c60e28;
                                sub_1404a7ea0(v92, v93);
                                v94 = *(float_u *)(g_149e713a4 + ((uint64_t)*(uint8_t *)&g_149e713b0 << 2));
                                v95 = *(uint32_u *)v73;
                                goto L_b21;
                            }
                        }
                        v96 = *(float_u *)(g_14aabf7f0 + v71);
                        ((void (*)(FD_ANYARGS))sub_140bb6730)(  &v97);
                        v98 = as_f32((uint32_t)v97);
                        v99 = v96 * v98;
                        goto L_b23;
                    }
                    if (v87 == 7) {
                        v100 = v_fsub32x4(v65, *(uint128_u *)v84);
                        v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                        v103 = (struct s_145489280_50 *)sub_144da31b0(v74);
                        v104 = (struct s_1404a7ea0_0 *)(v83 * v103->f0xd4_16 + *(uint64_u *)(v85 + (uint64_t)v103->f0x7e_8 * 0x8ad0 + 0x8ac0));
                        v105 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)));
                        *(uint64_u *)&local_518[56] = !(9.0f > v105) ? (uint32_t)*(uint8_t *)&local_518[56] : 1;
                        v106 = 9.0f > v105 ? (uint32_t)0xd3e1ed6b : 0x77c60e28;
                        sub_1404a7ea0(v104, v106);
                        v94 = *(float_u *)(g_149e713a4 + ((uint64_t)*(uint8_t *)&g_149e713b0 << 2));
                        v95 = *(uint32_u *)v73;
                    } else {
                        v94 = 1.0f;
                        v95 = v87;
                    }
                L_b21:
                    v99 = v94 * *(float_u *)(g_14aabf7f0 + v71);
                    if (v95 == 2) {
                        ((void (*)(FD_ANYARGS))sub_140bb65f0)(  &v107);
                        v108 = as_f32((uint32_t)v107);
                        v99 = v99 * v108;
                    } else if (v95 == 3) {
                        ((void (*)(FD_ANYARGS))sub_140bb6730)(  &v109);
                        v110 = as_f32((uint32_t)v109);
                        v99 = v99 * v110;
                    }
                L_b23:
                    v111 = (struct s_145489280_33 *)sub_144da31b0(v74);
                    v112 = as_f32((as_u32(v99) & 0x7fffff) | 0x3f800000);
                    sub_144e63040(v111->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v111->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v99 + -1e-5f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v112, f32_fma(v112, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v99) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                }
            continue_b24:
                v68 = v68 + 16;
                v69 = v69 + 20;
                v70 = v70 + 1;
            } while (v69 != 240);
            v113 = *(uint64_u *)&local_518[56];
            v40 = v113 & 1;
            *(uint8_t *)&g_14aac0692 = v40;
            return;
        }
    }
    sub_140bb6970(&g_14a9ecd60);
    v40 = 0;
    *(uint8_t *)&g_14aac0692 = v40;
    return;
}

uint64_t sub_14548a350(struct s_14548a350_0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 12);
    if (v1 != NULL) {
        v1 = (struct s_1409519a0_0 *)sub_1409519a0(v1, 1, 0x7585d45d);
    }
    sub_144e3af40((void *)a1 + 4);
    a1->f0x8_32 = 0xffffffff;
    return (uint64_t)v1;
}
