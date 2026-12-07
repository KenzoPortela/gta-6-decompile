#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_1400c0340.h"
#include "americas/src/sub_story/game/network/network_1400f9c20.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/animation/animation_142056490.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/system/system_144ec11b0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f991c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7740.h"
#include "americas/src/sub_story/game/audio/audio_1450f8030.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_145246990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1400f9050(struct s_1400f9050_0 *a1, struct s_1400f9050_1 *a2)
{
    uint32_t v1, v3, v6, v7, v17, v19, v23, v29, v32, v38;
    struct s_1400f9050_33 *v2;
    struct s_1400f9050_1 *v4;
    struct s_1400f9050_44 *v5;
    struct s_1400f9050_34 *v8, *v9;
    uint128_t v10, v11, v12, v33, v36, v37;
    struct s_1400f9050_35 *v13;
    uint64_t v14, v27, v30, v31;
    uint8_t v15, v25, v26, v28, v35;
    bool v16;
    struct s_1400f9050_46 *v18;
    struct s_1400f9050_37 *v20;
    struct s_1400f9050_49 *v21;
    struct s_1400f9050_43 *v22;
    struct s_1400f9050_38 *v24;
    struct s_1400f9050_47 *v34;
    uint128_t local_d8;
    uint8_t local_c8[20];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1400f9050_33 *)sub_144f03110(v1);
    if (v2 != NULL) {
        v3 = v2->f0x50_32;
        if (v3 == 0x1ffff) {
            v4 = NULL;
        } else {
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = NULL;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = NULL;
            } else {
                v4 = (struct s_1400f9050_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
            }
        }
        a2 = v4 != NULL ? v4 : a2;
        v8 = (struct s_1400f9050_34 *)sub_14296bb30(v2->f0x8_64);
        if (v8 == NULL) {
            v9 = NULL;
        } else if ((uint8_t)sub_144e23920(v8->f0x9c_32) != 0) {
            v9 = NULL;
        } else {
            local_88 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_88, &local_68);
            local_98 = *(uint128_t *)((void *)v8 + 112);
            sub_144dc3790(&local_98, &local_78);
            v10 = v_fsub32x4(local_78, local_68);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v9 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? v8 : NULL;
        }
    } else {
        v9 = NULL;
    }
    v13 = (struct s_1400f9050_35 *)sub_144fa1860(v1);
    if (sub_145226dc0(v1) != 0) {
        v14 = sub_144e238f0(v1);
        v15 = (uint8_t)v14 ^ 1;
    } else {
        v15 = 0;
    }
    v16 = v13 != NULL;
    if (v16) {
        v17 = v13->f0x10d0_32;
    } else {
        v17 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            local_d8 = 0;
        } else {
            sub_1455db994();
            v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_d8 = 0;
            if (v18->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_d8 = 0;
    }
    *(uint8_t *)&local_c8[16] = 0;
    *(uint128_t *)local_c8 = 0;
    v19 = a2->f0x9c_32;
    v20 = (struct s_1400f9050_37 *)sub_144f991c0(v19);
    if (v20 != NULL) {
        if (v20->f0x4_32 == 1 || v20->f0x8_32 == 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                a1->f0x0_32 = 0;
                a1->f0x4_64 = 0;
                a1->f0x10_64 = 0;
                a1->f0x18_32 = 0;
                v22 = (void *)a1 + 44;
                goto L_b53;
            }
            a1->f0x0_32 = 0;
            a1->f0x4_64 = 0;
            a1->f0x10_64 = 0;
            a1->f0x18_32 = 0;
            *(uint128_u *)((void *)a1 + 28) = local_d8;
            v22 = (void *)a1 + 44;
            goto L_b34;
        }
    }
    if (v15 != 0) {
        v23 = 512;
    } else {
        v23 = 0;
    }
    if (v17 != 0) {
        if (v17 != 2) goto L_1400f9149;
    } else {
        v24 = (struct s_1400f9050_38 *)sub_144e591d0(v19);
        if (v24 == NULL) {
            v25 = 0;
        } else {
            v25 = v24->f0x121_8;
        }
        if (v25 == 0 && (a2->f0xe8_32 & 0x380000) != 0x180000) goto L_1400f9149;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        a1->f0x0_32 = 0;
        a1->f0x4_64 = 0;
        a1->f0x10_64 = 0;
        a1->f0x18_32 = v23;
        *(uint128_u *)((void *)a1 + 28) = local_d8;
        v22 = (void *)a1 + 44;
        goto L_b34;
    }
    sub_1455db994();
    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    a1->f0x0_32 = 0;
    a1->f0x4_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = v23;
    v22 = (void *)a1 + 44;
L_b53:
    v26 = v21->f0x8_8;
    *(uint128_u *)((void *)a1 + 28) = local_d8;
    if (v26 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(0);
    }
L_b34:
    a1->f0x44_32 = 0;
    *(uint128_u *)v22 = 0;
    v22->f0xd_64 = 0;
    return;
L_1400f9149:
    if (v16) {
        v27 = sub_144dc06c0(v13->f0x10e4_32);
        if ((uint32_t)v27 < *(uint32_u *)&g_147bb9710) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v28 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                a1->f0x0_32 = v13->f0x10f0_32;
                *(uint128_u *)&a1->f0x4_64 = *(uint128_u *)&v13->f0x10f4_64;
                a1->f0x14_32 = v13->f0x1104_32;
                *(uint128_u *)&a1->f0x18_32 = *(uint128_u *)&v13->f0x1108_32;
                a1->f0x28_32 = v13->f0x1118_32;
                if (v28 == 0) {
                    sub_1455db994();
                }
            } else {
                a1->f0x0_32 = v13->f0x10f0_32;
                *(uint128_u *)&a1->f0x4_64 = *(uint128_u *)&v13->f0x10f4_64;
                a1->f0x14_32 = v13->f0x1104_32;
                *(uint128_u *)&a1->f0x18_32 = *(uint128_u *)&v13->f0x1108_32;
                a1->f0x28_32 = v13->f0x1118_32;
            }
            a1->f0x2c_32 = v13->f0x111c_32;
            *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)v13 + 4384);
            a1->f0x40_64 = v13->f0x1130_64;
            return;
        }
    }
    sub_1400f9670(local_58, a2, v9);
    v29 = *(uint32_u *)local_58;
    v30 = *(uint64_u *)&local_58[4];
    v31 = *(uint64_u *)&local_58[16];
    local_a8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_a8, local_c8);
    v32 = (sub_144da10f0(a2->f0x9c_32) == 0) | v29;
    if (v16) {
        v13->f0x10f0_32 = v32;
        v13->f0x10f4_64 = v30;
        v13->f0x1100_64 = v31;
        v13->f0x1108_32 = v23;
        *(uint128_u *)((void *)v13 + 4364) = local_d8;
        v13->f0x111c_32 = 0;
        *(uint128_t *)((void *)v13 + 4384) = *(uint128_t *)local_c8;
        v13->f0x1130_32 = *(uint32_u *)&local_c8[16];
        v13->f0x1134_32 = 0;
        v13->f0x10e4_32 = *(uint32_u *)&g_14abbef40;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v33 = local_d8;
        v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        a1->f0x0_32 = v32;
        a1->f0x4_64 = v30;
        a1->f0x10_64 = v31;
        a1->f0x18_32 = v23;
        v35 = v34->f0x8_8;
        *(uint128_u *)((void *)a1 + 28) = v33;
        if (v35 == 0) {
            sub_1455db994();
        }
    } else {
        v36 = local_d8;
        a1->f0x0_32 = v32;
        a1->f0x4_64 = v30;
        a1->f0x10_64 = v31;
        a1->f0x18_32 = v23;
        *(uint128_u *)((void *)a1 + 28) = v36;
    }
    v37 = *(uint128_t *)local_c8;
    v38 = *(uint32_u *)&local_c8[16];
    a1->f0x2c_32 = 0;
    a1->f0x40_32 = v38;
    *(uint128_t *)((void *)a1 + 48) = v37;
    a1->f0x44_32 = 0;
    return;
}

void sub_1400f9670(struct s_1400f9670_0 *a1, struct s_1400f9670_1 *a2, void *a3)
{
    uint32_t v1, v5, v8;
    struct s_1400f9670_34 *v2;
    uint64_t v3;
    struct s_1400f9670_35 *v4;
    struct s_1400f9670_36 *v6;
    struct s_1400f9670_38 *v7;
    uint32_t local_20;
    uint32_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_1400f9780(&local_1c, a2, a3);
    a1->f0x0_32 = local_1c;
    v1 = a2->f0x9c_32;
    a1->f0x4_32 = *(uint32_u *)sub_144f94120(v1);
    v2 = (struct s_1400f9670_34 *)a2->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    a1->f0x10_64 = v3;
    v4 = (struct s_1400f9670_35 *)sub_144fc04a0(v1);
    if (v4 != NULL) {
        sub_140019da0(v4->f0x14_32, &local_20);
        v5 = local_20;
    } else {
        v6 = (struct s_1400f9670_36 *)sub_144f94160(v1);
        if (v6 != NULL) {
            v5 = v6->f0x90_32;
            a1->f0x8_32 = v5;
            return;
        }
        v7 = (struct s_1400f9670_38 *)sub_142056490(v2->f0x5c_32);
        if (v7 == NULL) {
            v5 = 0;
            a1->f0x8_32 = v5;
            return;
        }
        v8 = v7->f0x218_32;
        if (v8 == 0) {
            v5 = 0;
            a1->f0x8_32 = v5;
            return;
        }
        v6 = (struct s_1400f9670_36 *)sub_1401a3430(v8);
        if (v6 == NULL) {
            v5 = 0;
            a1->f0x8_32 = v5;
            return;
        }
        v5 = v6->f0x90_32;
    }
    a1->f0x8_32 = v5;
    return;
}

void sub_1400f9780(void *a1, struct s_1400f9bc0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v25;
    uint32_t v2, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v30, v31, v32;
    struct s_1400f9780_34 *v3;
    v256_t v12, v13, v26;
    void *v27;
    uint128_t v28, v29;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_bc;
    uint8_t local_b8[4];
    uint8_t local_b4[4];
    uint8_t local_b0[4];
    uint8_t local_ac[4];
    uint8_t local_a8[4];
    uint8_t local_a4[4];
    uint32_t local_a0;
    uint8_t local_9c[36];
    uint8_t local_78[32];

    sub_1400f9bc0(local_78, a2, a3);
    v1 = *(uint64_u *)&local_78[24];
    local_c8 = (uint64_t)a1;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
            return;
        }
        v2 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_cc = 0;
        if (v3->f0x1448_64 != 0) {
            local_cc = *(uint32_u *)local_c8;
        }
        local_a0 = (uint8_t)sub_1450f7740(local_78, 0);
        *(uint32_u *)&local_9c[4] = (uint32_t)sub_1450f7740(local_78, 1);
        *(uint32_u *)local_a4 = (uint32_t)sub_1450f7740(local_78, 2);
        *(uint32_u *)local_a8 = (uint32_t)sub_1450f7740(local_78, 3);
        *(uint32_u *)local_ac = (uint32_t)sub_1450f7740(local_78, 4);
        *(uint32_u *)local_b0 = (uint32_t)sub_1450f7740(local_78, 5);
        *(uint32_u *)local_b4 = (uint32_t)sub_1450f7740(local_78, 6);
        *(uint32_u *)local_b8 = (uint32_t)sub_1450f7740(local_78, 7);
        v4 = sub_1450f7740(local_78, 8);
        local_bc = (uint32_t)sub_1450f7740(local_78, 9);
        v5 = sub_1450f7740(local_78, 10);
        v6 = sub_1450f7740(local_78, 11);
        v7 = sub_1450f7740(local_78, 12);
        v8 = sub_1450f7740(local_78, 13);
        v9 = sub_1450f7740(local_78, 14);
        v10 = sub_1450f7740(local_78, 15);
        v11 = sub_1450f7740(local_78, 16);
        v12 = and256(v_ashr32x8(v_shl32x8(v_zext16to32x8(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)local_bc, (uint8_t)v5, 16, 8), (uint8_t)v6, 32, 8), (uint8_t)v7, 48, 8), (uint8_t)v8, 64, 8), (uint8_t)v9, 80, 8), (uint8_t)v10, 96, 8), (uint8_t)v11, 112, 8)), 31), 31), *(v256_u *)&g_14615cfc0);
        v13 = and256(v_ashr32x8(v_shl32x8(v_zext16to32x8(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint32_u *)&local_9c[4], *(uint8_t *)local_a4, 16, 8), *(uint8_t *)local_a8, 32, 8), *(uint8_t *)local_ac, 48, 8), *(uint8_t *)local_b0, 64, 8), *(uint8_t *)local_b4, 80, 8), *(uint8_t *)local_b8, 96, 8), (uint8_t)v4, 112, 8)), 31), 31), *(v256_u *)&g_14615cfa0);
        *(v256_u *)&local_9c[4] = or256(v13, v12);
        v14 = (uint32_t)(uint8_t)sub_1450f7740(local_78, 17) << 17;
        v15 = (uint32_t)(uint8_t)sub_1450f7740(local_78, 18) << 18;
        v16 = ((uint32_t)(uint8_t)sub_1450f7740(local_78, 19) << 19) | v15 | v14;
        v17 = (uint32_t)(uint8_t)sub_1450f7740(local_78, 20) << 20;
        v18 = ((uint32_t)(uint8_t)sub_1450f7740(local_78, 21) << 21) | v17;
        v19 = (uint32_t)(uint8_t)sub_1450f7740(local_78, 22) << 22;
        v20 = ((uint32_t)(uint8_t)sub_1450f7740(local_78, 23) << 23) | v19 | v18 | v16;
        v21 = (uint32_t)(uint8_t)sub_1450f7740(local_78, 24) << 24;
        v22 = ((uint32_t)(uint8_t)sub_1450f7740(local_78, 25) << 25) | v21;
        v23 = (uint32_t)(uint8_t)sub_1450f7740(local_78, 26) << 26;
        v24 = ((uint32_t)(uint8_t)sub_1450f7740(local_78, 27) << 27) | v23 | v22;
        v25 = sub_1450f7740(local_78, 28);
        v26 = *(v256_u *)&local_9c[4];
        v27 = (void *)local_c8;
        v28 = trunc128_256(v26) | extract128_256(v26, 128);
        v29 = v28 | v_shuffle32x4(v28, v28, 2, 3, 2, 3);
        v30 = (uint32_t)(v29 | v_shuffle32x4(v29, v29, 1, 1, 1, 1)) | ((((uint32_t)(uint8_t)v25 << 28) + local_a0) | local_cc | v24 | v20);
        *(uint32_u *)v27 = v30;
        sub_145246cb0(local_9c, 0);
        if ((uint8_t)sub_144ec11b0(v30, *(uint32_u *)local_9c) != 0) {
            v31 = v30;
        } else {
            v32 = v30 | 0x100;
            *(uint32_u *)v27 = v32;
            v31 = v32;
        }
        sub_145246cb0(local_9c, 1);
        if ((uint8_t)sub_144ec11b0(v31, *(uint32_u *)local_9c) != 0) {
            return;
        }
        v2 = v31 | 0x20000;
    }
    *(uint32_u *)local_c8 = v2;
    return;
}

struct s_1400f9bc0_0 *sub_1400f9bc0(struct s_1400f9bc0_0 *a1, struct s_1400f9bc0_1 *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a2->f0x9c_32;
    v2 = sub_144f94160(v1);
    v3 = sub_1400f9c20(v1);
    sub_1450f8030(a1, a2->f0x20_64, (uint32_t)v3, v2);
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x28_64 = a3;
    return a1;
}
