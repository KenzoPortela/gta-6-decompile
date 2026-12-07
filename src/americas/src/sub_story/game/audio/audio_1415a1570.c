#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/stats/stats_1408cddf0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e250.h"
#include "americas/src/sub_story/game/system/system_140b1f100.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/audio/audio_14114a640.h"
#include "americas/src/sub_story/game/audio/audio_141167c60.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/audio/audio_14136bc50.h"
#include "americas/src/sub_story/game/camera/camera_14182cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/network/network_141924000.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/peds/peds_14302b730.h"
#include "americas/src/sub_story/game/peds/peds_14302b790.h"
#include "americas/src/sub_story/game/peds/peds_14302b880.h"
#include "americas/src/sub_story/game/peds/peds_14302b8c0.h"
#include "americas/src/sub_story/game/peds/peds_14302b950.h"
#include "americas/src/sub_story/game/peds/peds_14302b980.h"
#include "americas/src/sub_story/game/peds/peds_14302b9b0.h"
#include "americas/src/sub_story/game/peds/peds_14302b9f0.h"
#include "americas/src/sub_story/game/peds/peds_14302c1d0.h"
#include "americas/src/sub_story/game/peds/peds_14302c1f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/renderer/renderer_145770110.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"

int32_t sub_1415a1570(struct s_1415a1570_0 *a1, struct s_1415a17e0_2 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v4;
    uint32_t v2, v8, v9;
    struct s_140651480_0 *v3;
    struct s_1415a1570_32 *v5;
    struct s_1415a1570_33 *v6;
    uint128_t v7;
    struct s_1415a1570_34 *v10;
    uint8_t local_38[4];
    uint8_t local_34[4];

    if (a1 == NULL) {
        return 2;
    }
    v1 = sub_1415a17b0(a1);
    v2 = a1->f0x9c_32;
    if (__builtin_expect(!!((int32_t)v1 < 1), 0)) {
        if (__builtin_expect(!!(sub_144fa4e80(v2) == 0 && a1->f0x30_8 == 3), 0)) {
            if ((uint8_t)sub_14136c340(a1) != 0) {
                v3 = *(ptr_u *)&g_14ab56e30;
                v4 = (uint64_t)local_34;
                sub_145770110(v3, v4, a1);
                return 2;
            }
            if ((uint8_t)sub_14136c3a0(a1) != 0) {
                v3 = *(ptr_u *)&g_14ab56e30;
                v4 = (uint64_t)local_38;
                sub_145770110(v3, v4, a1);
                return 2;
            }
        }
        if (__builtin_expect(!!((uint32_t)sub_1415a2370(a1, 0) != 1), 1)) {
            return 2;
        }
        if ((uint8_t)sub_1408cde80() != 0) {
            if ((uint8_t)sub_14003d050(a1, 7) == 0) {
                if (a1->f0x30_8 == 3) {
                    v5 = (struct s_1415a1570_32 *)sub_144eda820(a1->f0x9c_32);
                    if (v5 != NULL && (v5->f0x13_8 & 8) != 0) goto L_b13;
                }
                v6 = *(ptr_u *)&g_14a02e2c8;
                ((void (*)(FD_ANYARGS))sub_1415a17e0)(v6->f0x50_64, v6->f0x58_16, a2, a1,   &v7);
                if (!(0.0f > as_f32((uint32_t)v7))) {
                    sub_140004b40(&g_147f03920);
                    if (__builtin_expect(!!(sub_14302b730(a1) != 0), 1)) {
                        v8 = 1;
                        sub_144d9dab0(&g_147f03920);
                        return v8;
                    }
                    if (a3 != 0) {
                        v9 = *(uint32_u *)&g_149e408cc;
                        if (v9 != *(uint32_u *)&g_149e408c8) {
                            *(uint32_u *)&g_149e408cc = v9 + 1;
                            v10 = (void *)g_149e408d0 + (uint64_t)v9 * 24;
                            *(uint64_u *)v10 = 0;
                            ((void (*)(FD_ANYARGS))sub_1408cde90)(v10, 176);
                            goto L_b29;
                        }
                    }
                    if (__builtin_expect(!!(*(uint64_u *)&g_149e408b0 != 0), 0)) {
                        v8 = 2;
                        sub_144d9dab0(&g_147f03920);
                        return v8;
                    }
                    v10 = (struct s_1415a1570_34 *)&g_149e408b0;
                L_b29:
                    sub_14546b690(v10, a1);
                    v10->f0x8_64 = (uint64_t)a2;
                    v10->f0x10_8 = 1;
                    v10->f0x11_8 = a4;
                    v8 = 1;
                    sub_144d9dab0(&g_147f03920);
                    return v8;
                }
            }
        }
    L_b13:
        sub_1415a1820(a1, a2, 1, 1, a4);
        v8 = 0;
    } else if ((uint32_t)sub_1415a1790(v2) == 0) {
        v8 = 3;
    } else if (((a4 ^ 1) | ((uint32_t)v1 != 1)) == 0) {
        sub_1415a1820(a1, a2, 1, 0, 1);
        v8 = 0;
    } else {
        v8 = 0;
    }
    return v8;
}

int32_t sub_1415a1790(uint32_t a1)
{
    struct s_1415a1790_32 *v1;
    uint32_t v2;

    v1 = (struct s_1415a1790_32 *)sub_1450da490(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0xae0_32;
    }
    return v2;
}

int32_t sub_1415a17b0(struct s_1415a17b0_0 *a1)
{
    uint32_t v1;
    struct s_1415a17b0_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1415a17b0_32 *)sub_1450da490(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0xa88_32;
        }
    }
    return v1;
}

void sub_1415a17e0(struct s_1400ff260_0 *a1, uint16_t a2, struct s_1415a17e0_2 *a3, void *a4)
{
    uint32_t v1;
    struct s_145990f60_1 *v2;

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = a3->f0x20_32;
        if (v1 != 0) {
            v2 = (struct s_145990f60_1 *)sub_1400ff260(a1, a2, v1);
            if (v2 != NULL) {
                sub_14302b790(v2, a4); return;
            }
        }
    }
    return;
}

void sub_1415a1820(struct s_1415a1820_0 *a1, struct s_1415a1cf0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3, v7, v9;
    struct s_1415a1820_32 *v4;
    uint64_t v5, v11;
    void *v6, *v12;
    struct s_1415a1820_35 *v8;
    struct s_1415a1820_33 *v10;
    struct s_1415a1820_34 *v13;

    v1 = a5;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v2 = 1;
    } else {
        if (a4 != 0) {
            sub_1415a1a60(a1, a2);
        }
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 1;
        } else {
            v3 = a1->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_1451a3890(v3) != 0), 0)) {
                sub_1407393d0(sub_1450da490(v3), 1, 1, 1);
            } else {
                v4 = (struct s_1415a1820_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 33, 0, 1, 5);
                if (v4 != NULL) {
                    v5 = v4->f0x70_64;
                    v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
                    if (__builtin_expect(!!(v5 != 0), 0)) {
                        ((fn_t)v5)(v6);
                    }
                    if (v6 != NULL) {
                        *(ptr_u *)(v6 + 8) = a1;
                    }
                    v4->f0x60_64 = (uint64_t)sub_14302b880;
                    v4->f0x70_64 = (uint64_t)sub_140004380;
                    v4->f0x68_64 = (uint64_t)sub_1408d04c0;
                }
            }
            v7 = a1->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_1451a3820(v7) != 0), 0)) {
                v8 = (struct s_1415a1820_35 *)sub_140a0aa60(v7);
                if (*(uint8_t *)&g_1499f74fc != 1 || a1->f0x30_8 != 3) {
                    v2 = 2;
                } else if ((uint8_t)sub_144da28f0(v7) != 0) {
                    v2 = 2;
                } else {
                    v9 = v8->f0x180_32;
                    if ((v9 >> 10) & 1) {
                        v2 = 2;
                    } else {
                        v8->f0x180_32 = v9 | 0x400;
                        if ((v8->f0x198_64 | v8->f0x188_64) == 0) {
                            v2 = 2;
                        } else {
                            ((fn_t)v8->f0x1a0_64)((void *)v8 + 392, 10);
                            v2 = 2;
                        }
                    }
                }
            } else {
                v10 = (struct s_1415a1820_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 34, 0, 1, 5);
                if (v10 == NULL) {
                    v2 = 2;
                } else {
                    v11 = v10->f0x70_64;
                    v12 = (void *)(((uint64_t)v10 + 31) & 0xfffffffffffffff0);
                    if (v11 != 0) {
                        ((fn_t)v11)(v12);
                    }
                    if (v12 != NULL) {
                        *(ptr_u *)v12 = a1;
                        *(ptr_u *)(v12 + 8) = a1;
                    }
                    v10->f0x60_64 = (uint64_t)sub_14302b8c0;
                    v10->f0x70_64 = (uint64_t)sub_140004380;
                    v10->f0x68_64 = (uint64_t)sub_1408d04c0;
                    v2 = 2;
                }
            }
        }
        if (a1->f0x30_8 == 3) {
            v13 = (struct s_1415a1820_34 *)sub_144eda820(a1->f0x9c_32);
            if (v13 != NULL) {
                v13->f0x13_8 = v13->f0x13_8 | 8;
            }
        }
    }
    sub_1415a1b60(a1, v2); return;
}

void sub_1415a1a60(struct s_1415a1a60_0 *a1, struct s_1415a1cf0_1 *a2)
{
    uint64_t v1;

    v1 = sub_1415a1cf0(a1, a2);
    if (__builtin_expect(!!((uint32_t)sub_1415a2070(a1->f0x9c_32) != 0), 0)) {
        return;
    }
    sub_1415a1c30(a1, (uint32_t)v1);
    sub_1415a1ab0(a1, (uint32_t)v1); return;
}

void sub_1415a1ab0(struct s_1415a1ab0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1415a1ab0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1451a3890(v1) != 0), 0)) {
        *(uint32_u *)(sub_1450da490(v1) + 2784) = a2;
    } else {
        v2 = (struct s_1415a1ab0_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 33, 0, 1, 5);
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0x70_64;
        v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            ((fn_t)v3)(v4);
        }
        if (v4 != NULL) {
            *(uint32_u *)v4 = a2;
            *(ptr_u *)(v4 + 8) = a1;
        }
        v2->f0x60_64 = (uint64_t)sub_14302b980;
        v2->f0x70_64 = (uint64_t)sub_140004380;
        v2->f0x68_64 = (uint64_t)sub_1408d04c0;
    }
    return;
}

void sub_1415a1b60(struct s_1415a1b60_0 *a1, int32_t a2)
{
    uint32_t v1;
    struct s_1415a1b60_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(a2 < 1), 0)) {
        if ((uint8_t)sub_1451a3890(v1) == 0) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1451a3890(v1) != 0), 0)) {
        *(uint32_u *)(sub_1450da490(v1) + 2696) = a2;
        return;
    }
    v2 = (struct s_1415a1b60_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 33, 0, 1, 5);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x70_64;
    v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        ((fn_t)v3)(v4);
    }
    if (v4 != NULL) {
        *(uint32_u *)v4 = a2;
        *(ptr_u *)(v4 + 8) = a1;
    }
    v2->f0x60_64 = (uint64_t)sub_14302b950;
    v2->f0x70_64 = (uint64_t)sub_140004380;
    v2->f0x68_64 = (uint64_t)sub_1408d04c0;
    return;
}

void sub_1415a1c30(struct s_1415a1c30_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_1415a1c30_32 *v3;
    void *v5;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1451a3890(v1) != 0), 0)) {
        v2 = sub_1450da490(v1) + 2752;
        if (*(uint32_u *)v2 != a2) {
            *(uint32_u *)v2 = a2;
        }
    } else {
        v3 = (struct s_1415a1c30_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 33, 0, 1, 5);
        if (v3 == NULL) {
            return;
        }
        v4 = v3->f0x70_64;
        v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            ((fn_t)v4)(v5);
        }
        if (v5 != NULL) {
            *(uint32_u *)v5 = a2;
            *(ptr_u *)(v5 + 8) = a1;
        }
        v3->f0x60_64 = (uint64_t)sub_14302b9b0;
        v3->f0x70_64 = (uint64_t)sub_140004380;
        v3->f0x68_64 = (uint64_t)sub_1408d04c0;
    }
    return;
}

int32_t sub_1415a1cf0(struct s_1415a1cf0_0 *a1, struct s_1415a1cf0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v7, v8, v9, v10, v11, v13, v14, v17, v23, v25, v26, v29, v30, v32, v35, v41, v43,
        v44, v47, v48;
    uint16_t v5;
    int32_t v6, v15, v19, v33, v37;
    float v12, v16, v21, v22, v24, v27, v28, v31, v34, v39, v40, v42, v45, v46, v49;
    int64_t v18, v36;
    bool v20, v38;
    uint8_t local_a8[52];
    uint8_t local_74[28];
    uint32_t local_58;
    uint8_t local_54[12];

    v1 = a1->f0x9c_32;
    v2 = sub_1415a2070(v1);
    v3 = (uint32_t)sub_1415a1790(v1);
    if (a2 == NULL) {
        return v3;
    }
    if ((uint32_t)v2 != 0) {
        return v3;
    }
    v4 = sub_1415a2090(a1);
    local_58 = 0;
    v5 = a2->f0x30_32 & 2;
    v6 = (uint32_t)sub_1415a20c0(local_54, &local_58, a1, sub_1418bc600(0, a1, 1, 0, 0, 0), (uint8_t)(v5 >> 1));
    if (v6 < 0) {
        return v3;
    }
    v7 = *(uint64_u *)&g_146df5b88;
    v8 = (uint32_t)(v6 + 1);
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        v9 = 0;
        v3 = 0;
        for (;;) {
            v7 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            v10 = v9 + 1;
            v3 = v3 | (!(*(float_u *)(local_a8 + (v9 << 2) + 84) > 0.0f) ? 0 : (uint32_t)1 << ((uint8_t)v9 & 0x1f));
            if (v8 == v10) break;
            v9 = v10;
        }
    } else {
        v11 = 0;
        v3 = 0;
        do {
            v12 = *(float_u *)(local_a8 + (v11 << 2) + 84);
            v7 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            v13 = v11 + 1;
            v3 = v3 | (!(v12 > 0.0f) ? 0 : (!(v12 >= (float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f) ? 0 : (uint32_t)1 << ((uint8_t)v11 & 0x1f)));
            v11 = v13;
        } while (v8 != v11);
    }
    *(uint64_u *)&g_146df5b88 = v7;
    if (v3 == 0) {
        *(uint64_u *)local_74 = 0xffffffff;
        *(uint64_u *)&local_74[8] = 0xffffffff;
        *(uint64_u *)&local_74[16] = 0xffffffff;
        v14 = 0;
        v15 = 0;
        do {
            v16 = *(float_u *)(local_a8 + (v14 << 2) + 84);
            if (v16 > 0.0f) {
                v17 = (uint64_t)local_a8 + ((int64_t)v15 << 3);
                *(uint32_u *)(v17 + 52) = v14;
                *(float_u *)(v17 + 56) = v16;
                v15 = v15 + 1;
            }
            v14 = v14 + 1;
        } while (v8 != v14);
        *(uint32_u *)&local_74[24] = v15;
        v18 = v15;
        sub_14302b9f0(local_74, local_a8 + (v18 << 3) + 52, v18);
        v19 = *(uint32_u *)&local_74[24];
        v20 = v19 < 1;
        if (v20) {
            v21 = 0.0f;
        } else {
            v22 = 0.0f;
            v23 = 0;
            for (;;) {
                v24 = v22 + *(float_u *)(local_a8 + (v23 << 3) + 56);
                v23 = v23 + 1;
                if ((uint64_t)v19 != v23) {
                    v22 = v24;
                } else {
                    break;
                }
            }
            v21 = v24 * 3.051851e-5f;
        }
        v25 = *(uint64_u *)&g_146df5b88;
        v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
        *(uint64_u *)&g_146df5b88 = v26;
        if (v20) {
            v3 = 0;
        } else {
            v27 = v21 * (float)(int32_t)((uint32_t)v26 & 0x7fff);
            v28 = 0.0f;
            v29 = (uint64_t)local_74;
            v30 = v19;
            for (;;) {
                v31 = v28 + *(float_u *)(v29 + 4);
                v28 = v31;
                if (v31 >= v27) break;
                if (__builtin_expect(!!(v30 == 1), 1)) {
                    v3 = 0;
                    goto L_b7;
                }
                v29 = v29 + 8;
                v30 = v30 - 1;
            }
            v3 = (uint32_t)1 << (*(uint8_t *)v29 & 0x1f);
        }
    }
L_b7:
    if ((~local_58 & v3) != 0) {
        return v3;
    }
    if ((uint8_t)sub_14302c1d0(a1) == 0) {
        return v3;
    }
    *(uint64_u *)local_74 = 0xffffffff;
    *(uint64_u *)&local_74[8] = 0xffffffff;
    *(uint64_u *)&local_74[16] = 0xffffffff;
    v32 = 0;
    v33 = 0;
    do {
        v34 = *(float_u *)(local_a8 + (v32 << 2) + 84);
        if (!(v34 > 0.0f)) goto continue_b30;
        if ((uint8_t)sub_14302c1f0(v3, (uint32_t)v32) == 0) {
            v35 = (uint64_t)local_a8 + ((int64_t)v33 << 3);
            *(uint32_u *)(v35 + 52) = v32;
            *(float_u *)(v35 + 56) = v34;
            v33 = v33 + 1;
        }
    continue_b30:
        v32 = v32 + 1;
    } while (v8 != v32);
    v36 = v33;
    *(uint32_u *)&local_74[24] = v33;
    sub_14302b9f0(local_74, local_a8 + (v36 << 3) + 52, v36);
    v37 = *(uint32_u *)&local_74[24];
    v38 = v37 < 1;
    if (v38) {
        v39 = 0.0f;
    } else {
        v40 = 0.0f;
        v41 = 0;
        for (;;) {
            v42 = v40 + *(float_u *)(local_a8 + (v41 << 3) + 56);
            v41 = v41 + 1;
            if ((uint64_t)v37 != v41) {
                v40 = v42;
            } else {
                break;
            }
        }
        v39 = v42 * 3.051851e-5f;
    }
    v43 = *(uint64_u *)&g_146df5b88;
    v44 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
    *(uint64_u *)&g_146df5b88 = v44;
    if (v38) {
        return v3;
    }
    v45 = v39 * (float)(int32_t)((uint32_t)v44 & 0x7fff);
    v46 = 0.0f;
    v47 = (uint64_t)local_74;
    v48 = v37;
    for (;;) {
        v49 = v46 + *(float_u *)(v47 + 4);
        v46 = v49;
        if (v49 >= v45) break;
        if (v48 == 1) {
            return v3;
        }
        v47 = v47 + 8;
        v48 = v48 - 1;
    }
    return v3 | ((uint32_t)1 << ((uint32_t)((v48 & 0xffffffffffffff00) | *(uint8_t *)v47) & 0x1f));
}

int32_t sub_1415a2070(uint32_t a1)
{
    struct s_1415a2070_32 *v1;
    uint32_t v2;

    v1 = (struct s_1415a2070_32 *)sub_1450da490(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else {
        v2 = v1->f0xac0_32;
    }
    return v2;
}

int8_t sub_1415a2090(struct s_1415a2090_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL && ((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        v1 = sub_14003d050(a1, 18);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1415a20c0(struct s_1415a20c0_0 *a1, void *a2, struct s_141167c60_0 *a3, struct s_141293e30_2 *a4, uint8_t a5)
{
    uint8_t v1;
    float v2, v15, v16, v18;
    bool v3, v17, v19, v20;
    uint32_t v4, v11, v12, v13, v14, v22;
    void *v5, *v21, *v23;
    uint64_t v6;
    uint32_t v7;
    struct s_1415a2280_2 *v8;
    struct s_1415a20c0_32 *v9;
    struct s_1415a20c0_33 *v10;

    v1 = a5;
    a1->f0x8_32 = 0;
    a1->f0x0_64 = 0;
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v2 = a1->f0x8_f32;
        v3 = f32_unordered(v2, 0.0f);
        if (f32_lessgreater(v2, 0.0f)) {
            v4 = 0xffffffff;
            a1->f0x0_32 = 0;
            a1->f0x4_32 = 0;
        } else if (v3) {
            v4 = 0xffffffff;
            a1->f0x0_32 = 0;
            a1->f0x4_32 = 0;
        } else {
            v5 = (void *)a1 + 4;
            v4 = 0xffffffff;
            a1->f0x0_32 = 0;
            *(uint32_u *)v5 = 0;
        }
    } else {
        v6 = sub_1415a2440(a3, a4, v1);
        v7 = (uint32_t)sub_1415a2270((uint32_t)v6);
        v8 = (struct s_1415a2280_2 *)sub_1415a2290(a3);
        if (v8 != NULL) {
            v9 = *(ptr_u *)&g_14a02e2c8;
            v10 = (struct s_1415a20c0_33 *)sub_1415a2280(v9->f0x20_64, v9->f0x28_16, v8);
            if (v10 == NULL) {
                a1->f0x0_32 = 0x3f800000;
                goto L_b11;
            }
            v11 = *(uint32_u *)a2;
            if (((uint8_t)v6 & 1) == 0) {
                v12 = v11;
            } else {
                a1->f0x0_f32 = f32_max_x86(a1->f0x0_f32, v10->f0x10_f32);
                if (__builtin_expect(!!((v10->f0x14_8 & 1) != 0), 0)) {
                    v13 = v11 | 1;
                    *(uint32_u *)a2 = v13;
                    v12 = v13;
                } else {
                    v12 = v11;
                }
            }
            if (((uint8_t)v6 & 2) != 0) {
                a1->f0x4_f32 = f32_max_x86(a1->f0x4_f32, v10->f0x18_f32);
                if (__builtin_expect(!!((v10->f0x1c_8 & 1) != 0), 0)) {
                    v14 = v12 | 2;
                    *(uint32_u *)a2 = v14;
                    v12 = v14;
                }
            }
            if (((uint8_t)v6 & 4) != 0) {
                a1->f0x8_f32 = f32_max_x86(a1->f0x8_f32, v10->f0x20_f32);
                if (__builtin_expect(!!((v10->f0x24_8 & 1) != 0), 0)) {
                    *(uint32_u *)a2 = v12 | 4;
                }
            }
        }
        v15 = a1->f0x0_f32;
        if (__builtin_expect(!!(v15 == 0.0f), 0)) {
            v16 = a1->f0x4_f32;
            v17 = f32_unordered(v16, 0.0f);
            if (!f32_lessgreater(v16, 0.0f) && !v17) {
                v18 = a1->f0x8_f32;
                v19 = f32_unordered(v18, 0.0f);
                if (!f32_lessgreater(v18, 0.0f) && !v19) {
                    v20 = v7 == 0;
                    if (v7 <= -1) {
                        v21 = (void *)a1 + 4;
                        v4 = v7;
                        a1->f0x0_32 = 0;
                        *(uint32_u *)v21 = 0;
                        v22 = 0;
                        a1->f0x8_32 = v22;
                        return v4;
                    }
                    a1->f0x0_32 = 0x3f800000;
                    if (v20) {
                        v23 = (void *)a1 + 4;
                        v4 = v7;
                        *(uint32_u *)v23 = 0;
                        v22 = 0;
                        a1->f0x8_32 = v22;
                        return v4;
                    }
                    a1->f0x4_32 = 0x3f800000;
                    if (v7 == 1) {
                        v4 = v7;
                        v22 = 0;
                        a1->f0x8_32 = v22;
                        return v4;
                    }
                    v22 = 0x3f800000;
                    v4 = v7;
                    a1->f0x8_32 = v22;
                    return v4;
                }
            }
        }
    L_b11:
        if (v7 > -1) {
            if (v7 == 1) {
                v4 = v7;
            } else {
                if (v7 != 0) {
                    return v7;
                }
                v4 = v7;
                a1->f0x4_32 = 0;
            }
        } else {
            v4 = v7;
            a1->f0x0_32 = 0;
            a1->f0x4_32 = 0;
        }
    }
    v22 = 0;
    a1->f0x8_32 = v22;
    return v4;
}

int32_t sub_1415a2270(uint32_t a1)
{
    return -(int32_t)(a1 == 0) | (clz32(a1) ^ 0x1f);
}

uint64_t sub_1415a2280(struct s_1400ff260_0 *a1, uint16_t a2, struct s_1415a2280_2 *a3)
{
    uint32_t v1;

    v1 = a3->f0x1c_32;
    if (v1 != 0) {
        return sub_1400ff260(a1, a2, v1);
    }
    return 0;
}

uint64_t sub_1415a2290(struct s_141167c60_0 *a1)
{
    if ((uint32_t)sub_1415a22c0(a1, 3) != 1) {
        return 0;
    }
    return sub_141167c60(a1);
}

int32_t sub_1415a22c0(struct s_1415a22c0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(((uint8_t)a2 & 1) == 0), 0)) {
        if (__builtin_expect(!!((a1->f0xee_8 & 1) != 0), 0)) {
            return 14;
        }
        if (__builtin_expect(!!(((uint8_t)a2 & 0x40) != 0), 0)) {
            v1 = sub_1415a17b0(a1);
            a2 = (uint32_t)a2;
            if ((int32_t)v1 <= 0) goto L_b1;
        }
        v2 = a1->f0x9c_32;
        if (__builtin_expect(!!(sub_1450da490(v2) == 0), 0)) {
            return 10;
        }
        if ((uint32_t)sub_1415a1790(v2) == 0) {
            return 12;
        }
        a2 = (uint32_t)a2;
    }
L_b1:
    if (__builtin_expect(!!(((uint8_t)a2 & 4) != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14003d050(a1, 7) != 0), 0)) {
            return 13;
        }
        a2 = (uint32_t)a2;
    }
    return sub_1415a2370(a1, a2);
}

int32_t sub_1415a2370(struct s_1415a2370_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    if ((a2 & 1) == 0) {
        if ((a1->f0xee_8 & 1) != 0) {
            return 14;
        }
    }
    if ((a2 & 8) == 0) {
        if ((a2 & 0x20) != 0) {
            v1 = 17;
        } else {
            if ((uint8_t)sub_14003d050(a1, 0) != 0) goto L_b9;
            v1 = 1;
        }
        v2 = sub_14003d050(a1, v1);
        v3 = v2;
        if ((((a2 & 0x10) == 0) | (uint8_t)v2) == 0 && (a1->f0xee_8 & 1) != 0) {
            v3 = (uint8_t)sub_14003d050(a1, 11);
        }
        if (v3 == 0) {
            return 15;
        }
    }
L_b9:
    if (a1->f0x30_8 == 3) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            return 17;
        }
    }
    if ((a1->f0xed_8 & 1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_141924000(a1, (uint64_t)(a2 >> 7) * 5) == 0), 1)) {
            return 18;
        }
    }
    return 1;
}

int32_t sub_1415a2440(void *a1, struct s_141293e30_2 *a2, uint8_t a3)
{
    struct s_141293e30_0 *v1;
    int32_t v2, v7, v9, v12, v16, v18, v21, v24;
    uint32_t v3, v8, v17, v26;
    struct s_1415a2750_0 *v4;
    uint64_t v5, v10, v13, v19, v22;
    struct s_1415a2440_35 *v6;
    struct s_1415a2440_36 *v11;
    struct s_1415a2440_32 *v14;
    bool v15;
    struct s_1415a2440_34 *v20;
    struct s_1415a2440_33 *v23;
    struct class_146600350 *v25;
    uint8_t local_3a8[56];
    uint8_t local_370[264];
    uint64_t local_268;
    uint8_t local_160[258];

    v1 = *(ptr_u *)&g_14ab7f650;
    local_268 = 32;
    v2 = (uint32_t)sub_141293e30(v1, &local_268, a2);
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14ab56e38;
        *(uint16_u *)local_160 = 0;
        *(uint8_t *)&local_160[2] = 1;
        *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_160[72] = 0;
        *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_160[112] = 0;
        *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_160, 0, a1);
        sub_144ed0120(local_160, 1, v4);
        if (a3 == 0) {
            v5 = 0;
            v3 = 0;
            for (;;) {
                v6 = *(ptr_u *)(local_3a8 + (v5 << 3) + 328);
                if (v6 == NULL) goto continue_b28;
                v7 = v6->f0x19c_32;
                v8 = (v7 < 0 ? 0 : (uint32_t)1 << ((uint8_t)v7 & 0x1f)) | v3;
                v9 = (uint32_t)sub_1415a26a0(local_370, v6);
                if (v9 >= 1) {
                    v10 = 0;
                    do {
                        v11 = *(ptr_u *)(local_3a8 + (v10 << 3) + 64);
                        if (v11 == NULL) goto continue_b26;
                        v12 = v11->f0x18_32;
                        if (__builtin_expect(!!(v12 > 0), 0)) {
                            v8 = v8 | ((uint32_t)1 << ((uint32_t)v12 & 0x1f));
                        }
                    continue_b26:
                        v10 = v10 + 1;
                    } while ((uint32_t)v9 != v10);
                }
                v3 = v8;
            continue_b28:
                v5 = v5 + 1;
                if (__builtin_expect(!!(v5 == (uint32_t)v2), 0)) {
                    return v3;
                }
            }
        }
        v13 = 0;
        v3 = 0;
        do {
            v14 = *(ptr_u *)(local_3a8 + (v13 << 3) + 328);
            if (v14 == NULL) goto continue_b13;
            v15 = v4 == NULL;
            if (!v15) {
                *(uint128_u *)&local_3a8[40] = 0;
                if ((uint8_t)sub_1415a2750(v4, v14, 1, 1, 0, __unset(stack_30), __unset(stack_38)) == 0) goto continue_b13;
            }
            v16 = v14->f0x19c_32;
            v17 = (v16 < 0 ? 0 : (uint32_t)1 << ((uint8_t)v16 & 0x1f)) | v3;
            v18 = (uint32_t)sub_1415a26a0(local_370, v14);
            if (__builtin_expect(!!(v18 >= 1), 0)) {
                if (v15) {
                    v19 = 0;
                    for (;;) {
                        v20 = *(ptr_u *)(local_3a8 + (v19 << 3) + 64);
                        if (v20 != NULL) {
                            v21 = v20->f0x18_32;
                            if (__builtin_expect(!!(v21 > 0), 0)) {
                                v17 = v17 | ((uint32_t)1 << ((uint32_t)v21 & 0x1f));
                            }
                        }
                        v19 = v19 + 1;
                        if ((uint32_t)v18 == v19) break;
                    }
                } else {
                    v22 = 0;
                    do {
                        v23 = *(ptr_u *)(local_3a8 + (v22 << 3) + 64);
                        if (v23 == NULL) goto continue_b11;
                        v24 = v23->f0x18_32;
                        if (v24 <= 0) goto continue_b11;
                        v25 = (struct class_146600350 *)v23->f0x0_64;
                        if (v25 == NULL) {
                            v26 = v24;
                        } else {
                            if ((uint8_t)sub_14519fae0(v25, local_160) == 0) goto continue_b11;
                            v26 = v23->f0x18_32;
                        }
                        v17 = v17 | ((uint32_t)1 << (v26 & 0x1f));
                    continue_b11:
                        v22 = v22 + 1;
                    } while ((uint32_t)v18 != v22);
                }
            }
            v3 = v17;
        continue_b13:
            v13 = v13 + 1;
        } while (v13 != (uint32_t)v2);
    }
    return v3;
}

int32_t sub_1415a26a0(struct s_1415a26a0_0 *a1, struct s_1415a26a0_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4;

    a1->f0x0_64 = 32;
    v1 = a2->f0x1c0_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = sub_1415a2710(a2, (uint8_t)v2);
        if (v4 == 0) goto continue_b5;
        if ((uint32_t)v3 != 32) {
            v5 = v3 + 1;
            a1->f0x4_32 = v5;
            *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v3 << 3) + 8) = v4;
            v3 = v5;
        }
    continue_b5:
        v6 = v2 + 1;
        v2 = v6;
    } while (v1 != v2);
    return v3;
}

void *sub_1415a2710(struct s_1415a2710_0 *a1, int8_t a2)
{
    int32_t v1;

    if (((a2 < 0) | (a1 == NULL)) == 0) {
        v1 = a2;
        if (a1->f0x1c0_16 > v1) {
            return *(ptr_u *)(a1->f0x1b8_64 + ((uint64_t)(uint32_t)v1 << 3));
        }
    }
    return NULL;
}

int32_t sub_1415a2750(struct s_1415a2750_0 *a1, struct s_1415a2750_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbp;
    uint8_t v1;
    struct s_1415a2750_38 *v2;
    uint64_t v3, v4, v5, v8, v9, v10, v13;
    uint32_t v6;
    struct s_14182f710_2 *v7;
    struct s_1415a2750_32 *v11;
    struct s_1415a2750_33 *v12;
    struct s_1415a2750_34 *v14;
    struct s_1454164a0_2 *v15;
    struct s_1415a2750_35 *v16;
    struct s_1415a2750_36 *v17;
    struct s_1415a2750_37 *v18;
    uint8_t local_230[16];
    uint8_t local_220[31];
    uint8_t local_201[89];
    uint8_t local_180[31];
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    v1 = a5;
    if (__builtin_expect(!!(((uint32_t)a2->f0x132_16 & 0x480) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_14182cff0((void *)a2 + 144, a3) == 0), 0)) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
        v2 = (struct s_1415a2750_38 *)sub_1450ab0d0(a1->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        sub_1419e0ef0(local_230);
        sub_144f97310(local_220, v2->f0x198_64, local_230, 0);
        sub_1400fb230(local_220, local_180);
        sub_1400fb340(local_180, local_e0);
        v3 = *(uint64_u *)&local_161[81];
        if (v3 != 0) {
            ((fn_t)v3)((uint64_t)local_161 & 0xfffffffffffffff0);
        }
        v4 = *(uint64_u *)&local_201[81];
        if (v4 != 0) {
            ((fn_t)v4)((uint64_t)local_201 & 0xfffffffffffffff0);
        }
        sub_1400fb180(local_e0, local_180);
        sub_1400fb0d0(local_e0, local_220);
        for (;;) {
            v5 = sub_144f97150(local_180, local_220);
            v6 = v5;
            if ((uint8_t)v5 == 0) break;
            v7 = (struct s_14182f710_2 *)sub_144f97140(local_180);
            if ((uint8_t)sub_14182f710(a2, a1, v7, a3, a4, v1) != 0) break;
            sub_144f97160(local_180);
        }
        v8 = *(uint64_u *)&local_201[81];
        if (v8 != 0) {
            ((fn_t)v8)((uint64_t)local_201 & 0xfffffffffffffff0);
        }
        v9 = *(uint64_u *)&local_161[81];
        if (v9 != 0) {
            ((fn_t)v9)((uint64_t)local_161 & 0xfffffffffffffff0);
        }
        v10 = *(uint64_u *)&local_c1[81];
        if (v10 == 0) {
            return v6;
        }
        ((fn_t)v10)((uint64_t)local_c1 & 0xfffffffffffffff0);
        return v6;
    }
    v11 = (struct s_1415a2750_32 *)a6;
    if (v11 != NULL) {
        v12 = (struct s_1415a2750_33 *)sub_144eaa5c0(v11->f0x9c_32);
        if (v12 != NULL) {
            v13 = v12->f0x1f08_64;
            if (v13 != 0) {
                v14 = (struct s_1415a2750_34 *)sub_1450ab0d0(a1->f0x9c_32);
                if (v14 != NULL) {
                    v15 = (struct s_1454164a0_2 *)sub_1401ec990(v13);
                    v16 = (struct s_1415a2750_35 *)v14->f0x10_64;
                    v17 = (struct s_1415a2750_36 *)sub_140c59a70(v16->f0x60_32, v16->f0x68_64, v15);
                    if (v17 != NULL && v17->f0x78_64 != 0) {
                        if ((uint8_t)sub_14182f710(a2, a1, v17, a3, a4, v1) != 0) {
                            return (rbp & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
        }
    }
    v18 = (struct s_1415a2750_37 *)a7;
    if (v18 == NULL || (a2->f0x130_32 & 0x4000000) == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 0))(v18, 0x4dd307d3)   != 0 && v18->f0x78_64 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_14182f710(a2, a1, v18, a3, a4, v1) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
