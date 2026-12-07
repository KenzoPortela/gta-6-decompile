#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1421c3bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14002c860.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89430.h"
#include "americas/src/sub_story/game/frontend/frontend_140c894a0.h"
#include "americas/src/sub_story/game/peds/peds_140de1f70.h"
#include "americas/src/sub_story/game/system/system_140f26870.h"
#include "americas/src/sub_story/game/system/system_140f2cd20.h"
#include "americas/src/sub_story/game/audio/audio_141171240.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141832f20.h"
#include "americas/src/sub_story/game/script/script_14186a7b0.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf990.h"
#include "americas/src/sub_story/game/frontend/frontend_141a33a90.h"
#include "americas/src/sub_story/game/task/ai_141a89280.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15840.h"
#include "americas/src/sub_story/game/frontend/frontend_141b21960.h"
#include "americas/src/sub_story/game/camera/camera_141b36c10.h"
#include "americas/src/sub_story/game/camera/camera_141b36c20.h"
#include "americas/src/sub_story/game/network/network_141b3dce0.h"
#include "americas/src/sub_story/game/network/network_141b3e310.h"
#include "americas/src/sub_story/game/peds/peds_141baf1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1e10.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c15b20.h"
#include "americas/src/sub_story/game/camera/camera_141c9daf0.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/system/system_141d001a0.h"
#include "americas/src/sub_story/game/task/ai_141f65de0.h"
#include "americas/src/sub_story/game/task/ai_141f65e20.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7af0.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/camera/camera_142761060.h"
#include "americas/src/sub_story/game/camera/camera_142761310.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/task/ai_14282ff10.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142d9f320.h"
#include "americas/src/sub_story/game/peds/peds_142db1080.h"
#include "americas/src/sub_story/game/renderer/renderer_14326eb30.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccaf0.h"
#include "americas/src/sub_story/game/stats/stats_14523a860.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/system/system_145559910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae91d0.h"

uint64_t sub_1421c3bb0(void *a1)
{
    uint128_t v1;
    bool v2;
    uint64_t v3;

    v1 = *(uint128_t *)&g_147128750;
    v2 = v1 == 0;
    *(uint128_t *)&g_147128750 = v2 ? 0 : v1;
    v3 = v2 ? 0 : (uint64_t)v1;
    *(uint128_t *)a1 = v_shuffle64x2((uint128_t)v3, (uint128_t)(v2 ? 0 : (uint64_t)(v1 >> 64)), 0, 2);
    return v3;
}

void sub_1421c3bf0(struct s_1421c3bf0_0 *a1, struct s_141c15b70_1 *a2, void *a3)
{
    uint8_t v1;
    uint128_t v2, v4, v7;
    struct s_1421c3bf0_32 *v3;
    uint64_t v5, v6;
    struct s_141b3e310_0 *v8;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[140];
    uint8_t local_88[88];

    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_14712877c == 0) {
        return;
    }
    v1 = a1->f0x30_8;
    if (!(v1 == 2)) {
        if (v1 != 3) {
            return;
        }
        if ((uint8_t)sub_141c15b20(((struct class_1462f7170 *)(a1)), a2, 0.5f, 99.5f, 0xe0420c4, 0) == 0) {
            if (*(uint8_t *)&g_147128788 != 1) goto L_b15;
            if ((uint8_t)sub_141c15b20(((struct class_1462f7170 *)(a1)), a2, 99.5f, 199.5f, 0xe0420c4, 0) == 0) goto L_b15;
            v2 = atan2f(a1->f0x44_32, a1->f0x54_32);
            local_148 = *(uint128_t *)a2;
            ((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf76(&local_148, v2, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 0, 1, 0, 0, 0, 1);
            v3 = (struct s_1421c3bf0_32 *)sub_144e29d40(a1->f0x9c_32);
            if (v3 == NULL) goto L_b8;
            sub_14128acf0(((struct class_1462064c0 *)(v3)), 1);
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v5 = (uint64_t)local_168;
            v6 = (uint64_t)local_158;
        } else {
            v7 = atan2f(a1->f0x44_32, a1->f0x54_32);
            local_128 = *(uint128_t *)a2;
            ((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf76(&local_128, v7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 0, 1, 0, 0, 0, 1);
            v3 = (struct s_1421c3bf0_32 *)sub_144e29d40(a1->f0x9c_32);
            if (v3 == NULL) goto L_b8;
            sub_14128acf0(((struct class_1462064c0 *)(v3)), 1);
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v5 = (uint64_t)local_178;
            v6 = (uint64_t)local_138;
        }
        *(uint128_t *)v5 = v4;
        sub_144dc3790(((void *)(v5)), ((void *)(v6)));
        VCALL(v3, 2)(v3, v6);
    L_b8:
        if (a3 != NULL) {
            *(uint128_t *)a3 = *(uint128_t *)a2;
        }
    L_b15:
        v8 = (struct s_141b3e310_0 *)sub_144dd30b0(a1->f0x9c_32);
        if (v8 != NULL) {
            sub_141b3e310(v8);
        }
    } else {
        *(uint64_u *)&local_118[8] = 0;
        *(uint64_u *)local_118 = 0x3f800000;
        *(uint64_u *)&local_118[16] = 0x3f80000000000000;
        *(uint64_u *)&local_118[24] = 0;
        *(uint64_u *)&local_118[32] = 0;
        *(uint64_u *)&local_118[40] = 0x3f800000;
        *(uint128_t *)&local_118[48] = 0;
        *(uint8_t *)&local_118[64] = 0;
        *(uint32_u *)&local_118[68] = 0x3fffff;
        *(uint64_u *)&local_118[72] = 0;
        *(uint8_t *)&local_118[80] = 0;
        *(uint128_u *)&local_118[88] = 0;
        *(uint32_u *)&local_118[104] = 0;
        *(uint32_u *)&local_118[116] = 0;
        *(uint16_u *)&local_118[120] = 256;
        *(uint32_u *)&local_118[122] = 0;
        *(uint32_u *)&local_118[128] = 0xffffffff;
        *(uint8_t *)&local_118[132] = 0;
        *(uint32_u *)&local_118[136] = 0;
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint64_u *)&local_88[80] = 0;
        *(uint64_u *)&local_88[64] = 0;
        *(uint128_t *)&local_88[48] = 0;
        *(uint64_u *)&local_118[108] = 0x3f8000003f800000;
        sub_140f26870(a1, ((struct s_140f26ff0_1 *)(local_118)));
        sub_1452858a0(((struct s_14002cd70_41 *)(local_88)));
    }
    return;
}

void sub_1421c3eb0(void)
{
    if (*(uint8_t *)&g_149dd7d4d != 1) {
        return;
    }
    sub_142761170(0); return;
}

void sub_1421c3ed0(void)
{
    struct s_1421c3ed0_33 *v1;
    uint64_t v2, v9, v10, v18, v20, v22, v24, v27, v35;
    uint8_t v3, v5, v12, v14, v17, v19, v21, v23, v26, v28, v30, v31, v41, v43;
    int32_t v4, v7, v13, v32, v34, v38, v39;
    bool v6, v42;
    struct s_1421c3ed0_36 *v8;
    struct s_1421c4460_0 *v11;
    void *v15, *v16, *v44;
    uint128_t v25, v29;
    struct s_1421c3ed0_37 *v33;
    struct s_1421c3ed0_39 *v36, *v40;
    struct s_1421c3ed0_38 *v37;
    uint8_t local_a8[16];
    uint8_t local_98[33];
    uint8_t local_68[32];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1421c3ed0_33 *)sub_140c89430();
    v2 = sub_144f862e0();
    sub_1421c3bb0(local_a8);
    v3 = *(uint8_t *)&g_147128784;
    v4 = (uint32_t)(uint8_t)v2 - 1;
    if (v4 > 5) {
        return;
    }
    switch ((uint64_t)v4) {
    case 0:
        if (__builtin_expect(!!((v3 & 1) != 0), 0)) {
            v5 = 0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)local_98 = 0;
            }
            v6 = v1 == NULL;
            if (v6) {
                v7 = 0x1ffff;
                v8 = (struct s_1421c3ed0_36 *)__clobbered_r8;
                v9 = __clobbered_r9;
                v10 = 0;
            } else {
                if (*(uint8_t *)&g_14712879a != 1) {
                    v10 = 0;
                } else if (*(uint8_t *)&g_14712879b != 0) {
                    v10 = 0;
                } else {
                    *(uint8_t *)&g_14712879b = 1;
                    v11 = (struct s_1421c4460_0 *)sub_140c89430();
                    if (v11 == NULL) {
                        v10 = 0;
                    } else {
                        if ((uint8_t)sub_1421c4460(v11, 1, 1) != 0) {
                            *(uint8_t *)&g_14712879c = 1;
                        }
                        if (__builtin_expect(!!(*(uint8_t *)&g_14712878b != 0 || *(uint8_t *)&g_14712878c == 1), 0)) {
                            v10 = ((uint64_t)*(uint8_t *)&g_14712879c << 1) + 5;
                            *(uint32_u *)local_98 = v10;
                        } else {
                            v10 = 0;
                        }
                    }
                }
                v12 = v1->f0x30_8;
                v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
                v9 = v8->f0x8_32;
                v13 = (uint32_t)(((uint64_t)v1 - v8->f0x0_64) / v9) & 0x1ffff;
                v7 = (((uint32_t)v12 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&g_146842f58 = v7;
            v14 = *(uint8_t *)&g_146842f70;
            if (__builtin_expect(!!(v14 == 1), 1)) {
                v15 = *(ptr_u *)&g_146842f68;
                *(uint8_t *)&g_147128785 = 0;
                VCALL(v15, 0)(v15);
                v16 = *(ptr_u *)&g_146842f68;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 1))(v16)   == 0) {
                    v5 = 1;
                    if (v6) break;
                    v17 = *(uint8_t *)&g_14712878b;
                    v18 = (__clobbered_r8 & 0xffffffffffffff00) | v17;
                    v19 = *(uint8_t *)&g_14712878c;
                    if (((v17 | v19) & 1) == 0) break;
                    v20 = ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | ((~v17 | v19) & 1);
                    sub_141bd1e10(v1, local_98, v18, v20);
                    break;
                }
                v8 = (struct s_1421c3ed0_36 *)__clobbered_r8;
                v9 = __clobbered_r9;
            }
            v5 = 2;
            if (!v6) {
                if (*(uint8_t *)&g_147128785 == 1) {
                    sub_1421c44f0(v1, 1);
                    if (*(uint8_t *)&g_14712878b != 0 || *(uint8_t *)&g_14712878c == 1) {
                        v10 = (uint32_t)v10 | 0x18;
                    }
                }
                sub_141f65e20(v1->f0x9c_32, *(uint8_t *)&g_147128799);
                v21 = *(uint8_t *)&g_14712878b;
                v22 = ((uint64_t)v8 & 0xffffffffffffff00) | v21;
                if (__builtin_expect(!!(v21 != 0 || *(uint8_t *)&g_14712878c == 1), 0)) {
                    *(uint32_u *)local_98 = v10 + 32;
                    v23 = *(uint8_t *)&g_147128799;
                    if (v23 != 1) {
                        v24 = (v9 & 0xffffffffffffff00) | *(uint8_t *)&g_14712878c;
                    } else {
                        *(uint32_u *)local_98 = (uint32_t)v10 | 0x60;
                        v24 = (v9 & 0xffffffffffffff00) | *(uint8_t *)&g_14712878c;
                    }
                    sub_141bd1e10(v1, local_98, v22, v24);
                }
            }
        }
        break;
    case 1:
        if ((((v1 == NULL) | v3) & 1) == 0) {
            ((void (*)(FD_ANYARGS))sub_141baf1c0)(1, 100);
            ((void (*)(FD_ANYARGS))sub_141f65de0)(v1,   &v25);
            *(float_u *)&local_a8[8] = as_f32((uint32_t)v25) + *(float_u *)&local_a8[8];
            local_38 = *(uint128_t *)local_a8;
            sub_1421c4510(&local_38);
            v26 = *(uint8_t *)&g_14712878b;
            v27 = (__clobbered_rdx & 0xffffffffffffff00) | v26;
            v28 = *(uint8_t *)&g_14712878c;
            if (((v26 | v28) & 1) != 0) {
                sub_1421c4520(v1, v27, ((uint64_t)(uint32_t)v27 & 0xffffffffffffff00) | ((~v26 | v28) & 1));
            }
            v29 = *(uint128_t *)local_a8;
            *(ptr_u *)local_68 = local_98;
            *(ptr_u *)&local_68[8] = (void *)sub_1421c4570;
            *(ptr_u *)local_98 = v1;
            *(uint8_t *)&local_98[8] = 2;
            *(ptr_u *)&local_68[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            *(uint128_t *)&local_98[16] = v29;
            *(uint8_t *)&local_98[32] = 1;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
            return;
        }
        v5 = 6;
        break;
    case 2:
        v30 = *(uint32_u *)&g_14a943788 - *(uint32_u *)&g_147128780 > 0x4e20;
        if (((v3 | v30) & 1) != 0) {
            v5 = 4;
        } else {
            v31 = v30 + 3;
            v32 = ((uint64_t)v1 & 0xffffffffffffff00) | v31;
            if ((uint8_t)sub_14002c860() == 0) {
                v5 = v32;
            } else {
                sub_145559910();
                if (*(uint32_u *)&g_149dd7d50 != 2) {
                    v5 = v32;
                } else {
                    v33 = ((struct s_140054f30_32 *)(*(ptr_u *)&g_149dd7d80));
                    if (((v33 != NULL) & *(uint8_t *)&g_149dd7d4d) != 1) {
                        local_48 = *(uint128_t *)local_a8;
                        if ((uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_48, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0) == 0) {
                            v5 = v32;
                            break;
                        }
                    } else if (v33->f0xc1_8 != 4) {
                        v5 = v32;
                        break;
                    }
                    if (__builtin_expect(!!(*(uint8_t *)&g_146842f72 != 1 || *(uint8_t *)&g_14a9ec598 == 0), 0)) {
                        v5 = (uint8_t)sub_14326eb30() == 0 ? (uint32_t)v31 : 4;
                    } else {
                        v5 = v32;
                    }
                }
            }
        }
        break;
    case 3:
        *(ptr_u *)local_98 = local_68;
        *(ptr_u *)local_68 = v1;
        *(ptr_u *)&local_98[8] = (void *)sub_1421c4be0;
        *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
        v5 = 5;
        break;
    case 4:
        ((void (*)(FD_ANYARGS))sub_141baf1c0)(0, 100);
        *(ptr_u *)local_98 = local_68;
        *(ptr_u *)local_68 = v1;
        *(ptr_u *)&local_98[8] = (void *)sub_1421c4c50;
        *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
        v5 = 6;
        break;
    case 5:
        v34 = *(uint32_u *)&g_146842f58;
        v35 = (uint64_t)v34 & 0x1ffff;
        if (v35 == 0x1ffff) {
            v36 = NULL;
        } else {
            v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
            if (v37 == NULL) {
                v36 = NULL;
            } else {
                v38 = v37->f0x30_32;
                v39 = *(uint32_u *)(v37->f0x28_64 + (v35 << 2));
                v36 = (struct s_1421c3ed0_39 *)((((v34 >> 22) ^ ((v39 >> 17) & 0x3ff)) | ((v39 & v38) ^ v38)) == 0 ? v37->f0x8_32 * (uint32_t)v35 + v37->f0x0_64 : 0);
            }
        }
        *(uint32_u *)&g_146842f58 = 0x1ffff;
        v40 = (void *)v36 != v1 ? v36 : NULL;
        v41 = *(uint8_t *)&g_147128785 ^ 1;
        v42 = v1 == NULL;
        if ((v42 | v41) == 0) {
            v1->f0x94_8 = v1->f0x94_8 & 0xef;
        }
        v43 = (v40 == NULL) | v41;
        if (v43 == 0) {
            v40->f0x94_8 = v40->f0x94_8 & 0xef;
        }
        if (*(uint8_t *)&g_146842f71 == 1) {
            v44 = *(ptr_u *)&g_146842f68;
            VCALL(v44, 3)(v44, v43);
        }
        if (v42) {
            v5 = 0;
        } else {
            sub_141f65e20(v1->f0x9c_32, 0);
            *(uint8_t *)&g_147128799 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)local_98 = 32;
            sub_141bd1e10(v1, local_98, 1, 1);
            v5 = 0;
        }
        break;
    default:
        __unreachable();
    }
    if (v5 != (uint8_t)v2) {
        sub_141b21960(v5);
    }
    return;
}

int8_t sub_1421c4460(struct s_1421c4460_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;
    struct s_1421c4460_32 *v2;

    v1 = a3 ^ 1;
    v2 = (struct s_1421c4460_32 *)sub_1403ddb40(a1->f0x9c_32);
    if (((v2 != NULL) | v1) == 0) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 23, 1, 1, 1, 1, 5);
        v2 = (struct s_1421c4460_32 *)sub_1403ddb40(a1->f0x9c_32);
    }
    if (v2 != NULL) {
        if (__builtin_expect(!!(v2->f0x20_8 != a2), 1)) {
            v2->f0x20_8 = a2;
            return 1;
        }
    }
    return 0;
}

int8_t sub_1421c44f0(struct s_1421c44f0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x94_8 & 0xef;
    a1->f0x94_8 = (a2 << 4) | v1;
    return v1;
}

void sub_1421c4510(void *a1)
{
    *(uint128_t *)&g_147128750 = *(uint128_t *)a1;
    return;
}

void sub_1421c4520(struct s_141bd1eb0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t local_28[24];

    *(uint8_t *)&local_28[23] = 0;
    *(uint128_t *)local_28 = 0;
    *(uint32_u *)&local_28[16] = 0;
    sub_141bd1eb0(a1, ((struct s_1400fb5b0_0 *)(local_28)), a2, a3);
    if (*(int32_u *)&local_28[16] >= 1) {
        sub_1421c61f0(((struct s_14046d820_33 *)(local_28)));
    }
    sub_145ae9430(((struct s_1400f1680_0 *)(local_28)));
    return;
}

void sub_1421c4570(struct s_1421c4570_0 *a1)
{
    uint64_t rbx;
    struct s_1421c4570_32 *v1, *v6, *v27, *v51;
    void *v2, *v30, *v39, *v52;
    uint128_t v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v28, v32, v45, v46, v47, v48, v49;
    uint8_t v4, v44, v53, v54, v56, v58;
    uint32_t v5, v29, v33, v36, v38, v43, v55;
    struct s_1401e3b80_0 *v26;
    float v31;
    struct s_141971180_0 *v34;
    uint64_t v35, v41, v50, v57;
    struct s_141833380_0 *v37;
    struct s_1421c4570_33 *v40;
    struct s_142d9f320_0 *v42;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = (struct s_1421c4570_32 *)a1->f0x0_64;
    if (v1->f0x30_8 == 3) {
        if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) != 0) {
            sub_14031ebd0(((struct class_1462e6510 *)(v1)), 0);
            v1 = (struct s_1421c4570_32 *)a1->f0x0_64;
        }
    }
    v2 = ((char *)((void *)a1)) + 16;
    v3 = *(uint32_u *)&g_147128774;
    v4 = *(uint8_t *)&g_147128789;
    v5 = (rbx & 0xffffffffffffff00) | 1;
    local_b8 = *(uint128_t *)v2;
    VCALL(v1, 76)(v1, &local_b8, v3, v4, 1, 0, 1, 0, 1, 1, 1);
    v6 = (struct s_1421c4570_32 *)a1->f0x0_64;
    VCALL(v6, 48)(v6, *(uint32_u *)&g_147128774);
    v7 = *(uint32_u *)&g_147128774;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)&g_147128760;
    v10 = (uint128_t)as_u32(as_f32((uint32_t)v8) * 0.63661975f);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
    v14 = v_sitof32x4(v13);
    v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v8));
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
    v18 = v13 & u128(0x100000001, 0x100000001);
    v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
    v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
    v22 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), v9);
    v23 = v_fmul32x4(v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v9);
    v24 = v_shuffle32x4(v22, v22, 1, 0, 7, 7);
    v25 = v_fadd32x4(v23, v24);
    *(uint128_t *)&g_147128760 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v24, v23), v25, 0, 4, 1, 5), v_shuffle32x4(v9, v25, 2, 1, 5, 7), 2, 1, 4, 6);
    v26 = (struct s_1401e3b80_0 *)sub_1450bb780(*(uint32_u *)(a1->f0x0_64 + 156));
    local_c8 = *(uint128_t *)&g_147128760;
    sub_1401e3b80(v26, &local_c8);
    v27 = (struct s_1421c4570_32 *)a1->f0x0_64;
    v28 = *(uint128_t *)(((char *)((void *)v27)) + 80);
    if (*(uint8_t *)&g_146842f72 == 1) {
        sub_141c9daf0(0);
        sub_141d001a0();
        v27 = (struct s_1421c4570_32 *)a1->f0x0_64;
        if (v27 == NULL) goto L_b35;
    }
    if (v27->f0x30_8 == 3) {
        v29 = *(uint32_u *)&g_147128770;
        if (v29 != 0) {
            sub_1427ab680(v27, v29, 0, 0);
        }
        if (*(uint8_t *)&g_147128798 == 1) {
            v30 = (void *)sub_1450e1520(v27->f0x9c_32);
            if (v30 != NULL) {
                *(uint32_u *)&local_a8[8] = 0;
                *(uint8_t *)&local_a8[12] = 0;
                *(uint16_u *)&local_a8[13] = 257;
                *(uint64_u *)local_a8 = 0x300000000;
                *(uint32_u *)&local_a8[16] = 0;
                *(uint8_t *)&local_a8[20] = 0;
                *(uint128_u *)&local_a8[24] = 0;
                *(uint64_u *)&local_a8[40] = 0;
                *(uint8_t *)&local_a8[15] = 1;
                sub_141a899a0(v30, ((struct s_1405332f0_3 *)(local_a8)));
            }
        }
        v31 = *(float_u *)&g_146842f60;
        if (v31 >= 0.0f) {
            sub_14191d9b0(v27, v31, 0);
        }
        if ((uint8_t)sub_144da28f0(v27->f0x9c_32) != 0) {
            if (*(uint8_t *)&g_14712879d == 1) {
                sub_141fc7af0(v27, 0);
                ((void (*)(FD_ANYARGS))sub_14088b860)(v27,   &v32);
                sub_14191d9b0(v27, v32, 1);
            }
            if (*(uint8_t *)&g_14712879e == 1) {
                v33 = v27->f0x9c_32;
                v34 = (struct s_141971180_0 *)sub_1450dbe50(v33);
                if (v34 == NULL) {
                    v5 = v33;
                } else {
                    sub_142db1080(v34);
                    v5 = v27->f0x9c_32;
                }
                v35 = ((uint64_t)(sub_144eda700(v5)));
                if (v35 != 0) {
                    sub_14186a7b0(((struct s_140161050_32 *)(v35 + 0x10d30)));
                }
            }
            if (*(uint8_t *)&g_14712879f == 1) {
                sub_1428302c0(v27);
            }
            if (*(uint8_t *)&g_1471287a0 == 1) {
                sub_1406cf5d0(v27->f0x9c_32, 0, 0.0, -2.0f, 0xbf800000);
                sub_1433ab130(((struct s_1433ab130_0 *)(*(uint64_u *)&g_14ab56d88)), v27);
                v36 = v27->f0x9c_32;
                v37 = (struct s_141833380_0 *)sub_145049640(v36);
                if (v37 == NULL) {
                    v38 = v36;
                } else {
                    sub_141833380(v37, 3, 0);
                    sub_142b84470(v27->f0x9c_32);
                    v38 = v27->f0x9c_32;
                }
                v39 = (void *)sub_144dd1230(v38);
                if (v39 != NULL) {
                    sub_14523a860(v39);
                    v38 = v27->f0x9c_32;
                }
                v40 = (struct s_1421c4570_33 *)sub_144e726b0(v38);
                if (v40 != NULL) {
                    if (sub_144da6540(v38) != 0) {
                        v41 = sub_144e72530(v38);
                        local_108 = *(uint128_t *)(((char *)((void *)v27)) + 112);
                        sub_144dc3790(&local_108, local_a8);
                        sub_1429642a0(((struct s_1429642a0_0 *)(v40)), local_a8, (uint8_t)v41);
                        v40->f0x374_32 = 0;
                        v42 = (struct s_142d9f320_0 *)sub_141248370(v27);
                        if (v42 != NULL) {
                            sub_142d9f320(v42, __noarg);
                        }
                    }
                    v40->f0x39c_32 = 0;
                    sub_141bd5170(((struct class_1463032f0 *)(v40)));
                    v5 = (uint32_t)(uint64_t)v40;
                }
            }
        }
        if (*(uint8_t *)&g_1471287a1 == 1) {
            sub_14422ccb0(*(uint32_u *)&g_147128774, 0.0, 0.0, 4, 1);
        }
    }
L_b35:
    *(uint32_u *)&g_147128780 = *(uint32_u *)&g_14a943788;
    v43 = *(uint32_u *)&g_147128794;
    if (((uint8_t)v43 & 1) != 0) {
        v44 = 5;
    } else {
        v45 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = rsqrtps(v47);
        v49 = *(uint32_u *)&g_147128778;
        local_d8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v28);
        local_e8 = *(uint128_t *)v2;
        sub_142761060(&local_e8, &local_d8, v49, 0, (v43 & 2) | 5, 3);
        if (*(uint8_t *)&g_147128787 == 1) {
            sub_142761310(*(uint32_u *)&g_147128790);
        }
        v50 = sub_141a33a90(((struct s_1400016d0_33 *)(a1->f0x0_64)), 0);
        v44 = 3;
        if ((uint8_t)v50 == 0) {
            v51 = (struct s_1421c4570_32 *)a1->f0x0_64;
            VCALL(v51, 41)(v51, 1, 1, 4);
            v52 = (void *)sub_1450bb780(*(uint32_u *)(a1->f0x0_64 + 156));
            VCALL(v52, 59)(v52, 1, 0, 0);
        }
    }
    v53 = *(uint8_t *)&g_14712878b;
    v54 = *(uint8_t *)&g_14712878c;
    if (((v53 | v54) & 1) != 0) {
        v56 = *(uint8_t *)&g_147128798;
        v55 = *(uint32_u *)&g_146842f60;
        v57 = *(uint32_u *)&g_147128794;
        v58 = *(uint8_t *)&g_147128789;
        local_f8 = *(uint128_t *)&g_147128760;
        sub_1421c5900(((struct s_1400016d0_33 *)(a1->f0x0_64)), v2, v58, v57, ((uint64_t)(&local_f8)), v56, v55, v53, (~v53 | v54) & 1);
    }
    if (v44 != a1->f0x8_8) {
        sub_141b21960(v44);
    }
    return;
}

uint64_t sub_1421c4be0(void *a1)
{
    struct s_1421c4be0_32 *v1;
    uint128_t local_38;
    uint8_t local_28[24];

    sub_142761170(0);
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v1 = (struct s_1421c4be0_32 *)sub_144e29d40(v1->f0x9c_32);
        if (v1 != NULL) {
            sub_14128acf0(((struct class_1462064c0 *)(v1)), 1);
            local_38 = *(uint128_t *)(*(uint64_u *)a1 + 112);
            sub_144dc3790(&local_38, local_28);
            v1 = (struct s_1421c4be0_32 *)VCALL(v1, 2)(v1, local_28);
        }
    }
    return (uint64_t)v1;
}

int32_t sub_1421c4c50(void *a1)
{
    uint64_t v1;
    struct s_1421c4c50_32 *v2, *v7, *v8;
    void *v3, *v6;
    uint8_t v4, v9, v11, v12;
    bool v5;
    uint32_t v10;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = sub_141b36c10();
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v2 == NULL) {
        if (v1 != 0) {
            v3 = (void *)(v1 + 16);
            sub_141171240(v3, 0, 0xc26b1ed5);
            sub_141171240(v3, 2, 0xc26b1ed5);
        }
    } else {
        v4 = v2->f0x30_8;
        v5 = v1 == 0;
        if (!v5) {
            sub_141171240(((void *)(v1 + 16)), 0, 0xc26b1ed5);
            if (v4 != 2) goto L_1421c4cba;
            v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
        }
        v6 = (void *)sub_1450bb780(v2->f0x9c_32);
        VCALL(v6, 59)(v6, 0, 0, 0);
    L_1421c4cba:
        local_78 = 0;
        sub_1421c3bb0(local_48);
        sub_1421c3bf0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), ((struct s_1400044d0_16 *)(local_48)), &local_78);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_78)) & 7) != 0) {
            local_58 = local_78;
            sub_1421c4510(&local_58);
        }
        if (v5) {
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
            VCALL(v7, 40)(v7, 0, 1, 0);
        } else {
            sub_141171240(((void *)(v1 + 16)), 2, 0xc26b1ed5);
            if (v4 == 2) {
                v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
                VCALL(v8, 40)(v8, 0, 1, 0);
            }
        }
        sub_1419cf990(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
        v9 = *(uint8_t *)&g_14712878b;
        v10 = ((uint64_t)&local_78 & 0xffffffffffffff00) | v9;
        v11 = *(uint8_t *)&g_14712878c;
        if (((v9 | v11) & 1) != 0) {
            v12 = ~v9 | v11;
            sub_1421c3bb0(local_68);
            sub_1421c4dd0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), local_68, v10, ((uint64_t)v10 & 0xffffffffffffff00) | (v12 & 1));
        }
    }
    return sub_141b3dce0();
}

void sub_1421c4dd0(struct s_141bd1eb0_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    int32_t v1, v2;
    uint64_t v3, v5, v6, v12, v14;
    void *v4, *v8, *v11, *v13;
    struct s_1421c4dd0_32 *v7;
    struct s_1421c4dd0_33 *v9;
    uint32_t v10;
    uint8_t local_b8[64];
    uint8_t local_78[24];
    uint8_t local_58[32];

    *(uint8_t *)&local_78[23] = 0;
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0;
    sub_141bd1eb0(a1, ((struct s_1400fb5b0_0 *)(local_78)), a4, a3);
    v1 = *(uint32_u *)&local_78[16];
    if (v1 < 1) {
        sub_145ae9430(((struct s_1400f1680_0 *)(local_78)));
        return;
    }
    v2 = *(uint32_u *)&local_78[8];
    *(uint32_u *)&local_b8[8] = v2;
    *(uint32_u *)&local_b8[16] = v1;
    *(uint32_u *)&local_b8[12] = 0;
    v3 = sub_144f97130(v2 > -1 ? (int64_t)v2 << 3 : -1);
    *(uint64_u *)local_b8 = v3;
    if (v2 != 0) {
        v4 = *(ptr_u *)local_78;
        v5 = 0;
        do {
            v6 = v5 << 3;
            v7 = ((struct s_1421c4dd0_32 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            v8 = (void *)(v3 + v6);
            *(uint64_u *)v8 = 0;
            if (v7 == NULL) goto continue_b8;
            do {
                v9 = (struct s_1421c4dd0_33 *)sub_144f97130(24);
                if (v9 != NULL) {
                    v9->f0x0_64 = v7->f0x0_64;
                    v9->f0x8_8 = v7->f0x8_8;
                    v9->f0x10_64 = 0;
                }
                *(ptr_u *)v8 = v9;
                v7 = (struct s_1421c4dd0_32 *)v7->f0x10_64;
                v8 = ((char *)((void *)v9)) + 16;
            } while (v7 != NULL);
        continue_b8:
            v5 = v5 + 1;
        } while (v5 != (uint32_t)v2);
    }
    *(uint8_t *)&local_b8[23] = 0;
    v10 = *(uint32_u *)&g_1471287ac;
    *(uint128_t *)&local_b8[32] = *(uint128_t *)a2;
    *(uint128_t *)&local_b8[48] = 0;
    if (v10 != 0) {
        v12 = (uint64_t)v10 << 4;
        v11 = *(ptr_u *)&g_1471287b0;
        v13 = (void *)sub_144d9c140(16, v12);
        *(ptr_u *)&local_b8[56] = v13;
        if (v13 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_b8[48] = v10;
        memcpy(v13, v11, v12);
        *(uint32_u *)&local_b8[52] = v10;
    }
    *(ptr_u *)local_58 = local_b8;
    *(ptr_u *)&local_58[8] = (void *)sub_1421c4fb0;
    *(ptr_u *)&local_58[16] = (void *)sub_1421c50b0;
    *(ptr_u *)&local_58[24] = (void *)sub_1421c51e0;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    *(uint32_u *)&local_b8[52] = 0;
    v14 = *(uint64_u *)&local_b8[56];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&local_b8[48] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    sub_145ae9430(((struct s_1400f1680_0 *)(local_b8)));
    sub_145ae9430(((struct s_1400f1680_0 *)(local_78)));
    return;
}

uint64_t sub_1421c4fb0(struct s_1421c4fb0_0 *a1)
{
    int32_t v1, v2, v9;
    void *v3, *v6, *v10;
    int64_t v4, v11, v12;
    struct s_1421c4fb0_32 *v5;
    uint8_t v7;
    struct s_1421c4fb0_33 *v8;
    uint128_t local_58;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return sub_1421c54d0();
    }
    v2 = a1->f0x34_32;
    v3 = (void *)a1->f0x0_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1421c4fb0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if (v1 == v4) {
            return sub_1421c54d0();
        }
    }
    v6 = ((char *)((void *)a1)) + 32;
    v7 = 0;
    for (;;) {
        v8 = (struct s_1421c4fb0_33 *)v5->f0x0_64;
        if (v8 != NULL) {
            v9 = v7;
            local_58 = *(uint128_t *)(v2 <= v9 ? (uint64_t)v6 : (uint32_t)(v9 << 4) + a1->f0x38_64);
            sub_1421c3bf0(v8, ((struct s_1400044d0_16 *)(&local_58)), 0);
            if ((uint8_t)sub_1421c5220(v8) == 0) {
                v10 = (void *)sub_1450bb780(v8->f0x9c_32);
                VCALL(v10, 59)(v10, 0, 0, 0);
                VCALL(v8, 40)(v8, 0, 1, 0);
            }
        }
        v5 = (struct s_1421c4fb0_32 *)v5->f0x10_64;
        if (v5 != NULL) goto continue_b13;
        v11 = (int32_t)a1->f0x8_32;
        v12 = (int32_t)v4;
        do {
            v4 = v12 + 1;
            if (v4 >= v11) {
                return sub_1421c54d0();
            }
            v5 = ((struct s_1421c4fb0_32 *)(*(ptr_u *)(a1->f0x0_64 + (v12 << 3) + 8)));
            v12 = v4;
        } while (v5 == NULL);
    continue_b13:
        v7 = v7 + 1;
    }
}

void sub_1421c50b0(struct s_1421c50b0_0 *a1, struct s_1421c50b0_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v9;
    struct s_1421c50b0_32 *v4;
    void *v5, *v8, *v10;
    struct s_1421c50b0_33 *v6;
    uint32_t v7;

    if (a1 == NULL) {
        return;
    }
    v1 = a2->f0x8_32;
    a1->f0x8_32 = v1;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0xc_32 = 0;
    a1->f0x0_64 = sub_144f97130(v1 > -1 ? (int64_t)v1 << 3 : -1);
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = ((struct s_1421c50b0_32 *)(*(ptr_u *)(a2->f0x0_64 + v3)));
            *(uint64_u *)(a1->f0x0_64 + v3) = 0;
            if (v4 == NULL) goto continue_b8;
            v5 = (void *)(v3 + a1->f0x0_64);
            do {
                v6 = (struct s_1421c50b0_33 *)sub_144f97130(24);
                if (v6 != NULL) {
                    v6->f0x0_64 = v4->f0x0_64;
                    v6->f0x8_8 = v4->f0x8_8;
                    v6->f0x10_64 = 0;
                }
                *(ptr_u *)v5 = v6;
                v4 = (struct s_1421c50b0_32 *)v4->f0x10_64;
                v5 = ((char *)((void *)v6)) + 16;
            } while (v4 != NULL);
        continue_b8:
            v2 = v2 + 1;
        } while (v2 != (uint32_t)v1);
    }
    a1->f0x17_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint128_u *)&a1->f0x30_32 = 0;
    v7 = a2->f0x34_32;
    if (v7 != 0) {
        v8 = (void *)a2->f0x38_64;
        v9 = (uint64_t)v7 << 4;
        v10 = (void *)sub_144d9c140(16, v9);
        a1->f0x38_64 = (uint64_t)v10;
        if (v10 == NULL) {
            __trap("bp");
        }
        a1->f0x30_32 = v7;
        memcpy(v10, v8, v9);
        a1->f0x34_32 = v7;
    }
    return;
}

int32_t sub_1421c51e0(struct s_1421c51e0_0 *a1)
{
    uint64_t v1;

    a1->f0x34_32 = 0;
    v1 = a1->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    return sub_145ae9430(((struct s_1400f1680_0 *)(a1)));
}

int8_t sub_1421c5220(struct s_1421c5220_0 *a1)
{
    struct s_1421c5220_32 *v1;
    uint32_t v2, v3, v5, v6, v9, v10, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v31, v32,
        v33, v36, v41, v42, v44, v45, v46;
    void *v4, *v11, *v17, *v29, *v39, *v47;
    uint128_t v7, v8, v12, v18, v30, v40;
    uint64_t v26, v27, v28, v34, v35, v37, v38, v43;

    if (a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_1421c5220_32 *)sub_1451ccaf0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1471287c8;
    if (v2 != 0) {
        v3 = v1->f0x4_32;
        v4 = *(ptr_u *)&g_1471287d0;
        v5 = v2 - 1;
        v6 = v3 >> 7;
        v7 = (uint8_t)v3 & 0x7f;
        v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v6;
        for (;;) {
            v10 = v9 & v5;
            v11 = ((char *)(v4)) + (uint64_t)v10 * 80;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v8));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2) + 16) != v3) goto continue_1421c52b0;
                    if ((v15 | (v10 << 4)) == -1) goto break_b34;
                    for (;;) {
                        v16 = v6 & v5;
                        v17 = ((char *)(v4)) + (uint64_t)v16 * 80;
                        v18 = *(uint128_t *)v17;
                        v19 = movemask8x16(v_eq8x16(v18, v8));
                        if (v19 != 0) {
                            v20 = (uint16_t)v19;
                            do {
                                v21 = ctz32(v20);
                                if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 2) + 16) != v3) goto continue_1421c5316;
                                v22 = (v16 << 4) | v21;
                                if (v22 == -1) goto break_b34;
                                v23 = v22 >> 4;
                                v24 = v23;
                                v25 = v21 & 0xf;
                                v26 = v2;
                                for (;;) {
                                    v27 = v23;
                                    v28 = v27 * 80;
                                    v29 = ((char *)(v4)) + v28;
                                    v30 = *(uint128_t *)v29;
                                    v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                                    v32 = v31 == 0 ? 16 : ctz32(v31);
                                    if (__builtin_expect(!!(v23 != v24), 1)) {
                                        if (v32 == 0) break;
                                        v33 = v26 + 0x1ffffff;
                                        v34 = 0;
                                        for (;;) {
                                            v35 = (uint64_t)v29 + (v34 << 2) + 16;
                                            v36 = (*(uint32_u *)v35 >> 7) & v33;
                                            if ((v24 < v36 ? (uint32_t)v26 : 0) + (v24 - v36) <= (v23 < v36 ? (uint32_t)v26 : 0) + (v23 - v36)) break;
                                            v34 = v34 + 1;
                                            if (v32 == v34) {
                                                v37 = v32;
                                                goto L_b31;
                                            }
                                        }
                                        v38 = v25;
                                        v39 = ((char *)(v4)) + (uint64_t)v24 * 80;
                                        *(uint8_t *)(((char *)(v39)) + v38) = *(uint8_t *)(((char *)(v29)) + v34);
                                        *(uint32_u *)(((char *)(v39)) + (v38 << 2) + 16) = *(uint32_u *)v35;
                                        v4 = *(ptr_u *)&g_1471287d0;
                                        v29 = ((char *)(v4)) + v28;
                                        v40 = *(uint128_t *)v29;
                                        v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                                        v37 = v41 == 0 ? 16 : ctz32(v41);
                                    } else {
                                        v37 = v32;
                                        v34 = v25;
                                    }
                                    v42 = v37 - 1;
                                    if (v42 != (uint32_t)v34) {
                                        v43 = (uint32_t)v34;
                                        *(uint8_t *)(((char *)(v29)) + v43) = *(uint8_t *)(((char *)(v29)) + v42);
                                        *(uint32_u *)(((char *)(v29)) + (v43 << 2) + 16) = *(uint32_u *)(((char *)(v29)) + ((uint64_t)v42 << 2) + 16);
                                        v4 = *(ptr_u *)&g_1471287d0;
                                        v24 = v27;
                                        v25 = v42;
                                    } else {
                                        v24 = v27;
                                        v25 = v34;
                                    }
                                L_b31:
                                    if ((uint32_t)v37 != 16) break;
                                    v44 = *(uint32_u *)&g_1471287c8;
                                    v23 = (v23 + 1) & (v44 - 1);
                                    v26 = v44;
                                }
                                *(uint8_t *)(((char *)(v4)) + (uint64_t)v24 * 80 + v25) = 128;
                                *(uint32_u *)&g_1471287cc = *(uint32_u *)&g_1471287cc - 1;
                                goto break_b34;
                            continue_1421c5316:
                                v45 = (v20 - 1) & v20;
                                v20 = v45;
                            } while (v20 != 0);
                        }
                        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) goto break_b34;
                        v6 = v16 + 1;
                    }
                continue_1421c52b0:
                    v46 = (v14 - 1) & v14;
                    v14 = v46;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b34:
    v47 = ((char *)((void *)v1)) + 16;
    sub_141171240(v47, 0, 0xc26b1ed5);
    sub_141171240(v47, 2, 0xc26b1ed5);
    return 1;
}

uint64_t sub_1421c54d0(void)
{
    uint32_t v1, v3, v4, v5, v13;
    void *v2, *v12, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32;
    uint64_t v6, v7, v8, v9, v10, v11, v15, v16;
    bool v14;

    v1 = *(uint32_u *)&g_1471287c8;
    v2 = *(ptr_u *)&g_1471287d0;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 5;
    v7 = (uint64_t)(v4 >> 4) * 80 + ((uint64_t)(v4 & 0xf) << 2);
    if (v7 == v6) {
        v8 = v1;
    } else {
        v9 = v6 + 16;
        v10 = v7 + 16;
        do {
            v11 = ((uint64_t)(sub_141b36c20(*(uint32_u *)(((char *)(v2)) + v10))));
            if (v11 != 0) {
                v12 = (void *)(v11 + 16);
                sub_141171240(v12, 0, 0xc26b1ed5);
                sub_141171240(v12, 2, 0xc26b1ed5);
            }
            if (v4 == v3) {
                v13 = v3;
                goto continue_b18;
            }
            v13 = v4 + 1;
            for (;;) {
                v14 = v13 == v3;
                if (v13 >= v3) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 80 + (v13 & 0xf)))) goto continue_b18;
                v13 = v13 + 1;
            }
            v13 = v3;
        continue_b18:
            v10 = (uint64_t)(v13 >> 4) * 80 + ((uint64_t)(v13 & 0xf) << 2) + 16;
            v4 = v13;
        } while (v10 != v9);
        v2 = *(ptr_u *)&g_1471287d0;
        v8 = *(uint32_u *)&g_1471287c8;
    }
    if ((uint32_t)v8 == 0) {
        *(uint32_u *)&g_1471287cc = 0;
        return v8;
    }
    v15 = (uint32_t)v8;
    v8 = (v15 << 4) + (v15 << 6);
    v16 = 0;
    do {
        v17 = ((char *)(v2)) + v16;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v17)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v17)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v17)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v17)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v17)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v17)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v17)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v17)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v17)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v17)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v17)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v17)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v17)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v17)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v17)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v16 = v16 + 80;
    } while (v8 != v16);
    *(uint32_u *)&g_1471287cc = 0;
    return v8;
}

void sub_1421c56e0(struct s_1421c56e0_0 *a1, uint64_t a2)
{
    struct s_1421c56e0_32 *v1;
    uint32_t v2;
    struct s_1421c56e0_33 *v3, *v4;
    uint64_t local_8;

    if (a1->f0x0_64 == a2) {
        return;
    }
    v1 = (struct s_1421c56e0_32 *)a1->f0x8_64;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        local_8 = a2;
    } else {
        v3 = ((struct s_1421c56e0_33 *)(*(ptr_u *)(v1->f0x0_64 + ((uint64_t)((uint32_t)a2 % v2) << 3))));
        if (v3 == NULL) {
            local_8 = a2;
        } else {
            v4 = v3;
            do {
                if (v4->f0x0_64 == a2) {
                    return;
                }
                v4 = (struct s_1421c56e0_33 *)v4->f0x10_64;
            } while (v4 != NULL);
            local_8 = a2;
            do {
                if (v3->f0x0_64 == a2) {
                    return;
                }
                v3 = (struct s_1421c56e0_33 *)v3->f0x10_64;
            } while (v3 != NULL);
        }
    }
    *(uint8_t *)(((char *)(sub_1421c57a0(v1, &local_8))) + 8) = 1;
    return;
}

void sub_1421c5750(struct s_1421c5750_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1421c5750_32 *v3;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = *(uint64_u *)a2;
        v3 = ((struct s_1421c5750_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)((uint32_t)v2 % v1) << 3))));
        for (; v3 != NULL; v3 = ((struct s_1421c5750_32 *)(v3->f0x10_64))) {
            if (v2 == v3->f0x0_64) {
                return;
            }
        }
    }
    *(uint8_t *)(((char *)(sub_1421c57a0(a1, a2))) + 8) = 1;
    return;
}

void *sub_1421c57a0(struct s_1421c57a0_0 *a1, void *a2)
{
    uint32_t v1, v4, v6, v8, v15;
    int32_t v2;
    uint64_t v3, v9, v11, v16, v17, v19;
    uint8_t v5;
    void *v7, *v10, *v14, *v18;
    struct s_1421c57a0_32 *v12, *v13;
    struct s_1421c57a0_33 *v20;

    v1 = a1->f0x8_32;
    if (!(v1 == 0)) {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    } else {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_1421c57a0_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_1421c57a0_32 *)v12->f0x10_64;
                    v14 = ((char *)(v7)) + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint64_u *)a2;
    v17 = (uint64_t)((uint32_t)v16 % v4) << 3;
    v18 = ((char *)(v7)) + v17;
    v19 = *(uint64_u *)v18;
    v20 = (struct s_1421c57a0_33 *)sub_144f97130(24);
    if (v20 != NULL) {
        v20->f0x0_64 = v16;
        v20->f0x8_8 = 0;
        v20->f0x10_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    return *(ptr_u *)(a1->f0x0_64 + v17);
}

int32_t sub_1421c5900(struct s_141bd1eb0_0 *a1, void *a2, uint8_t a3, uint32_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v2, v18;
    int32_t v3, v4;
    uint64_t v5, v7, v8, v15, v22, v25, v26;
    void *v6, *v10, *v14, *v16, *v19, *v21;
    struct s_1421c5900_32 *v9;
    struct s_1421c5900_33 *v11;
    uint32_t v12, v13, v17, v20, v23;
    uint128_t v24;
    uint32_t local_12c;
    uint8_t local_128[24];
    uint8_t local_108[72];
    uint8_t local_c0[48];
    uint8_t local_88[32];

    v1 = a8;
    v2 = a9;
    *(uint8_t *)&local_128[23] = 0;
    *(uint128_t *)local_128 = 0;
    *(uint32_u *)&local_128[16] = 0;
    sub_141bd1eb0(a1, ((struct s_1400fb5b0_0 *)(local_128)), v1, v2);
    v3 = *(uint32_u *)&local_128[16];
    if (v3 < 1) {
        return sub_145ae9430(((struct s_1400f1680_0 *)(local_128)));
    }
    local_12c = a4;
    v4 = *(uint32_u *)&local_128[8];
    *(uint32_u *)&local_108[8] = v4;
    *(uint32_u *)&local_108[16] = v3;
    *(uint32_u *)&local_108[12] = 0;
    v5 = sub_144f97130(v4 > -1 ? (int64_t)v4 << 3 : -1);
    *(uint64_u *)local_108 = v5;
    if (v4 != 0) {
        v6 = *(ptr_u *)local_128;
        v7 = 0;
        do {
            v8 = v7 << 3;
            v9 = ((struct s_1421c5900_32 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            v10 = (void *)(v5 + v8);
            *(uint64_u *)v10 = 0;
            if (v9 == NULL) goto continue_b8;
            do {
                v11 = (struct s_1421c5900_33 *)sub_144f97130(24);
                if (v11 != NULL) {
                    v11->f0x0_64 = v9->f0x0_64;
                    v11->f0x8_8 = v9->f0x8_8;
                    v11->f0x10_64 = 0;
                }
                *(ptr_u *)v10 = v11;
                v9 = (struct s_1421c5900_32 *)v9->f0x10_64;
                v10 = ((char *)((void *)v11)) + 16;
            } while (v9 != NULL);
        continue_b8:
            v7 = v7 + 1;
        } while (v7 != (uint32_t)v4);
    }
    *(uint8_t *)&local_108[23] = 0;
    v12 = *(uint32_u *)&g_147128774;
    v13 = *(uint32_u *)&g_1471287ac;
    *(uint128_t *)&local_108[32] = *(uint128_t *)a2;
    *(uint32_u *)&local_108[48] = v12;
    *(uint128_u *)&local_108[56] = 0;
    if (v13 != 0) {
        v15 = (uint64_t)v13 << 4;
        v14 = *(ptr_u *)&g_1471287b0;
        v16 = (void *)sub_144d9c140(16, v15);
        *(ptr_u *)&local_108[64] = v16;
        if (v16 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_108[56] = v13;
        memcpy(v16, v14, v15);
        *(uint32_u *)&local_108[60] = v13;
    }
    v17 = a7;
    v18 = a6;
    v19 = (void *)a5;
    v20 = *(uint32_u *)&g_1471287bc;
    *(uint128_u *)local_c0 = 0;
    if (__builtin_expect(!!(v20 != 0), 0)) {
        v21 = *(ptr_u *)&g_1471287c0;
        v22 = (uint64_t)v20 << 2;
        sub_1457d8360(((struct s_140058f30_0 *)(local_c0)), v20);
        memcpy(((void *)(*(uint64_u *)&local_c0[8])), v21, v22);
        *(uint32_u *)&local_c0[4] = v20;
    }
    v23 = local_12c;
    *(uint8_t *)&local_c0[16] = a3;
    *(uint32_u *)&local_c0[20] = v23;
    v24 = *(uint128_t *)v19;
    *(ptr_u *)local_88 = local_108;
    *(ptr_u *)&local_88[8] = (void *)sub_1421c5bf0;
    *(ptr_u *)&local_88[16] = (void *)sub_1421c6010;
    *(ptr_u *)&local_88[24] = (void *)sub_1421c6190;
    *(uint128_t *)&local_c0[24] = v24;
    *(uint8_t *)&local_c0[40] = v18;
    *(uint32_u *)&local_c0[44] = v17;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
    *(uint32_u *)&local_c0[4] = 0;
    v25 = *(uint64_u *)&local_c0[8];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)local_c0 = 0;
    *(uint64_u *)&local_c0[8] = 0;
    *(uint32_u *)&local_108[60] = 0;
    v26 = *(uint64_u *)&local_108[64];
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_108[56] = 0;
    *(uint64_u *)&local_108[64] = 0;
    sub_145ae9430(((struct s_1400f1680_0 *)(local_108)));
    return sub_145ae9430(((struct s_1400f1680_0 *)(local_128)));
}

int32_t sub_1421c5bf0(struct s_1421c5bf0_0 *a1)
{
    int32_t v1, v2, v8;
    void *v3, *v29, *v31;
    int64_t v4, v32, v33;
    struct s_1421c5bf0_32 *v5;
    uint8_t v6, v9;
    struct s_1421c5bf0_33 *v7;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_1401e3b80_0 *v28;
    float v30;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return (int64_t)v1;
    }
    local_14c = a1->f0x3c_32;
    v2 = a1->f0x4c_32;
    v3 = (void *)a1->f0x0_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1421c5bf0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if (__builtin_expect(!!(v1 == v4), 0)) {
            return (int64_t)v1;
        }
    }
    local_140 = (uint64_t)a1 + 32;
    local_148 = (uint64_t)a1 + 48;
    v6 = 0;
    for (;;) {
        v7 = (struct s_1421c5bf0_33 *)v5->f0x0_64;
        if (v7 != NULL) {
            v8 = v6;
            v9 = a1->f0x58_8;
            v10 = *(uint32_u *)(v2 <= v8 ? local_148 : ((uint64_t)v6 << 2) + a1->f0x50_64);
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            local_128 = *(uint128_t *)((int32_t)local_14c <= v8 ? local_140 : (uint32_t)(v8 << 4) + a1->f0x40_64);
            VCALL(v7, 76)(v7, &local_128, v11, v9, 1, 0, 1, 0, 1, 1, 1);
            VCALL(v7, 48)(v7, v11);
            v12 = (uint128_t)as_u32(as_f32((uint32_t)v11) * 0.63661975f);
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = v_ftosi_rtz32x4(v_fadd32x4(v13, (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v15 = v_sitof32x4(v14);
            v16 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v15, v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v11));
            v17 = v_fmul32x4(v16, v16);
            v18 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v19 = v14 & u128(0x100000001, 0x100000001);
            v20 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
            v21 = v_select32x4(v_eq32x4(v19, 0), v20, v18);
            v22 = v_select32x4(v_sub32x4(0, v19), v20, v18);
            v23 = *(uint128_t *)(((char *)((void *)a1)) + 96);
            v24 = v_fmul32x4(v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), v23);
            v25 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v14, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), v23);
            v26 = v_shuffle32x4(v25, v25, 1, 0, 7, 7);
            v27 = v_fadd32x4(v24, v26);
            v28 = (struct s_1401e3b80_0 *)sub_1450bb780(v7->f0x9c_32);
            local_138 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v26, v24), v27, 0, 4, 1, 5), v_shuffle32x4(v23, v27, 2, 1, 5, 7), 2, 1, 4, 6);
            sub_1401e3b80(v28, &local_138);
            if (a1->f0x70_8 == 1) {
                v29 = (void *)sub_1450e1520(v7->f0x9c_32);
                if (v29 != NULL) {
                    *(uint32_u *)&local_118[4] = 3;
                    *(uint8_t *)&local_118[12] = 0;
                    *(uint32_u *)&local_118[8] = 0;
                    *(uint16_u *)&local_118[13] = 257;
                    *(uint32_u *)local_118 = 0;
                    *(uint8_t *)&local_118[20] = 0;
                    *(uint32_u *)&local_118[16] = 0;
                    *(uint128_u *)&local_118[24] = 0;
                    *(uint64_u *)&local_118[40] = 0;
                    *(uint8_t *)&local_118[15] = 1;
                    sub_141a899a0(v29, ((struct s_1405332f0_3 *)(local_118)));
                }
            }
            v30 = a1->f0x74_f32;
            if (v30 >= 0.0f && v7->f0x30_8 == 3) {
                sub_14191d9b0(v7, v30, 0);
            }
            if ((a1->f0x5c_8 & 1) == 0) {
                if ((uint8_t)sub_141a33a90(v7, 1) == 0) {
                    VCALL(v7, 41)(v7, 1, 1, 4);
                    v31 = (void *)sub_1450bb780(v7->f0x9c_32);
                    VCALL(v31, 59)(v31, 1, 0, 0);
                }
            }
        }
        v5 = (struct s_1421c5bf0_32 *)v5->f0x10_64;
        if (v5 != NULL) goto continue_b20;
        v32 = (int32_t)a1->f0x8_32;
        v33 = (int32_t)v4;
        do {
            v4 = v33 + 1;
            if (v4 >= v32) {
                return v32;
            }
            v5 = ((struct s_1421c5bf0_32 *)(*(ptr_u *)(a1->f0x0_64 + (v33 << 3) + 8)));
            v33 = v4;
        } while (v5 == NULL);
    continue_b20:
        v6 = v6 + 1;
    }
}

void sub_1421c6010(struct s_1421c6010_0 *a1, struct s_1421c6010_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v9, v14;
    struct s_1421c6010_32 *v4;
    void *v5, *v8, *v10, *v11, *v13;
    struct s_1421c6010_33 *v6;
    uint32_t v7, v12;

    if (a1 == NULL) {
        return;
    }
    v1 = a2->f0x8_32;
    a1->f0x8_32 = v1;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0xc_32 = 0;
    a1->f0x0_64 = sub_144f97130(v1 > -1 ? (int64_t)v1 << 3 : -1);
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = ((struct s_1421c6010_32 *)(*(ptr_u *)(a2->f0x0_64 + v3)));
            *(uint64_u *)(a1->f0x0_64 + v3) = 0;
            if (v4 == NULL) goto continue_b8;
            v5 = (void *)(v3 + a1->f0x0_64);
            do {
                v6 = (struct s_1421c6010_33 *)sub_144f97130(24);
                if (v6 != NULL) {
                    v6->f0x0_64 = v4->f0x0_64;
                    v6->f0x8_8 = v4->f0x8_8;
                    v6->f0x10_64 = 0;
                }
                *(ptr_u *)v5 = v6;
                v4 = (struct s_1421c6010_32 *)v4->f0x10_64;
                v5 = ((char *)((void *)v6)) + 16;
            } while (v4 != NULL);
        continue_b8:
            v2 = v2 + 1;
        } while (v2 != (uint32_t)v1);
    }
    a1->f0x17_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    a1->f0x30_32 = a2->f0x30_32;
    *(uint128_u *)&a1->f0x38_32 = 0;
    v7 = a2->f0x3c_32;
    if (v7 != 0) {
        v9 = (uint64_t)v7 << 4;
        v8 = (void *)a2->f0x40_64;
        v10 = (void *)sub_144d9c140(16, v9);
        a1->f0x40_64 = (uint64_t)v10;
        if (v10 == NULL) {
            __trap("bp");
        }
        a1->f0x38_32 = v7;
        memcpy(v10, v8, v9);
        a1->f0x3c_32 = v7;
    }
    v11 = ((char *)((void *)a1)) + 72;
    *(uint128_u *)v11 = 0;
    v12 = a2->f0x4c_32;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v14 = (uint64_t)v12 << 2;
        v13 = (void *)a2->f0x50_64;
        sub_1457d8360(((struct s_140058f30_0 *)(v11)), v12);
        memcpy(((void *)(a1->f0x50_64)), v13, v14);
        a1->f0x4c_32 = v12;
    }
    *(v256_u *)(((char *)((void *)a1)) + 88) = *(v256_u *)(((char *)((void *)a2)) + 88);
    return;
}

int32_t sub_1421c6190(struct s_1421c6190_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x4c_32 = 0;
    v1 = a1->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x3c_32 = 0;
    v2 = a1->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    return sub_145ae9430(((struct s_1400f1680_0 *)(a1)));
}

void sub_1421c61f0(struct s_1421c61f0_0 *a1)
{
    int32_t v1;
    void *v2, *v9, *v10;
    int64_t v3, v11;
    struct s_1421c61f0_32 *v4;
    uint64_t v5;
    uint8_t v6;
    struct s_141f65de0_0 *v7;
    uint128_t v8;

    if (*(int32_u *)&g_1471287ac < (int32_t)a1->f0x10_32) {
        return;
    }
    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1421c61f0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = *(uint64_u *)&g_1471287b0 + 8;
    v6 = 0;
    for (;;) {
        v7 = (struct s_141f65de0_0 *)v4->f0x0_64;
        if (v7 != NULL) {
            ((void (*)(FD_ANYARGS))sub_141f65de0)(v7,   &v8);
            v9 = (void *)(v5 + ((uint32_t)v6 << 4));
            *(float_u *)v9 = as_f32((uint32_t)v8) + *(float_u *)v9;
        }
        v4 = (struct s_1421c61f0_32 *)v4->f0x10_64;
        if (v4 != NULL) goto continue_b13;
        v10 = (void *)a1->f0x0_64;
        v11 = (int32_t)v3;
        do {
            v3 = v11 + 1;
            if (v3 >= v1) {
                return;
            }
            v4 = ((struct s_1421c61f0_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3) + 8)));
            v11 = v3;
        } while (v4 == NULL);
    continue_b13:
        v6 = v6 + 1;
    }
}

void sub_1421c6290(struct s_1421c6290_0 *a1, void *a2)
{
    uint32_t v1, v10, v11, v13;
    int32_t v2;
    uint64_t v3, v5, v6, v12, v16;
    void *v4, *v8;
    struct s_1421c6290_34 *v7;
    struct s_1421c6290_35 *v9;
    struct s_1421c6290_37 *v14, *v15;
    uint8_t local_80[28];
    uint8_t local_60[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)a2;
    if (((uint8_t)v1 & 0x29) == 0) {
        return;
    }
    v2 = a1->f0x8_32;
    *(uint32_u *)&local_80[8] = v2;
    *(uint32_u *)&local_80[16] = a1->f0x10_32;
    *(uint32_u *)&local_80[12] = 0;
    v3 = sub_144f97130(v2 > -1 ? (int64_t)v2 << 3 : -1);
    *(uint64_u *)local_80 = v3;
    if (v2 != 0) {
        v4 = (void *)a1->f0x0_64;
        v5 = 0;
        do {
            v6 = v5 << 3;
            v7 = ((struct s_1421c6290_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            v8 = (void *)(v3 + v6);
            *(uint64_u *)v8 = 0;
            if (v7 == NULL) goto continue_b10;
            do {
                v9 = (struct s_1421c6290_35 *)sub_144f97130(24);
                if (v9 != NULL) {
                    v9->f0x0_64 = v7->f0x0_64;
                    v9->f0x8_8 = v7->f0x8_8;
                    v9->f0x10_64 = 0;
                }
                *(ptr_u *)v8 = v9;
                v7 = (struct s_1421c6290_34 *)v7->f0x10_64;
                v8 = ((char *)((void *)v9)) + 16;
            } while (v7 != NULL);
        continue_b10:
            v5 = v5 + 1;
        } while (v5 != (uint32_t)v2);
    }
    *(uint8_t *)&local_80[23] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v10 = v1;
    } else {
        sub_1455db994();
        v10 = *(uint32_u *)a2;
    }
    *(ptr_u *)local_60 = local_80;
    *(ptr_u *)&local_60[8] = (void *)sub_1421c6440;
    *(ptr_u *)&local_60[16] = (void *)sub_1421c6500;
    *(uint32_u *)&local_80[24] = v10;
    *(ptr_u *)&local_60[24] = (void *)sub_141b15840;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
    v11 = *(uint32_u *)&local_80[8];
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = 0;
        v13 = v11;
        for (;;) {
            v14 = ((struct s_1421c6290_37 *)(*(ptr_u *)(*(uint64_u *)local_80 + (v12 << 3))));
            if (v14 != NULL) {
                do {
                    v15 = (struct s_1421c6290_37 *)v14->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 24);
                    v14 = v15;
                } while (v14 != NULL);
                v13 = *(uint32_u *)&local_80[8];
            }
            v12 = v12 + 1;
            if (v12 >= v13) break;
        }
    }
    v16 = *(uint64_u *)local_80;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        sub_144d9c130(v16);
    }
    return;
}

int32_t sub_1421c6440(struct s_1421c6440_0 *a1)
{
    int32_t v1;
    void *v2;
    int64_t v3, v8, v9;
    struct s_1421c6440_32 *v4;
    struct s_1421c6440_33 *v5;
    uint32_t v6, v7;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return (int64_t)v1;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1421c6440_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return (int64_t)v1;
        }
    }
    for (;;) {
        v5 = (struct s_1421c6440_33 *)v4->f0x0_64;
        if (v5 != NULL) {
            v6 = a1->f0x18_32;
            if (((uint8_t)v6 & 1) == 0) {
                v7 = v6;
            } else {
                sub_1421c4460(v5, (uint8_t)((v6 & 2) >> 1), (uint8_t)((v6 & 4) >> 2));
                v7 = a1->f0x18_32;
            }
            if (((uint8_t)v7 & 8) != 0) {
                sub_1421c44f0(v5, (uint8_t)((v7 & 0x10) >> 4));
                v7 = a1->f0x18_32;
            }
            if (((uint8_t)v7 & 0x20) != 0) {
                sub_141f65e20(v5->f0x9c_32, (uint8_t)((v7 & 0x40) >> 6));
            }
        }
        v4 = (struct s_1421c6440_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v8 = (int32_t)a1->f0x8_32;
        v9 = (int32_t)v3;
        do {
            v3 = v9 + 1;
            if (v3 >= v8) {
                return v8;
            }
            v4 = ((struct s_1421c6440_32 *)(*(ptr_u *)(a1->f0x0_64 + (v9 << 3) + 8)));
            v9 = v3;
        } while (v4 == NULL);
    }
}

void sub_1421c6500(struct s_1421c6500_0 *a1, struct s_1421c6500_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_1421c6500_33 *v4;
    void *v5;
    struct s_1421c6500_34 *v6;

    if (a1 == NULL) {
        return;
    }
    v1 = a2->f0x8_32;
    a1->f0x8_32 = v1;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0xc_32 = 0;
    a1->f0x0_64 = sub_144f97130(v1 > -1 ? (int64_t)v1 << 3 : -1);
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = ((struct s_1421c6500_33 *)(*(ptr_u *)(a2->f0x0_64 + v3)));
            *(uint64_u *)(a1->f0x0_64 + v3) = 0;
            if (v4 == NULL) goto continue_b8;
            v5 = (void *)(v3 + a1->f0x0_64);
            do {
                v6 = (struct s_1421c6500_34 *)sub_144f97130(24);
                if (v6 != NULL) {
                    v6->f0x0_64 = v4->f0x0_64;
                    v6->f0x8_8 = v4->f0x8_8;
                    v6->f0x10_64 = 0;
                }
                *(ptr_u *)v5 = v6;
                v4 = (struct s_1421c6500_33 *)v4->f0x10_64;
                v5 = ((char *)((void *)v6)) + 16;
            } while (v4 != NULL);
        continue_b8:
            v2 = v2 + 1;
        } while (v2 != (uint32_t)v1);
    }
    a1->f0x17_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x18_32 = 0;
    }
    a1->f0x18_32 = a2->f0x18_32;
    return;
}

void sub_1421c6610(struct s_1421c6610_0 *a1)
{
    uint64_t r14;
    int32_t v1, v4, v9, v10, v11, v13, v14, v16, v17, v18, v20;
    uint64_t v2, v3, v5;
    uint128_t v6, v7;
    void *v8, *v12, *v15, *v19;

    *(uint32_u *)&g_1471287ac = 0;
    v1 = a1->f0x4_32;
    if ((int32_t)v1 < 1) {
        return;
    }
    v2 = (r14 & 0xffffffffffffff00) | 1;
    v3 = 0;
    v4 = *(uint32_u *)&g_1471287a8;
    for (;;) {
        v5 = a1->f0x8_64 + ((uint32_t)(uint8_t)(v2 - 1) << 4);
        v6 = *(uint128_t *)v5;
        v7 = v_fmin_x86_32x4(v_fmax_x86_32x4(v6, u128(0xc79c4000c79c4000, 0xc79c4000c79c4000)), u128(0x479c4000479c4000, 0x479c4000479c4000));
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, v6)) & 7) != 0), 0)) {
            if ((uint32_t)v3 != v4) {
                v8 = *(ptr_u *)&g_1471287b0;
                v9 = v4;
            } else {
                v10 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                v8 = (void *)sub_144d9c140(16, (uint64_t)v10 << 4);
                v11 = *(uint32_u *)&g_1471287ac;
                v12 = *(ptr_u *)&g_1471287b0;
                if (v11 != 0) {
                    memcpy(v8, v12, (uint64_t)v11 << 4);
                }
                if (v12 == NULL) {
                    v3 = v11;
                } else {
                    sub_144d9c130(((uint64_t)(v12)));
                    v3 = *(uint32_u *)&g_1471287ac;
                }
                *(ptr_u *)&g_1471287b0 = v8;
                *(uint32_u *)&g_1471287a8 = v10;
                v9 = v10;
            }
            v13 = v3 + 1;
            *(uint32_u *)&g_1471287ac = v13;
            *(uint128_t *)(((char *)(v8)) + ((uint64_t)(uint32_t)v3 << 4)) = v7;
            v14 = v13;
            v4 = v9;
        } else {
            if ((uint32_t)v3 != v4) {
                v15 = *(ptr_u *)&g_1471287b0;
                v16 = v4;
            } else {
                v17 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                v15 = (void *)sub_144d9c140(16, (uint64_t)v17 << 4);
                v18 = *(uint32_u *)&g_1471287ac;
                v19 = *(ptr_u *)&g_1471287b0;
                if (v18 != 0) {
                    memcpy(v15, v19, (uint64_t)v18 << 4);
                }
                if (v19 == NULL) {
                    v3 = v18;
                } else {
                    sub_144d9c130(((uint64_t)(v19)));
                    v3 = *(uint32_u *)&g_1471287ac;
                }
                *(ptr_u *)&g_1471287b0 = v15;
                *(uint32_u *)&g_1471287a8 = v17;
                v16 = v17;
            }
            v20 = v3 + 1;
            *(uint32_u *)&g_1471287ac = v20;
            *(uint128_t *)(((char *)(v15)) + ((uint64_t)(uint32_t)v3 << 4)) = *(uint128_t *)v5;
            v14 = v20;
            v4 = v16;
        }
        if (v1 > (uint8_t)v2) {
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v2 + 1);
            v3 = v14;
        } else {
            break;
        }
    }
    return;
}

void sub_1421c6820(struct s_1421c6820_0 *a1)
{
    uint64_t r14;
    int32_t v1, v10, v11, v13;
    uint64_t v2, v3;
    float v4, v5, v7;
    uint128_t v6, v8;
    void *v9, *v12;

    *(uint32_u *)&g_1471287bc = 0;
    v1 = a1->f0x4_32;
    if ((int32_t)v1 < 1) {
        return;
    }
    v2 = (r14 & 0xffffffffffffff00) | 1;
    v3 = 0;
    for (;;) {
        v4 = *(float_u *)(a1->f0x8_64 + ((uint64_t)(uint8_t)(v2 - 1) << 2));
        if (__builtin_expect(!!(!(3.1415927f >= as_f32((uint32_t)((uint128_t)as_u32(v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))), 0)) {
            v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v6 = fmodf(v5 + v4, 6.2831855f);
            v7 = as_f32((uint32_t)v6) - v5;
            v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
            v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + 3.1415927f), (uint128_t)as_u32(v4), v8), v8));
        }
        if ((uint32_t)v3 != *(uint32_u *)&g_1471287b8) {
            v9 = *(ptr_u *)&g_1471287c0;
        } else {
            v10 = ((uint32_t)v3 < 2 ? 1 : (uint32_t)v3 >> 1) + (uint32_t)v3;
            v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
            v11 = *(uint32_u *)&g_1471287bc;
            v12 = *(ptr_u *)&g_1471287c0;
            if (v11 != 0) {
                memcpy(v9, v12, (uint64_t)v11 << 2);
            }
            if (v12 == NULL) {
                v3 = v11;
            } else {
                sub_144d9c130(((uint64_t)(v12)));
                v3 = *(uint32_u *)&g_1471287bc;
            }
            *(ptr_u *)&g_1471287c0 = v9;
            *(uint32_u *)&g_1471287b8 = v10;
        }
        v13 = v3 + 1;
        *(uint32_u *)&g_1471287bc = v13;
        *(float_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v3 << 2)) = v4;
        if (v1 > (uint8_t)v2) {
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v2 + 1);
            v3 = v13;
        } else {
            break;
        }
    }
    return;
}

void sub_1421c6a20(void)
{
    uint64_t r14;
    struct s_141bd1eb0_0 *v1;
    uint8_t v2, v3, v10, v20;
    uint32_t v4, v5, v6, v7, v9, v12, v13, v14, v17, v19, v21, v23, v24, v25, v27;
    uint64_t v8, v18;
    void *v11, *v15, *v22, *v26;
    uint128_t v16;
    uint8_t local_78[24];

    v1 = (struct s_141bd1eb0_0 *)sub_140c894a0();
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint8_t *)&g_14712878c;
    v3 = *(uint8_t *)&g_14712878b;
    *(uint8_t *)&local_78[23] = 0;
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0;
    sub_141bd1eb0(v1, ((struct s_1400fb5b0_0 *)(local_78)), v3, v2);
    v4 = *(uint32_u *)&local_78[16];
    v5 = *(uint32_u *)&g_1471287ac;
    v7 = v4 - v5;
    v6 = v4 - *(uint32_u *)&g_1471287bc;
    if ((int32_t)v7 >= 1) {
        v8 = v5;
        v9 = *(uint32_u *)&g_1471287a8;
        v10 = 1;
        for (;;) {
            if ((uint32_t)v8 != v9) {
                v11 = *(ptr_u *)&g_1471287b0;
                v12 = v9;
            } else {
                v13 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                v11 = (void *)sub_144d9c140(16, (uint64_t)v13 << 4);
                v14 = *(uint32_u *)&g_1471287ac;
                v15 = *(ptr_u *)&g_1471287b0;
                if (v14 != 0) {
                    memcpy(v11, v15, (uint64_t)v14 << 4);
                }
                if (v15 == NULL) {
                    v8 = v14;
                } else {
                    sub_144d9c130(((uint64_t)(v15)));
                    v8 = *(uint32_u *)&g_1471287ac;
                }
                *(ptr_u *)&g_1471287b0 = v11;
                *(uint32_u *)&g_1471287a8 = v13;
                v12 = v13;
            }
            v17 = v8 + 1;
            v16 = *(uint128_t *)&g_147128750;
            *(uint32_u *)&g_1471287ac = v17;
            *(uint128_t *)(((char *)(v11)) + ((uint64_t)(uint32_t)v8 << 4)) = v16;
            if (v7 > v10) {
                v8 = v17;
                v9 = v12;
                v10 = (uint64_t)v10 + 1;
            } else {
                r14 = 1;
                break;
            }
        }
    }
    if ((int32_t)v6 < 1) {
        sub_145ae9430(((struct s_1400f1680_0 *)(local_78)));
        return;
    }
    v18 = *(uint32_u *)&g_1471287bc;
    v19 = *(uint32_u *)&g_1471287b8;
    v20 = 1;
    for (;;) {
        v21 = *(uint32_u *)&g_147128774;
        if ((uint32_t)v18 != v19) {
            v22 = *(ptr_u *)&g_1471287c0;
            v23 = v19;
        } else {
            v24 = (v19 < 2 ? 1 : v19 >> 1) + v19;
            v22 = (void *)sub_144d9c140(4, (uint64_t)v24 << 2);
            v25 = *(uint32_u *)&g_1471287bc;
            v26 = *(ptr_u *)&g_1471287c0;
            if (v25 != 0) {
                memcpy(v22, v26, (uint64_t)v25 << 2);
            }
            if (v26 == NULL) {
                v18 = v25;
            } else {
                sub_144d9c130(((uint64_t)(v26)));
                v18 = *(uint32_u *)&g_1471287bc;
            }
            *(ptr_u *)&g_1471287c0 = v22;
            *(uint32_u *)&g_1471287b8 = v24;
            v23 = v24;
        }
        v27 = v18 + 1;
        *(uint32_u *)&g_1471287bc = v27;
        *(uint32_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v18 << 2)) = v21;
        if (v6 > v20) {
            v18 = v27;
            v19 = v23;
            v20 = (uint64_t)v20 + 1;
        } else {
            break;
        }
    }
    sub_145ae9430(((struct s_1400f1680_0 *)(local_78)));
    return;
}
