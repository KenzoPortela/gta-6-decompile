#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"
#include "americas/src/sub_story/game/peds/peds_1408dbc10.h"
#include "americas/src/sub_story/game/peds/peds_140962fb0.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d767e0.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147520.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408f50.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/network/network_1416de6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14467ad60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14467b2b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/task/ai_144efb3a0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/network/network_14512aa90.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d680.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46800.h"

int32_t sub_141146400(struct class_14665f830 *a1, struct s_141146400_1 *a2, struct s_140082c90_2 *a3)
{
    uint8_t v1;
    struct s_141146400_32 *v2;
    struct class_146673230 *v3;
    struct s_141146400_33 *v4;
    void *v5;

    v1 = (uint8_t)sub_141146670(a1, a2, a3);
    if (v1 == 0) {
        if ((uint8_t)sub_1411464f0(a1, a2, a3) == 0) {
            return 0;
        }
    }
    v2 = (struct s_141146400_32 *)sub_141169b70(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140cd9b90(v2->f0x8_64, a3) == 0) {
        if ((uint8_t)sub_14570d680(v2, a3) == 0) {
            return 0;
        }
    }
    if (v1 == 0) {
        sub_145a46800(v2, 0, 0);
        return 0;
    }
    v3 = (struct class_146673230 *)sub_14467ad60(a2, a3);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_141146400_33 *)sub_144da10f0(a2->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)v4->f0x658_64;
    VCALL(v5, 8)(v5, v3, 1);
    VCALL(&v4->f0x640_64, 5)((void *)v4 + 1600);
    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
}

int32_t sub_1411464f0(struct class_14665f830 *a1, struct s_1411464f0_1 *a2, struct s_140082c90_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v2, v4, v9, v11, v13, v14;
    float v3, v5;
    struct s_1411464f0_32 *v6;
    struct s_140081940_0 *v7;
    struct s_1411464f0_33 *v8;
    struct s_1411464f0_34 *v10;
    int32_t v12;
    uint32_t v15;

    if ((uint8_t)sub_144ef6160(a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140081040(a2, a3) != 0) {
        return 0;
    }
    v1 = sub_144da10f0(a2->f0x9c_32);
    if (v1 == 0) {
        v2 = __clobbered_rdx;
        v3 = 0.0f;
    } else if ((uint32_t)sub_144e92640(v1 + 288, 358) == -1) {
        v2 = 358;
        v3 = 0.0f;
    } else {
        v4 = sub_140082c90(a2, 107, a3);
        if ((uint32_t)v4 == 0) {
            v2 = __clobbered_rdx;
            v3 = 0.0f;
        } else {
            v3 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0((uint32_t)v4) * 0.001f;
            v2 = __clobbered_rdx;
        }
    }
    v5 = *(float_u *)(g_149e40474 + ((uint64_t)(sub_14512aa90(a2, v2, __noarg, __noarg) != 0) << 2));
    v6 = (struct s_1411464f0_32 *)sub_144ef6380(a2->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_140081940_0 *)v6->f0x40_64;
        if (v7 != NULL) {
            v8 = (struct s_1411464f0_33 *)sub_140081940(v7, a3, 0);
            if (v8 == NULL) {
                return 0;
            }
            v9 = sub_144fd53c0();
            if (v5 > v3 + (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0(v8->f0xc4_32, (uint32_t)v9)) {
                return 0;
            }
            rbp = 0;
        }
    }
    if (v5 > v3 + a1->f0xd8_f32) {
        return 0;
    }
    v10 = (struct s_1411464f0_34 *)sub_144da10f0(a2->f0x9c_32);
    v11 = (rbp & 0xffffffffffffff00) | 1;
    if (v10 == NULL || (int8_t)v10->f0x3c3_8 > -1) {
        return v11;
    }
    v12 = v10->f0x3b8_32;
    if (v12 < 1) {
        return v11;
    }
    v13 = (int64_t)v12 - 1;
    v14 = 0;
    for (;;) {
        v15 = (uint32_t)*(uint16_u *)((void *)v10 + (v14 << 2) + 850) << 16;
        v11 = (v11 & 0xffffffffffffff00) | (uint8_t)(v15 != 0x9f0000);
        if (v15 == 0x9f0000) {
            return v11;
        }
        if (v13 != v14) {
            v14 = v14 + 1;
        } else {
            break;
        }
    }
    return v11;
}

int32_t sub_141146670(struct class_14665f830 *a1, struct s_141146670_1 *a2, struct s_141146670_2 *a3)
{
    uint32_t v1, v4, v9, v28, v33, v42;
    uint64_t v2, v11, v19, v21, v32, v36, v40, v41;
    void *v3, *v13, *v27;
    struct s_141146670_32 *v5;
    uint8_t v6, v10, v30;
    struct s_141146670_33 *v7;
    struct s_1452cd0d0_0 *v8;
    struct s_141146670_35 *v12;
    uint128_t v14, v15, v22, v23;
    float v16, v17;
    int32_t v18, v35, v39;
    struct s_141146670_38 *v20;
    struct s_141146670_36 *v24;
    struct s_140081940_0 *v25;
    struct s_144f01450_0 *v26;
    struct s_141146670_39 *v29;
    struct s_141146670_37 *v31;
    struct s_141146670_40 *v34;
    struct s_141146670_41 *v37;
    struct s_141146670_42 *v38;
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((int8_t)a1->f0x35c_8 < 0) {
        return 0;
    }
    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144efb370(v1) != 0) {
        return 0;
    }
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 146) & 8) != 0 || (*(uint8_t *)(v2 + 286) & 8) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144ef6160(a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144f474e0(a2->f0x9c_32, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141146c30(a2, 1) == 0) {
        return 0;
    }
    v3 = (void *)a2 + 112;
    local_78 = *(uint128_t *)v3;
    if ((uint8_t)sub_1411472d0(&local_78, a3) != 0) {
        return 0;
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_141146670_32 *)sub_144edb7b0(v4);
    v6 = 1;
    if (v5 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_141146670_33 *)v5->f0x1888_64;
        if (v7 != NULL) {
            if (v7->f0x1c98_32 == 1) {
                if ((uint8_t)sub_145268800(a2) != 0) {
                    return 0;
                }
                v6 = 0;
            } else {
                v6 = 0;
            }
        }
    }
    v8 = (struct s_1452cd0d0_0 *)sub_145311f50(v4);
    if (v8 == NULL) {
        v9 = v4;
        v10 = 0;
    } else if (sub_1404c2c70(v8) == (uint64_t)a3) {
        v10 = (uint8_t)sub_141147520(a3, 0);
        v9 = a2->f0x9c_32;
    } else {
        v9 = v4;
        v10 = 0;
    }
    v11 = sub_144dd7510(v9);
    if (v10 != 0 || v11 != 0) {
        if (v11 != 0) goto L_b24;
    } else {
        if ((uint8_t)sub_144efb3a0(v9, 0) == 0) {
            return 0;
        }
        v12 = (struct s_141146670_35 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v9) + 1616), 343);
        if (v12 != NULL) {
            if (!(v12->f0x5cc_f32 >= *(float_u *)&g_149e44724)) {
                return 0;
            }
        }
    }
    v13 = (void *)a3 + 112;
    local_88 = *(uint128_t *)v13;
    sub_144dc3790(&local_88, local_e8);
    local_98 = *(uint128_t *)v3;
    sub_144dc3790(&local_98, &local_68);
    v14 = v_fsub32x4(*(uint128_t *)local_e8, local_68);
    v15 = v_fmul32x4(v14, v14);
    v16 = *(float_u *)&g_149e4046c;
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    if (v16 * v16 > v17) {
        if (((v10 ^ 1) | v6) != 0) {
            return 0;
        }
        v18 = v7->f0x1c98_32;
        *(uint64_u *)&local_e8[24] = v18;
        if (v18 < 1) {
            return 0;
        }
        local_f0 = (uint64_t)v7 + 5336;
        v19 = 0;
        do {
            if (v19 >= v7->f0x1c98_32) goto continue_b48;
            v20 = (struct s_141146670_38 *)sub_144f3a220(*(uint32_u *)local_f0);
            if ((((void *)v20 == a2) | (v20 == NULL)) != 0) goto continue_b48;
            if ((uint8_t)sub_144ef6160(v20) == 0) goto continue_b48;
            v21 = sub_144e23940(v20->f0x9c_32);
            if ((uint8_t)sub_145125400(v20, (uint32_t)v21) != 0) goto continue_b48;
            if (sub_144dd7510(v20->f0x9c_32) != 0) goto continue_b48;
            local_b8 = *(uint128_t *)((void *)v20 + 112);
            sub_144dc3790(&local_b8, local_e8);
            local_c8 = *(uint128_t *)v13;
            sub_144dc3790(&local_c8, &local_a8);
            v22 = v_fsub32x4(*(uint128_t *)local_e8, local_a8);
            v23 = v_fmul32x4(v22, v22);
            if (v17 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                v9 = a2->f0x9c_32;
                goto L_b24;
            }
        continue_b48:
            local_f0 = local_f0 + 40;
            v19 = v19 + 1;
        } while (*(uint64_u *)&local_e8[24] != v19);
        return 0;
    }
L_b24:
    v24 = (struct s_141146670_36 *)sub_144ef6380(v9);
    if (v24 == NULL) {
        return 0;
    }
    v25 = (struct s_140081940_0 *)v24->f0x40_64;
    if (v25 == NULL) {
        return 0;
    }
    if (sub_140081940(v25, a3, 0) == 0) {
        return 0;
    }
    if ((a1->f0x342_8 & 0x40) != 0) {
        v26 = (struct s_144f01450_0 *)sub_144f013e0(a2->f0x9c_32);
        if (v26 != NULL) {
            if (sub_144f01450(v26) != 0) {
                return 0;
            }
        }
    }
    if (v10 == 0) {
        v27 = NULL;
    } else {
        v28 = a3->f0x9c_32;
        if (sub_144dd7510(v28) == 0) {
            v29 = (struct s_141146670_39 *)sub_144d9f7c0(v28);
            if (v29 == NULL) {
                v30 = sub_144dd7510(a2->f0x9c_32) == 0;
            } else if (v29->f0x14a0_f32 >= 1.501f) {
                v30 = 0;
            } else {
                v30 = sub_144dd7510(a2->f0x9c_32) == 0;
            }
            if ((uint8_t)sub_140d14120(a2) != 0) {
                v30 = (uint8_t)sub_140fe6160(a2) != 0 ? (uint32_t)v30 : 1;
            }
        } else {
            v31 = (struct s_141146670_37 *)a1->f0x20_64;
            v30 = 1;
            if (((v31 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v31->f0xd0_32 & 0x7ff) == 398) {
                v32 = sub_14467b2b0(v31->f0x10_64, a3);
                v30 = (uint8_t)v32 ^ 1;
            }
        }
        v33 = a3->f0x9c_32;
        v34 = (struct s_141146670_40 *)sub_144f68b80(v33);
        if (v34 == NULL || v34->f0xccbe_8 != 0) {
            if (sub_1407d4540(v33) != (uint64_t)a2) {
                v27 = NULL;
                goto L_b60;
            }
            if ((v6 | v30) != 0) {
                v27 = NULL;
            } else {
                v35 = v7->f0x1c98_32;
                if (v35 < 1) {
                    v27 = NULL;
                } else {
                    v27 = (void *)v7 + 5320;
                    v36 = 0;
                    do {
                        if (v36 >= v7->f0x1c98_32) goto continue_b70;
                        v37 = (struct s_141146670_41 *)sub_144f3a220(*(uint32_u *)(v27 + v36 * 40 + 16));
                        if ((((void *)v37 == a2) | (v37 == NULL)) != 0) goto continue_b70;
                        if ((uint8_t)sub_144ef6160(v37) == 0) goto continue_b70;
                        v38 = (struct s_141146670_42 *)sub_144da10f0(v37->f0x9c_32);
                        if (v38 == NULL || (v38->f0x3c2_8 & 4) == 0) goto continue_b70;
                        v39 = v38->f0x3b8_32;
                        if (v39 < 1) goto continue_b70;
                        v40 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v38 + (v40 << 2) + 850) << 16 == 0x520000) {
                                return 0;
                            }
                            v40 = v40 + 1;
                        } while ((uint64_t)v39 != v40);
                    continue_b70:
                        v36 = v36 + 1;
                    } while (v36 != (uint64_t)v35);
                }
            }
        } else {
            if ((uint8_t)sub_1416deaf0(a2, v33) == 0) {
                v27 = NULL;
                goto L_b60;
            }
            v27 = NULL;
        }
        if (v30 != 0) {
            return 0;
        }
    }
L_b60:
    v41 = sub_144da10f0(a2->f0x9c_32);
    if (v41 != 0) {
        v42 = ((uint64_t)v27 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144e92640(v41 + 288, 451) == -1);
        return v42;
    }
    return 0;
}

int32_t sub_141146c30(struct s_141146c30_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4;
    struct s_141146c30_34 *v2;
    uint64_t v5, v9, v10;
    struct s_141146c30_35 *v6;
    struct s_145315c50_0 *v7;
    void *v8;
    uint8_t local_a8[114];

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141146c30_34 *)sub_144f3a1d0(v1);
    if (v2 == NULL) {
        if (a2 == 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v3 = v1;
    } else {
        v4 = v2->f0x18a0_32;
        v5 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v4, (uint32_t)v5) < 0x240c8400) {
            if (2.0f > as_f32((uint32_t)sub_1452da5b0((uint32_t)v5, v4))) {
                return 0;
            }
        }
        v6 = (struct s_141146c30_35 *)sub_1450e1520(v1);
        if (v6 != NULL) {
            v7 = (struct s_145315c50_0 *)v6->f0x90_64;
            if ((uint8_t)sub_145315c50(v7) != 0 && v6->f0x88_64 != (uint64_t)v7) {
                return 0;
            }
        }
        *(uint32_u *)local_a8 = 0xb4d24e38;
        *(uint64_u *)&local_a8[96] = 0;
        *(uint64_u *)&local_a8[104] = 0x600000000;
        *(uint128_u *)&local_a8[16] = 0;
        *(uint32_u *)&local_a8[32] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = (void *)v2 + 1928;
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint8_t *)&local_a8[112] = 0;
        }
        *(uint8_t *)&local_a8[113] = 0;
        *(uint64_u *)&local_a8[8] = sub_1411111c0(0xb4d24e38);
        v9 = sub_141146e00(v8, local_a8);
        if ((a2 & (uint8_t)v9) != 1) {
            return v9;
        }
        v3 = a1->f0x9c_32;
    }
    v10 = sub_144ef6110(v3);
    if (v10 != 0) {
        if ((*(uint8_t *)(sub_144ef6100(v10) + 9) & 0x10) != 0) {
            return sub_140d76ee0(a1);
        }
    }
    if ((uint8_t)sub_144ef6160(a1) != 0) {
        return sub_140d76ee0(a1);
    }
    return 0;
}

int32_t sub_141146e00(struct s_141146e20_0 *a1, struct s_141146e20_1 *a2)
{
    uint8_t local_4[4];

    return sub_141146e20(a1, a2, local_4);
}

int32_t sub_141146e20(struct s_141146e20_0 *a1, struct s_141146e20_1 *a2, void *a3)
{
    struct s_141146e20_33 *v1;
    uint32_t v2, v3;
    bool v4;
    uint64_t local_148;
    uint8_t local_140[258];

    *(uint32_u *)a3 = 5;
    v1 = (struct s_141146e20_33 *)sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8));
    if (a1->f0x10d_8 != 1) {
        v2 = 0;
    } else {
        if (v1 == NULL) {
            return 0;
        }
        if (a1->f0x10c_8 == 0) {
            return 0;
        }
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            return 0;
        }
        if (a2->f0x8_64 == 0) {
            return 0;
        }
        *(uint16_u *)local_140 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_140[72] = 0;
        *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_140[112] = 0;
        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_140, 0, v1);
        local_148 = (uint64_t)a1;
        sub_141146fb0(local_140, &local_148);
        if ((uint8_t)sub_141146fc0(a1, a2, local_140) == 0) {
            v3 = 1;
            v2 = 0;
        } else {
            if (a1->f0xf8_32 - 1 >= 5) {
                v3 = 0;
                v2 = 1;
                *(uint32_u *)a3 = v3;
                return v2;
            }
            if ((uint8_t)sub_1411470a0(a1, a2->f0x0_32, a2->f0x8_64, local_140) != 0) {
                v3 = 2;
                v2 = 1;
            } else if ((uint8_t)sub_141147080(*(uint64_u *)(a2->f0x8_64 + 16), local_140) != 0) {
                v3 = 3;
                v2 = 1;
            } else {
                v4 = a1->f0x8_32 == a2->f0x0_32;
                v3 = (uint32_t)v4 ^ 5;
                v2 = v4;
            }
        }
        *(uint32_u *)a3 = v3;
    }
    return v2;
}

void sub_141146fb0(struct s_141146fb0_0 *a1, uint64_t a2)
{
    a1->f0xa0_64 = a2;
    return;
}

int32_t sub_141146fc0(void *a1, struct s_141146fc0_1 *a2, struct s_144e6e530_1 *a3)
{
    uint64_t v1;
    uint32_t v2, v4, v6;
    struct s_141146fc0_34 *v3;
    struct class_146600350 *v5;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 8);
    v2 = *(uint32_u *)(sub_1403503d0(v1) + 156);
    v3 = (struct s_141146fc0_34 *)sub_144dd7540(v2);
    if (v3 != NULL && (v3->f0x10_8 & 0x20) != 0 && v3->f0x898_64 != 0) {
        return 0;
    }
    v4 = *(uint32_u *)(sub_1403503d0(v1) + 156);
    if ((uint8_t)sub_144f8be40(v4, 0, 0) != 0) {
        return 0;
    }
    v5 = *(ptr_u *)a2->f0x8_64;
    if (v5 != NULL) {
        if ((uint8_t)sub_14519fae0(v5, a3) == 0) {
            return 0;
        }
    }
    v6 = a2->f0x0_32;
    if (v6 == 0x32bbf212) {
        if (a2->f0x18_32 == 0 && a2->f0x1c_32 != 1) {
            return 0;
        }
    } else if (v6 == 0xaa6165ef) {
        if ((uint8_t)sub_141147100(*(uint64_u *)a1) == 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_141147080(struct class_146600350 *a1, struct s_144e6e530_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_14519fae0(a1, a2);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1411470a0(struct s_1411470a0_0 *a1, uint32_t a2, struct s_1411470a0_2 *a3, struct s_144e6e530_1 *a4)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct class_146600350 *v3;

    v1 = a1->f0xf8_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (((a1->f0x8_32 != a2) & (v1 - 1 < 2)) != 0) {
        return v2;
    }
    if (v1 != 5 || (a1->f0x111_8 & 4) == 0) {
        v3 = (struct class_146600350 *)a3->f0x8_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_14519fae0(v3, a4) != 0) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_141147100(struct s_141147100_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v17;
    void *v3;
    struct s_141147260_0 *v5;
    struct s_141147100_32 *v6;
    struct s_141147100_33 *v7;
    struct s_141147100_34 *v8;
    struct s_141147100_35 *v9, *v11;
    bool v10;
    struct s_141147100_36 *v12;
    struct s_14141a350_0 *v13;
    struct s_141147100_37 *v14;
    struct s_141147100_38 *v15;
    struct s_141147100_39 *v16;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x18a4_32;
    v3 = (void *)(v1 + 156);
    v4 = *(uint32_u *)v3;
    v5 = (struct s_141147260_0 *)sub_14526f770(v4);
    if (v5 != NULL) {
        if ((uint8_t)sub_141147260(v5) == 0) {
            return 0;
        }
    }
    v6 = (struct s_141147100_32 *)sub_144dd7540(v4);
    if (v6 != NULL && (v6->f0x10_8 & 0x20) != 0 && v6->f0x898_64 != 0) {
        return 0;
    }
    v7 = (struct s_141147100_33 *)sub_144f3a100(a1, 0, 0);
    if (v7 != NULL) {
        v8 = (struct s_141147100_34 *)v7->f0x28_64;
        if (v8 != NULL && v8->f0x4_32 == 9) {
            return 0;
        }
    }
    v9 = (struct s_141147100_35 *)sub_1450e1520(*(uint32_u *)v3);
    v10 = v9 == NULL;
    if (v10) {
        v11 = v9;
    } else {
        v12 = (struct s_141147100_36 *)v9->f0x90_64;
        if (v12 == NULL) {
            v13 = NULL;
        } else {
            v14 = (struct s_141147100_37 *)v12->f0x20_64;
            if (v14 == NULL) {
                v13 = NULL;
            } else {
                v13 = (struct s_14141a350_0 *)v14->f0x28_64;
            }
        }
        if ((uint8_t)sub_14141a350(v13) == 0) {
            return 0;
        }
        v11 = (struct s_141147100_35 *)v9->f0x88_64;
        if (v11 != NULL) {
            v15 = (struct s_141147100_38 *)v11->f0x20_64;
            if (v15 != NULL) {
                v16 = (struct s_141147100_39 *)v15->f0x28_64;
                if (v16 != NULL && (void *)v11 != v12) {
                    v11 = (struct s_141147100_35 *)sub_14141a350(v16);
                    if ((uint8_t)(uint64_t)v11 != 0) {
                        return 0;
                    }
                    if (v16->f0x118_16 != 0) {
                        v11 = *(ptr_u *)v16->f0x110_64;
                        if (v11 != NULL) {
                            v17 = *(uint32_u *)(v11->f0x10_64 + 28) & 0xfffffffe;
                            if (v17 == 2) {
                                return 0;
                            }
                            v11 = (struct s_141147100_35 *)(uint64_t)v17;
                        }
                    }
                }
            }
        }
    }
    if (v2 == 0) {
        return 1;
    }
    v11 = (struct s_141147100_35 *)sub_144dc06c0(v2);
    if (!v10 && (uint32_t)(uint64_t)v11 <= 2999) {
        v11 = (struct s_141147100_35 *)sub_145315c50(v9->f0x88_64);
        if ((uint8_t)(uint64_t)v11 != 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_141147260(struct s_141147260_0 *a1)
{
    struct s_141147260_32 *v1;
    uint32_t v2;
    float v3, v5;
    bool v4, v6;

    v1 = (struct s_141147260_32 *)sub_145451d80(a1);
    if (v1 != NULL && (v1->f0x33_8 & 0x20) != 0) {
        return 0;
    }
    if (a1->f0x1ca8_64 != 0) {
        v2 = *(uint32_u *)&g_14abbef40 + 5000;
        if (a1->f0x1cc0_32 >= v2) {
            v1 = (struct s_141147260_32 *)(uint64_t)v2;
            return 1;
        }
        return 0;
    }
    v3 = a1->f0x1cb4_f32;
    v4 = f32_unordered(v3, 3.4028235e38f);
    if (!f32_lessgreater(v3, 3.4028235e38f) && !v4) {
        v5 = a1->f0x1cb8_f32;
        v6 = f32_unordered(v5, 3.4028235e38f);
        if (!f32_lessgreater(v5, 3.4028235e38f) && !v6) {
            return 1;
        }
    }
    v2 = *(uint32_u *)&g_14abbef40 + 5000;
    if (a1->f0x1cc0_32 >= v2) {
        v1 = (struct s_141147260_32 *)(uint64_t)v2;
        return 1;
    }
    return 0;
}

int8_t sub_1411472d0(void *a1, struct s_1411472d0_1 *a2)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24;
    uint32_t v2;
    struct s_1411472d0_32 *v3;
    struct s_1411472d0_33 *v4;
    struct s_1411472d0_34 *v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint128_t *)a1;
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52860(v2) == 0) {
        return 0;
    }
    v3 = (struct s_1411472d0_32 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return 1;
    }
    v4 = (struct s_1411472d0_33 *)v3->f0x10b0_64;
    if (v4 == NULL) {
        return 1;
    }
    v5 = (struct s_1411472d0_34 *)sub_144da6540(v2);
    if (v5 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1411472d0_32 *)v5->f0x10a8_64;
    }
    if (v4->f0x4e0_64 == 0 || v3->f0xcb2_8 < 64) {
        return 0;
    }
    local_68 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_68, &local_48);
    v6 = *(uint128_t *)((void *)v4 + 4208);
    local_78 = v1;
    sub_144dc3790(&local_78, &local_58);
    v7 = local_48;
    v8 = v_fsub32x4(local_58, v7);
    v9 = v_fsub32x4(v6, v7);
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v8, v9), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v16 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v17 = rsqrtps(v16);
    v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v20 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19);
    v21 = rsqrtps(v20);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
    v23 = v_fmul32x4(v18, v18);
    v24 = v_fmuladd32x4(v_fmul32x4(v23, v23), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    if ((v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v_select32x4(v18, v_fmuladd32x4(v_fneg32x4(v24), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v22, v24))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    return 1;
}
