#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5e300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1404e1520.h"
#include "americas/src/sub_story/game/network/network_1404e1660.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/audio/audio_140d6a300.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/text/text_140f18ce0.h"
#include "americas/src/sub_story/game/text/text_140f18e80.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/physics/physics_141837a40.h"
#include "americas/src/sub_story/game/network/network_141b5ea70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5eae0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/network_1452d64e0.h"

void sub_141b5e300(struct s_141b5e300_0 *a1, struct s_141b5e300_1 *a2)
{
    struct s_141b5e300_32 *v1;
    void *v2;
    struct s_1400746e0_0 *v3;
    int8_t v4;
    uint8_t v5, v7, v8;
    uint32_t v6, v9, v10, v11, v13;
    uint64_t v12;

    v1 = (struct s_141b5e300_32 *)sub_140d6a590(&g_14ab4e810);
    if (v1 == NULL) {
        return;
    }
    sub_141839300(v1);
    if ((a1->f0x2e9_8 & 0x10) != 0) {
        if (v1->f0x110_32 == -1) {
            v2 = (void *)sub_1450fb340(a1->f0x270_32);
            if (v2 != NULL) {
                v3 = (struct s_1400746e0_0 *)VCALL(v2, 21)(v2);
                if (v3 != NULL) {
                    sub_1400746e0(v3, 0x6686685c, (void *)v1 + 272);
                }
            }
        }
    }
    sub_141b5e430(v1, a1, a2);
    sub_141838c50(a1, v1, 0);
    v4 = a1->f0x2e9_8;
    if (v4 < 0) {
        v5 = 128;
    } else {
        v6 = a2->f0x124_32;
        v5 = (uint8_t)(v6 >> 9) & 0x80;
    }
    v7 = (v4 & 0x7f) | v5;
    a1->f0x2e9_8 = v7;
    if ((v4 & 8) != 0) {
        v8 = 8;
    } else {
        v9 = a2->f0x124_32;
        v8 = (uint8_t)(v9 >> 12) & 8;
    }
    a1->f0x2e9_8 = (v7 & 0xf7) | v8;
    v10 = (uint32_t)(((uint64_t)v1 - *(uint64_u *)&g_14ab4e820) >> 5) * 0x38e38e39;
    v11 = *(uint32_u *)&g_14ab4e840 > v10 ? v10 : 0xffffffff;
    v12 = *(uint64_u *)&g_14ab4e828 + ((uint64_t)(v11 >> 5) << 2);
    v13 = atomic_or32(v12, (uint32_t)1 << ((uint8_t)v11 & 0x1f));
    return;
}

void sub_141b5e430(struct s_141b5e430_0 *a1, struct s_141b5e430_1 *a2, struct s_141b5e430_2 *a3)
{
    void *v1, *v10;
    uint8_t v2, v3;
    uint128_t v4, v12;
    uint64_t v5;
    int32_t v6;
    struct s_141b5e430_32 *v7;
    struct s_141b5e430_33 *v8;
    struct s_141b5e430_34 *v9;
    struct s_141b5e430_35 *v11;
    uint128_t local_48;

    v1 = (void *)a1 + 16;
    sub_141b5e5d0(v1, a3);
    a1->f0xc0_64 = (uint64_t)a2;
    a1->f0x110_32 = a3->f0xc0_32;
    v2 = a1->f0xb4_8;
    v3 = (a1->f0x11a_8 & 0xf9) | 2;
    a1->f0x11a_8 = v3;
    a1->f0xb4_8 = (v2 & 0xfd) | ((a3->f0xc4_32 != 1) << 1);
    a1->f0x11a_8 = v3 & 0xf3;
    a1->f0x11a_8 = (v3 & 0xe3) | ((a3->f0xc4_32 == 1) << 4);
    v4 = *(uint128_t *)((void *)a3 + 80);
    *(uint128_t *)((void *)a1 + 208) = v4;
    if ((int32_t)(uint32_t)(v4 >> 96) >= 0) {
        sub_140004b40(&g_14ab8ffe0);
        if (*(uint32_u *)&g_14ab8ffd4 << 7 > (uint32_t)(v4 >> 96)) {
            v5 = *(uint64_u *)(*(uint64_u *)&g_14ab8ffd8 + ((uint64_t)((uint32_t)(v4 >> 96) >> 7) << 3)) + (uint64_t)((uint32_t)(v4 >> 96) & 0x7f) * 12 + 4;
            v6 = *(uint32_u *)v5;
            if (v6 >= 1) {
                *(uint32_u *)v5 = v6 + 1;
            }
        }
        sub_144d9dab0(&g_14ab8ffe0);
        a2 = (struct s_141b5e430_1 *)a1->f0xc0_64;
    }
    if (sub_140dda370(a2->f0x2a0_64) == 0) {
        if ((int32_t)a1->f0x110_32 >= 0) {
            v7 = (struct s_141b5e430_32 *)sub_1450fb340(*(uint32_u *)(a1->f0xc0_64 + 624));
            if (v7 != NULL) {
                v8 = (struct s_141b5e430_33 *)v7->f0x28_64;
                if (v8 != NULL) {
                    v9 = (struct s_141b5e430_34 *)v8->f0x8_64;
                    if (v9 != NULL) {
                        v10 = (void *)v9->f0x50_64;
                        if (v10 != NULL) {
                            v11 = *(ptr_u *)*(uint64_u *)v10;
                            if (v11 != NULL && (v11->f0x31_8 & 1) != 0) {
                                a1->f0x11a_8 = a1->f0x11a_8 | 1;
                            }
                        }
                    }
                }
            }
        }
    } else {
        a1->f0x11a_8 = a1->f0x11a_8 | 1;
    }
    v12 = *(uint128_t *)v1;
    sub_1410cce70(a3, &local_48);
    *(uint128_t *)v1 = v_shuffle32x4(v12, local_48, 4, 5, 6, 3);
    sub_141b5eae0(v1); return;
}

void sub_141b5e5d0(struct s_141b5e5d0_0 *a1, struct s_141b5e5d0_1 *a2)
{
    uint64_t v1, v2, v11, v13, v20, v22, v25, v27, v28, v29, v38;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v31, v33, v35, v41, v43, v44;
    struct s_141b5e5d0_32 *v12;
    struct s_141b5e5d0_33 *v14;
    struct s_141b5e5d0_34 *v15;
    uint8_t v16;
    struct s_141b5e5d0_35 *v17;
    struct s_141b5e5d0_36 *v18;
    float v19, v21, v23, v26, v30, v32, v34, v36, v37, v40, v42;
    struct s_141b5e5d0_37 *v24;
    uint32_t v39;
    void *v45;

    a1->f0x50_64 = (uint64_t)a2;
    a1->f0x94_32 = 0xbf800000;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    sub_144e52400((void *)a1 + 112, (uint32_t)v2 & 0x7fff);
    v3 = *(uint128_t *)((void *)a2 + 128);
    v4 = a2->f0x8c_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_fadd32x4(v3, v3);
    v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    *(uint128_t *)((void *)a1 + 64) = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v5)), v_fmuladd32x4(v_fneg32x4(v5), v10, v_fmul32x4(v7, v6)), 0, 5, 2, 3), 4, 5, 2, 3);
    a1->f0x88_32 = a2->f0xe0_32;
    a1->f0xa5_8 = (a1->f0xa5_8 & 0xfe) | ((a2->f0x124_8 >> 4) & 1);
    sub_144e52400((void *)a1 + 112, a2->f0x19c_32);
    v11 = a2->f0xa8_64;
    a1->f0x60_64 = v11;
    if ((a2->f0x124_8 & 0x40) != 0) {
        a1->f0xa4_8 = a1->f0xa4_8 | 0x60;
        *(uint64_u *)&a1->f0x30_32 = 0x3f8000003f800000;
        *(uint64_u *)((void *)a1 + 56) = 0x3f8000003f800000;
    }
    a2->f0xb8_64 = (uint64_t)a1;
    v12 = *(ptr_u *)&g_14a9b33c0;
    v13 = v11 & v12->f0x10_64;
    if (v13 >= v12->f0x18_32) {
        v13 = 0;
    }
    v14 = (struct s_141b5e5d0_33 *)sub_1452d69b0(*(uint32_u *)(v12->f0x20_64 + v12->f0x1c_32 * v13 + 64));
    if (v14 != NULL) {
        v15 = (struct s_141b5e5d0_34 *)sub_1404e15f0(v14->f0x8_32);
        if (v15 != NULL) {
            v16 = a1->f0xa4_8;
            if ((v16 & 1) == 0) {
                v17 = (struct s_141b5e5d0_35 *)sub_1404e1550(v15->f0x0_32);
            } else {
                v17 = (struct s_141b5e5d0_35 *)sub_1406f2960(v15->f0x4_32);
            }
            if (v17 != NULL) {
                v18 = (struct s_141b5e5d0_36 *)sub_1404e1660(v17->f0x8_32);
                if (v18 != NULL) {
                    v19 = v18->f0x34_f32;
                    v20 = a1->f0x70_64;
                    v21 = (v18->f0x38_f32 - v19) * 1.1920929e-7f;
                    v22 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
                    a1->f0x70_64 = v22;
                    a1->f0x98_f32 = f32_fma((float)(int32_t)((uint32_t)v22 & 0x7fffff), v21, v19);
                    v23 = as_f32(v18->f0x18_32 ^ 0x80000000);
                    if ((v16 & 0x20) == 0) {
                        v23 = v23 - a1->f0xc_f32;
                    }
                    a1->f0x80_f32 = v23;
                }
            }
        }
        v24 = (struct s_141b5e5d0_37 *)sub_1404e1580(v14->f0x0_32);
        if (v24 != NULL && (a1->f0xa4_8 & 0x20) == 0) {
            v25 = a1->f0x70_64;
            v26 = v24->f0x24_f32;
            v27 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
            v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
            v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
            v30 = f32_fma((float)(int32_t)((uint32_t)v27 & 0x7fffff), (v24->f0x28_f32 - v26) * 1.1920929e-7f, v26);
            v31 = v_shuffle32x4((uint128_t)as_u32(v30), *(uint128_u *)&a1->f0x30_32, 0, 5, 6, 7);
            a1->f0x30_f32 = v30;
            v32 = v24->f0x24_f32;
            v33 = v_shuffle32x4(v31, (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v28 & 0x7fffff), (v24->f0x28_f32 - v32) * 1.1920929e-7f, v32)), 0, 1, 4, 3);
            *(uint128_t *)&a1->f0x30_32 = v33;
            v34 = v24->f0x24_f32;
            v35 = v_shuffle32x4(v33, (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v29 & 0x7fffff), (v24->f0x28_f32 - v34) * 1.1920929e-7f, v34)), 0, 4, 2, 3);
            *(uint128_t *)&a1->f0x30_32 = v35;
            v36 = v24->f0x24_f32;
            v37 = v24->f0x28_f32;
            v38 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
            a1->f0x70_64 = v38;
            *(uint128_t *)&a1->f0x30_32 = v_shuffle32x4(v35, (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v38 & 0x7fffff), (v37 - v36) * 1.1920929e-7f, v36)), 0, 1, 2, 4);
        }
    }
    v39 = a2->f0xc4_32;
    if (v39 - 6 > 4) {
        v40 = a2->f0xd0_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v39, a2->f0xd4_32,   &v41);
        v42 = as_f32((uint32_t)v41) * v40;
    } else {
        v42 = a2->f0xd8_f32;
    }
    a1->f0xc_f32 = v42;
    v43 = a1->f0xc_32;
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = (void *)a1 + 16;
    *(uint128_t *)v45 = v44;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)v45;
    *(uint128_t *)v45 = v_shuffle32x4(v44, (uint128_t)a2->f0xe4_32, 0, 1, 2, 4);
    a1->f0x2c_32 = 0;
    sub_141b5e990(a1); return;
}

void sub_141b5e990(struct s_141b5e990_0 *a1)
{
    uint32_t v1;
    struct s_141b5e990_36 *v2;
    float v3, v9, v10;
    struct s_141b5e990_32 *v4;
    uint64_t v5, v11, v12;
    struct s_141b5e990_33 *v6;
    struct s_141b5e990_34 *v7;
    struct s_141b5e990_35 *v8;

    v1 = a1->f0x68_32;
    if (v1 != 0) {
        v2 = (struct s_141b5e990_36 *)sub_1410cc6e0(v1);
        if (v2 == NULL) {
            return;
        }
        v3 = as_f32(v2->f0x18_32);
    } else {
        v4 = *(ptr_u *)&g_14a9b33c0;
        v5 = v4->f0x10_64 & a1->f0x60_64;
        if (v5 >= v4->f0x18_32) {
            v5 = 0;
        }
        v6 = (struct s_141b5e990_33 *)sub_1404e1520(*(uint32_u *)(v4->f0x20_64 + v4->f0x1c_32 * v5 + 64));
        if (v6 == NULL) {
            return;
        }
        if ((a1->f0xa4_8 & 1) == 0) {
            v7 = (struct s_141b5e990_34 *)sub_1404e1550(v6->f0x0_32);
        } else {
            v7 = (struct s_141b5e990_34 *)sub_1406f2960(v6->f0x4_32);
        }
        if (v7 == NULL) {
            return;
        }
        v8 = (struct s_141b5e990_35 *)sub_141b5ea70(v7->f0x4_32);
        if (v8 == NULL) {
            return;
        }
        v9 = v8->f0x3c_f32;
        v10 = v8->f0x40_f32;
        v11 = a1->f0x70_64;
        v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        a1->f0x70_64 = v12;
        v3 = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fffff), (v10 - v9) * 1.1920929e-7f, v9);
    }
    a1->f0xa0_32 = as_u32(v3);
    a1->f0x9c_32 = as_u32(v3);
    return;
}
