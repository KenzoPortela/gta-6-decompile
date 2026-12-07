#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14105d130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_1402656b0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/control/control_140be36c0.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/scene/scene_14501fb50.h"
#include "americas/src/sub_story/game/scene/scene_14501fbb0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

uint64_t sub_14105d130(struct class_146411980 *a1, struct s_14105d130_1 *a2, uint128_t a3)
{
    struct s_14105d130_32 *v1;
    uint32_t v2, v9;
    struct s_14105d130_33 *v3;
    struct s_14105d130_34 *v4;
    struct s_14105d130_35 *v5;
    uint64_t v6, v11, v12;
    int8_t v7;
    struct s_14105d130_37 *v8;
    struct s_14105d130_36 *v10;
    uint8_t local_6c;
    uint8_t local_6b;
    uint8_t local_6a;
    uint8_t local_69;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_14105d130_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14105d130_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_14105d130_34 *)sub_144da6540(v2);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_14105d130_35 *)v4->f0x10b8_64;
    }
    v6 = sub_144e6ea40(v2);
    sub_14105d500((void *)v3 + 8144, &local_6b, &local_69, &local_6a, &local_6c);
    if (v6 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140066b50(sub_144e6e9f0(v6), 0x791e7771) != 0), 0)) {
            local_6c = 0;
            local_6b = 1;
        }
    }
    if (__builtin_expect(!!(as_f32((uint32_t)a3) > 1e-6f), 0)) {
        if (__builtin_expect(!!(v4->f0x3ba_8 != 0), 0)) {
            v7 = 1;
        } else {
            v8 = (struct s_14105d130_37 *)sub_1450718b0(v1, 1);
            if (v8 == NULL) {
                v7 = 0;
            } else {
                sub_14501bda0(v8->f0x308_64, v8->f0x2a45_8, &local_68, v8->f0x2b10_16, v8->f0x2b12_8);
                v9 = *(uint32_u *)&g_14a9b3f50;
                v7 = (uint8_t)sub_1452d2970(sub_14501bc50(local_68), 0, 0.5f, v9);
            }
        }
    } else {
        v7 = 0;
    }
    if (__builtin_expect(!!(v5 != NULL && v5->f0xe3b_8 == 1), 0)) {
        return ((uint64_t (*)(FD_ANYARGS))sub_143492290)(a1, a2, a3);
    }
    if (v3->f0x16f0_32 != 0xee717723) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14105d990)(a1, a2->f0x0_32, a2->f0x4_32, a3);
    }
    v10 = (struct s_14105d130_36 *)sub_1450718b0(v1, 1);
    if (v10 == NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14105d680)(a1);
    }
    sub_14501bda0(v10->f0x308_64, v10->f0x2a45_8, &local_68, v10->f0x2b54_16, v10->f0x2b56_8);
    v11 = sub_14501bc50(local_68);
    if (*(uint8_t *)(v11 + 69) != 1 || (*(uint8_t *)(v11 + 70) & 1) != 0) {
        sub_14501bda0(v10->f0x308_64, v10->f0x2a45_8, &local_60, v10->f0x2b58_16, v10->f0x2b5a_8);
        v12 = sub_14501bc50(local_60);
        if (__builtin_expect(!!(*(uint8_t *)(v12 + 69) != 1 || (*(uint8_t *)(v12 + 70) & 1) != 0), 1)) {
            return ((uint64_t (*)(FD_ANYARGS))sub_14105d680)(a1);
        }
    }
    if (local_69 != 0 || ((v7 | local_6c) & 1) != 0 || (local_6b == 0 && local_6a != 1)) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14105d6b0)(a1, a2, a3);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14105d410)(a1, a2->f0x0_32, a2->f0x4_32, a3);
}

void sub_14105d410(struct class_146411980 *a1, uint128_t a2, uint128_t a3, float a4)
{
    float v1;
    struct s_14105d410_33 *v2;

    if ((uint8_t)sub_144e52850(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    if (__builtin_expect(!!(!(1e-6f > a4)), 0)) {
        a1->f0x490_32 = (uint32_t)as_u128(atan2f(a2 ^ u128(0x8000000080000000, 0x8000000080000000), a3));
        v1 = a4;
    } else {
        v2 = (struct s_14105d410_33 *)sub_1404d8470((void *)a1 + 1368, 0);
        if (__builtin_expect(!!(v2->f0x0_16 == 1 && a1->f0x48e_8 == 0), 0)) {
            a1->f0x490_32 = v2->f0x8_32;
            if (a1->f0x48d_8 == 1) {
                a1->f0x48c_16 = 1;
            }
        }
        a1->f0x484_32 = *(uint32_u *)&g_14a02e2a4;
        a1->f0x488_32 = *(uint32_u *)&g_14abbef40;
        v1 = 0.0f;
    }
    a1->f0x494_f32 = v1;
    return;
}

void sub_14105d500(struct s_14105d500_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_14105d500_35 *v2;
    uint64_t v3, v8;
    struct s_14105d500_36 *v4;
    struct s_14105d500_37 *v5;
    int32_t v6;
    uint32_t v7;

    v1 = (void *)a5;
    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 0;
    if ((uint8_t)sub_145126e40(a1) == 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156)) + 1640) + 32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        if (v2->f0x68_32 != 0) {
            v4 = (struct s_14105d500_36 *)v2->f0x20_64;
            if (v4 != NULL) {
                if ((v4->f0xd0_32 & 0x7ff) == 269) {
                    v5 = (struct s_14105d500_37 *)a1->f0x6b8_64;
                    if (v5 == NULL) {
                        return;
                    }
                    v6 = v5->f0x30_32;
                    if ((uint32_t)(v6 - 1) <= 1) {
                        *(uint8_t *)a2 = 1;
                        return;
                    }
                    if (v6 > 511) {
                        if (v6 < 16384) {
                            if (__builtin_expect(!!(v6 < 4096), 0)) {
                                if (__builtin_expect(!!(v6 == 512 || v6 == 1024 || v6 == 2048), 0)) {
                                    *(uint8_t *)v1 = 1;
                                    return;
                                }
                                *(uint8_t *)a2 = 1;
                                return;
                            }
                            if (v6 != 8192) {
                                if (v6 != 4096) {
                                    *(uint8_t *)a2 = 1;
                                    return;
                                }
                                *(uint8_t *)a3 = 1;
                                return;
                            }
                        } else if (v6 != 16384 && v6 != 32768) {
                            *(uint8_t *)a2 = 1;
                            return;
                        }
                        if ((uint8_t)sub_140611c50(a1, 0.01f) != 0) {
                            *(uint8_t *)a2 = 1;
                            return;
                        }
                        *(uint8_t *)a4 = 1;
                        return;
                    }
                    v7 = v6 - 4;
                    if (v7 <= 60) {
                        v8 = (uint64_t)v7 & 0x3f;
                        if (lshr64(17, v8) & 1) {
                            *(uint8_t *)a2 = 1;
                            return;
                        }
                        if (lshr64(0x1000000010001000, v8) & 1) {
                            *(uint8_t *)v1 = 1;
                            return;
                        }
                    }
                    if (v6 != 128 && v6 != 256) {
                        *(uint8_t *)a2 = 1;
                        return;
                    }
                    *(uint8_t *)v1 = 1;
                    return;
                }
            }
        }
        v3 = VCALL(v2, 161)(v2);
    }
    *(uint8_t *)a2 = v3;
    return;
}

void sub_14105d680(struct class_146411980 *a1)
{
    a1->f0x490_64 = 0;
    a1->f0x48c_16 = 0;
    a1->f0x488_32 = 0xffffffff;
    a1->f0x48e_8 = 1;
    return;
}

void sub_14105d6b0(struct class_146411980 *a1, struct s_14105d6b0_1 *a2, uint128_t a3)
{
    struct s_14105d6b0_32 *v1;
    uint16_t v2;
    struct s_14105d6b0_33 *v3;
    uint32_t v4, v8, v10;
    struct s_14105d6b0_34 *v5;
    uint64_t v6, v7;
    uint128_t v9, v18, v22;
    float v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v23;

    a1->f0x48c_16 = 0;
    a1->f0x488_32 = 0xffffffff;
    v1 = (struct s_14105d6b0_32 *)sub_1404d8470((void *)a1 + 1368, 0);
    v2 = v1->f0x0_16;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3))) {
            if (a1->f0x48e_8 == 0) {
                v3 = (struct s_14105d6b0_33 *)a1->f0x10_64;
                a1->f0x490_32 = v1->f0x8_32;
                a1->f0x48c_8 = 1;
                v4 = v3->f0x9c_32;
                v5 = (struct s_14105d6b0_34 *)sub_144fa1860(v4);
                if (v5 != NULL) {
                    v7 = v5->f0xe58_64;
                    v6 = v5->f0xe40_64;
                    if ((uint8_t)sub_14501fbb0(v6, v7) == 0) {
                        if ((uint8_t)sub_14501fb50(v6, v7) == 0) {
                            v8 = v4;
                        } else {
                            if ((uint8_t)sub_140d67740(a1, __noarg, __noarg)   != 0) {
                                a1->f0x48c_8 = 0;
                                goto L_b3;
                            }
                            v8 = v3->f0x9c_32;
                        }
                        if ((uint8_t)sub_140be36c0(v8) != 0) {
                            a1->f0x48c_8 = 0;
                        }
                    } else {
                        a1->f0x48c_8 = 0;
                    }
                }
            }
        L_b3:
            a1->f0x494_32 = 0;
            a1->f0x2a8_32 = 0;
            return;
        }
    }
    if (!(as_f32((uint32_t)a3) >= 1e-6f) || ((v2 == 8 || v2 == 4) && v1->f0x1c_8 != 0)) {
        return;
    }
    v9 = atan2f((uint128_t)a2->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x4_32);
    v10 = *(uint32_u *)&g_14abbef40 - a1->f0x2a8_32;
    if (!(v10 > 499)) {
        v11 = (float)(int32_t)v10;
        v12 = v11 * 0.002f;
        if (!(v12 > 0.0f)) {
            v13 = 0.5f;
        } else if (!(1.0f > v12)) {
            v13 = -0.5f;
        } else {
            v13 = as_f32((uint32_t)as_u128(cosf(v11 * 0.006283186f))) * 0.5f;
        }
        v14 = a1->f0x490_f32;
        v15 = 0.5f - v13;
        v16 = as_f32((uint32_t)v9) - v14;
        v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, 0xc0490fdb));
        v18 = fmodf(v17 + v16, 6.2831855f);
        v19 = as_f32((uint32_t)v18) - v17;
        v20 = f32_fma(v15, as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32))), v14);
        v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, 0xc0490fdb));
        v22 = fmodf(v21 + v20, 6.2831855f);
        v23 = as_f32((uint32_t)v22) - v21;
        a1->f0x490_32 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
    } else {
        a1->f0x490_32 = v9;
    }
    a1->f0x494_32 = a3;
    a1->f0x48e_8 = 0;
    return;
}

void sub_14105d990(struct class_146411980 *a1, uint128_t a2, uint128_t a3, float a4)
{
    a1->f0x490_32 = (uint32_t)as_u128(atan2f(a2 ^ u128(0x8000000080000000, 0x8000000080000000), a3));
    a1->f0x494_32 = as_u32(a4);
    a1->f0x48c_16 = 0;
    a1->f0x488_32 = 0xffffffff;
    a1->f0x48e_8 = 1;
    return;
}
