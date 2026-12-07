#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d00d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe10.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/peds/peds_141549fc0.h"
#include "americas/src/sub_story/game/scene/scene_1415a7750.h"
#include "americas/src/sub_story/game/task/ai_142093850.h"
#include "americas/src/sub_story/game/animation/animation_142b89070.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0040.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"

void sub_1419d00d0(struct s_1419d00d0_0 *a1)
{
    struct s_1419d00d0_32 *v1;
    uint32_t v2, v3;
    struct s_1419d00d0_33 *v4;
    void *v5;
    struct s_1419d00d0_34 *v6;
    struct s_1419d0510_1 *v7;
    uint8_t local_34[5];
    uint32_t local_2c;

    sub_1419d02b0(a1);
    v1 = (struct s_1419d00d0_32 *)a1->f0x20_64;
    v2 = v1->f0x250_32;
    sub_1400497c0(v1, &local_2c);
    v3 = local_2c;
    *(uint32_u *)local_34 = 0;
    *(uint8_t *)&local_34[4] = 0;
    if (v3 != 0) {
        sub_1402e3f60(local_34, v3, 1, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff);
        if (*(uint32_u *)local_34 != 0) {
            if ((uint8_t)sub_1451a42b0(local_34) == 0) {
                sub_145376d50(local_34);
                return;
            }
        }
    }
    sub_1419d0780(a1);
    v4 = (struct s_1419d00d0_33 *)sub_14066f0d0(a1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (void *)v4->f0x30_64;
        if (v5 != NULL) {
            v4->f0x1c0_8 = v4->f0x1c0_8 | 5;
            v6 = (struct s_1419d00d0_34 *)sub_144f124c0(v5, 0);
            if ((v6->f0x2e0_8 & 1) != 0) {
                sub_1431b1a40(v6, 1.0f);
                sub_1431b1ae0(v6, 1.0f);
            } else {
                if (*(uint32_u *)local_34 == 0) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_1419d0510_1 *)sub_140385180(local_34, v2);
                }
                sub_1419d0510(v6, v7, 1.0f, 1.0f);
            }
        }
    }
    sub_1419d0370(a1, 0);
    sub_1419d0200(a1, 1, 1);
    sub_145376d50(local_34);
    return;
}

void sub_1419d0200(struct s_1419d0200_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1419d0200_32 *v1;
    struct s_141549fc0_0 *v2;
    uint128_t v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_1419d0200_32 *)sub_144e8f430(a1->f0x20_64 + 16, *(uint32_u *)&g_14a02cecc);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141549fc0_0 *)sub_144f1bf10(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (a3 != 0) {
        v3 = 0;
    } else {
        v3 = 0xbf800000;
    }
    if (v1->f0x10_16 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v1->f0x8_64 + (v4 << 2));
        if (a2 == 0) {
            sub_142093850(v2, v5, v3, 1);
        } else {
            sub_141549fc0(v2, v5, v3, 1);
        }
        v4 = v4 + 1;
    } while (v4 < v1->f0x10_16);
    return;
}

void sub_1419d02b0(struct s_1419d02b0_0 *a1)
{
    struct s_1419d02b0_32 *v1;
    uint32_t v2;
    uint128_t local_48;

    if ((uint8_t)sub_144ec8f50(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14aaeb788;
    if (v1 == NULL) {
        return;
    }
    do {
        if (v1->f0xc0_32 != a1->f0x9c_32 || (v1->f0xec_8 & 4) == 0) goto continue_b8;
        v2 = v1->f0xcc_32;
        if (v2 - 83 <= 3) {
            local_48 = 0;
            sub_142b89070(a1, v2, 1e-5f, 1, &local_48, 9, 0x1ffff);
        }
    continue_b8:
        v1 = (struct s_1419d02b0_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    return;
}

void sub_1419d0370(struct s_1419d0370_0 *a1, uint8_t a2)
{
    struct s_1419d0370_32 *v1;
    int16_t v2;
    struct s_1419d0370_35 *v3;
    void *v4;
    uint32_t v5, v14, v18;
    uint64_t v6, v7, v9, v10, v13, v15, v17, v19;
    struct s_1419d0370_36 *v8;
    uint16_t v11, v12;
    struct s_1419d0370_37 *v16;
    uint8_t local_45;
    uint32_t local_44;

    v1 = (struct s_1419d0370_32 *)a1->f0x20_64;
    local_45 = a2;
    v2 = *(uint16_u *)(*(uint64_u *)v1->f0xf8_64 + 498);
    if (v2 == -1) {
        return;
    }
    v3 = (struct s_1419d0370_35 *)sub_144e25a70(*(uint64_u *)(sub_144e25990(a1->f0x9c_32) + 24), (uint32_t)v2);
    v4 = (void *)sub_144e25940(v3->f0x170_64, v3->f0x1a0_64);
    v5 = v2;
    for (;;) {
        sub_144da1090(v4, (uint32_t)v2, &local_44);
        if ((int32_t)v5 >= (int32_t)local_44) break;
        if ((uint8_t)sub_144fd0040(a1, v5) == 0) goto L_b19;
        v6 = sub_144e25cf0(v3, v5);
        if ((uint16_t)v6 == 0xffff) goto L_b19;
        v7 = sub_1454e3ba0(v3->f0x170_64, (uint16_t)v6);
        v8 = (struct s_1419d0370_36 *)v3->f0x1a8_64;
        v9 = (uint32_t)v7 << 2;
        v10 = (int64_t)(int16_t)v6 * 112 + v8->f0x20_64;
        v11 = *(uint16_u *)(v10 + ((int64_t)*(int32_u *)(g_1466c7130 + v9) << 1) + 26);
        v12 = *(uint16_u *)(v10 + ((int64_t)*(int32_u *)(g_146161460 + v9) << 1) + 26);
        if (v11 >= v12) {
            v13 = v11;
        } else {
            v13 = v11;
            for (;;) {
                if (((uint16_t (*)(FD_ANYARGS))VCALL(v3, 129))(v3, (uint32_t)v13)   != 0xffff) break;
                v14 = (uint32_t)v13 + 1;
                if (v12 == (uint16_t)v14) goto L_b19;
                v13 = v14;
            }
        }
        if ((uint16_t)v13 >= v12) goto L_b19;
        for (;;) {
            v15 = VCALL(v3, 129)(v3, (uint32_t)v13);
            if ((uint16_t)v15 != 0) {
                v16 = (struct s_1419d0370_37 *)v3->f0x8_64;
                if ((uint16_t)v15 < *(uint16_u *)(v16->f0x20_64 + 154)) {
                    if (local_45 == 0) {
                        v17 = 0;
                    } else {
                        v17 = *(uint64_u *)(v8->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v13 * 5) << 4) + 64);
                    }
                    sub_1454b6460(v16, (uint16_t)v15, v17);
                }
            }
            do {
                v18 = v13 + 1;
                if ((uint16_t)v18 >= v12) goto L_b19;
                v19 = VCALL(v3, 129)(v3, v18);
                v13 = (uint32_t)v13 + 1;
            } while ((uint16_t)v19 == 0xffff);
        }
    L_b19:
        v5 = v5 + 1;
    }
    return;
}

void sub_1419d0510(struct s_1419d0510_0 *a1, struct s_1419d0510_1 *a2, uint128_t a3, uint128_t a4)
{
    void *v1;
    uint32_t v2, v4, v7, v8, v9, v11, v12, v13, v15;
    struct s_1419d0510_32 *v3, *v6;
    struct s_1419d0510_1 *v5;
    bool v10;
    struct s_1419d0510_33 *v14;

    if (a2 == NULL) {
        sub_1431b17e0(a1); return;
    }
    v1 = (void *)a1 + 24;
    sub_144ff7ca0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x33a2bfc3);
    sub_144e4df00((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x83aeb18b, 0.0);
    sub_144e4df00((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x6ad606db, a3);
    sub_144e4df00((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x70b1ca8f, a4);
    sub_144ffb0b0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x8ba859d1, 0);
    sub_144ffb0b0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x804b51c9, 0);
    sub_144ffb0b0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0xf1569c6, 1);
    if (a1->f0x2e8_64 != (uint64_t)a2) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v3 = (struct s_1419d0510_32 *)a2->f0x18_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        }
        v5 = (struct s_1419d0510_1 *)a1->f0x2e8_64;
        if (v5 != NULL) {
            v6 = (struct s_1419d0510_32 *)v5->f0x18_64;
            v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
            if (v6 != NULL) {
                v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
            }
        }
        a1->f0x2e8_64 = (uint64_t)a2;
    }
    sub_144e4e170(v1 + (uint64_t)a1->f0x10_32 * 48, 0xe307d2b6, a2);
    v9 = a1->f0x2e0_32;
    if (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || f32_unordered(as_f32((uint32_t)a3), 0.0f)) {
        v10 = f32_unordered(as_f32((uint32_t)a3), 1.0f);
        if (f32_lessgreater(as_f32((uint32_t)a3), 1.0f) || v10) {
            v11 = v9 | 1;
        } else {
            v11 = v9 | 5;
        }
    } else {
        v11 = v9 | 0x11;
    }
    v12 = as_f32((uint32_t)a4) > 0.0f ? (uint32_t)2 : 8;
    v13 = (f32_unordered(as_f32((uint32_t)a4), 0.0f) ? v12 : (f32_lessgreater(as_f32((uint32_t)a4), 0.0f) ? v12 : 32)) | v11;
    a1->f0x2e0_32 = v13;
    a1->f0x2e4_32 = a4;
    v14 = (struct s_1419d0510_33 *)a1->f0x2c8_64;
    if (v14 != NULL) {
        v14->f0x22c_8 = v14->f0x22c_8 | 4;
        v15 = atomic_add32((uint64_t)&v14->f0x228_32, 0xffffffff);
        if (v15 == 1) {
            VCALL(v14, 0)(v14, 1, v13);
        }
    }
    a1->f0x2c8_64 = 0;
    return;
}

void sub_1419d0780(struct s_1419d0780_0 *a1)
{
    struct s_1419d0780_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v10, v12, v13, v14, v15, v16, v19, v21, v23;
    uint16_t v6, v7, v17, v18;
    uint32_t v9, v11, v20, v22;

    v1 = *(ptr_u *)(sub_144e25990(a1->f0x9c_32) + 24);
    VCALL(v1, 124)(v1);
    v2 = sub_144e25cf0(v1, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 640));
    if ((uint16_t)v2 != 0xffff) {
        if ((uint8_t)sub_144e3f970(v1->f0x170_64, (uint16_t)v2) == 0) {
            sub_140489190(v1, (uint16_t)v2, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0, 1);
            v3 = *(uint64_u *)(v1->f0x8_64 + 32) + 136;
            if (*(uint64_u *)v3 != 0) {
                v4 = (uint32_t)sub_1454e3ba0(v1->f0x170_64, (uint16_t)v2) << 2;
                v5 = (int64_t)(int16_t)v2 * 112 + *(uint64_u *)(v1->f0x1a8_64 + 32);
                v6 = *(uint16_u *)(v5 + ((int64_t)*(int32_u *)(g_1466c7130 + v4) << 1) + 26);
                v7 = *(uint16_u *)(v5 + ((int64_t)*(int32_u *)(g_146161460 + v4) << 1) + 26);
                if (v6 >= v7) {
                    v8 = v6;
                } else {
                    v8 = v6;
                    for (;;) {
                        if (((uint16_t (*)(FD_ANYARGS))VCALL(v1, 129))(v1, (uint32_t)v8)   != 0xffff) break;
                        v9 = (uint32_t)v8 + 1;
                        if (v7 == (uint16_t)v9) goto L_b13;
                        v8 = v9;
                    }
                }
                if ((uint16_t)v8 < v7) {
                    for (;;) {
                        v10 = VCALL(v1, 129)(v1, (uint32_t)v8);
                        *(uint64_u *)(*(uint64_u *)v3 + ((uint32_t)(uint16_t)v10 << 4) + 8) = 0x1002017ff3fe0;
                        do {
                            v11 = v8 + 1;
                            if ((uint16_t)v11 >= v7) goto L_b13;
                            v12 = VCALL(v1, 129)(v1, v11);
                            v8 = (uint32_t)v8 + 1;
                        } while ((uint16_t)v12 == 0xffff);
                    }
                }
            }
        }
    }
L_b13:
    v13 = sub_144e25cf0(v1, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 496));
    if ((uint16_t)v13 == 0xffff) {
        return;
    }
    if ((uint8_t)sub_144e3f970(v1->f0x170_64, (uint16_t)v13) != 0) {
        return;
    }
    sub_140489190(v1, (uint16_t)v13, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0, 1);
    v14 = *(uint64_u *)(v1->f0x8_64 + 32) + 136;
    if (*(uint64_u *)v14 == 0) {
        return;
    }
    v15 = (uint32_t)sub_1454e3ba0(v1->f0x170_64, (uint16_t)v13) << 2;
    v16 = (int64_t)(int16_t)v13 * 112 + *(uint64_u *)(v1->f0x1a8_64 + 32);
    v17 = *(uint16_u *)(v16 + ((int64_t)*(int32_u *)(g_1466c7130 + v15) << 1) + 26);
    v18 = *(uint16_u *)(v16 + ((int64_t)*(int32_u *)(g_146161460 + v15) << 1) + 26);
    if (v17 >= v18) {
        v19 = v17;
    } else {
        v19 = v17;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v1, 129))(v1, (uint32_t)v19)   != 0xffff) break;
            v20 = (uint32_t)v19 + 1;
            if (v18 == (uint16_t)v20) {
                return;
            }
            v19 = v20;
        }
    }
    if ((uint16_t)v19 >= v18) {
        return;
    }
    for (;;) {
        v21 = VCALL(v1, 129)(v1, (uint32_t)v19);
        *(uint64_u *)(*(uint64_u *)v14 + ((uint32_t)(uint16_t)v21 << 4) + 8) = 0x1002017ff3fe0;
        do {
            v22 = v19 + 1;
            if ((uint16_t)v22 >= v18) {
                return;
            }
            v23 = VCALL(v1, 129)(v1, v22);
            v19 = (uint32_t)v19 + 1;
        } while ((uint16_t)v23 == 0xffff);
    }
}
