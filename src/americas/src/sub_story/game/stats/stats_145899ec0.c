#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145899ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140639b30.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/network/network_141513d90.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/task/ai_141734430.h"
#include "americas/src/sub_story/game/weapons/weapons_141baa270.h"
#include "americas/src/sub_story/game/audio/audio_141baa290.h"
#include "americas/src/sub_story/game/scene/scene_141baa490.h"
#include "americas/src/sub_story/game/stats/stats_141baa840.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14589a4e0.h"

void sub_145899ec0(struct class_1463c9130 *a1, void *a2, struct s_145899ec0_2 *a3, void *a4)
{
    uint8_t v1, v3, v6, v10, v19, v20, v31, v34;
    bool v2;
    uint32_t v4, v5, v9, v14, v15, v16, v23, v27, v29, v32, v33;
    uint64_t v7, v8, v11, v12, v28;
    struct s_145899ec0_35 *v13;
    void *v17, *v24, *v25, *v26;
    struct s_145899ec0_36 *v18;
    struct s_145899ec0_37 *v21, *v22;
    struct s_145899ec0_38 *v30;
    uint8_t local_65;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a2 = 0;
    }
    v1 = (uint8_t)sub_141baa290(a3);
    if (v1 != 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 0x80;
    }
    local_60 = (uint64_t)a2;
    local_65 = v1;
    v2 = a4 == NULL;
    if (v2) {
        v3 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 19))(a4)   != 0) {
        v3 = 0;
    } else {
        v4 = (sub_14589a280(a4, 0x9f44b5b) << 1) + 0x2710;
        v3 = (uint8_t)sub_144f982f0(v4);
    }
    v5 = a3->f0x9c_32;
    v6 = (uint8_t)sub_141734430(v5) | v3;
    if (v6 == 1) {
        v7 = local_60 + 1;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
    }
    v8 = sub_1412c6f40(v5);
    v9 = a1->f0x378_32;
    v10 = (uint8_t)v8 ^ 1;
    if (v9 == 0x1ffff) {
        v11 = v9;
        v12 = v5;
    } else {
        v13 = *(ptr_u *)&g_14abbe2e8;
        v14 = v9 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) {
            v11 = v9;
            v12 = v5;
        } else {
            v16 = v9 & 0xfffe0000;
            if ((v15 & 0x7fe0000) != v16) {
                v11 = v16;
                v12 = v5;
            } else {
                v12 = v13->f0x0_64;
                if (v12 != 0) {
                    v17 = (void *)(v12 + v14 * v13->f0x8_32);
                    v18 = (struct s_145899ec0_36 *)sub_144fbbe70(*(uint32_u *)(v17 + 156));
                    if (v18 == NULL) {
                        local_64 = 0;
                        v19 = 1;
                        v20 = 0;
                    } else {
                        v21 = (struct s_145899ec0_37 *)v18->f0x40_64;
                        if (v21->f0x20_16 != 1) {
                            local_64 = 0;
                        } else {
                            if ((uint8_t)v8 == 0) {
                                v21 = (struct s_145899ec0_37 *)sub_1415140c0(v18, 1);
                                v10 = (uint8_t)(uint64_t)v21;
                            }
                            if ((a1->f0x4fa_8 & 8) != 0) {
                                local_64 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
                            } else if ((a1->f0x500_8 & 0x40) != 0) {
                                local_64 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
                            } else {
                                v22 = (struct s_145899ec0_37 *)v18->f0x40_64;
                                if ((v22->f0x36_8 & 0x20) != 0) {
                                    local_64 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                                } else {
                                    local_64 = 0;
                                }
                            }
                        }
                        v23 = a1->f0x500_32;
                        if ((v23 >> 16) & 1) {
                            v24 = (void *)local_60;
                            *(uint8_t *)v24 = *(uint8_t *)v24 | 8;
                        }
                        if ((v23 >> 10) & 1) {
                            v25 = (void *)local_60;
                            *(uint8_t *)v25 = *(uint8_t *)v25 | 0x20;
                        }
                        if ((v23 & 0x80080) != 0) {
                            v26 = (void *)local_60;
                            *(uint8_t *)v26 = *(uint8_t *)v26 | 0x10;
                        }
                        v27 = *(uint32_u *)(v18->f0x40_64 + 56);
                        if ((v27 >> 14) & 1) {
                            v10 = 1;
                            v19 = 0;
                        } else if ((uint8_t)sub_144e238f0(a3->f0x9c_32) != 0) {
                            v28 = sub_1451a5a90(a3);
                            v19 = 1;
                            if ((uint8_t)v28 != 0) {
                                v10 = 1;
                                v19 = 0;
                            }
                        } else {
                            v10 = 1;
                            v19 = 0;
                        }
                        if ((v27 >> 10) & 1) {
                            v19 = v19 | (v10 ^ 1);
                            v20 = 1;
                        } else {
                            v20 = 0;
                        }
                    }
                    v29 = ((uint64_t)v17 & 0xffffffffffffff00) | local_65;
                    if ((uint8_t)sub_14589a2b0(a3, v17, v29, v6) != 0) {
                        v30 = (struct s_145899ec0_38 *)local_60;
                        v30->f0x0_8 = v30->f0x0_8 | 0x40;
                        goto L_b31;
                    }
                    v30 = (struct s_145899ec0_38 *)local_60;
                    goto L_b31;
                }
                v11 = v16;
            }
        }
    }
    v19 = 1;
    if (v2) {
        local_64 = 0;
        v30 = (struct s_145899ec0_38 *)local_60;
        v29 = (v12 & 0xffffffffffffff00) | local_65;
        v20 = 0;
    } else {
        local_64 = ((uint32_t (*)(FD_ANYARGS))VCALL(a4, 19))(a4, v11);
        v30 = (struct s_145899ec0_38 *)local_60;
        v29 = (v12 & 0xffffffffffffff00) | local_65;
        v20 = 0;
    }
L_b31:
    if (v10 != 0) {
        v30->f0x1_8 = v30->f0x1_8 | 4;
    }
    if (v19 != 0) {
        v30->f0x1_8 = v30->f0x1_8 | 8;
    }
    if ((a1->f0x500_8 & 8) != 0) {
        v30->f0x0_8 = v30->f0x0_8 | 1;
    }
    sub_141baa270(&local_58);
    sub_141baa490(a1, &local_58, 0);
    v31 = local_58;
    if (v31 == 0) {
        v32 = 2;
        v30->f0x0_32 = v30->f0x0_32 | v32;
    } else if (v31 == 3) {
        v33 = 4;
        v30->f0x0_32 = v30->f0x0_32 | v33;
    }
    if ((uint8_t)v29 == 0 && (((a1->f0x501_8 & 2) == 0) & (v20 ^ 1)) != 0) {
        v34 = 0;
    } else {
        v30->f0x1_8 = v30->f0x1_8 | 0x10;
        v34 = 1;
    }
    if ((uint8_t)sub_1412c7460(a3->f0x9c_32, a4) != 0) {
        if (((uint8_t)local_64 | v34) != 0) {
            v30->f0x1_8 = v30->f0x1_8 | 2;
        }
    }
    return;
}

int32_t sub_14589a280(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t local_10[8];

    sub_141baa3d0(a1 + 84, local_10, a2);
    if (*(uint8_t *)local_10 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&local_10[4];
    }
    return v1;
}

int32_t sub_14589a2b0(struct s_14589a2b0_0 *a1, struct s_14589a2b0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v3, v4;
    struct s_14589a2b0_32 *v2;
    struct s_14589a390_2 *v5;
    uint32_t v6;
    uint64_t local_50;
    uint128_t local_48;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a3;
    v2 = (struct s_14589a2b0_32 *)sub_144fbbe70(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144ef6280(a1->f0x9c_32);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 138) & 4) != 0 || (*(uint8_t *)(v3 + 278) & 4) != 0) {
            return 0;
        }
    }
    if ((*(uint8_t *)(v2->f0x40_64 + 58) & 0x20) != 0) {
        return 0;
    }
    local_50 = 0;
    v4 = sub_140687ea0(a1, &local_50);
    v5 = (struct s_14589a390_2 *)local_50;
    if (((v5 != NULL) & (uint8_t)v4) != 1) {
        return 0;
    }
    v6 = a1->f0x9c_32;
    local_48 = *(uint128_t *)((void *)a1 + 112);
    if ((uint8_t)sub_14589a390(&local_48, v6, v5, a2) != 0) {
        if ((*(uint8_t *)(v2->f0x40_64 + 58) & 0x40) != 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
        return (v1 & 0xffffffffffffff00) | (((uint8_t)a3 | a4) ^ 1);
    }
    return 0;
}

int8_t sub_14589a390(void *a1, uint32_t a2, struct s_14589a390_2 *a3, struct s_14589a390_3 *a4)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    bool v2;
    uint64_t v3;
    struct s_145310bd0_0 *v4;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a1;
    v2 = (uint8_t)sub_1452cd3a0(a3->f0x9c_32) != 0;
    if (!v2) {
        v3 = sub_14589a4e0(a2, a3);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    v4 = (struct s_145310bd0_0 *)sub_144fbbe70(a4->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    local_88 = v1;
    sub_144dc3790(&local_88, &local_b8);
    local_98 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_98, &local_c8);
    v5 = local_b8;
    local_58 = local_c8;
    local_68 = v5;
    v3 = sub_141baa840(v4, &local_68, &local_58);
    if ((uint8_t)v3 == 0) {
        local_a8 = *(uint128_t *)((void *)a4 + 112);
        sub_144dc3790(&local_a8, &local_78);
        v6 = local_c8;
        v7 = local_78;
        v8 = v_fsub32x4(v7, v6);
        v9 = v_fmul32x4(v8, v8);
        v10 = local_b8;
        v11 = v_fsub32x4(v7, v10);
        v12 = v_fmul32x4(v11, v11);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
            if (!v2) {
                return 1;
            }
            v13 = v_fsub32x4(v10, v6);
            v14 = v_fmul32x4(v13, v13);
            if (!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
                return 1;
            }
        }
    }
    return 0;
}
