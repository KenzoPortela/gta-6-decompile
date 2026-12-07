#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457bf370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_140101320.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e063e0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/audio/audio_1410bf320.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/camera/camera_1412f15d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc80.h"
#include "americas/src/sub_story/game/network/network_141472770.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/weapons/weapons_14194a1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a351e0.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/physics/physics_141c68120.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142faec20.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/vfx/vfx_1446b5420.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_14585f210.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"

void sub_1457bf370(struct class_1463b0070 *a1, struct s_1457bf370_1 *a2)
{
    struct s_1457bf370_32 *v1;
    struct s_1457bf370_33 *v2;
    struct s_1457bf370_37 *v3;
    struct s_1457bf370_34 *v4;
    struct s_141472770_0 *v5;
    uint64_t v6, v9, v20, v37, v43, v44;
    uint32_t v7, v12, v13, v14, v15, v17, v18, v19, v34;
    struct s_1457bf370_43 *v8;
    void *v10, *v30, *v31, *v32, *v33;
    struct s_1457bf370_38 *v11;
    struct s_1457bf370_39 *v16;
    struct s_1457bf370_44 *v21, *v24;
    struct s_1457bf370_1 *v22;
    struct s_1457bf370_45 *v23;
    uint128_t v25, v26, v27, v28;
    struct s_1457bf370_35 *v29;
    struct s_1457bf370_41 *v35;
    struct s_14120a580_1 *v36;
    struct s_1457bf370_36 *v38;
    bool v39;
    struct s_1457bf370_42 *v40;
    struct s_1457bf370_40 *v41;
    struct s_141293e30_2 *v42;
    uint64_t local_f0;
    uint32_t local_e4;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[88];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), &local_f0, &local_e0);
    v1 = (struct s_1457bf370_32 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    v2 = (struct s_1457bf370_33 *)local_e0;
    if (v2 != NULL) {
        if (v1 != NULL) {
            sub_14177edf0(v1, ((struct s_1400010f0_32 *)(v2)));
        }
        if (__builtin_expect(!!((a1->f0x138_8 & 8) != 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_1457bfb50(a1->f0x158_64, a1->f0x3a4_32) != 0), 0)) {
                v3 = (struct s_1457bf370_37 *)local_f0;
                if (v3 == NULL || (int8_t)v3->f0x104_8 >= 0) {
                    sub_1410bf320(a1);
                }
            }
            sub_14177e6c0(((struct s_1404f4ef0_43 *)(a1)), ((struct s_142f8bce0_1 *)(v2)));
            v4 = (struct s_1457bf370_34 *)sub_1416a4a50(a1);
            if (v4 != NULL) {
                v5 = (struct s_141472770_0 *)local_f0;
                if (__builtin_expect(!!((uint8_t)sub_141472770(v5, v2) != 0), 0)) {
                    v6 = a1->f0x150_64;
                    if (!((v6 >> 30) & 1)) {
                        a1->f0x150_64 = v6 | 0x40000000;
                    }
                    v7 = v4->f0x9c_32;
                    if ((uint8_t)sub_1451a3890(v7) == 0) {
                        v8 = (struct s_1457bf370_43 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v4, 33, 0, 1, 5);
                        if (v8 != NULL) {
                            v9 = v8->f0x70_64;
                            v10 = (void *)(((uint64_t)v8 + 31) & 0xfffffffffffffff0);
                            if (v9 != 0) {
                                ((fn_t)v9)(v10);
                            }
                            if (v10 != NULL) {
                                *(ptr_u *)(((char *)(v10)) + 8) = v4;
                            }
                            v8->f0x60_64 = (uint64_t)sub_142fcaa30;
                            v8->f0x68_64 = (uint64_t)sub_1408d04c0;
                            v8->f0x70_64 = (uint64_t)sub_140004380;
                        }
                    } else {
                        v11 = (struct s_1457bf370_38 *)sub_1450da490(v7);
                        v12 = v11->f0x10_32;
                        if (((uint8_t)v12 & 0x10) == 0) {
                            v11->f0x10_32 = v12 | 0x10;
                            if ((v11->f0x28_64 | v11->f0x18_64) != 0) {
                                ((fn_t)v11->f0x30_64)(((char *)((void *)v11)) + 24, 4);
                            }
                        }
                    }
                }
                if (__builtin_expect(!!(v4->f0x30_8 == 2), 0)) {
                    v13 = a1->f0xb10_32;
                    if (v13 != -1) {
                        v14 = v13;
                    } else {
                        v15 = (uint32_t)sub_144ed5a70(v4, v2->f0x2b8_32);
                        if (__builtin_expect(!!(v15 == -1), 0)) {
                            v14 = 0xffffffff;
                        } else {
                            a1->f0xb10_32 = v15;
                            v14 = v15;
                        }
                    }
                    if ((v2->f0x14a_8 & 0x40) != 0) {
                        v16 = (struct s_1457bf370_39 *)sub_1400f7490(v4->f0x9c_32);
                        if (v16 != NULL) {
                            v17 = v16->f0x18_32;
                            if (!((v17 >> 18) & 1)) {
                                v18 = *(uint32_u *)&g_149e43f6c;
                                if (v18 != 0) {
                                    v16->f0x30_32 = v18 + *(uint32_u *)&g_14abbef40;
                                } else {
                                    v16->f0x18_32 = v17 | 2;
                                    v14 = a1->f0xb10_32;
                                }
                            }
                            sub_142fcaa80(v4, v14, ((struct s_1400016d0_33 *)(a2->f0x30_8 == 3 ? (uint64_t)a2 : 0)));
                        }
                    }
                    if ((uint32_t)sub_1417785e0(((struct s_1403c5e10_32 *)(v5)), ((struct s_1403c5e10_32 *)(v2))) == 9) {
                        v19 = v4->f0x9c_32;
                        v20 = sub_144eb3780(v19);
                        if (v20 != 0) {
                            v21 = (struct s_1457bf370_44 *)sub_144eb37f0(((void *)(v20 + 64)));
                            if (__builtin_expect(!!(v21 != NULL), 0)) {
                                v22 = a2->f0x30_8 == 3 ? a2 : NULL;
                                goto L_b77;
                            }
                        }
                        v23 = (struct s_1457bf370_45 *)sub_144fc0920(v19);
                        if (v23 == NULL) goto L_b8;
                        v24 = (struct s_1457bf370_44 *)sub_140113b30(v23->f0x14_32, ((void *)(v23->f0x18_64)));
                        if (v24 == NULL || a2->f0x30_8 != 3) goto L_b8;
                        local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_c8, &local_a8);
                        local_d8 = *(uint128_t *)(((char *)((void *)v24)) + 112);
                        sub_144dc3790(&local_d8, &local_b8);
                        v25 = v_fsub32x4(local_b8, local_a8);
                        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        v28 = v_fcmp_uge32x4(u128(0x43c8000043c80000, 0x43c8000043c80000), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000);
                        v21 = v28 == 0 ? NULL : v24;
                        v22 = v28 != 0 ? a2 : NULL;
                    L_b77:
                        if (v21 != NULL && v22 != NULL) {
                            if ((uint8_t)sub_14506d5a0(v21->f0x9c_32) != 0) {
                                sub_142fcab00(v21, v22, v4);
                            }
                        }
                    }
                }
            L_b8:
                v29 = (struct s_1457bf370_35 *)sub_1412f15d0(a1->f0x158_64, a1->f0x3a4_32);
                if (__builtin_expect(!!(v29 != NULL), 0)) {
                    v30 = (void *)v29->f0x28_64;
                    if (v30 != NULL) {
                        v31 = (void *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(v30)) + 24)), 17);
                        if (v31 != NULL) {
                            sub_14374b3f0(v31, 0);
                        }
                    }
                }
                v32 = (void *)v4->f0x28_64;
                if (v32 != NULL) {
                    v33 = (void *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(v32)) + 24)), 17);
                    if (__builtin_expect(!!(v33 != NULL), 0)) {
                        sub_14374b3f0(v33, 0);
                    }
                }
            }
            v34 = v2->f0x210_32;
            if (v34 != 0) {
                v35 = (struct s_1457bf370_41 *)sub_1450da490(*(uint32_u *)(a1->f0x10_64 + 156));
                if (__builtin_expect(!!(v35 != NULL), 0)) {
                    v35->f0x102c_32 = v34;
                }
            }
            sub_1457bfd10(a1);
            v36 = (struct s_14120a580_1 *)sub_14138dc80(((struct s_1404f4ef0_43 *)(a1)));
            if (v36 != NULL) {
                if ((uint8_t)sub_14177ec30(((struct s_14177c310_35 *)(v36)), a2, v4, 0) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_1457bfb10(((struct s_1457bfb10_0 *)(v36))) != 0), 0)) {
                        sub_14120a580(&local_e4, v36);
                        sub_14177de90(a1, local_e4);
                    }
                }
            }
        }
        v37 = ((uint64_t)(sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32)));
        if (v37 != 0) {
            v38 = (struct s_1457bf370_36 *)v2->f0x2a8_64;
            if (__builtin_expect(!!(v38 != NULL && v38->f0x8_32 == 0), 0)) {
                v39 = ((uint8_t)a1->f0x138_32 & 8) != 0;
                v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v39 ? (uint64_t)&a1->f0x10_64 : v37 + 40)));
                if (__builtin_expect(!!(v40 != NULL && v40->f0x30_8 == 3), 0)) {
                    if (v39) {
                        v41 = (struct s_1457bf370_40 *)sub_1416a4a50(a1);
                    } else {
                        v41 = (struct s_1457bf370_40 *)a1->f0x10_64;
                    }
                    sub_142f87c50(v38->f0xc_32, v40, v41);
                }
            }
        }
    }
    v42 = (struct s_141293e30_2 *)local_f0;
    ((struct class_1463b6648 *)(a1->f0xab0_64))->sub_14177e6b0(v42, v2);
    a1->f0xa90_8 = a1->f0xa90_8 + 1;
    if (__builtin_expect(!!((int8_t)a1->f0x152_8 < 0), 0)) {
        sub_142f89bf0(((struct s_1404f4ef0_43 *)(a1)));
    }
    if (__builtin_expect(!!(v1 != NULL && ((uint32_t)a1->f0x158_64 & 0x10) != 0), 0)) {
        VCALL(v1, 45)(v1);
        sub_14194a1c0(((struct s_140a0ad50_0 *)(((char *)((void *)v1)) + 192)));
        sub_141b524d0(v1, 0, 0);
    }
    a1->f0x448_32 = 0xffffffff;
    a1->f0x7e8_64 = 8;
    a1->f0x810_64 = 8;
    if ((a1->f0x138_8 & 8) != 0) {
        if ((a1->f0xd0_32 & 0xfe000000) != 0x4000000) {
            v43 = sub_141a351e0(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), v42, v2);
            sub_1457bfc80(a1, (uint32_t)v43);
        }
        sub_141b527c0(a1->f0x158_64, a1->f0x3a4_32, ((struct s_140a0ad50_0 *)(local_98)));
        sub_1457bfc10(((struct s_140e06560_0 *)(v2)), ((char *)((void *)a1)) + 2528, ((char *)((void *)a1)) + 2532, ((struct s_140380920_0 *)(local_98)));
        if (a2->f0x30_8 == 3) {
            sub_1457bfaa0(a1->f0x158_64, a1->f0x160_64, a2->f0x9c_32, v2);
        }
    }
    if (a2->f0x30_8 == 3) {
        sub_1457bfad0(a1, a2->f0x9c_32);
    }
    a1->f0xa44_64 = 0xbf800000bf800000;
    a1->f0x790_32 = 0;
    sub_1457bfa90(((struct s_1410bee90_33 *)(a1->f0x6e0_64)));
    v44 = a1->f0x150_64;
    if (__builtin_expect(!!((v44 & 0x4020000840) != 0), 0)) {
        a1->f0x150_64 = v44 & 0xffffffbfdffff7bf;
    }
    a1->f0x158_64 = (a1->f0x158_64 & 0xffffffffff9ffeee) | 0x10;
    a1->f0x160_64 = a1->f0x160_64 & 0xfffffdc000000000;
    sub_1457bfbb0(a1);
    sub_14177e9a0(a1);
    sub_144ecf9b0();
    return;
}

void sub_1457bfa90(struct s_14585f210_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_14585f210(a1, 1); return;
    }
    return;
}

void sub_1457bfaa0(uint64_t a1, uint64_t a2, uint32_t a3, void *a4)
{
    if (__builtin_expect(!!(((a1 & 0x80000000000000) | (a2 & 0x20000000000000)) != 0), 0)) {
        return;
    }
    sub_1457bfdd0(a3, a4); return;
}

void sub_1457bfad0(struct class_1463b0070 *a1, uint32_t a2)
{
    if ((uint8_t)sub_1457bfb00(a1) != 0) {
        sub_14177e790(a2, 0);
        a1->f0x15d_8 = a1->f0x15d_8 | 0x80;
    }
    return;
}

int8_t sub_1457bfb00(struct class_1463b0070 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_141c68120(((struct s_1404f4ef0_43 *)(a1))) ^ 1;
    return v1;
}

int8_t sub_1457bfb10(struct s_1457bfb10_0 *a1)
{
    struct s_1457bfb10_32 *v1;
    uint8_t v2;

    v1 = (struct s_1457bfb10_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = 1;
        if (v1->f0x3c_f32 >= 0.0f || v1->f0x40_f32 >= 0.0f) {
            return v2;
        }
        if (v1->f0x44_f32 >= 0.0f) {
            return v2;
        }
    }
    return 0;
}

void *sub_1457bfb50(uint64_t a1, uint64_t a2)
{
    struct s_1457bfb50_32 *v1;
    void *v2, *v3;

    if (__builtin_expect(!!((a1 >> 28) & 1), 0)) {
        v1 = (struct s_1457bfb50_32 *)sub_141778f20(a1, (uint32_t)a2);
        a2 = (uint32_t)a2;
        if (v1 != NULL) {
            v2 = (void *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
            if ((v1->f0x103_8 & 0x20) != 0) {
                return v2;
            }
        }
    }
    v3 = (void *)sub_141778ed0(a1, a2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return NULL;
    }
    return ((void *)(VCALL(v3, 106)(v3)));
}

uint64_t sub_1457bfbb0(struct class_1463b0070 *a1)
{
    struct s_1457bfbb0_32 *v1;
    uint32_t v2, v4;
    struct s_1457bfbb0_33 *v3;
    uint64_t local_20;
    uint64_t local_18;

    sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), &local_20, &local_18);
    v1 = (struct s_1457bfbb0_32 *)local_18;
    if (v1 != NULL) {
        v2 = v1->f0x2b4_32;
        if (v2 != 8) {
            v3 = (struct s_1457bfbb0_33 *)(uint64_t)v2;
            goto L_b5;
        }
    }
    v3 = (struct s_1457bfbb0_33 *)local_20;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x10c_32;
    if (v4 == 8) {
        return v4;
    }
    v3 = (struct s_1457bfbb0_33 *)(uint64_t)v4;
L_b5:
    if (__builtin_expect(!!(a1->f0xaf8_32 == (uint32_t)(uint64_t)v3), 1)) {
        return (uint64_t)v3;
    }
    a1->f0xaf8_32 = (uint32_t)(uint64_t)v3;
    return (uint64_t)v3;
}

void sub_1457bfc10(struct s_1457bfc10_0 *a1, void *a2, void *a3, struct s_144fde660_0 *a4)
{
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1 != NULL && (a1->f0x144_8 & 0x20) != 0), 0)) {
        local_38 = 0;
        sub_142fcab50(a2, 16, a4, ((struct s_140005a50_0 *)(&local_38)));
        local_48 = 0;
        sub_142fcab50(a3, 4, a4, ((struct s_140005a50_0 *)(&local_48)));
    }
    return;
}

void sub_1457bfc80(struct class_1463b0070 *a1, uint32_t a2)
{
    struct s_140e34740_0 *v1;
    struct s_1457bfc80_32 *v2;
    uint64_t v3, v4, v6;
    uint32_t v5;

    v1 = (struct s_140e34740_0 *)sub_1416a4a50(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1457bfc80_32 *)sub_140e34740(v1, 1);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_141778f20(v2->f0x158_64, v2->f0x3a4_32)));
            v4 = a1->f0x158_64;
            v5 = a1->f0x3a4_32;
            if (v3 == ((uint64_t)(sub_141778f20(v4, v5)))) {
                v6 = sub_1412eb2d0(v4, v5);
                sub_142faf1a0(a2, (uint32_t)v6, v2); return;
            }
        }
    }
    return;
}

void sub_1457bfd10(struct class_1463b0070 *a1)
{
    uint64_t v1, v2, v7, v8;
    uint32_t v3;
    struct s_1457bfd10_32 *v4;
    struct s_14177e870_0 *v5;
    void *v6;

    v1 = a1->f0x150_64;
    if (__builtin_expect(!!((uint8_t)sub_1410bf3c0(v1) == 0), 1)) {
        v2 = a1->f0x158_64;
        v3 = a1->f0x3a4_32;
        v4 = (struct s_1457bfd10_32 *)sub_141778f20(v2, v3);
        if (__builtin_expect(!!(v4 == NULL || (v4->f0x100_8 & 0x20) == 0), 1)) {
            v5 = (struct s_14177e870_0 *)sub_141778eb0(v2, v3);
            if (v5 == NULL) {
                return;
            }
            if ((uint8_t)sub_14177e870(v5) == 0) {
                return;
            }
            v6 = (void *)sub_141778ed0(v2, v3);
            if (__builtin_expect(!!(v6 == NULL), 1)) {
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 23))(v6, v5)   == 0) {
                return;
            }
            v7 = a1->f0x150_64;
            if ((v7 >> 40) & 1) {
                return;
            }
            v8 = v7 | 0x10000000000;
            a1->f0x150_64 = v8;
            return;
        }
    }
    if ((v1 >> 40) & 1) {
        v8 = v1 & 0xfffffeffffffffff;
        a1->f0x150_64 = v8;
    }
    return;
}

void sub_1457bfdd0(uint32_t a1, void *a2)
{
    struct s_1457bfdd0_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    uint64_t v7;
    uint8_t local_31;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1457bfdd0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v1->f0x40_8 << 2) + 20);
    v3 = *(uint32_u *)(((char *)(a2)) + 368);
    if (v3 == 0) {
        v4 = v1->f0x14_32;
        if ((uint8_t)sub_144f14c70(v4, 0) != 0) {
            return;
        }
        v5 = *(uint32_u *)(((char *)(a2)) + 376);
        if (v5 != 0) {
            if ((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v2 >> 5) << 2) + 376) >> (v2 & 0x1f)) & 1) {
                return;
            }
        }
        v6 = *(uint32_u *)(((char *)(a2)) + 372);
        if (v6 != 0) {
            if ((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v2 >> 5) << 2) + 372) >> (v2 & 0x1f)) & 1) {
                return;
            }
        }
        if ((uint8_t)sub_144f14c70(v4, 2) == 0 || ((uint8_t)(v5 | v6) & 2) == 0) {
            sub_1409c4a90(v1, 0, 0); return;
        }
        sub_141262550(v1, 0, 0); return;
    }
    if (!((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v2 >> 5) << 2) + 368) >> (v2 & 0x1f)) & 1)) {
        if (((uint8_t)v3 & 0x20) != 0) {
            v7 = 5;
            sub_140a00f00(v1, v7, 0, 0); return;
        }
        if (((uint8_t)v3 & 0x10) != 0) {
            v7 = 4;
            sub_140a00f00(v1, v7, 0, 0); return;
        }
        if (((uint8_t)v3 & 8) != 0) {
            v7 = 3;
        } else if (((uint8_t)v3 & 4) != 0) {
            v7 = 2;
        } else if (((uint8_t)v3 & 2) != 0) {
            v7 = 1;
        } else {
            if (__builtin_expect(!!(((uint8_t)v3 & 1) == 0), 1)) {
                return;
            }
            v7 = 0;
        }
        sub_140a00f00(v1, v7, 0, 0); return;
    }
    if (((v2 != 1) | (((uint8_t)v3 & 2) == 0)) == 0) {
        if ((uint8_t)sub_144f47310(a1, 0) != 0) {
            sub_1452c0370(((struct s_14004e970_0 *)(((char *)((void *)v1)) + 0x67b0)), 0x4dce2f16, ((uint64_t)(&local_31)));
            if (local_31 == 0) {
                sub_140a00f00(v1, 1, 0, 0);
            }
        }
    }
    return;
}
