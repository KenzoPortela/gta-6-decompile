#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/peds/peds_1401acaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140631d80.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/peds/peds_140769500.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"
#include "americas/src/sub_story/game/network/network_1407dc2e0.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_140b2b210.h"
#include "americas/src/sub_story/game/camera/camera_140b2b510.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/task/ai_140c4e860.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/streaming/streaming_140d29d60.h"
#include "americas/src/sub_story/game/audio/audio_140d34500.h"
#include "americas/src/sub_story/game/audio/audio_140e0f5a0.h"
#include "americas/src/sub_story/game/audio/audio_140e9fd60.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156b690.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/audio/audio_1419eecd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb38e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb80c0.h"
#include "americas/src/sub_story/game/scene/scene_141fdae10.h"
#include "americas/src/sub_story/game/peds/peds_142068160.h"
#include "americas/src/sub_story/game/network/network_1420b0210.h"
#include "americas/src/sub_story/game/physics/physics_1420b0340.h"
#include "americas/src/sub_story/game/physics/physics_1420b0470.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1437ea390.h"
#include "americas/src/sub_story/game/peds/peds_1437eb750.h"
#include "americas/src/sub_story/game/camera/camera_1440f8a00.h"
#include "americas/src/sub_story/game/camera/camera_1440f8a40.h"
#include "americas/src/sub_story/game/camera/camera_1440f8a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440f8e70.h"
#include "americas/src/sub_story/game/camera/camera_1440f8e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/camera/camera_144e747b0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/scene/scene_144eda060.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/audio/audio_144edf1f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/scene/scene_144f80780.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450705a0.h"
#include "americas/src/sub_story/game/peds/peds_1450705b0.h"
#include "americas/src/sub_story/game/peds/peds_1450705c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac800.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d02f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2cb0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/system/system_145360210.h"
#include "americas/src/sub_story/game/audio/audio_1453cdb90.h"
#include "americas/src/sub_story/game/task/ai_1453db530.h"
#include "americas/src/sub_story/game/task/ai_1453db630.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/peds/peds_1456aabc0.h"

void sub_1401a7a70(struct s_1401a7a70_0 *a1)
{
    void *v1;
    uint16_t v2, v4;
    uint64_t v3;
    struct s_1401a7a70_32 *v5;

    v1 = (void *)a1 + 128;
    sub_140004b40(v1);
    sub_1401a8010(a1);
    sub_1401aa7f0(a1);
    v2 = a1->f0x28_16;
    if (v2 == 0) {
        sub_1401a7e00(a1);
        sub_144d9dab0(v1); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(ptr_u *)(a1->f0x20_64 + (v3 << 3));
        if ((uint8_t)sub_1450705b0(v5->f0x28_32) != 0) {
            sub_1401a7af0(v5);
            v4 = a1->f0x28_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    sub_1401a7e00(a1);
    sub_144d9dab0(v1); return;
}

void sub_1401a7af0(struct s_1401a7af0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = (uint8_t)sub_1401a7b50(a1);
    a1->f0x91_8 = (a1->f0x91_8 & 0xef) | (v1 << 4);
    v2 = *(uint32_u *)&g_14abbef40;
    a1->f0x28_32 = ((uint8_t)sub_1401a7c70(a1) != 0 ? (v1 != 0 ? (uint32_t)70 : 490) : 1) + v2;
    return;
}

int8_t sub_1401a7b50(struct s_1401a7b50_0 *a1)
{
    uint32_t v1, v3, v4, v6, v10;
    struct s_1401a7b50_32 *v2;
    void *v5;
    struct s_1401a7b50_33 *v7;
    uint64_t v8;
    uint8_t v9;

    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156);
    v7 = (struct s_1401a7b50_33 *)sub_144eda820(v6);
    v8 = sub_144ef6280(v6);
    if (v7 != NULL) {
        if (__builtin_expect(!!((v7->f0x13_8 & 1) != 0), 0)) {
            return 1;
        }
    }
    if (v8 != 0) {
        v9 = 1;
        if ((*(uint8_t *)(v8 + 116) & 0x10) != 0 || (*(uint8_t *)(v8 + 256) & 0x10) != 0 || *(int8_t *)(v8 + 133) < 0 || *(int8_t *)(v8 + 273) < 0) {
            return v9;
        }
        v8 = v9;
    }
    v9 = 1;
    if ((a1->f0x92_8 & 0xc) != 0 || a1->f0x8c_32 < 16 || (a1->f0x91_8 & 8) != 0) {
        return v9;
    }
    v10 = a1->f0x70_32;
    if (v10 == 0) {
        return v9;
    }
    if (*(uint32_u *)&g_14abbef40 - v10 <= (uint32_t)f32_to_i64_trunc((*(float_u *)&g_1499aab10 + *(float_u *)&g_1499aab14) * 1000.0f)) {
        return v9;
    }
    return 0;
}

int8_t sub_1401a7c70(struct s_1401a7c70_0 *a1)
{
    uint8_t v1, v3, v11;
    uint32_t v2, v6, v7, v8, v15, v17, v18;
    struct s_1401a7c70_33 *v4;
    struct s_1401a7c70_32 *v5;
    void *v9, *v19;
    uint64_t v10;
    struct s_140631d80_1 *v12;
    bool v13;
    struct s_1401a7c70_34 *v14;
    struct s_1401a7c70_35 *v16;
    struct s_1401a7c70_36 *v20;
    uint128_t v21;

    v1 = a1->f0x91_8;
    if (__builtin_expect(!!((v1 & 0x10) == 0), 0)) {
        return 1;
    }
    v2 = a1->f0x20_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
        v4 = NULL;
    } else {
        v6 = v2 & 0x1ffff;
        v5 = *(ptr_u *)&g_14abb6918;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v3 = 0;
            v4 = NULL;
        } else {
            v8 = v2 & 0xfffe0000;
            if ((v7 & 0x7fe0000) != v8) {
                v3 = 0;
                v4 = NULL;
            } else {
                v9 = (void *)v5->f0x0_64;
                if (v9 == NULL) {
                    v3 = 0;
                    v4 = NULL;
                } else {
                    v4 = v9 + v6 * v5->f0x8_32;
                    v10 = sub_144ef6280(v4->f0x9c_32);
                    if (v10 == 0) {
                        v3 = 1;
                    } else {
                        v11 = 1;
                        if ((*(uint8_t *)(v10 + 123) & 8) != 0) {
                            return v11;
                        }
                        if ((*(uint8_t *)(v10 + 263) & 8) != 0) {
                            return v11;
                        }
                        v3 = 1;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((a1->f0x92_8 & 0xc) != 0), 1)) {
        return 0;
    }
    if ((v1 & 0xa) != 0 || a1->f0x8c_32 < 16) {
        return 0;
    }
    v12 = *(ptr_u *)&g_14ab56e38;
    v13 = v12 == NULL;
    if (((v3 ^ 1) | v13) != 0) {
        return 1;
    }
    v14 = (struct s_1401a7c70_34 *)sub_144f20050(v4->f0x9c_32);
    if (v14 != NULL) {
        v15 = v14->f0x340_32;
        if (v15 != 0x1ffff) {
            v16 = *(ptr_u *)&g_14a943ce0;
            v17 = v15 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v16->f0x30_32) == 0) {
                if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                    v19 = (void *)v16->f0x0_64;
                    if (v19 != NULL) {
                        v20 = (struct s_1401a7c70_36 *)sub_144efaf60(v19 + v17 * v16->f0x8_32, v12);
                        if (v20 != NULL) {
                            if ((uint8_t)sub_144fd5390(v20->f0x50_32) != 0) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_140631d80)(a1, v12,   &v21);
    if (as_f32((uint32_t)v21) > 0.0f) {
        return 0;
    }
    return 1;
}

void sub_1401a7e00(struct s_1401a7e00_0 *a1)
{
    struct s_1401a7e00_32 *v1;
    struct s_1401a7e00_33 *v2;
    uint8_t v3, v5, v10, v13;
    uint32_t v4;
    uint64_t v6, v8, v17, v18;
    float v7, v11, v12;
    struct s_1401a7e00_34 *v9;
    bool v14, v15, v16;

    a1->f0xe4_16 = 0;
    a1->f0xe6_8 = 0;
    a1->f0xb4_32 = 0;
    if ((uint8_t)sub_1401a7fc0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xe7_8, a1->f0xe8_8) != 0) {
        return;
    }
    if ((uint8_t)sub_1401a7ff0() == 0) {
        return;
    }
    if ((uint8_t)sub_1401a7fd0(a1->f0xe0_32) != 0) {
        return;
    }
    v1 = (struct s_1401a7e00_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1401a7e00_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL || v2->f0x10d8_64 == 0) {
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_140769500();
    }
    if (a1->f0x28_16 == 0) {
        v4 = 0;
        a1->f0xb4_32 = v4;
        return;
    }
    v5 = ~v3;
    v6 = 0;
    v7 = 0.0f;
    for (;;) {
        v8 = v6 << 3;
        v9 = *(ptr_u *)(a1->f0x20_64 + v8);
        v10 = v9->f0x92_8;
        if (__builtin_expect(!!((v5 & ((v10 & 0x40) == 0)) == 0), 0)) {
            if (__builtin_expect(!!(v9->f0x8c_32 > 15), 0)) {
                if ((v10 & 0xc) == 4) {
                    if (v9->f0x6c_32 != 0) {
                        v7 = f32_max_x86(v7, v9->f0x3c_f32);
                    }
                }
            } else {
                v7 = f32_max_x86(v7, v9->f0x3c_f32);
            }
            v11 = a1->f0xb4_f32;
            if (__builtin_expect(!!(1.0f > v11 && v7 >= 1.0f), 0)) {
                v12 = v9->f0x3c_f32;
                if (v12 != 0.0f) {
                    sub_1456aabc0(a1);
                    goto L_b12;
                }
            }
            v13 = v9->f0x93_8;
            v14 = f32_unordered(v11, 0.0f);
            v15 = f32_lessgreater(v11, 0.0f);
            if (__builtin_expect(!!(v15 || v14 || (v13 & 4) == 0 || !(v7 > 0.0f)), 0)) {
                if (!v15 && !v14 && (v13 & 8) != 0) {
                    v16 = f32_unordered(v7, 0.0f);
                    if (!f32_lessgreater(v7, 0.0f) && !v16) {
                        sub_1440f8a40(a1);
                        v17 = *(uint64_u *)(a1->f0x20_64 + v8) + 147;
                        *(uint8_t *)v17 = *(uint8_t *)v17 & 0xf7;
                    }
                }
            } else {
                sub_1440f8a00(a1);
                v18 = *(uint64_u *)(a1->f0x20_64 + v8) + 147;
                *(uint8_t *)v18 = *(uint8_t *)v18 & 0xfb;
            }
        }
    L_b12:
        v6 = v6 + 1;
        if (v6 >= a1->f0x28_16) {
            v4 = as_u32(v7);
            break;
        }
    }
    a1->f0xb4_32 = v4;
    return;
}

int8_t sub_1401a7fc0(uint8_t a1, uint8_t a2)
{
    return (a1 | a2) & 1;
}

int8_t sub_1401a7fd0(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 - a1 < 0x2710;
}

int8_t sub_1401a7ff0(void)
{
    struct class_146194cc0 *v1;
    uint8_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v2 = *(uint8_t *)(v1->vt->vf9(v1)   + 878);
    return v2;
}

void sub_1401a8010(struct s_1401a8010_0 *a1)
{
    uint64_t v1, v5, v6, v7, v11, v17, v23, v26, v27, v28, v34, v35, v36, v38, v39, v42, v45, v46, v52,
        v56, v57, v74, v75, v77, v78, v79, v80, v81;
    struct s_1401a8010_33 *v2;
    struct s_1401a8010_34 *v3;
    struct s_1401a8010_35 *v4;
    void *v8, *v9, *v29, *v30, *v32, *v43, *v44, *v53, *v76, *v82;
    int8_t v10, v22, v24, v25, v55, v58, v59, v62;
    uint32_t v12, v15, v16, v21, v31;
    struct s_1401a8010_32 *v13, *v19;
    struct s_1401a8010_37 *v14;
    struct s_1401a8010_39 *v18;
    struct s_1401a8010_40 *v20;
    float v33, v51, v64, v67, v68, v69, v70, v71;
    uint16_t v37;
    struct s_1401a8010_46 *v40;
    int8_t v41, v48, v61;
    struct s_1401a8010_47 *v47;
    struct s_1401a8010_48 *v49;
    struct s_1401a8010_49 *v50;
    struct s_1401a8010_50 *v54;
    struct s_1401a8010_51 *v60;
    struct s_1401a8010_59 *v63;
    struct s_1401a8010_52 *v65;
    uint128_t v66;
    struct s_1401a9fc0_0 *v72;
    struct s_1401a8010_53 *v73;
    struct s_1401a8010_58 *v83;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if ((uint8_t)sub_1401a8bc0(a1->f0x8_64) == 0) {
        if (__builtin_expect(!!(a1->f0x28_16 != 0), 0)) {
            v1 = 0;
            for (;;) {
                sub_1407dc2e0(*(uint64_u *)(a1->f0x20_64 + (v1 << 3)));
                v1 = v1 + 1;
                if (v1 >= a1->f0x28_16) break;
            }
        }
    } else {
        a1->f0x74_64 = 0;
        v2 = (struct s_1401a8010_33 *)a1->f0x8_64;
        if (v2 != NULL) {
            v3 = (struct s_1401a8010_34 *)sub_144da6540(v2->f0x9c_32);
            if (v3 != NULL) {
                v4 = (struct s_1401a8010_35 *)v3->f0x1078_64;
                if (__builtin_expect(!!(v4 != NULL && v4->f0x1dc_32 != 0), 0)) {
                    a1->f0xb8_32 = *(uint32_u *)&g_14abbef40;
                }
            }
        }
        if (a1->f0x28_16 == 0) {
            return;
        }
        v5 = 0;
        do {
            v6 = v5 << 3;
            v7 = *(uint64_u *)(a1->f0x20_64 + v6) + 147;
            *(uint8_t *)v7 = *(uint8_t *)v7 & 0x7f;
            v8 = *(ptr_u *)(a1->f0x20_64 + v6);
            v9 = v8 + 145;
            v10 = *(uint8_t *)v9;
            if (__builtin_expect(!!((uint8_t)sub_1450705a0(*(uint32_u *)(v8 + 40), v10) == 0), 0)) {
                v11 = *(uint64_u *)v8;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint64_u *)v8 = 0;
                *(uint32_u *)(v8 + 8) = 0;
            } else {
                v12 = *(uint32_u *)(v8 + 32);
                if (v12 == 0x1ffff) {
                    v13 = NULL;
                } else {
                    v14 = *(ptr_u *)&g_14abb6918;
                    v15 = v12 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) != 0) {
                        v13 = NULL;
                    } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                        v13 = NULL;
                    } else {
                        v13 = (struct s_1401a8010_32 *)(v15 * v14->f0x8_32 + v14->f0x0_64);
                    }
                }
                *(uint8_t *)v9 = (v10 & 0x7f) | ((v13 != NULL) << 7);
                v17 = *(uint64_u *)(a1->f0x20_64 + v6) + 146;
                *(uint8_t *)v17 = *(uint8_t *)v17 & 0xfe;
                v18 = *(ptr_u *)(a1->f0x20_64 + v6);
                v18->f0x8_16 = 0;
                if (v13 == NULL) {
                    *(uint128_t *)local_148 = 0;
                    v19 = NULL;
                } else {
                    v19 = (struct s_1401a8010_32 *)sub_145234a80(v13, 0, 0);
                    if (__builtin_expect(!!(v19 != NULL), 0)) {
                        local_108 = *(uint128_t *)((void *)v19 + 112);
                        sub_144dc3790(&local_108, local_148);
                    } else {
                        local_118 = *(uint128_t *)((void *)v13 + 112);
                        sub_144dc3790(&local_118, local_148);
                        v19 = v13;
                    }
                }
                *(uint128_t *)((void *)v18 + 16) = *(uint128_t *)local_148;
                v20 = *(ptr_u *)(a1->f0x20_64 + v6);
                v21 = v20->f0x3c_32;
                v20->f0x44_32 = v20->f0x2c_32;
                v20->f0x48_32 = v21;
                v22 = v20->f0x91_8;
                v20->f0x91_8 = (v22 & 0xdf) | ((v22 << 5) & 0x20);
                v23 = *(uint64_u *)(a1->f0x20_64 + v6) + 145;
                v24 = *(uint8_t *)v23;
                *(uint8_t *)v23 = (v24 & 0xbf) | ((v24 << 5) & 0x40);
                if (v19 == NULL) {
                    v25 = 0;
                } else {
                    local_128 = *(uint128_t *)((void *)v19 + 112);
                    v26 = sub_145360210(&local_128);
                    v25 = (uint8_t)v26 << 1;
                }
                v27 = *(uint64_u *)(a1->f0x20_64 + v6) + 146;
                *(uint8_t *)v27 = (*(uint8_t *)v27 & 0xfd) | v25;
                v28 = ((int32_t (*)(FD_ANYARGS))sub_1401a8a00)(v19, __noarg);
                v29 = *(ptr_u *)(a1->f0x20_64 + v6);
                v30 = v29 + 108;
                *(uint32_u *)v30 = *(uint32_u *)((uint8_t)v28 != 0 ? (uint64_t)&g_14abbef40 : (uint64_t)v30);
                if ((uint8_t)sub_144eda060(v13->f0x9c_32) == 0) {
                    v31 = 0x42700000;
                } else {
                    v31 = *(uint32_u *)(v29 + 80);
                }
                *(uint32_u *)(v29 + 76) = v31;
                if ((*(uint8_t *)(v29 + 145) & 4) != 0) {
                    v32 = v29 + 88;
                    v33 = *(float_u *)v32 + *(float_u *)&g_14abbef4c;
                    *(float_u *)v32 = v33;
                    if (__builtin_expect(!!(v33 > 1.0f), 0)) {
                        *(uint32_u *)v32 = 0;
                    }
                }
                if ((uint8_t)sub_1401a8fa0(a1, (uint32_t)v5) == 0) {
                    v34 = *(uint64_u *)(a1->f0x20_64 + v6) + 145;
                    *(uint8_t *)v34 = *(uint8_t *)v34 & 0x7f;
                    v35 = *(uint64_u *)(a1->f0x20_64 + v6) + 148;
                    *(uint8_t *)v35 = *(uint8_t *)v35 & 0xfd;
                }
                v36 = *(uint64_u *)(a1->f0x20_64 + v6) + 147;
                *(uint8_t *)v36 = *(uint8_t *)v36 & 0xdf;
            }
            v37 = a1->f0x28_16;
            v5 = v5 + 1;
        } while (v5 < v37);
        if (v37 == 0) {
            return;
        }
        v38 = 0;
        v39 = v37;
        do {
            v40 = *(ptr_u *)(a1->f0x20_64 + (v38 << 3));
            v41 = v40->f0x91_8;
            if ((uint8_t)sub_1450705a0(v40->f0x28_32, (uint8_t)v41) == 0) goto continue_b35;
            if ((v40->f0x92_8 & 1) != 0 || v41 > -1 || (uint16_t)v39 == 0) goto continue_b35;
            v42 = 0;
            do {
                v43 = (void *)a1->f0x20_64;
                v44 = *(ptr_u *)(v43 + (v42 << 3));
                if ((*(uint8_t *)(v44 + 146) & 1) != 0 || *(int8_t *)(v44 + 145) >= 0) goto continue_b39;
                if ((uint8_t)sub_1401aa0d0(a1->f0x8_64, v43, (uint32_t)v38, (uint32_t)v42) != 0) {
                    sub_1401abee0(a1, (uint32_t)v38, (uint32_t)v42);
                    v39 = a1->f0x28_16;
                }
            continue_b39:
                v42 = v42 + 1;
            } while (v42 < (uint16_t)v39);
        continue_b35:
            v38 = v38 + 1;
        } while (v38 < (uint16_t)v39);
        if ((uint16_t)v39 == 0) {
            return;
        }
        v45 = 0;
        do {
            v46 = v45 << 3;
            v47 = *(ptr_u *)(a1->f0x20_64 + v46);
            v48 = v47->f0x91_8;
            if ((uint8_t)sub_1450705a0(v47->f0x28_32, (uint8_t)v48) == 0) goto continue_b54;
            if (__builtin_expect(!!(v48 < 0), 1)) {
                if ((uint8_t)sub_1401aa320(a1, (uint32_t)v45) != 0) {
                    v39 = (v39 & 0xffffffffffffff00) | 1;
                    goto L_b47;
                }
                v47 = *(ptr_u *)(a1->f0x20_64 + v46);
            }
            sub_1401a8ae0(v47);
            sub_1401a89b0(*(uint64_u *)(a1->f0x20_64 + v46), 0);
            v39 = 0;
        L_b47:
            v49 = *(ptr_u *)&g_14abb6918;
            v50 = *(ptr_u *)(a1->f0x20_64 + v46);
            v51 = v50->f0x48_f32;
            v52 = sub_1452b2cb0(*(uint32_u *)(v49->f0x0_64 + (v50->f0x20_32 & 0x1ffff) * v49->f0x8_32 + 156));
            v53 = (void *)a1->f0x20_64;
            v54 = *(ptr_u *)(v53 + v46);
            v55 = v54->f0x91_8;
            if (__builtin_expect(!!((uint8_t)sub_1401a8990(v54->f0x3c_32, v55) != 0), 0)) {
                v56 = (__clobbered_rcx & 0xffffffffffffff00) | v54->f0x92_8;
            } else {
                if (__builtin_expect(!!((v55 & 8) != 0), 0)) {
                    v57 = sub_1401a7ff0();
                    v53 = (void *)a1->f0x20_64;
                    v54 = *(ptr_u *)(v53 + v46);
                    v58 = (uint8_t)v57 ^ 1;
                } else {
                    v58 = 0;
                }
                v59 = v54->f0x92_8;
                v56 = (__clobbered_rcx & 0xffffffffffffff00) | v59;
                if (__builtin_expect(!!(v58 == 0), 1)) {
                    if ((v59 & 2) == 0) {
                        if ((uint8_t)sub_1400c3df0(v56) != 0) {
                            sub_1407dd010(v54);
                        }
                        if ((uint8_t)v39 == 0) goto continue_b54;
                        v60 = *(ptr_u *)(a1->f0x20_64 + v46);
                        v61 = v60->f0x92_8;
                        v62 = v60->f0x93_8;
                        if (v61 >= 0) {
                            if ((v62 & 2) == 0) {
                                v60->f0x7c_32 = *(uint32_u *)&g_14abbef40;
                            }
                        }
                        if ((v62 & 1) == 0) {
                            v60->f0x80_32 = *(uint32_u *)&g_14abbef40;
                        }
                        if ((v61 & 1) != 0) goto continue_b54;
                        a1->f0x74_32 = a1->f0x74_32 + 1;
                        if (__builtin_expect(!!(v60->f0x8c_32 > 15), 0)) {
                            sub_144ec8b40();
                            sub_1401ac460(sub_1401a8c70(), local_148);
                            v63 = *(ptr_u *)(a1->f0x20_64 + v46);
                            v63->f0x8c_32 = *(uint32_u *)local_148;
                            v63->f0x88_32 = *(uint32_u *)&g_14abbef40;
                            v63->f0x93_8 = v63->f0x93_8 | 0x80;
                            local_f8 = *(uint128_t *)(*(uint64_u *)(a1->f0x20_64 + v46) + 16);
                            v64 = as_f32((uint32_t)sub_1401a9f70(&local_f8));
                            v65 = *(ptr_u *)(a1->f0x20_64 + v46);
                        } else {
                            local_138 = *(uint128_t *)((void *)v60 + 16);
                            v66 = sub_1401a9f70(&local_138);
                            v67 = *(float_u *)&g_14abbef4c;
                            v65 = *(ptr_u *)(a1->f0x20_64 + v46);
                            v68 = v65->f0x60_f32;
                            v69 = as_f32((uint32_t)v66) - v68;
                            v70 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v69), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v71 = as_f32((uint32_t)as_u128(fmodf(v70 + v69, 6.2831855f))) - v70;
                            if (-3.1415927f >= v71) {
                                v64 = as_f32((uint32_t)v66);
                            } else if (!(1.0f > as_f32(as_u32(v71) & 0x7fffffff))) {
                                v64 = as_f32((uint32_t)v66);
                            } else {
                                v64 = v71 + v68;
                                if (v64 > v68) {
                                    v68 = f32_fma(v67, 6.0f, v68);
                                    if (v68 > v64) goto L_b79;
                                } else if (v68 > v64) {
                                    v68 = f32_fma(v67, -6.0f, v68);
                                    if (v64 > v68) goto L_b79;
                                }
                                v64 = v68;
                            }
                        }
                    L_b79:
                        v65->f0x60_f32 = v64;
                        sub_144ec8b40();
                        v72 = (struct s_1401a9fc0_0 *)sub_1401a8c70();
                        v73 = *(ptr_u *)(a1->f0x20_64 + v46);
                        sub_1401a9fc0(v72, v73->f0x8c_32, (uint8_t)v52, (v73->f0x91_8 & 0x40) >> 6, v51, f32_fma(57.295776f, v64, 90.0f));
                        v74 = *(uint64_u *)(a1->f0x20_64 + v46) + 147;
                        *(uint8_t *)v74 = *(uint8_t *)v74 | 0x20;
                        if (!(v51 >= 1.0f)) goto continue_b54;
                        v75 = *(uint64_u *)(a1->f0x20_64 + v46) + 148;
                        *(uint8_t *)v75 = *(uint8_t *)v75 | 2;
                        goto continue_b54;
                    }
                }
            }
            if (__builtin_expect(!!(((uint8_t)v56 & 1) != 0), 1)) {
                sub_1407dd010(v54);
                v76 = (void *)a1->f0x20_64;
                sub_1401a89b0(*(uint64_u *)(v76 + v46), 0);
            } else {
                if ((uint8_t)sub_1400c3df0(v56) != 0) {
                    a1->f0x74_32 = a1->f0x74_32 + 1;
                    v77 = sub_1401a7ff0();
                    sub_1401abbd0(v54, (uint8_t)v77);
                    v78 = *(uint64_u *)(a1->f0x20_64 + v46) + 147;
                    *(uint8_t *)v78 = *(uint8_t *)v78 | 0x20;
                } else {
                    if (__builtin_expect(!!((uint8_t)v39 == 0), 0)) {
                        sub_1401a89b0(*(uint64_u *)(v53 + v46), 0);
                        goto continue_b54;
                    }
                    a1->f0x74_32 = a1->f0x74_32 + 1;
                    sub_1401ac860(v54);
                    sub_1401abe60(*(uint64_u *)(a1->f0x20_64 + v46));
                    v79 = *(uint64_u *)(a1->f0x20_64 + v46) + 147;
                    *(uint8_t *)v79 = *(uint8_t *)v79 | 0x20;
                    v80 = *(uint64_u *)(a1->f0x20_64 + v46) + 147;
                    *(uint8_t *)v80 = *(uint8_t *)v80 | 0x80;
                }
                if (v51 >= 1.0f) {
                    v81 = *(uint64_u *)(a1->f0x20_64 + v46) + 148;
                    *(uint8_t *)v81 = *(uint8_t *)v81 | 2;
                }
                v82 = (void *)a1->f0x20_64;
                v83 = *(ptr_u *)(v82 + v46);
                if ((v83->f0x93_8 & 2) != 0) {
                    sub_1401a89b0(*(uint64_u *)(v82 + v46), 0);
                } else if ((int8_t)v83->f0x92_8 < 0) {
                    sub_1401a89b0(*(uint64_u *)(v82 + v46), 0);
                } else {
                    v83->f0x84_32 = *(uint32_u *)&g_14abbef40;
                    sub_1401a89b0(*(uint64_u *)(v82 + v46), 0);
                }
            }
        continue_b54:
            v45 = v45 + 1;
        } while (v45 < a1->f0x28_16);
    }
    return;
}

int8_t sub_1401a8990(float a1, uint8_t a2)
{
    return (0.0f >= a1) & (a2 >> 3);
}

void sub_1401a89b0(struct s_1401a89b0_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        if (*(uint32_u *)&g_14abbef40 - a1->f0x88_32 < 300) {
            return;
        }
    }
    if (__builtin_expect(!!(a1->f0x8c_32 < 16), 0)) {
        sub_144ec8b40();
        sub_1401abe20(sub_1401a8c70(), (void *)a1 + 140); return;
    }
    return;
}

int32_t sub_1401a8a00(struct s_1401a8a00_0 *a1)
{
    struct s_1401a8c80_0 *v1;
    void *v2;
    struct s_1401a8a00_32 *v3;
    uint128_t v4;
    uint32_t v5;
    uint64_t v6, v7;
    uint128_t local_60;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[12];

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a1->f0x28_64;
    if (v2 != NULL) {
        v3 = (struct s_1401a8a00_32 *)sub_1450705c0(v2);
        if (v3 != NULL) {
            ((float (*)(FD_ANYARGS))sub_1401a8ac0)(v3->f0x24_32,   &v4);
            if (__builtin_expect(!!(as_f32((uint32_t)v4) > 0.0f), 0)) {
                if (1.0f > as_f32((uint32_t)v4)) {
                    local_38 = *(uint128_t *)((void *)a1 + 112);
                    sub_144dc3790(&local_38, local_28);
                    v5 = *(uint32_u *)local_28;
                    local_48 = *(uint64_u *)&local_28[4];
                    v6 = sub_144e3bf50(v5, &local_48, 0.1f);
                    return v6;
                }
            }
        }
    }
    local_60 = 0;
    v7 = sub_1401a8c80(v1, a1, 0, 0xffffffff, 0, __unset(stack_30), __unset(stack_38), 0);
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
}

float sub_1401a8ac0(uint32_t a1)
{
    return (float)(int32_t)((a1 >> 16) & 0xff) * 0.003921569f;
}

void sub_1401a8ae0(struct s_1401a8ae0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1401a8ae0_32 *v2;
    void *v5;
    struct s_14074bad0_0 *v6;
    uint8_t v7, v8, v9, v10;

    if (__builtin_expect(!!((a1->f0x92_8 & 0xc) != 4), 1)) {
        return;
    }
    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14074bad0_0 *)sub_1454dcdb0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    sub_1401abe80(v6, 0x7dd27eab, 0xd7c9d1b7);
    v7 = a1->f0x92_8;
    v8 = a1->f0x91_8;
    v9 = v7 | 8;
    a1->f0x92_8 = v9;
    if ((v8 & 0x20) != 0) {
        v10 = v7 | 0x18;
    } else {
        v10 = v9;
    }
    if ((v8 & 0x60) != 0) {
        a1->f0x92_8 = v10 | ((v8 >> 1) & 0x20);
    }
    return;
}

int8_t sub_1401a8bc0(struct s_1401a8bc0_0 *a1)
{
    uint32_t v1;
    struct s_1401a8bc0_32 *v2;
    struct s_1401a8bc0_33 *v3;
    uint64_t v4, v5;
    uint8_t local_18[16];

    if (__builtin_expect(!!((uint8_t)sub_1401a8c60() == 0 || a1 == NULL), 0)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e23920(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f68b50(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1401a8bc0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1401a8bc0_33 *)v2->f0x1080_64;
    }
    if (v3->f0xc4_32 != 0) {
        return 0;
    }
    sub_144da3570(local_18);
    v4 = sub_144da3550(*(uint64_u *)&local_18[8]);
    if ((uint8_t)v4 == 0) {
        if (*(uint8_t *)&g_149a62df8 != 1) {
            return 1;
        }
        v5 = sub_144e747b0();
        return (uint32_t)v5 == 1;
    }
    return 0;
}

int8_t sub_1401a8c60(void)
{
    return *(uint8_t *)&g_146d318b0 & 1;
}

void *sub_1401a8c70(void)
{
    return *(ptr_u *)&g_1474f8b20;
}

int8_t sub_1401a8c80(struct s_1401a8c80_0 *a1, struct s_1401a8c80_1 *a2, uint32_t a3, int32_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    struct s_1401a8c80_32 *v1;
    struct s_1401a8c80_33 *v2;
    uint128_t v3, v4, v5, v6, v11, v13, v14, v17, v18;
    uint64_t v7, v8, v24;
    uint8_t v9, v22, v25;
    float v10, v12, v15, v16, v19;
    void *v20, *v23;
    struct s_1401a8c80_35 *v21;
    struct s_1401a8c80_34 *v26;
    int32_t v27;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 58))(a2)   != 0) {
            if (__builtin_expect(!!(a5 == 0), 0)) {
                v1 = (struct s_1401a8c80_32 *)sub_1450bd950(a1->f0x9c_32);
                if (v1 != NULL) {
                    if ((v1->f0x2249_8 & 1) != 0) {
                        if ((uint8_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) == 0) {
                            return 0;
                        }
                    }
                }
            }
            v2 = (struct s_1401a8c80_33 *)sub_144edc640(a2->f0x9c_32);
            if (v2 == NULL) {
                return 0;
            }
            sub_140e9fd60(&local_68, a2, a1, 0, 0, 0xbf800000);
            local_88 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_88, &local_78);
            v3 = v_fsub32x4(local_68, local_78);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = sub_1409f4be0(a1, 179);
            if (__builtin_expect(!!(a2->f0x30_8 == 3), 1)) {
                v8 = sub_144ef6280(a2->f0x9c_32);
                if (v8 != 0) {
                    if (__builtin_expect(!!((*(uint8_t *)(v8 + 63) & 2) != 0), 0)) {
                        v9 = 0;
                    } else {
                        v9 = (*(uint8_t *)(v8 + 203) & 2) == 0;
                    }
                    if (__builtin_expect(!!((v9 | (uint8_t)v7) == 0), 1)) {
                        v10 = as_f32((uint32_t)v6) + -1.0f;
                        if (v10 == 0.0f) {
                            v11 = 0x3e800000;
                            goto L_b31;
                        }
                        v12 = v10 * 0.015873017f;
                        v13 = insert128(0x3eb33334, as_u32(f32_fma(f32_min_x86(1.0f, v12), 0.35000002f, 0.25f)), 0, 32);
                        v14 = insert128(v6, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32);
                        v11 = v_select32x4(v14, u128(0x3e8000003e800000, 0x3e8000003e800000), v13);
                        goto L_b31;
                    }
                }
            }
            v15 = as_f32((uint32_t)v6) + -1.0f;
            if ((((uint8_t)a3 ^ 1) | (uint8_t)v7) == 0) {
                if (v15 != 0.0f) {
                    v16 = v15 * 0.006993007f;
                    v17 = insert128(0x3e4ccccc, as_u32(f32_fma(f32_min_x86(1.0f, v16), 0.19999999f, 0.25f)), 0, 32);
                    v18 = insert128(v6, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32);
                    v11 = v_select32x4(v18, u128(0x3e8000003e800000, 0x3e8000003e800000), v17);
                } else {
                    v11 = 0x3e800000;
                }
            } else {
                if (v15 != 0.0f) {
                    v19 = v15 * 0.004464286f;
                    v11 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32), u128(0x3e0000003e000000, 0x3e0000003e000000), insert128(0x3e19999a, as_u32(f32_fma(f32_min_x86(1.0f, v19), 0.15f, 0.125f)), 0, 32));
                } else {
                    v11 = 0x3e000000;
                }
                if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
                    v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 0.75f), 0, 32);
                }
            }
        L_b31:
            v20 = (void *)a6;
            v21 = (struct s_1401a8c80_35 *)sub_14504fd40(a1);
            if (v21 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_144e737c0(v21->f0x70_64, v21->f0x78_64, 9) != 0), 0)) {
                    v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 0.85f), 0, 32);
                }
            }
            v22 = a8;
            v23 = (void *)a7;
            if (a2 == v20) {
                v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 0.85f), 0, 32);
            }
            v24 = sub_14067cd10(v2, v11, 0, v23, v22);
            if ((uint8_t)v24 == 0) {
                return 1;
            }
            if (a4 == -1) {
                return 0;
            }
            v24 = sub_144edf1f0(v2->f0x8_64);
            if ((int32_t)v24 >= a4) {
                return 0;
            }
            return 1;
        }
    }
    v25 = a2->f0x30_8;
    v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3));
    v27 = (uint32_t)(((uint64_t)a2 - v26->f0x0_64) / v26->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v25 << 4)) + ((uint64_t)(v27 >> 5) << 2)) >> (v27 & 0x1f)) & 1)) {
        v24 = v27;
        return 1;
    }
    return 0;
}

int32_t sub_1401a8fa0(struct s_1401a8fa0_0 *a1, uint32_t a2)
{
    uint64_t r13;
    struct s_1401a8fa0_32 *v1;
    uint32_t v2, v4, v5, v12, v16, v27, v28, v30, v32, v33, v40, v42, v46, v48, v53, v56, v57, v72, v73,
        v74, v75, v76, v77, v80, v81, v84, v85, v86, v87, v88, v95, v105, v106, v112, v119, v126, v141;
    struct s_1401a8fa0_33 *v3;
    void *v6, *v8, *v9, *v29, *v78, *v82;
    struct s_1401a8fa0_34 *v7;
    uint64_t v10, v11, v13, v14, v38, v39, v44, v45, v50, v54, v61, v70, v89, v96, v98, v103, v109, v113,
        v117, v118, v122, v143, v144;
    uint8_t v15, v19, v21, v23, v34, v36, v41, v62, v63, v64, v66, v67, v71, v90, v91, v93, v102, v104,
        v107, v108, v110, v111, v114, v120, v123, v128, v138, v140, v145;
    struct s_1401a8fa0_36 *v17;
    bool v18, v69, v127;
    struct s_1401a8fa0_37 *v20;
    uint128_t v22, v24, v79, v83, v129, v130, v131, v134, v137;
    struct s_144ffa120_0 *v25;
    struct s_1401a8fa0_38 *v26;
    float v31, v65, v68, v132, v133, v135, v136;
    uint8_t v35;
    struct s_144f01450_0 *v37;
    struct s_141fb80c0_0 *v43;
    struct s_1401a8fa0_40 *v47;
    struct s_1401a8fa0_39 *v49;
    struct s_144f3ea40_0 *v51;
    struct s_1401a8fa0_41 *v52;
    struct s_1401a8fa0_42 *v55;
    struct s_1401a8fa0_43 *v58;
    struct s_1401a8fa0_44 *v59;
    struct s_1401a8fa0_45 *v60;
    struct s_1401a8fa0_49 *v92;
    struct s_1401a8fa0_50 *v94;
    int32_t v97;
    struct s_1401a8fa0_61 *v99;
    struct s_14156b690_0 *v100;
    struct s_1401a8fa0_53 *v101;
    struct s_1401a8fa0_55 *v115;
    struct s_1401a8fa0_54 *v116;
    struct s_1401a8fa0_56 *v121;
    struct s_140d34590_0 *v124;
    struct s_1401a8fa0_57 *v125;
    struct s_1401a8fa0_60 *v139;
    struct s_1401a8fa0_62 *v142;
    uint8_t local_139;
    uint32_t local_138;
    uint8_t local_134[4];
    uint8_t local_130[8];
    uint8_t local_128[8];
    uint32_t local_11c;
    uint8_t local_118[8];
    uint32_t local_10c;
    uint64_t local_108;
    uint32_t local_fc;
    uint8_t local_f8[12];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[12];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)a2 << 3));
    if ((uint8_t)sub_1401a7ff0() == 0 && (v1->f0x91_8 & 8) == 0) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    v7 = (struct s_1401a8fa0_34 *)a1->f0x8_64;
    if (__builtin_expect(!!(((v7 == NULL) | (v6 == NULL)) != 0), 0)) {
        return 0;
    }
    v8 = v6 + v4 * v3->f0x8_32;
    v9 = v8 + 156;
    v10 = sub_1452b2cb0(*(uint32_u *)v9);
    v11 = sub_144ef6280(v7->f0x9c_32);
    if (v11 != 0) {
        if ((*(uint8_t *)(v11 + 123) & 8) != 0 || (*(uint8_t *)(v11 + 263) & 8) != 0) {
            return 0;
        }
        if (((*(uint8_t *)(v11 + 141) & 0x20) != 0 || (*(uint8_t *)(v11 + 281) & 0x20) != 0) && (v1->f0x91_8 & 2) == 0) {
            return 0;
        }
    }
    v12 = *(uint32_u *)v9;
    *(uint64_u *)local_130 = v11;
    if ((uint8_t)sub_144f80780(v12) == 0) {
        v13 = 0;
    } else {
        v13 = (r13 & 0xffffffffffffff00) | (*(uint8_t *)(sub_144eda820(v12) + 19) & 1);
    }
    v14 = sub_144ef6280(v12);
    if (v14 == 0) {
        v15 = 0;
        v16 = 0;
    } else {
        if (__builtin_expect(!!((*(uint8_t *)(v14 + 123) & 8) != 0 || (*(uint8_t *)(v14 + 263) & 8) != 0), 1)) {
            return 0;
        }
        if (((*(uint8_t *)(v14 + 141) & 0x20) != 0 || (*(uint8_t *)(v14 + 281) & 0x20) != 0) && (v1->f0x91_8 & 2) == 0) {
            return 0;
        }
        if ((*(uint8_t *)(v14 + 134) & 1) != 0) {
            v15 = 1;
        } else {
            v15 = *(uint8_t *)(v14 + 274) & 1;
        }
        if ((*(uint8_t *)(v14 + 116) & 0x10) != 0 || (*(uint8_t *)(v14 + 256) & 0x10) != 0) {
            v13 = (v13 & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)(v14 + 126) & 2) != 0) {
                v16 = (v14 & 0xffffffffffffff00) | 1;
            } else {
                v16 = (v14 & 0xffffffffffffff00) | ((*(uint8_t *)(v14 + 266) & 2) >> 1);
            }
        } else {
            v16 = 0;
        }
    }
    if ((v1->f0x93_8 & 0x40) != 0) {
        return 0;
    }
    *(uint32_u *)local_128 = v16;
    if ((uint8_t)sub_144db7b20(v12) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb1320(v12) != 0) {
        return 0;
    }
    v17 = (struct s_1401a8fa0_36 *)sub_145234a80(v7, 0, 0);
    v18 = v17 == NULL;
    if (!v18) {
        v19 = v17->f0xfa_8;
        if (v19 <= 6) {
            if (((uint32_t)98 >> ((uint32_t)v19 & 0x1f)) & 1) {
                v20 = (struct s_1401a8fa0_37 *)sub_145234a80(v8, 0, 0);
                if (v20 != NULL) {
                    v21 = v20->f0xfa_8;
                    if (v21 <= 6 && ((uint32_t)98 >> ((uint32_t)v21 & 0x1f)) & 1) goto L_b39;
                }
                ((__regs_t (*)(FD_ANYARGS))sub_140e0f5a0)(v17,   &v22);
                if (as_f32((uint32_t)v22) > 35.0f) {
                    return 0;
                }
            }
        }
    }
L_b39:
    v23 = v1->f0x91_8;
    if ((v23 & 8) == 0 && !v18 && (v23 & 2) == 0) {
        if ((uint8_t)sub_1400825f0(v8) == 0) {
            if (sub_145234a80(v8, 0, 0) == 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_140e0f5a0)(v17,   &v24);
                if (as_f32((uint32_t)v24) > 15.0f) {
                    return 0;
                }
            }
        }
    }
    v25 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)v9);
    if (v25 != NULL) {
        v26 = (struct s_1401a8fa0_38 *)sub_144ffa120(v25, v7);
        if (v26 != NULL && (v1->f0x91_8 & 2) != 0 && ((v26->f0x215_8 & 2) == 0 || (int32_t)v26->f0x208_32 >= 3) && (v1->f0x93_8 & 0x20) == 0) {
            return 0;
        }
    }
    v27 = *(uint32_u *)v9;
    if ((uint8_t)sub_140ef1420(v27, v7->f0x9c_32, 1) != 0) {
        return 0;
    }
    v28 = a1->f0xa0_32;
    v29 = v8 + 112;
    local_b8 = *(uint128_t *)v29;
    if ((uint8_t)sub_1453db530(v28, &local_b8, v27) != 0 && (v1->f0x91_8 & 8) == 0) {
        return 0;
    }
    v30 = *(uint32_u *)&g_14abbef40;
    v31 = *(float_u *)&g_1499aab14 * 1000.0f;
    v32 = v30 - v1->f0x7c_32;
    local_138 = v30;
    v33 = f32_to_i64_trunc(v31);
    v34 = v32 < v33;
    v35 = v1->f0x92_8;
    v36 = (v30 - v1->f0x84_32 < v33) | v34;
    if ((((v35 & 2) == 0) | v34) != 0 || (v1->f0x91_8 & 2) == 0) {
        if (v35 < 0) {
            if (v36 != 0) goto L_b65;
            goto L_b63;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1401abb30(v8) != 0), 0)) {
            return 0;
        }
        if ((int8_t)v1->f0x92_8 <= -1) {
            return 0;
        }
    }
    if ((((v1->f0x93_8 & 2) >> 1) & v36) != 0) goto L_b65;
L_b63:
    if ((v1->f0x91_8 & 2) != 0) {
        if (local_138 - v1->f0x70_32 > (uint32_t)f32_to_i64_trunc(*(float_u *)&g_1499aab10 * 1000.0f)) {
            return 0;
        }
    }
L_b65:
    if (a1->f0xeb_8 != 1) {
        if (__builtin_expect(!!((uint8_t)sub_140d29d60(a1->f0xd4_32) != 0), 0)) {
            return 0;
        }
    } else if ((uint8_t)sub_1400825f0(v8) != 0) {
        v37 = (struct s_144f01450_0 *)sub_144f013e0(*(uint32_u *)v9);
        if (v37 == NULL) {
            if ((uint8_t)sub_140263e20(v8, v7) == 0) {
                return 0;
            }
        } else {
            v38 = sub_14164f0d0(v37);
            v39 = sub_140263e20(v8, v7);
            if ((uint8_t)v38 == 0 && (uint8_t)v39 == 0) {
                return 0;
            }
            v40 = ((uint64_t)(uint32_t)v38 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v38 != 0) goto L_b78;
        }
    }
    v41 = v1->f0x91_8;
    if (__builtin_expect(!!((v41 & 2) != 0), 1)) {
        v40 = 0;
    } else {
        if ((v41 & 1) == 0) {
            if (!(v1->f0x3c_f32 >= 1.0f)) {
                v40 = 0;
                goto L_b78;
            }
        }
        v42 = v1->f0x78_32;
        if ((((v42 == 0) | v15) & 1) == 0) {
            if (local_138 - v42 > (uint32_t)f32_to_i64_trunc(*(float_u *)&g_1499aab18 * 1000.0f)) {
                return 0;
            }
            v40 = 0;
        } else {
            v40 = 0;
        }
    }
L_b78:
    if (a1->f0xe8_8 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1400825f0(v8) != 0 && local_138 - a1->f0xd0_32 < 2000), 0)) {
            return 0;
        }
    }
    v43 = (struct s_141fb80c0_0 *)sub_144fe0500(*(uint32_u *)v9);
    if (v43 != NULL) {
        if ((uint8_t)sub_141fb80c0(v43) != 0) {
            return 0;
        }
    }
    v44 = sub_1453cdb90(v8, v7);
    v45 = sub_140263e20(v8, v7);
    local_10c = v40;
    *(uint8_t *)local_118 = v45;
    if (__builtin_expect(!!(((uint8_t)v40 | (uint8_t)v45 | ((uint8_t)v44 ^ 1)) != 1), 0)) {
        return 0;
    }
    v46 = *(uint32_u *)v9;
    v47 = (struct s_1401a8fa0_40 *)sub_1450f21c0(v46);
    if (v47 != NULL) {
        if ((uint8_t)sub_144ead4e0(v47->f0x8_64, v47->f0x28_64) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144f8be40(v46, 0, 0) != 0), 1)) {
        return 0;
    }
    v48 = v7->f0x9c_32;
    v49 = (struct s_1401a8fa0_39 *)sub_144da10f0(v48);
    if (v49 == NULL) {
        v49 = (struct s_1401a8fa0_39 *)(uint64_t)v46;
    } else {
        v50 = sub_144f47530(v48);
        v51 = (struct s_144f3ea40_0 *)v49->f0x650_64;
        if ((uint8_t)v50 != 0) {
            v52 = (struct s_1401a8fa0_41 *)sub_1407f0910(v51);
            if (v52 != NULL && (uint32_t)(((int32_t)(v52->f0xd0_32 << 7) >> 25) - 1) <= 5) {
                v53 = v52->f0x838_32;
                if (v53 == 0x1ffff) {
                    v54 = 0;
                } else {
                    v55 = *(ptr_u *)&g_14abb6918;
                    v56 = v53 & 0x1ffff;
                    v57 = *(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2));
                    if ((~v57 & v55->f0x30_32) != 0) {
                        v54 = 0;
                    } else if ((v57 & 0x7fe0000) != (v53 & 0xfffe0000)) {
                        v54 = 0;
                    } else {
                        v54 = v56 * v55->f0x8_32 + v55->f0x0_64;
                    }
                }
                if (v54 == (uint64_t)v8) {
                    return 0;
                }
            }
        }
        v58 = (struct s_1401a8fa0_43 *)sub_144f3ea40(v51, 137);
        if (v58 != NULL) {
            if (__builtin_expect(!!(sub_1413397d0(v58->f0x1a0_32, v58->f0x1f0_8) == (uint64_t)v8), 0)) {
                v59 = (struct s_1401a8fa0_44 *)sub_1452f0240(v51);
                if (v59 != NULL) {
                    v60 = (struct s_1401a8fa0_45 *)v59->f0x128_64;
                    if (v60 != NULL) {
                        if ((v60->f0x80_8 & 0x90) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v61 = sub_1401aa610(v1);
    if ((uint8_t)v61 == 0) {
        v62 = v1->f0x91_8;
        v63 = 0;
    } else {
        v64 = v1->f0x91_8;
        v62 = v64;
        if (__builtin_expect(!!((v1->f0x92_8 & 2) == 0), 0)) {
            v63 = 0;
        } else {
            v63 = (v64 & 2) == 0;
        }
    }
    if ((((v62 >> 1) | v62) & 1) == 0) {
        v65 = v1->f0x3c_f32;
        v66 = f32_unordered(0.0f, v65);
        v67 = f32_lessgreater(0.0f, v65);
        if ((v62 & 8) == 0) {
            if (((v63 | (uint8_t)v13 | (v67 | v66)) & 1) == 0) {
                return 0;
            }
        }
    }
    v68 = v1->f0x54_f32;
    v69 = f32_unordered(v68, 0.0f);
    if (!f32_lessgreater(v68, 0.0f) && !v69) {
        v70 = sub_1420b0470(v1->f0x40_32);
        if (((uint8_t)*(uint32_u *)local_128 | (uint8_t)v70) != 1) {
            return 0;
        }
    }
    if (__builtin_expect(!!(((uint8_t)sub_144f4e390(v8, 2) | (uint8_t)v13) != 1), 1)) {
        return 0;
    }
    v71 = (uint8_t)sub_144f4e390(v8, 4);
    if (__builtin_expect(!!(((v71 ^ 1) | (uint8_t)v13) != 0), 1)) {
        return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 | v71);
    }
    if ((uint8_t)sub_1400825f0(v8) != 0) {
        v72 = a1->f0x50_32;
        if (v72 != 0) {
            v74 = v72 - 1;
            v73 = v1->f0x20_32;
            v75 = ((v73 >> 16) ^ v73) * 0x85ebca6b;
            v76 = ((v75 >> 13) ^ v75) * 0xc2b2ae35;
            v77 = (v76 >> 16) ^ v76;
            v78 = (void *)a1->f0x58_64;
            v79 = (uint8_t)v77 & 0x7f;
            v80 = v77 >> 7;
            for (;;) {
                v81 = v80 & v74;
                v82 = v78 + (uint64_t)v81 * 144;
                v83 = *(uint128_t *)v82;
                v84 = movemask8x16(v_eq8x16(v83, v_shuffle8x16(v79, v79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v84 != 0), 0)) {
                    v85 = (uint16_t)v84;
                    for (;;) {
                        v86 = ctz32(v85);
                        if (*(uint32_u *)(v82 + ((uint64_t)v86 << 3) + 16) == v73) {
                            v87 = (v81 << 4) | v86;
                            if (v87 == -1 || a1->f0xeb_8 != 0) goto break_b138;
                            if (local_138 - *(uint32_u *)(v78 + (uint64_t)(v87 >> 4) * 144 + ((uint64_t)(v86 & 0xf) << 3) + 20) <= 2000) goto break_b138;
                            return 0;
                        }
                        v88 = (v85 - 1) & v85;
                        if (v88 == 0) break;
                        v85 = v88;
                    }
                }
                if (movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0)) != 0) break;
                v80 = v81 + 1;
            }
        }
    }
break_b138:
    v89 = sub_144da10f0(*(uint32_u *)v9);
    v90 = v1->f0x91_8 & 2;
    *(uint64_u *)local_128 = v89;
    if (v90 != 0) {
        if (__builtin_expect(!!(*(uint64_u *)local_128 != 0), 1)) {
            if (sub_144f3ea40(*(uint64_u *)(*(uint64_u *)local_128 + 1616), 137) != 0) {
                return 0;
            }
        }
    } else if ((uint8_t)sub_1400825f0(v8) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1401a7fc0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xe7_8, a1->f0xe8_8) != 0), 1)) {
            return 0;
        }
    } else if (*(uint64_u *)local_130 == 0) {
        if (a1->f0xe8_8 != 0) {
            return 0;
        }
    } else {
        v91 = a1->f0xe8_8;
        if (*(int8_t *)(*(uint64_u *)local_130 + 154) < 0) {
            if (v91 != 0) {
                return 0;
            }
        } else {
            if (v91 != 0) {
                return 0;
            }
            if (*(int8_t *)(*(uint64_u *)local_130 + 294) >= 0) goto L_b154;
        }
        if (a1->f0xe7_8 != 0) {
            return 0;
        }
    }
L_b154:
    v92 = (struct s_1401a8fa0_49 *)sub_144f68b80(v7->f0x9c_32);
    if (v92 == NULL) {
        local_108 = 0;
        v93 = 0;
        v94 = NULL;
    } else {
        sub_140019da0(v92->f0xcc00_32, &local_fc);
        v93 = 1;
        v94 = (struct s_1401a8fa0_50 *)sub_140493a30(v7, local_fc, 1);
        if (v94 == NULL) {
            local_108 = 0;
            v93 = 0;
            v94 = NULL;
        } else {
            local_108 = ((uint64_t)v94 & 0xffffffffffffff00) | (uint8_t)(v94->f0xb22c_32 != 0);
        }
    }
    local_c8 = *(uint128_t *)((void *)v7 + 112);
    sub_144dc3790(&local_c8, local_78);
    v95 = v7->f0x9c_32;
    *(uint32_u *)local_130 = 0;
    v96 = sub_1451ac800(0, v95, 0x1ffff, local_78);
    local_139 = v96;
    if (__builtin_expect(!!(v93 != 0 && local_139 == 0), 1)) {
        *(uint32_u *)local_130 = (v96 & 0xffffffffffffff00) | (uint8_t)((v94->f0xb270_8 & 0x10) == 0);
    }
    if (*(uint64_u *)local_128 == 0) {
        *(uint32_u *)local_134 = 0;
    } else if ((*(uint8_t *)(*(uint64_u *)local_128 + 405) & 2) == 0) {
        *(uint32_u *)local_134 = 0;
    } else {
        v97 = *(uint32_u *)(*(uint64_u *)local_128 + 392);
        if (v97 < 1) {
            *(uint32_u *)local_134 = 0;
        } else {
            v98 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(*(uint64_u *)local_128 + (v98 << 2) + 290) << 16 == 0x1690000) break;
                v98 = v98 + 1;
                if ((uint64_t)v97 == v98) {
                    *(uint32_u *)local_134 = 0;
                    goto L_b168;
                }
            }
            v99 = *(ptr_u *)local_128;
            *(uint32_u *)local_134 = 0;
            v100 = (struct s_14156b690_0 *)sub_145203960(v99->f0x650_64, v99->f0x660_64, 361, 0);
            if (v100 != NULL) {
                *(uint32_u *)local_134 = (uint32_t)sub_14156b690(v100, v7);
            }
        }
    }
L_b168:
    v101 = (struct s_1401a8fa0_53 *)sub_144da6540(v7->f0x9c_32);
    if (v101 == NULL || v101->f0x10d8_64 == 0) {
        local_11c = 0;
    } else {
        local_11c = (uint32_t)sub_140769500();
    }
    v102 = (uint8_t)v10 ^ 1;
    if (((v93 | local_139 | v102) == 0 && (v1->f0x92_8 & 2) != 0 && (~(uint8_t)local_11c & ((v1->f0x91_8 & 8) == 0)) != 0) || (*(uint8_t *)local_118 == 0 && ((uint8_t)local_108 | local_139) == 1 && a1->f0xeb_8 == 0)) {
        return 0;
    }
    *(uint64_u *)local_118 = sub_145234a80(v8, 0, 0);
    v103 = sub_1400825f0(v8);
    if (__builtin_expect(!!(((uint8_t)v103 & *(uint8_t *)local_130) != 1), 1)) {
        v104 = 0;
    } else {
        v105 = local_10c;
        v104 = ((uint8_t)v105 ^ 1) | (*(uint64_u *)local_118 != 0);
    }
    v106 = *(uint32_u *)local_130;
    v107 = v1->f0x92_8;
    *(uint32_u *)local_130 = ((uint64_t)v106 & 0xffffffffffffff00) | ((uint8_t)v106 ^ 1);
    if (v104 != 0 || (v107 & 0x40) == 0) {
        v108 = 0;
    } else {
        v109 = local_108;
        v108 = (uint8_t)v109 | (local_139 | *(uint8_t *)local_134) | (*(uint64_u *)local_118 != 0);
    }
    if (((uint8_t)*(uint32_u *)local_130 | v108) == 0 && (v1->f0x91_8 & 8) == 0) {
        return 0;
    }
    if (((v107 >> 1) & (v108 ^ 1)) != 0) {
        v110 = v1->f0x91_8;
        if (((((v110 & 0xa) != 0) | ((uint8_t)local_11c | v1->f0x93_8)) & 1) == 0) {
            return 0;
        }
        v111 = v110;
    } else {
        v111 = v1->f0x91_8;
    }
    v112 = *(uint32_u *)v9;
    if ((v111 & 8) != 0) {
        *(uint32_u *)local_130 = (uint32_t)sub_1440f8e90(v112);
        if ((v107 & 2) != 0) goto L_b193;
    } else {
        *(uint32_u *)local_130 = 0;
    }
    v113 = sub_1420b0340(v112);
    if (*(uint8_t *)local_130 == 0 && (uint8_t)v113 != 0) {
        return 0;
    }
L_b193:
    if ((((uint8_t)sub_1454387b0(v7->f0x9c_32) ^ 1) | (uint8_t)v10) == 0 && (v1->f0x91_8 & 8) == 0) {
        return 0;
    }
    if (*(uint64_u *)local_128 == 0) {
        v114 = 0;
        v115 = NULL;
    } else {
        v116 = *(ptr_u *)local_128;
        v115 = (struct s_1401a8fa0_55 *)sub_141fdae10(v116->f0x650_64, v116->f0x660_64);
        if (v115 == NULL) {
            v114 = 0;
            v115 = NULL;
        } else {
            v117 = sub_1408b2890(v115->f0xd0_32);
            v114 = 1;
            if ((uint8_t)v117 != 0) {
                if ((v1->f0x91_8 & 8) == 0) {
                    return 0;
                }
            }
        }
    }
    if ((v102 | (local_138 - a1->f0xcc_32 < 1000)) != 0) {
        v118 = __clobbered_rcx;
    } else {
        v119 = local_10c;
        v120 = (uint8_t)v119 | ((v1->f0x91_8 & 2) >> 1);
        if (v120 != 0) {
            v118 = ((uint64_t)v119 & 0xffffffffffffff00) | v120;
        } else {
            v121 = (struct s_1401a8fa0_56 *)sub_1452a8db0(v8, v7, 0);
            if (v121 != NULL && v121->f0xb22c_32 == 1) {
                return 0;
            }
            v118 = __clobbered_rcx;
        }
    }
    v122 = (v118 & 0xffffffffffffff00) | a1->f0xe7_8;
    v123 = a1->f0xe8_8;
    local_138 = local_138 - a1->f0xc8_32;
    if ((uint8_t)sub_1401a7fc0(v122, v123) == 0 && local_138 <= 4999 && (v1->f0x93_8 & 0x10) == 0) {
        return 0;
    }
    if ((v114 & (uint8_t)v10) == 1) {
        if (sub_144f200a0(v115->f0x188_32) != (uint64_t)v7) {
            v124 = (struct s_140d34590_0 *)sub_144ef6310(*(uint32_u *)v9);
            if (v124 != NULL) {
                v125 = (struct s_1401a8fa0_57 *)sub_140d34590(v124);
                if (v125 != NULL && v125->f0x2b58_32 == 1 && (v125->f0xb26e_8 & 1) != 0) {
                    return 0;
                }
            }
        }
    }
    v126 = *(uint32_u *)(v8 + 232) & 0x380000;
    v127 = v126 == 0x180000;
    if (!v127) {
        if (*(uint64_u *)local_118 != 0) {
            v128 = *(uint8_t *)(*(uint64_u *)local_118 + 250);
            if ((uint8_t)(v128 - 9) < 3) goto L_b222;
            if ((uint8_t)sub_144dd09f0(*(uint32_u *)(*(uint64_u *)local_118 + 156)) != 0 || (v128 <= 6 && ((uint32_t)98 >> ((uint32_t)v128 & 0x1f)) & 1)) goto L_b222;
        }
        sub_1453db630(&local_88);
        v129 = *(uint128_t *)v29;
        local_d8 = v129;
        sub_144dc3790(&local_d8, &local_98);
        v130 = v_fsub32x4(local_98, local_88);
        local_e8 = v129;
        v131 = v_fmul32x4(v130, v130);
        v132 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7)));
        v133 = as_f32(rsqrtss(as_u32(v132)));
        v134 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v132), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v133 * v133 * v132, -0.5f, 0.5f), v133, v133) * v132), 0, 32);
        sub_144dc3790(&local_e8, local_a8);
        v135 = *(float_u *)&local_a8[8];
        sub_1453db630(local_f8);
        if (1e-6f > as_f32((uint32_t)v134)) {
            return 0;
        }
        v136 = v135 - *(float_u *)&local_f8[8];
        v137 = atan2f((uint128_t)as_u32(v136) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v134);
        if ((as_f32((uint32_t)v137) + as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)!f32_unordered(v136, v136) & 0x40c90fdb))) * 57.295776f > *(float_u *)&g_1499aaae0) {
            return 0;
        }
    }
L_b222:
    if ((v1->f0x92_8 & 2) != 0) {
        v138 = v1->f0x91_8;
        if ((v138 & 2) == 0) {
            v139 = (struct s_1401a8fa0_60 *)sub_144ef6110(*(uint32_u *)v9);
            if (v139 == NULL) {
                v140 = 0;
            } else {
                v140 = v139->f0x158_32 != 13;
            }
            if (((uint8_t)v10 | v127) == 0 && (~v140 & ((v138 & 4) == 0)) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_1420b0210(v8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_142068160(v8) != 0) {
        v141 = *(uint32_u *)v9;
        v142 = (struct s_1401a8fa0_62 *)sub_144e23bb0(v141);
        v143 = sub_144f3aef0(v141);
        if (((v143 == 0) | (v142 == NULL)) == 0) {
            v144 = sub_1450e52e0(v143 + 16, 183);
            v145 = v142->f0x10_32;
            if ((v145 & 3) != 0) {
                if ((((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v144, 183)   < 0x1d4c0) & ((v145 & 8) == 0)) != 0) {
                    return 0;
                }
            }
        }
    }
    if ((v1->f0x93_8 & 0x20) == 0) {
        if ((uint8_t)sub_1407a9960(a1, v8, __noarg, __noarg) == 0 && (v1->f0x91_8 & 8) == 0) {
            return 0;
        }
    }
    return ((uint64_t)v126 & 0xffffffffffffff00) | 1;
}

float sub_1401a9f70(void *a1)
{
    uint128_t local_28;
    uint8_t local_18[8];

    local_28 = v_fadd32x4(*(uint128_t *)a1, u128(0x3e99999a, 0x0));
    sub_140b2c100(local_18, &local_28);
    return atan2f(0.5f - *(float_u *)local_18, *(float_u *)&local_18[4] + -0.5f);
}

void sub_1401a9fc0(struct s_1401a9fc0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v9, v10, v11, v12;
    void *v3, *v4, *v7, *v8;
    bool v5;
    uint8_t v6;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    if (a2 > 15) {
        return;
    }
    v3 = (void *)a1 + (uint64_t)a2 * 20;
    v4 = v3 + 16;
    v5 = *(uint8_t *)v4 != a3;
    v6 = v5;
    if (v5) {
        *(uint8_t *)v4 = a3;
    }
    v7 = v3 + 17;
    if (*(uint8_t *)v7 != a4) {
        *(uint8_t *)v7 = a4;
        v6 = 1;
    }
    v8 = v3 + 4;
    v9 = *(float_u *)v8;
    v10 = v9 - v2;
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)), f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10))) {
        *(float_u *)v8 = v2;
        v6 = 1;
    }
    v11 = *(float_u *)v3;
    v12 = v11 - v1;
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)), f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12)) {
        if (v6 == 0) {
            return;
        }
    } else {
        *(float_u *)v3 = v1;
    }
    a1->f0x170_32 = a1->f0x170_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    return;
}

int8_t sub_1401aa0d0(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_1401aa0d0_32 *v1;
    struct s_1401aa0d0_33 *v2;
    uint32_t v3, v6, v7, v8, v11, v12;
    struct s_145234a80_0 *v4;
    struct s_1401aa0d0_34 *v5;
    struct s_145234a80_0 *v9;
    struct s_1401aa0d0_35 *v10;
    uint64_t v13, v14, v15, v17, v25;
    uint128_t v16, v18, v19, v20, v23;
    float v21, v22, v24;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(a3 == a4), 1)) {
        return 0;
    }
    v1 = *(ptr_u *)(a2 + ((uint64_t)a3 << 3));
    v2 = *(ptr_u *)(a2 + ((uint64_t)a4 << 3));
    v3 = v1->f0x20_32;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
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
            v4 = (struct s_145234a80_0 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    v8 = v2->f0x20_32;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v11 = v8 & 0x1ffff;
        v10 = *(ptr_u *)&g_14abb6918;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v9 = NULL;
        } else {
            v9 = (struct s_145234a80_0 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
        }
    }
    if (v4 == NULL) {
        v13 = 0;
        v14 = (uint64_t)a1;
    } else {
        v13 = sub_145234a80(v4, 0, 0);
        v14 = __clobbered_rcx;
    }
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v15 = 0;
    } else {
        v15 = sub_145234a80(v9, 0, 0);
        v14 = __clobbered_rcx;
    }
    if (__builtin_expect(!!(v13 == 0 || v13 != v15), 1)) {
        if ((v1->f0x92_8 & 2) != 0 || (v2->f0x92_8 & 2) != 0) {
            return 0;
        }
        local_68 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_68, &local_58);
        v16 = local_58;
        v17 = *(uint64_u *)atan2f;
        v18 = ((fn_t)v17)(&local_68, &local_58);
        v19 = *(uint128_t *)((void *)v2 + 16);
        v20 = v_fsub32x4(v19, v16);
        v21 = as_f32((uint32_t)v18) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v17))(insert128(v16, as_u32(as_f32((uint32_t)v16) - as_f32((uint32_t)v19)), 0, 32), v_shuffle32x4(v20, v20, 1, 1, 3, 3)));
        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v23 = fmodf(v22 + v21, 6.2831855f);
        v24 = as_f32((uint32_t)v23) - v22;
        if (as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_1499aaae4 * 0.017453292f) {
            return 0;
        }
        v25 = __clobbered_rax;
    } else {
        v25 = sub_1400c3df0((v14 & 0xffffffffffffff00) | v2->f0x92_8);
        if (__builtin_expect(!!((uint8_t)v25 != 0), 0)) {
            return 0;
        }
    }
    return !(v2->f0x3c_f32 > v1->f0x3c_f32);
}

int32_t sub_1401aa320(struct s_1401aa320_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    struct s_1401aa320_32 *v1;
    uint32_t v2, v5, v6, v8, v11;
    struct s_1400825f0_0 *v3;
    struct s_1401aa320_33 *v4;
    void *v7;
    uint64_t v9, v13;
    uint8_t v10, v12, v14, v15, v16;
    float v17;
    bool v18;

    if ((int32_t)a1->f0x74_32 >= *(int32_u *)&g_1499aab1c) {
        rbx = 0;
        return rbx;
    }
    v1 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)a2 << 3));
    v2 = v1->f0x20_32;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v3 = NULL;
            } else {
                v3 = v7 + v5 * v4->f0x8_32;
                v8 = *(uint32_u *)((void *)v3 + 156);
                if (__builtin_expect(!!((uint8_t)sub_144f80780(v8) == 0), 0)) {
                    v9 = sub_144ef6280(v8);
                    if (v9 == 0) {
                        rbx = v8;
                        goto L_b12;
                    }
                    v10 = 0;
                } else {
                    v11 = *(uint32_u *)(sub_144eda820(v8) + 16);
                    v9 = sub_144ef6280(v8);
                    if (__builtin_expect(!!(v9 == 0), 0)) {
                        if (!((v11 >> 24) & 1)) {
                            rbx = v8;
                            goto L_b12;
                        }
                        rbx = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                        return rbx;
                    }
                    v10 = (v11 >> 24) & 1;
                }
                rbx = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                if ((*(uint8_t *)(v9 + 116) & 0x10) != 0 || (*(uint8_t *)(v9 + 256) & 0x10) != 0 || *(int8_t *)(v9 + 133) < 0 || (((*(uint8_t *)(v9 + 273) >> 7) | v10) & 1) != 0) {
                    return rbx;
                }
            }
        }
    }
L_b12:
    v12 = v1->f0x91_8;
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if ((v12 & 8) != 0) {
        return rbx;
    }
    if ((uint8_t)sub_1401aa530(v1) != 0) {
        return rbx;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - v1->f0x7c_32 >= (uint32_t)f32_to_i64_trunc(*(float_u *)&g_1499aab14 * 1000.0f) && (((v12 & 0x40) == 0) | ((v1->f0x92_8 & 2) == 0)) == 0), 0)) {
        if ((uint8_t)sub_1401abb30(v3) != 0) {
            rbx = 0;
            return rbx;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1400825f0(v3) == 0), 0)) {
        if ((uint8_t)sub_1401a7fc0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xe7_8, a1->f0xe8_8) == 0) goto L_b18;
    } else if (a1->f0xe8_8 != 1) goto L_b18;
    if (__builtin_expect(!!((v1->f0x91_8 & 0x40) == 0), 1)) {
        rbx = 0;
        return rbx;
    }
L_b18:
    v13 = sub_1401aa610(v1);
    v14 = v1->f0x92_8;
    if ((uint8_t)v13 != 0) {
        if ((v14 & 2) == 0) {
            return rbx;
        }
        v15 = v1->f0x91_8;
        if ((v15 & 0x40) == 0) {
            return rbx;
        }
        v16 = v15;
    } else {
        if ((v14 & 2) == 0) {
            return rbx;
        }
        v16 = v1->f0x91_8;
    }
    if ((v16 & 0x60) != 0) {
        return rbx;
    }
    v17 = v1->f0x48_f32;
    v18 = f32_unordered(v17, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v17, 0.0f) || v18), 0)) {
        return rbx;
    }
    rbx = 0;
    return rbx;
}

int8_t sub_1401aa530(struct s_1401aa530_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_1401aa530_32 *v2;
    void *v5;
    struct s_1401aa530_33 *v7;
    struct s_1401aa530_34 *v8;
    struct s_144f3ea40_0 *v9;
    uint64_t v10, v11;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156);
    v7 = (struct s_1401aa530_33 *)sub_144da10f0(v6);
    if (v7 == NULL) {
        return 0;
    }
    if ((a1->f0x92_8 & 2) == 0 && (a1->f0x91_8 & 8) == 0) {
        return 0;
    }
    v8 = (struct s_1401aa530_34 *)sub_144dd7540(v6);
    if (v8 == NULL || (v8->f0x10_8 & 0x20) == 0 || v8->f0x898_64 == 0) {
        v9 = (struct s_144f3ea40_0 *)v7->f0x650_64;
        v10 = sub_144f3ea40(v9, 442);
        if (__builtin_expect(!!(v10 != 0), 0)) {
            return 1;
        }
        v11 = sub_144f3ea40(v9, 78);
        return v11 != 0;
    }
    return 0;
}

int32_t sub_1401aa610(struct s_1401aa610_0 *a1)
{
    uint32_t v1, v3, v4, v8;
    struct s_1401aa610_32 *v2;
    void *v5, *v6, *v7;
    uint128_t v9, v10, v14, v19;
    struct s_1401aa610_33 *v11;
    struct s_1401aa610_34 *v12;
    uint8_t v13;
    float v15, v17, v18;
    struct s_144f3ea40_0 *v16;
    struct s_14067cd10_0 *v20;
    uint64_t v21;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v3 = v1 & 0x1ffff;
    v2 = *(ptr_u *)&g_14abb6918;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    local_68 = *(uint128_t *)(v6 + 112);
    sub_144dc3790(&local_68, &local_48);
    sub_1453db630(&local_58);
    v7 = v6 + 156;
    v8 = *(uint32_u *)v7;
    v9 = v_fsub32x4(local_48, local_58);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = (struct s_1401aa610_33 *)sub_144da10f0(v8);
    v12 = (struct s_1401aa610_34 *)sub_144dd7540(v8);
    if (v12 == NULL) {
        v13 = 1;
    } else {
        v13 = (v12->f0x898_64 == 0) | ((v12->f0x10_8 & 0x20) == 0);
    }
    v14 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (v11 == NULL) {
        v15 = *(float_u *)(g_1499aaaec + ((uint32_t)a1->f0x91_8 & 8));
    } else if (v13 == 0) {
        v15 = *(float_u *)(g_1499aaaec + ((uint32_t)a1->f0x91_8 & 8));
    } else {
        v16 = (struct s_144f3ea40_0 *)v11->f0x650_64;
        if (__builtin_expect(!!(sub_144f3ea40(v16, 442) == 0), 0)) {
            if (sub_144f3ea40(v16, 78) == 0) {
                v15 = *(float_u *)(g_1499aaaec + ((uint32_t)a1->f0x91_8 & 8));
                goto L_b11;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_1400825f0(v6) != 0), 1)) {
            v15 = 30.0f;
        } else {
            v15 = *(float_u *)&g_1499aaaf0;
        }
    }
L_b11:
    if ((a1->f0x93_8 & 0x20) == 0) {
        v17 = 0.0f;
    } else {
        v17 = 0.5f;
    }
    v18 = v17 + v15;
    v19 = (uint128_t)as_u32(v18 * v18);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v20 = (struct s_14067cd10_0 *)sub_144edc640(*(uint32_u *)v7);
        if (v20 != NULL) {
            v21 = sub_14067cd10(v20, 0.1f, 0, 0, 0);
            return v21;
        }
    }
    return 0;
}

void sub_1401aa7f0(struct s_1401aa7f0_0 *a1)
{
    struct s_1401aa7f0_32 *v1;
    uint64_t v2, v11, v12, v13, v14, v17, v18, v26, v33, v34, v37, v50, v53, v54, v55, v64, v65, v67,
        v69, v71, v83, v87, v97, v98, v99, v102, v103, v107, v108, v109, v110, v113, v114, v119, v120,
        v123, v129, v130, v133, v138, v140, v142, v147, v149, v151, v156, v158, v159, v161, v167, v169,
        v185, v190, v191, v192, v200, v216, v229;
    struct s_1401aa7f0_33 *v3;
    uint32_t v4, v9, v15, v16, v20, v21, v22, v23, v25, v29, v32, v38, v40, v41, v51, v56, v58, v59, v62,
        v73, v75, v76, v79, v84, v86, v89, v90, v93, v96, v101, v105, v106, v117, v122, v125, v126, v132,
        v135, v136, v141, v144, v145, v150, v153, v154, v162, v166, v171, v172, v180, v183, v189, v197,
        v214, v230;
    struct s_1401aa7f0_34 *v5;
    struct s_1401aa7f0_35 *v6;
    int64_t v7;
    void *v8, *v10, *v42, *v43, *v44, *v60, *v61, *v72, *v77, *v78, *v85, *v91, *v92, *v100, *v118, *v121,
        *v137, *v139, *v146, *v148, *v155, *v157, *v160, *v163, *v164, *v165, *v174, *v177, *v187, *v188,
        *v193, *v194, *v206, *v223, *v225, *v226, *v227, *v228;
    struct s_1401aa7f0_36 *v19;
    struct s_1401aa7f0_37 *v24;
    uint8_t v27, v36, v112, v181, v186, v195, v196, v198, v204;
    struct s_1401aa7f0_38 *v28;
    int16_t v30, v80, v82, v94;
    float v31, v115, v128, v173, v175, v176, v178, v202, v203, v211, v212, v221;
    struct s_1401aa7f0_39 *v35;
    struct s_1401aa7f0_40 *v39;
    uint128_t v45, v46, v47, v48, v207, v208, v209, v210, v213, v219, v220, v222, v224;
    struct s_1451d0260_0 *v49;
    struct s_1401aa7f0_41 *v52;
    struct s_1401aa7f0_42 *v57;
    struct s_1401aa7f0_43 *v63;
    struct s_1451d0260_0 *v66;
    struct s_1401aa7f0_45 *v68;
    struct s_1451d02f0_0 *v70;
    struct s_1401aa7f0_46 *v74;
    int32_t v81, v95, v111;
    struct s_1401aa7f0_47 *v88;
    struct s_1401aa7f0_48 *v104;
    bool v116, v179, v184, v201, v205;
    struct s_1401aa7f0_49 *v124;
    struct s_1401aa7f0_50 *v127;
    struct s_1401aa7f0_61 *v131;
    struct s_1401aa7f0_51 *v134;
    struct s_1401aa7f0_52 *v143;
    struct s_1401aa7f0_53 *v152;
    struct s_1401aa7f0_55 *v168;
    struct s_1401aa7f0_54 *v170;
    struct s_1401aa7f0_56 *v182;
    struct s_1401aa7f0_57 *v199;
    struct s_1401aa7f0_58 *v215;
    struct s_1451d0260_0 *v217;
    struct s_1401aa7f0_60 *v218;
    uint8_t local_2c8[44];
    uint8_t local_29c[40];
    uint8_t local_271[17];
    uint64_t local_260;
    uint8_t local_258[16];
    uint8_t local_248[28];
    uint8_t local_228[48];
    uint8_t local_1f8[32];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (*(uint32_u *)&g_1499aaab4 == 0) {
        return;
    }
    v1 = (struct s_1401aa7f0_32 *)a1->f0x8_64;
    local_260 = (uint64_t)v1;
    if (v1 == NULL) {
        *(uint32_u *)&local_29c[32] = 0;
    } else {
        v2 = sub_144dd7510(v1->f0x9c_32);
        *(uint32_u *)&local_29c[32] = (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
    }
    v3 = (struct s_1401aa7f0_33 *)sub_144efd1d0(v1, 0);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_1401aa7f0_34 *)sub_145112f90(v3->f0x9c_32);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = (struct s_1401aa7f0_35 *)v5->f0x10_64;
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v7 = f32_to_i64_trunc(v6->f0xb8_f32);
                v4 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v6->f0xa0_32 != (uint32_t)v7);
            }
        }
    }
    *(uint32_u *)&local_271[1] = v4;
    *(ptr_u *)&local_29c[20] = v1;
    *(ptr_u *)&local_29c[4] = a1;
    v8 = (void *)sub_144e76200();
    *(uint8_t *)&local_29c[19] = ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 30))(v8);
    v9 = *(uint32_u *)&g_1499aaab4;
    *(uint32_u *)&local_248[24] = 0;
    *(uint32_u *)&local_258[12] = 0;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1499aaab8;
        v11 = (uint64_t)v9 * 112;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        do {
            if ((uint32_t)v12 == 3) {
                v15 = 3;
                goto continue_b17;
            }
            v16 = *(uint32_u *)(v10 + v13 + 12);
            v17 = (uint64_t)v16 & 0x1ffff;
            if (__builtin_expect(!!(v17 == 0x1ffff), 0)) {
                v18 = 0;
            } else {
                v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
                if (v19 == NULL) {
                    v18 = 0;
                } else {
                    v20 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
                    v21 = v19->f0x30_32;
                    v18 = (((v16 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v21) ^ v21)) != 0 ? 0 : v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64;
                }
            }
            v22 = v12 + 1;
            v23 = v14 + 1;
            a1 = (struct s_1401aa7f0_0 *)(uint64_t)(int32_t)v12;
            *(uint32_u *)&local_248[24] = v22;
            *(uint64_u *)(local_2c8 + ((uint64_t)a1 << 3) + 128) = v18;
            *(uint32_u *)&local_258[12] = v23;
            *(uint32_u *)(local_2c8 + ((int64_t)(int32_t)v14 << 2) + 112) = 0;
            v15 = v22;
            v14 = v23;
        continue_b17:
            v13 = v13 + 112;
            v12 = v15;
        } while (v11 != v13);
    }
    v24 = *(ptr_u *)&local_29c[20];
    v25 = v9 < 3 ? v9 : 3;
    *(uint32_u *)local_29c = v25;
    v26 = sub_144ef6280(v24->f0x9c_32);
    if (v26 == 0) {
        v27 = 0;
        v28 = *(ptr_u *)&local_29c[4];
    } else {
        v28 = *(ptr_u *)&local_29c[4];
        if ((*(uint8_t *)(v26 + 134) & 0x40) != 0) {
            v29 = v25;
            goto L_b90;
        }
        v27 = (*(uint8_t *)(v26 + 274) & 0x40) >> 6;
    }
    if (__builtin_expect(!!(((uint8_t)*(uint32_u *)&local_271[1] | v27) != 0), 0)) {
        v29 = v25;
    } else if (v28->f0x28_16 != 0 || v28->f0x18_16 != 0 || v28->f0x38_16 != 0) {
        if ((uint8_t)sub_1401a8bc0(v28->f0x8_64) == 0) {
            v29 = v25;
        } else if ((uint8_t)sub_141fb38e0() != 0) {
            v29 = v25;
        } else {
            local_f8 = *(uint128_t *)((void *)v24 + 112);
            sub_144dc3790(&local_f8, local_1f8);
            v30 = v28->f0x18_16;
            *(ptr_u *)local_228 = local_1f8;
            *(ptr_u *)&local_228[8] = local_29c;
            *(ptr_u *)&local_228[16] = local_248;
            *(ptr_u *)&local_228[24] = local_258;
            *(ptr_u *)&local_228[32] = &local_260;
            *(ptr_u *)&local_228[40] = local_271;
            *(uint8_t *)local_271 = v30 != 0;
            if ((~v24->f0xa4_32 & 0x7ffe) == 0) {
                v31 = 36.0f;
            } else {
                v32 = v24->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v32, v32 >> 16) != 0) {
                    v31 = 16.0f;
                } else {
                    v31 = 36.0f;
                }
            }
            if (v28->f0x28_16 == 0) {
                a1 = (struct s_1401aa7f0_0 *)(uint64_t)v30;
            } else {
                v33 = 0;
                do {
                    v34 = v33 << 3;
                    v35 = *(ptr_u *)(v28->f0x20_64 + v34);
                    v36 = v35->f0x91_8;
                    v37 = ((uint64_t)v28 & 0xffffffffffffff00) | v36;
                    if ((v36 & 8) != 0 || (v35->f0x93_8 & 0x20) != 0) goto continue_b57;
                    if ((uint8_t)sub_14068b2e0(v37) == 0) goto continue_b57;
                    v38 = v35->f0x20_32;
                    if (v38 == 0x1ffff) goto continue_b57;
                    v39 = *(ptr_u *)&g_14abb6918;
                    v40 = v38 & 0x1ffff;
                    v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
                    if ((~v41 & v39->f0x30_32) != 0) goto continue_b57;
                    if ((v41 & 0x7fe0000) != (v38 & 0xfffe0000)) goto continue_b57;
                    v42 = (void *)v39->f0x0_64;
                    if (v42 == NULL) goto continue_b57;
                    v43 = v42 + v40 * v39->f0x8_32;
                    local_178 = *(uint128_t *)(v43 + 112);
                    sub_144dc3790(&local_178, &local_138);
                    v44 = v43 + 156;
                    v45 = v_fsub32x4(local_138, *(uint128_u *)local_1f8);
                    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = (struct s_1451d0260_0 *)sub_145311f50(*(uint32_u *)v44);
                    v50 = sub_1420b0210(v43);
                    if ((uint8_t)v50 == 0) {
                        if (!(v31 > as_f32((uint32_t)v48))) {
                            v51 = v38;
                        } else {
                            v52 = *(ptr_u *)&local_29c[4];
                            v53 = sub_140c4e860(v52->f0x8_64, v43);
                            v54 = v52->f0x20_64;
                            v35 = *(ptr_u *)(v54 + v34);
                            if ((uint8_t)v53 != 0) {
                                v55 = (v54 & 0xffffffffffffff00) | 1;
                                goto L_b47;
                            }
                            v56 = v35->f0x20_32;
                            if (v56 == 0x1ffff) goto continue_b57;
                            v51 = v56;
                        }
                        v57 = *(ptr_u *)&g_14abb6918;
                        v58 = v51 & 0x1ffff;
                        v59 = *(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2));
                        if ((~v59 & v57->f0x30_32) != 0) goto continue_b57;
                        if ((v59 & 0x7fe0000) != (v51 & 0xfffe0000)) goto continue_b57;
                        v60 = (void *)v57->f0x0_64;
                        if (v60 == NULL) goto continue_b57;
                        v61 = v60 + v58 * v57->f0x8_32;
                        if ((uint8_t)sub_1420b0210(v61) != 0) goto continue_b57;
                        v62 = *(uint32_u *)(v61 + 156);
                        *(uint32_u *)&local_29c[20] = v62;
                        v63 = (struct s_1401aa7f0_43 *)sub_144da10f0(v62);
                        if (v63 != NULL) {
                            v64 = sub_144f3ea40(v63->f0x650_64, 442);
                            if (v64 != 0) {
                                v55 = (v64 & 0xffffffffffffff00) | 1;
                                goto L_b47;
                            }
                        }
                        v65 = *(uint64_u *)(*(uint64_u *)&local_29c[4] + 8);
                        v66 = (struct s_1451d0260_0 *)sub_145311f50(*(uint32_u *)&local_29c[20]);
                        if (__builtin_expect(!!(v65 != 0 && v66 != NULL), 1)) {
                            v67 = sub_140a3b040(v66, v65);
                            if ((uint8_t)v67 != 0) {
                                v55 = (v67 & 0xffffffffffffff00) | 1;
                                goto L_b47;
                            }
                        }
                        v68 = *(ptr_u *)&local_29c[4];
                        v69 = sub_1419eecd0(v68->f0x10_64, v68->f0x18_16, v61);
                        if ((uint32_t)v69 == -1) goto continue_b57;
                        v55 = (v69 & 0xffffffffffffff00) | 1;
                    } else if (100.0f > as_f32((uint32_t)v48)) {
                        v55 = (v50 & 0xffffffffffffff00) | 1;
                    } else {
                        if (v49 == NULL) goto continue_b57;
                        v55 = sub_140a3b040(v49, local_260);
                    }
                L_b47:
                    if ((uint8_t)v55 == 0 || (v35->f0x92_8 & 2) != 0) goto continue_b57;
                    v70 = (struct s_1451d02f0_0 *)sub_144fdf400(*(uint32_u *)v44);
                    if (v70 != NULL) {
                        if ((uint8_t)sub_1451d02f0(v70, local_260) != 0) goto continue_b57;
                    }
                    sub_1440f8a80(local_228, v43);
                continue_b57:
                    v28 = *(ptr_u *)&local_29c[4];
                    v33 = v33 + 1;
                } while (v33 < v28->f0x28_16);
                a1 = (struct s_1401aa7f0_0 *)(uint64_t)v28->f0x18_16;
            }
            if ((uint16_t)(uint64_t)a1 != 0) {
                v71 = 0;
                for (;;) {
                    v72 = (void *)v28->f0x10_64;
                    v73 = *(uint32_u *)(v72 + ((uint64_t)(uint32_t)v71 << 2));
                    if (v73 != 0x1ffff) {
                        v74 = *(ptr_u *)&g_14abb6918;
                        v75 = v73 & 0x1ffff;
                        v76 = *(uint32_u *)(v74->f0x28_64 + ((uint64_t)v75 << 2));
                        if ((~v76 & v74->f0x30_32) == 0) {
                            if ((v76 & 0x7fe0000) == (v73 & 0xfffe0000)) {
                                v77 = (void *)v74->f0x0_64;
                                if (v77 != NULL) {
                                    v78 = v77 + v75 * v74->f0x8_32;
                                    local_188 = *(uint128_t *)(v78 + 112);
                                    if ((uint8_t)sub_145360210(&local_188) == 0) {
                                        sub_1440f8a80(local_228, v78);
                                    }
                                    v28 = *(ptr_u *)&local_29c[4];
                                    goto continue_b76;
                                }
                            }
                        }
                    }
                    v28 = *(ptr_u *)&local_29c[4];
                    v79 = (uint32_t)(uint64_t)a1 - 1;
                    v28->f0x18_16 = v79;
                    *(uint32_u *)(v72 + ((uint64_t)((uint32_t)v71 & 0xffff) << 2)) = *(uint32_u *)(v72 + ((uint64_t)(v79 & 0xffff) << 2));
                    v71 = (uint32_t)(v71 - 1);
                continue_b76:
                    v80 = v28->f0x18_16;
                    v81 = (uint32_t)v71 + 1;
                    if (v81 < v80) {
                        v71 = (uint32_t)v81;
                        a1 = (struct s_1401aa7f0_0 *)(uint64_t)v80;
                    } else {
                        a1 = (struct s_1401aa7f0_0 *)(uint64_t)v80;
                        break;
                    }
                }
            }
            v82 = v28->f0x38_16;
            if (v82 == 0) {
                v29 = *(uint32_u *)local_29c;
            } else {
                v83 = 0;
                v84 = v82;
                do {
                    v85 = (void *)v28->f0x30_64;
                    v86 = *(uint32_u *)(v85 + ((uint64_t)(uint32_t)v83 << 2));
                    v87 = (uint64_t)v86 & 0x1ffff;
                    if (v87 != 0x1ffff) {
                        v88 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v86 >> 17) & 0x1f) << 3));
                        if (v88 != NULL) {
                            v89 = *(uint32_u *)(v88->f0x28_64 + (v87 << 2));
                            if (((v89 >> 17) & 0x3ff) == v86 >> 22) {
                                v90 = v88->f0x30_32;
                                if ((v89 & v90) == v90) {
                                    v91 = (void *)v88->f0x0_64;
                                    if (v91 != NULL) {
                                        v92 = v91 + (uint32_t)v87 * v88->f0x8_32;
                                        local_198 = *(uint128_t *)(v92 + 112);
                                        if ((uint8_t)sub_145360210(&local_198) == 0) {
                                            sub_1440f8a80(local_228, v92);
                                        }
                                        v28 = *(ptr_u *)&local_29c[4];
                                        goto continue_b88;
                                    }
                                }
                            }
                        }
                    }
                    v28 = *(ptr_u *)&local_29c[4];
                    v93 = v84 - 1;
                    v28->f0x38_16 = v93;
                    *(uint32_u *)(v85 + ((uint64_t)((uint32_t)v83 & 0xffff) << 2)) = *(uint32_u *)(v85 + ((uint64_t)(v93 & 0xffff) << 2));
                    v83 = (uint32_t)(v83 - 1);
                continue_b88:
                    v94 = v28->f0x38_16;
                    v95 = (uint32_t)v83 + 1;
                    v83 = (uint32_t)v95;
                    v84 = v94;
                } while (v95 < v94);
                a1 = (struct s_1401aa7f0_0 *)0x1ffff;
                v29 = *(uint32_u *)local_29c;
            }
        }
    } else {
        v29 = v25;
    }
L_b90:
    if (v29 != 0) {
        v96 = *(uint32_u *)&g_1499aaab4;
        if (v96 != 0) {
            v97 = *(uint64_u *)&g_1499aaab8;
            *(uint64_u *)&local_271[1] = v29;
            *(uint64_u *)&local_29c[20] = v97 + 12;
            v98 = 0;
            do {
                v99 = 0;
                v100 = *(ptr_u *)&local_29c[20];
                do {
                    if (v98 == v99) goto continue_b101;
                    v101 = *(uint32_u *)v100;
                    v102 = (uint64_t)v101 & 0x1ffff;
                    if (__builtin_expect(!!(v102 == 0x1ffff), 0)) {
                        v103 = 0;
                    } else {
                        v104 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v101 >> 17) & 0x1f) << 3));
                        if (v104 == NULL) {
                            v103 = 0;
                        } else {
                            v105 = *(uint32_u *)(v104->f0x28_64 + (v102 << 2));
                            v106 = v104->f0x30_32;
                            v103 = (((v101 >> 22) ^ ((v105 >> 17) & 0x3ff)) | ((v105 & v106) ^ v106)) != 0 ? 0 : v104->f0x8_32 * (uint32_t)v102 + v104->f0x0_64;
                        }
                    }
                    v107 = (uint64_t)local_2c8 + (v98 << 3) + 128;
                    v108 = *(uint64_u *)v107;
                    if (__builtin_expect(!!(v103 == v108), 0)) {
                        v109 = (uint64_t)local_2c8 + (v99 << 3) + 128;
                        v110 = *(uint64_u *)v109;
                        *(uint64_u *)v109 = v108;
                        *(uint64_u *)v107 = v110;
                    }
                continue_b101:
                    v99 = v99 + 1;
                    v100 = v100 + 112;
                } while (v96 != v99);
                v98 = v98 + 1;
            } while (v98 != *(uint64_u *)&local_271[1]);
            a1 = (struct s_1401aa7f0_0 *)2577;
        }
    }
    v111 = *(uint32_u *)&local_258[12];
    if (v111 == 0) {
        v112 = 1;
    } else {
        v113 = ((int64_t)v111 << 2) - 4;
        v114 = 0;
        for (;;) {
            v115 = *(float_u *)(local_2c8 + v114 + 112);
            v112 = 0.0f == v115;
            v116 = f32_unordered(v115, 0.0f);
            if (f32_lessgreater(v115, 0.0f) || v116) break;
            if (v113 == v114) break;
            v114 = v114 + 4;
        }
    }
    v117 = *(uint32_u *)&g_1499aaab4;
    if (v117 != 0) {
        v118 = *(ptr_u *)&g_1499aaab8;
        v119 = (uint64_t)v117 * 112;
        v120 = 0;
        do {
            v121 = v118 + v120;
            v122 = *(uint32_u *)(v121 + 12);
            v123 = (uint64_t)v122 & 0x1ffff;
            if (v123 == 0x1ffff) goto continue_b122;
            v124 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v122 >> 17) & 0x1f) << 3));
            if (v124 == NULL) goto continue_b122;
            v125 = v124->f0x30_32;
            v126 = *(uint32_u *)(v124->f0x28_64 + (v123 << 2));
            if (__builtin_expect(!!((((v122 >> 22) ^ ((v126 >> 17) & 0x3ff)) | ((v126 & v125) ^ v125)) == 0), 1)) {
                v127 = (struct s_1401aa7f0_50 *)((uint32_t)v123 * v124->f0x8_32 + v124->f0x0_64);
            } else {
                v127 = NULL;
            }
            v128 = *(float_u *)(v121 + 16);
            if (v128 == 0.0f || v127 == NULL || v127->f0x30_8 != 3) goto continue_b122;
            if ((uint8_t)sub_1452b2cb0(v127->f0x9c_32) == 0) goto continue_b122;
            if (*(uint32_u *)local_29c == 0) break;
            v129 = 0;
            do {
                v130 = (uint64_t)local_2c8 + (v129 << 3) + 128;
                v131 = *(ptr_u *)v130;
                if (v131 != NULL && v131->f0x30_8 == 3) {
                    if ((uint8_t)sub_1452b2cb0(v131->f0x9c_32) != 0) goto continue_1401aba5d;
                }
                *(uint64_u *)v130 = 0;
            continue_1401aba5d:
                v129 = v129 + 1;
            } while (v129 < *(uint32_u *)local_29c);
            break;
        continue_b122:
            v120 = v120 + 112;
        } while (v119 != v120);
    }
    v132 = *(uint32_u *)&g_1499aab40;
    v133 = (uint64_t)v132 & 0x1ffff;
    if (v133 != 0x1ffff) {
        v134 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v132 >> 17) & 0x1f) << 3));
        if (v134 != NULL) {
            v135 = *(uint32_u *)(v134->f0x28_64 + (v133 << 2));
            if (((v135 >> 17) & 0x3ff) == v132 >> 22) {
                v136 = v134->f0x30_32;
                if ((v135 & v136) == v136) {
                    v137 = (void *)v134->f0x0_64;
                    if (v137 != NULL) {
                        if (v112 == 0) {
                            sub_1440f8e70(0);
                        } else {
                            v138 = (uint32_t)v133 * v134->f0x8_32;
                            if ((uint8_t)sub_141fb38e0() == 0) {
                                v139 = v137 + v138;
                                local_108 = *(uint128_t *)(v139 + 112);
                                if ((uint8_t)sub_145360210(&local_108) == 0) {
                                    v140 = *(uint32_u *)local_29c - 1;
                                    *(ptr_u *)(local_2c8 + (v140 << 3) + 128) = v139;
                                    *(uint32_u *)(local_2c8 + (v140 << 2) + 112) = 0x3f800000;
                                }
                            } else {
                                sub_1440f8e70(0);
                            }
                        }
                    }
                }
            }
        }
    }
    v141 = *(uint32_u *)&g_1499aab44;
    v142 = (uint64_t)v141 & 0x1ffff;
    if (v142 != 0x1ffff) {
        v143 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v141 >> 17) & 0x1f) << 3));
        if (v143 != NULL) {
            v144 = *(uint32_u *)(v143->f0x28_64 + (v142 << 2));
            if (((v144 >> 17) & 0x3ff) == v141 >> 22) {
                v145 = v143->f0x30_32;
                if ((v144 & v145) == v145) {
                    v146 = (void *)v143->f0x0_64;
                    if (v146 != NULL) {
                        if (v112 == 0) {
                            sub_1440f8e70(1);
                        } else {
                            v147 = (uint32_t)v142 * v143->f0x8_32;
                            if ((uint8_t)sub_141fb38e0() == 0) {
                                v148 = v146 + v147;
                                local_118 = *(uint128_t *)(v148 + 112);
                                if ((uint8_t)sub_145360210(&local_118) == 0) {
                                    v149 = *(uint32_u *)local_29c - 1;
                                    *(ptr_u *)(local_2c8 + (v149 << 3) + 128) = v148;
                                    *(uint32_u *)(local_2c8 + (v149 << 2) + 112) = 0x3f800000;
                                }
                            } else {
                                sub_1440f8e70(1);
                            }
                        }
                    }
                }
            }
        }
    }
    v150 = *(uint32_u *)&g_1499aab48;
    v151 = (uint64_t)v150 & 0x1ffff;
    if (v151 != 0x1ffff) {
        v152 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v150 >> 17) & 0x1f) << 3));
        if (v152 != NULL) {
            v153 = *(uint32_u *)(v152->f0x28_64 + (v151 << 2));
            if (((v153 >> 17) & 0x3ff) == v150 >> 22) {
                v154 = v152->f0x30_32;
                if ((v153 & v154) == v154) {
                    v155 = (void *)v152->f0x0_64;
                    if (v155 != NULL) {
                        if (v112 == 0) {
                            sub_1440f8e70(2);
                        } else {
                            v156 = (uint32_t)v151 * v152->f0x8_32;
                            if ((uint8_t)sub_141fb38e0() == 0) {
                                v157 = v155 + v156;
                                local_128 = *(uint128_t *)(v157 + 112);
                                if ((uint8_t)sub_145360210(&local_128) == 0) {
                                    v158 = *(uint32_u *)local_29c - 1;
                                    *(ptr_u *)(local_2c8 + (v158 << 3) + 128) = v157;
                                    *(uint32_u *)(local_2c8 + (v158 << 2) + 112) = 0x3f800000;
                                }
                            } else {
                                sub_1440f8e70(2);
                            }
                        }
                    }
                }
            }
        }
    }
    if (*(uint32_u *)local_29c == 0) {
        return;
    }
    v159 = 0;
    v160 = (void *)&g_1499aab4c;
    v161 = 0;
    do {
        if (v159 > 2) {
            v162 = 0;
        } else {
            v162 = 0.0f != *(float_u *)v160;
        }
        v163 = *(ptr_u *)&g_1499aaab8;
        v164 = v163 + v161;
        v165 = v164 + 12;
        v166 = *(uint32_u *)v165;
        v167 = (uint64_t)v166 & 0x1ffff;
        if (v167 == 0x1ffff) {
            v168 = NULL;
            v169 = v166;
        } else {
            v170 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v166 >> 17) & 0x1f) << 3));
            if (v170 == NULL) {
                v168 = NULL;
                v169 = v166;
            } else {
                v171 = v170->f0x30_32;
                v172 = *(uint32_u *)(v170->f0x28_64 + (v167 << 2));
                v168 = (struct s_1401aa7f0_55 *)((((v166 >> 22) ^ ((v172 >> 17) & 0x3ff)) | ((v172 & v171) ^ v171)) != 0 ? 0 : v170->f0x8_32 * (uint32_t)v167 + v170->f0x0_64);
                v169 = 0;
            }
        }
        v173 = *(float_u *)(local_2c8 + (v159 << 2) + 112);
        if (__builtin_expect(!!(v173 != 0.0f && (uint64_t)v168 == *(uint64_u *)(local_2c8 + (v159 << 3) + 128)), 0)) {
            v174 = v164 + 16;
            v175 = f32_fma(2.0f, *(float_u *)&g_14a943774, *(float_u *)v174);
            *(uint32_u *)&local_29c[36] = (v169 & 0xffffffffffffff00) | 1;
            v176 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v175 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v175)), 0, 32)));
            *(float_u *)v174 = v176;
        } else {
            v177 = v164 + 16;
            v178 = f32_fma(-4.0f, *(float_u *)&g_14a943774, *(float_u *)v177);
            v176 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v178 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v178)), 0, 32)));
            v179 = f32_unordered(v176, 0.0f);
            *(float_u *)v177 = v176;
            if (!f32_lessgreater(v176, 0.0f) && !v179) {
                v168 = *(ptr_u *)(local_2c8 + (v159 << 3) + 128);
                if (v168 == NULL) {
                    v180 = 0x1ffff;
                } else {
                    v181 = v168->f0x30_8;
                    v182 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v181 << 3));
                    v183 = (uint32_t)(((uint64_t)v168 - v182->f0x0_64) / v182->f0x8_32) & 0x1ffff;
                    v180 = (((uint32_t)v181 & 0x1f) << 17) | v183 | ((*(uint32_u *)(v182->f0x28_64 + ((uint64_t)v183 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)v165 = v180;
            }
            *(uint32_u *)&local_29c[36] = 0;
        }
        if ((uint8_t)v162 != 0) {
            if (v168 == NULL) {
                *(uint32_u *)v160 = 0;
            } else {
                v184 = f32_unordered(v176, 0.0f);
                if (!f32_lessgreater(v176, 0.0f) && !v184) {
                    *(uint32_u *)v160 = 0;
                }
            }
        }
        if (v168 == NULL) {
            if ((uint8_t)sub_140313300(*(uint32_u *)v164) == 0) {
                if ((uint8_t)sub_140313300(*(uint32_u *)(*(uint64_u *)&g_1499aaab8 + v161 + 4)) == 0) {
                    if ((uint8_t)sub_140313300(*(uint32_u *)(*(uint64_u *)&g_1499aaab8 + v161 + 8)) == 0) goto continue_b221;
                }
            }
            sub_140b2c820(*(uint32_u *)(*(uint64_u *)&g_1499aaab8 + v161), 0);
            sub_140b2c820(*(uint32_u *)(*(uint64_u *)&g_1499aaab8 + v161 + 4), 0);
            v185 = *(uint32_u *)(*(uint64_u *)&g_1499aaab8 + v161 + 8);
        } else {
            *(uint32_u *)&local_29c[20] = v162;
            v186 = v168->f0x30_8;
            if (v186 != 3) {
                v187 = v164 + 8;
                v188 = v164 + 4;
                *(ptr_u *)local_228 = v164;
                *(ptr_u *)&local_228[8] = v188;
                *(ptr_u *)&local_271[9] = v187;
                *(ptr_u *)&local_228[16] = v187;
            } else {
                v189 = v168->f0x9c_32;
                v190 = sub_144e72530(v189);
                v191 = sub_1452b2cb0(v189);
                v163 = *(ptr_u *)&g_1499aaab8;
                v192 = v159 * 112;
                v193 = v163 + v161;
                v194 = v193 + 4;
                v164 = v193 + 8;
                *(ptr_u *)local_228 = v193;
                *(ptr_u *)&local_228[8] = v194;
                *(ptr_u *)&local_228[16] = v164;
                if ((uint8_t)v191 == 0) {
                    *(ptr_u *)&local_271[9] = v163 + v192 + 8;
                    v164 = *(ptr_u *)(local_2c8 + ((uint64_t)(uint8_t)v190 << 3) + 160);
                    v188 = (uint8_t)v190 != 0 ? v193 : v194;
                } else {
                    v188 = v163 + v192;
                    *(ptr_u *)&local_271[9] = v188 + 4;
                }
            }
            v195 = v168->f0x30_8;
            *(ptr_u *)&local_271[1] = v164;
            *(ptr_u *)&local_1f8[24] = v188;
            if (v195 != 3) {
                v196 = 0;
            } else {
                v197 = v168->f0x9c_32;
                v198 = sub_144dd7510(v197) != 0;
                v196 = v198;
                if ((uint8_t)sub_144e72530(v197) != 0) {
                    v199 = *(ptr_u *)&local_29c[4];
                    v200 = sub_1419eecd0(v199->f0x10_64, v199->f0x18_16, v168);
                    v201 = (*(uint8_t *)&local_29c[32] & v198) != 0;
                    if (v201) {
                        v202 = 25.0f;
                    } else {
                        v202 = 15.0f;
                    }
                    if (v201) {
                        v203 = 100.0f;
                    } else {
                        v203 = 30.0f;
                    }
                    v204 = *(uint32_u *)&local_29c[20];
                    if ((uint32_t)v200 == -1) {
                        v203 = 10.0f;
                        goto L_b196;
                    }
                    goto L_b196;
                }
            }
            v205 = (*(uint8_t *)&local_29c[32] & v196) != 0;
            if (v205) {
                v202 = 25.0f;
            } else {
                v202 = 15.0f;
            }
            if (v205) {
                v203 = 100.0f;
                v204 = *(uint32_u *)&local_29c[20];
            } else {
                v203 = 30.0f;
                v204 = *(uint32_u *)&local_29c[20];
            }
        L_b196:
            v206 = (void *)v168 + 112;
            local_1a8 = *(uint128_t *)v206;
            sub_144dc3790(&local_1a8, local_1f8);
            local_1b8 = *(uint128_t *)(local_260 + 112);
            sub_144dc3790(&local_1b8, &local_148);
            v207 = v_fsub32x4(*(uint128_t *)local_1f8, local_148);
            v208 = v_shuffle32x4(v_fmul32x4(v207, v207), 0, 0, 1, 2, 7);
            v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
            v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
            v211 = as_f32(rsqrtss((uint32_t)v210));
            v212 = f32_fma(as_f32((uint32_t)v210) * (v211 * v211), -0.5f, 0.5f);
            if (v168->f0x30_8 != 3) {
                v213 = 0x3f19999a;
            } else if ((uint8_t)sub_1420b0210(v168) != 0) {
                v213 = 0x3f19999a;
            } else {
                v214 = v168->f0x9c_32;
                v215 = (struct s_1401aa7f0_58 *)sub_144da10f0(v214);
                if (v215 != NULL) {
                    if (__builtin_expect(!!(sub_144f3ea40(v215->f0x650_64, 442) != 0), 0)) {
                        v213 = 0x3f19999a;
                        goto L_b205;
                    }
                }
                v216 = *(uint64_u *)(*(uint64_u *)&local_29c[4] + 8);
                v217 = (struct s_1451d0260_0 *)sub_145311f50(v214);
                if (v216 != 0 && v217 != NULL) {
                    if ((uint8_t)sub_140a3b040(v217, v216) != 0) {
                        v213 = 0x3f19999a;
                        goto L_b205;
                    }
                }
                v218 = *(ptr_u *)&local_29c[4];
                if ((uint32_t)sub_1419eecd0(v218->f0x10_64, v218->f0x18_16, v168) == -1) {
                    v213 = 0x3e800000;
                } else {
                    v213 = 0x3f19999a;
                }
            }
        L_b205:
            if (*(uint8_t *)&local_29c[19] != 0) {
                v219 = 0;
            } else {
                v220 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v210)), 0, 32) & insert128(v210, as_u32(f32_fma(v212, v211, v211) * as_f32((uint32_t)v210)), 0, 32);
                v221 = (as_f32((uint32_t)v220) - v202) / (v203 - v202);
                v219 = insert128(v213, as_u32(as_f32((uint32_t)v213) * as_f32((uint32_t)v_select32x4(insert128(v220, (uint32_t)-(int32_t)(v221 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v221)), 0, 32))) * *(float_u *)(v163 + v161 + 16)), 0, 32);
            }
            ((void (*)(FD_ANYARGS))sub_1428e1880)(  &v222);
            v223 = *(ptr_u *)&local_271[1];
            if (v204 == 0) {
                v224 = insert128(v219, as_u32(as_f32((uint32_t)v219) * as_f32((uint32_t)v222)), 0, 32);
            } else {
                v224 = (uint128_t)as_u32(*(float_u *)v160 * *(float_u *)(v163 + v161 + 16));
            }
            v225 = *(ptr_u *)&local_271[9];
            v226 = v163 + v161;
            v227 = v226 + 32;
            if (__builtin_expect(!!((uint8_t)sub_140313300(*(uint32_u *)v223) != 0 || !(as_f32((uint32_t)v224) > 0.0f)), 1)) {
                *(ptr_u *)&local_29c[20] = v160;
                v228 = *(ptr_u *)&local_1f8[24];
                if ((uint8_t)sub_140313300(*(uint32_u *)v228) != 0) {
                    sub_140b2c820(*(uint32_u *)v228, 0);
                }
                v229 = sub_140313300(*(uint32_u *)v225);
                v160 = *(ptr_u *)&local_29c[20];
                if ((uint8_t)v229 != 0) {
                    sub_140b2c820(*(uint32_u *)v225, 0);
                }
            } else {
                sub_140b2cb00(*(uint32_u *)v223, 0, 0, 1.0f, 0);
                local_1c8 = *(uint128_t *)v206;
                sub_144dc3790(&local_1c8, &local_158);
                *(uint128_t *)(v226 + 64) = local_158;
                *(uint32_u *)(v226 + 36) = 0x40c90fdb;
                *(uint8_t *)(v226 + 48) = 1;
                *(uint32_u *)(v226 + 44) = 0x3e19999a;
                sub_140b2c7d0(v227);
                *(uint32_u *)v227 = *(uint32_u *)v223;
            }
            v230 = *(uint32_u *)v223;
            if (__builtin_expect(!!(as_f32((uint32_t)v224) > 0.0f), 1)) {
                sub_140b2b210(v230, v224, 0);
                if (*(uint8_t *)&local_29c[36] == 0) goto continue_b221;
                local_1d8 = *(uint128_t *)v206;
                sub_144dc3790(&local_1d8, &local_168);
                *(uint128_t *)(v226 + 64) = local_168;
                sub_140b2b510(v227);
                goto continue_b221;
            }
            v185 = v230;
        }
        sub_140b2c820(v185, 0);
    continue_b221:
        v159 = v159 + 1;
        v160 = v160 + 4;
        v161 = v161 + 112;
    } while (v159 < *(uint32_u *)local_29c);
    return;
}

int8_t sub_1401abb30(struct s_1401abb30_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v6;
    float v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_1400825f0(a1);
    if ((uint8_t)v1 != 0) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if ((a1->f0xe8_32 & 0x380000) != 0x180000) {
            return v1;
        }
    }
    local_48 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_48, &local_28);
    sub_1453db630(&local_38);
    v2 = v_fsub32x4(local_28, local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = *(float_u *)&g_1499aab00;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = (uint128_t)as_u32(v4 * v4);
    return (v1 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
}

void sub_1401abbd0(struct s_1401abbd0_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint32_t v1, v3, v4, v8, v10;
    struct s_1401abbd0_32 *v2;
    void *v5;
    struct s_14074bad0_0 *v6;
    uint8_t v7, v11, v12;
    uint64_t v9, v13;

    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14074bad0_0 *)sub_1454dcdb0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    v7 = a1->f0x92_8;
    v8 = (rbp & 0xffffffffffffff00) | v7;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        a1->f0x92_8 = v7 & 0xc3;
    } else {
        if ((uint8_t)sub_1400c3df0(v8) == 0) {
            return;
        }
        if (__builtin_expect(!!((v7 & 8) != 0), 0)) {
            if ((uint8_t)sub_140f980c0(v6, 0x7dd27eab) == 0) {
                a1->f0x92_8 = a1->f0x92_8 & 0xc3;
                return;
            }
        }
        v9 = sub_1401abd40(a1, (uint8_t)a2);
        v11 = a1->f0x92_8;
        v10 = a1->f0x68_32;
        if ((((v11 & 8) == 0) & (((uint32_t)v9 != v10) & (v10 != 0x9a36f4b))) == 1) {
            sub_140c1c410(v6, 0x7dd27eab);
            sub_1401abe80(v6, 0x7dd27eab, (uint32_t)v9);
            a1->f0x68_32 = v9;
            v12 = a1->f0x92_8;
        } else {
            v12 = v11;
        }
        v13 = sub_1401aa530(a1);
        if ((v12 & 8) != 0) {
            return;
        }
        if ((uint8_t)v13 == (a1->f0x94_8 & 1)) {
            return;
        }
        if ((uint8_t)v13 == 0) {
            sub_1437eb750(v6, 0x7dd27eab, 0xd34253f0);
        } else {
            sub_1401abe80(v6, 0x7dd27eab, 0xd34253f0);
        }
        a1->f0x94_8 = (a1->f0x94_8 & 0xfe) | (uint8_t)v13;
    }
    return;
}

uint64_t sub_1401abd40(struct s_1401abd40_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1401abd40_32 *v2;
    void *v5;
    uint8_t v6, v7;
    bool v8;
    uint64_t v9;

    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        return 0x22ed9fe5;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0x22ed9fe5;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0x22ed9fe5;
    }
    v6 = a1->f0x91_8;
    if (__builtin_expect(!!((v6 & 0x40) == 0), 0)) {
        v7 = (v6 & 8) == 0;
        v8 = !(0.0f >= a1->f0x3c_f32);
        if ((a2 | v7) != 1 || (v7 | v8) == 0) {
            v9 = 0xdd20ebad;
        } else {
            v9 = (uint8_t)sub_1452b2cb0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156)) != 0 ? (uint32_t)0x745c312f : 0x22ed9fe5;
        }
    } else {
        v9 = *(uint32_u *)&g_14abbef40 - a1->f0x7c_32 < (uint32_t)f32_to_i64_trunc(*(float_u *)&g_1499aab14 * 1000.0f) ? (uint32_t)0x7517ad6c : 0x22caba3;
    }
    return v9;
}

void sub_1401abe20(struct s_1401abe20_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;

    v1 = *(uint32_u *)a2;
    if (v1 <= 15) {
        v2 = (void *)a1 + (uint64_t)v1 * 20;
        *(uint8_t *)(v2 + 18) = 0;
        *(uint32_u *)(v2 + 8) = a1->f0x158_32;
        a1->f0x170_32 = a1->f0x170_32 | ((uint32_t)1 << ((uint8_t)v1 & 0x1f));
        *(uint32_u *)a2 = 0xffffffff;
    }
    return;
}

void sub_1401abe60(struct s_1401abe60_0 *a1)
{
    a1->f0x93_8 = a1->f0x93_8 | ((!(a1->f0x48_f32 > 0.0f) << 2) + 4);
    return;
}

void sub_1401abe80(struct s_14074bad0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_140c1bb10_0 *v2;
    uint32_t local_1c;

    if (a3 == 0) {
        return;
    }
    sub_140c1b710(&local_1c, a2);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = (struct s_140c1bb10_0 *)sub_140c83120(a1, v1);
        if (v2 != NULL) {
            sub_140c1bb10(v2, a3);
        }
        sub_1437eb550(a1, v1);
    }
    return;
}

void sub_1401abee0(struct s_1401abee0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v46, *v49, *v51, *v58;
    struct s_1401abee0_32 *v2;
    uint64_t v3, v16, v18, v20, v22, v34, v35, v47, v50, v52, v53, v57;
    struct s_1401abee0_33 *v4;
    uint8_t v5, v6, v8, v9, v10, v11, v12, v14, v15, v17, v19, v21, v23, v59, v66, v67, v68, v69, v70;
    bool v7, v13;
    uint32_t v24, v27, v28, v29, v32, v33, v44, v45, v54, v55, v56, v61, v62, v63, v64, v65;
    struct s_145234a80_0 *v25;
    struct s_1401abee0_34 *v26;
    struct s_145234a80_0 *v30;
    struct s_1401abee0_35 *v31;
    uint128_t v36, v37, v38;
    float v39, v40, v41, v42, v43, v60;
    uint16_t v48;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a1->f0x20_64;
    v2 = *(ptr_u *)(v1 + ((uint64_t)a2 << 3));
    v3 = a3;
    v4 = *(ptr_u *)(v1 + (v3 << 3));
    v5 = v2->f0x91_8;
    v6 = v5;
    v7 = (v5 & 0x20) != 0;
    if (v7 || (v4->f0x91_8 & 0x20) != 0) {
        v8 = v2->f0x92_8 & 0x40;
        if (v8 >> 6 != (uint8_t)((v4->f0x92_8 >> 6) & 1)) {
            if (v8 != 0) {
                if (v7) {
                    v3 = (v3 & 0xffffffffffffff00) | 32;
                    v9 = (v5 & 0xdf) | (uint8_t)v3;
                    v2->f0x91_8 = v9;
                    v6 = v9;
                    goto L_b9;
                }
            } else if ((v4->f0x91_8 & 0x20) != 0) {
                v3 = (v3 & 0xffffffffffffff00) | 32;
                v10 = (v5 & 0xdf) | (uint8_t)v3;
                v2->f0x91_8 = v10;
                v6 = v10;
                goto L_b9;
            }
            v3 = 0;
            v11 = (v5 & 0xdf) | (uint8_t)v3;
            v2->f0x91_8 = v11;
            v6 = v11;
        } else {
            v3 = (v3 & 0xffffffffffffff00) | 32;
            v12 = (v5 & 0xdf) | (uint8_t)v3;
            v2->f0x91_8 = v12;
            v6 = v12;
        }
    }
L_b9:
    v13 = (v6 & 0x40) != 0;
    if (!v13) {
        v14 = v4->f0x91_8;
        v3 = (v3 & 0xffffffffffffff00) | v14;
        if ((v14 & 0x40) == 0) goto L_b18;
    }
    v15 = v2->f0x92_8 & 0x40;
    if (v15 >> 6 != (uint8_t)((v4->f0x92_8 >> 6) & 1)) {
        if (v15 != 0) {
            if (v13) {
                v16 = (v3 & 0xffffffffffffff00) | 64;
                v17 = (v6 & 0xbf) | (uint8_t)v16;
                v2->f0x91_8 = v17;
                v3 = (v16 & 0xffffffffffffff00) | v4->f0x91_8;
                v6 = v17;
                goto L_b18;
            }
        } else if ((v4->f0x91_8 & 0x40) != 0) {
            v18 = (v3 & 0xffffffffffffff00) | 64;
            v19 = (v6 & 0xbf) | (uint8_t)v18;
            v2->f0x91_8 = v19;
            v3 = (v18 & 0xffffffffffffff00) | v4->f0x91_8;
            v6 = v19;
            goto L_b18;
        }
        v20 = 0;
        v21 = (v6 & 0xbf) | (uint8_t)v20;
        v2->f0x91_8 = v21;
        v3 = (v20 & 0xffffffffffffff00) | v4->f0x91_8;
        v6 = v21;
    } else {
        v22 = (v3 & 0xffffffffffffff00) | 64;
        v23 = (v6 & 0xbf) | (uint8_t)v22;
        v2->f0x91_8 = v23;
        v3 = (v22 & 0xffffffffffffff00) | v4->f0x91_8;
        v6 = v23;
    }
L_b18:
    if (((uint8_t)v3 & 4) != 0) {
        if ((v6 & 4) == 0) {
            v2->f0x91_8 = v6 | 4;
            v2->f0x58_32 = v4->f0x58_32;
        }
    }
    v24 = v2->f0x20_32;
    if (v24 == 0x1ffff) {
        v25 = NULL;
    } else {
        v26 = *(ptr_u *)&g_14abb6918;
        v27 = v24 & 0x1ffff;
        v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
        if ((~v28 & v26->f0x30_32) != 0) {
            v25 = NULL;
        } else if ((v28 & 0x7fe0000) != (v24 & 0xfffe0000)) {
            v25 = NULL;
        } else {
            v25 = (struct s_145234a80_0 *)(v27 * v26->f0x8_32 + v26->f0x0_64);
        }
    }
    v29 = v4->f0x20_32;
    if (v29 == 0x1ffff) {
        v30 = NULL;
    } else {
        v31 = *(ptr_u *)&g_14abb6918;
        v32 = v29 & 0x1ffff;
        v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
        if ((~v33 & v31->f0x30_32) != 0) {
            v30 = NULL;
        } else if ((v33 & 0x7fe0000) != (v29 & 0xfffe0000)) {
            v30 = NULL;
        } else {
            v30 = (struct s_145234a80_0 *)(v32 * v31->f0x8_32 + v31->f0x0_64);
        }
    }
    if (v25 == NULL) {
        v34 = 0;
    } else {
        v34 = sub_145234a80(v25, 0, 0);
    }
    if (v30 == NULL) {
        v35 = 0;
    } else {
        v35 = sub_145234a80(v30, 0, 0);
    }
    if (v34 != 0 && v34 == v35) {
        local_78 = *(uint128_t *)(v34 + 112);
        sub_144dc3790(&local_78, &local_58);
        *(uint128_t *)((void *)v2 + 16) = local_58;
        local_88 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_144dc3790(&local_88, &local_68);
        v36 = v_fsub32x4(local_58, local_68);
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
        v40 = as_f32(rsqrtss(as_u32(v39)));
        v2->f0x44_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39);
    }
    v41 = v4->f0x4c_f32;
    if (v2->f0x4c_f32 > v41) {
        v2->f0x4c_f32 = v41;
    }
    v2->f0x5c_f32 = f32_min_x86(v2->f0x5c_f32, v4->f0x5c_f32);
    v42 = v4->f0x30_f32;
    if (v42 > v2->f0x30_f32) {
        v2->f0x30_f32 = v42;
    }
    v43 = v4->f0x34_f32;
    if (v2->f0x34_f32 > v43) {
        v2->f0x34_f32 = v43;
    }
    v44 = v4->f0x8c_32;
    v45 = v2->f0x8c_32;
    if (v44 > 15) {
        if (v45 <= 15) {
            v4->f0x60_32 = v2->f0x60_32;
        }
    } else if (v45 > 15) {
        v2->f0x60_32 = v4->f0x60_32;
        v2->f0x8c_32 = v44;
        v2->f0x88_32 = v4->f0x88_32;
        v4->f0x8c_32 = 0xffffffff;
    } else {
        sub_1401a89b0(v4, 1);
    }
    v46 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(v4->f0x8_16 == 0), 0)) {
        v47 = v2->f0x8_16;
        v48 = v2->f0xa_16;
        v49 = v46;
    } else {
        v47 = v2->f0x8_16;
        v48 = v2->f0xa_16;
        v50 = 0;
        do {
            v51 = (void *)v4->f0x0_64;
            if ((uint16_t)v47 != v48) {
                v52 = v47;
                v49 = v46;
            } else {
                v53 = (uint64_t)v48 << 2;
                v49 = (void *)sub_144d9c140(4, v53 + 64);
                if (v48 != 0) {
                    memcpy(v49, v46, v53);
                }
                if (v46 != NULL) {
                    sub_144d9c130(v46);
                }
                v54 = (uint32_t)v48 + 16;
                v2->f0xa_16 = v54;
                v2->f0x0_64 = (uint64_t)v49;
                v52 = v2->f0x8_16;
                v48 = v54;
                v46 = v49;
            }
            v55 = *(uint32_u *)(v51 + (v50 << 2));
            v56 = v52 + 1;
            v47 = v56;
            v50 = v50 + 1;
            v2->f0x8_16 = v56;
            *(uint32_u *)(v49 + ((uint64_t)(uint16_t)v52 << 2)) = v55;
        } while (v50 < v4->f0x8_16);
    }
    if ((uint16_t)v47 == v48) {
        v57 = (uint64_t)v48 << 2;
        v58 = (void *)sub_144d9c140(4, v57 + 64);
        if (__builtin_expect(!!(v48 != 0), 0)) {
            memcpy(v58, v49, v57);
        }
        if (__builtin_expect(!!(v49 != NULL), 0)) {
            sub_144d9c130(v49);
        }
        v2->f0xa_16 = v48 + 16;
        v2->f0x0_64 = (uint64_t)v58;
        v47 = v2->f0x8_16;
        v49 = v58;
    }
    v2->f0x8_16 = v47 + 1;
    *(uint32_u *)(v49 + ((uint64_t)(uint16_t)v47 << 2)) = a3;
    v59 = v2->f0x92_8 & 0x40;
    if (v59 >> 6 != (uint8_t)((v4->f0x92_8 >> 6) & 1)) {
        if (v59 != 0) {
            v60 = v2->f0x3c_f32;
        } else {
            v60 = v4->f0x3c_f32;
        }
    } else {
        v60 = f32_max_x86(v2->f0x3c_f32, v4->f0x3c_f32);
    }
    v2->f0x48_32 = as_u32(v60);
    v61 = v2->f0x78_32;
    if (v61 == 0) {
        v62 = v4->f0x78_32;
        v63 = v61 > v62 ? v61 : v62;
    } else {
        v64 = v4->f0x78_32;
        if (v64 == 0) {
            v65 = 0;
            v63 = v61 > v65 ? v61 : v65;
        } else {
            v63 = v61 < v64 ? v61 : v64;
        }
    }
    v2->f0x78_32 = v63;
    v4->f0x78_32 = v63;
    v66 = v2->f0x91_8;
    if ((v66 & 1) != 0) {
        v67 = 1;
    } else {
        v67 = v4->f0x91_8 & 1;
    }
    v2->f0x91_8 = (v66 & 0xfe) | v67;
    v68 = v4->f0x91_8;
    v4->f0x91_8 = (v68 & 0xfe) | v67;
    v69 = v2->f0x91_8;
    v70 = (v69 & 2) == 0 ? (uint32_t)(v68 & 2) : 2;
    v4->f0x91_8 = (v4->f0x91_8 & 0xfd) | v70;
    v2->f0x91_8 = (v69 & 0xfd) | v70;
    v4->f0x92_8 = v4->f0x92_8 | 1;
    return;
}

void sub_1401ac460(struct s_1401ac460_0 *a1, void *a2)
{
    float v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_1401ac460_0 *v2;
    uint32_t v3;

    if (__builtin_expect(!!(a1->f0x12_8 == 0), 1)) {
        v1 = a1->f0x8_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
            v2 = a1;
            v3 = 0;
            goto L_b2;
        }
    }
    if (a1->f0x26_8 == 0) {
        v4 = a1->f0x1c_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) {
            v2 = (void *)a1 + 20;
            v3 = 1;
            goto L_b2;
        }
    }
    if (a1->f0x3a_8 == 0) {
        v5 = a1->f0x30_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5)) {
            v2 = (void *)a1 + 40;
            v3 = 2;
            goto L_b2;
        }
    }
    if (a1->f0x4e_8 == 0) {
        v6 = a1->f0x44_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) {
            v2 = (void *)a1 + 60;
            v3 = 3;
            goto L_b2;
        }
    }
    if (a1->f0x62_8 == 0) {
        v7 = a1->f0x58_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7)) {
            v2 = (void *)a1 + 80;
            v3 = 4;
            goto L_b2;
        }
    }
    if (a1->f0x76_8 == 0) {
        v8 = a1->f0x6c_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8)) {
            v2 = (void *)a1 + 100;
            v3 = 5;
            goto L_b2;
        }
    }
    if (a1->f0x8a_8 == 0) {
        v9 = a1->f0x80_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9)) {
            v2 = (void *)a1 + 120;
            v3 = 6;
            goto L_b2;
        }
    }
    if (a1->f0x9e_8 == 0) {
        v10 = a1->f0x94_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10)) {
            v2 = (void *)a1 + 140;
            v3 = 7;
            goto L_b2;
        }
    }
    if (a1->f0xb2_8 == 0) {
        v11 = a1->f0xa8_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000))), v11)) {
            v2 = (void *)a1 + 160;
            v3 = 8;
            goto L_b2;
        }
    }
    if (a1->f0xc6_8 == 0) {
        v12 = a1->f0xbc_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12)) {
            v2 = (void *)a1 + 180;
            v3 = 9;
            goto L_b2;
        }
    }
    if (a1->f0xda_8 == 0) {
        v13 = a1->f0xd0_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000))), v13)) {
            v2 = (void *)a1 + 200;
            v3 = 10;
            goto L_b2;
        }
    }
    if (a1->f0xee_8 == 0) {
        v14 = a1->f0xe4_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14)) {
            v2 = (void *)a1 + 220;
            v3 = 11;
            goto L_b2;
        }
    }
    if (a1->f0x102_8 == 0) {
        v15 = a1->f0xf8_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15)) {
            v2 = (void *)a1 + 240;
            v3 = 12;
            goto L_b2;
        }
    }
    if (a1->f0x116_8 == 0) {
        v16 = a1->f0x10c_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000))), v16)) {
            v2 = (void *)a1 + 260;
            v3 = 13;
            goto L_b2;
        }
    }
    if (a1->f0x12a_8 == 0) {
        v17 = a1->f0x120_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000))), v17)) {
            v2 = (void *)a1 + 280;
            v3 = 14;
            goto L_b2;
        }
    }
    if (a1->f0x13e_8 != 0) {
        v3 = 0xffffffff;
        *(uint32_u *)a2 = v3;
        return;
    }
    v18 = a1->f0x134_f32;
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v18) ^ u128(0x8000000080000000, 0x8000000080000000))), v18))) {
        v3 = 0xffffffff;
        *(uint32_u *)a2 = v3;
        return;
    }
    v2 = (void *)a1 + 300;
    v3 = 15;
L_b2:
    v2->f0x12_8 = 1;
    v2->f0x8_32 = a1->f0x140_32;
    a1->f0x170_32 = a1->f0x170_32 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
    *(uint32_u *)a2 = v3;
    return;
}

void sub_1401ac860(struct s_1401ac860_0 *a1)
{
    uint32_t v1, v3, v4, v11;
    struct s_1401ac860_32 *v2;
    void *v5, *v6, *v7;
    struct s_1401ac860_33 *v8, *v9;
    uint64_t v10, v12, v13, v15, v16;
    uint8_t v14;
    uint8_t local_b0[12];
    uint8_t local_a0[23];
    uint8_t local_88[24];
    uint32_t local_6c;
    uint8_t local_68[72];

    if ((uint8_t)sub_1400c3df0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x92_8) != 0) {
        return;
    }
    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    a1->f0x68_32 = (uint32_t)sub_1401abd40(a1, 1);
    sub_145224aa0(local_68, v6);
    v7 = v6 + 156;
    v8 = (struct s_1401ac860_33 *)sub_1454dcdb0(*(uint32_u *)v7);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v6, *(uint16_u *)(v6 + 192), 17, 1, 1, 1, 1, 5);
        v9 = (struct s_1401ac860_33 *)sub_1454dcdb0(*(uint32_u *)v7);
        if (v9 != NULL) {
            v9->f0x84_8 = v9->f0x84_8 | 2;
        }
    } else {
        v8->f0x84_8 = v8->f0x84_8 | 2;
    }
    sub_1401bd1f0(local_a0, 0, 0);
    *(uint32_u *)&local_a0[16] = 0xffffffff;
    *(uint64_u *)local_b0 = 0;
    *(uint32_u *)&local_b0[8] = 0;
    *(uint128_u *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0;
    sub_1403c9020(local_a0);
    *(uint32_u *)&local_a0[16] = 0xffffffff;
    *(uint16_u *)&local_a0[20] = 256;
    *(uint8_t *)&local_a0[22] = 0;
    if (*(uint32_u *)&local_88[4] != 0) {
        *(uint32_u *)&local_88[4] = 0;
    }
    *(uint32_u *)&local_88[8] = 0;
    v10 = *(uint64_u *)&local_88[16];
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)local_b0 = 0x94b56f02;
    v11 = a1->f0x68_32;
    v12 = sub_144d9c140(4, 4);
    *(uint64_u *)&local_88[16] = v12;
    *(uint32_u *)local_88 = 1;
    *(uint32_u *)v12 = v11;
    *(uint32_u *)&local_88[12] = 0;
    *(uint32_u *)&local_88[4] = 1;
    v13 = sub_1401aa530(a1);
    if (__builtin_expect(!!((uint8_t)v13 != 0), 0)) {
        local_6c = 0xd34253f0;
        sub_142f66010(local_88, &local_6c);
        v13 = (uint32_t)v13;
        v14 = *(uint32_u *)&local_88[4] == 0;
    } else {
        v14 = 0;
    }
    a1->f0x94_8 = (a1->f0x94_8 & 0xfe) | (uint8_t)v13;
    v15 = sub_1401acaf0(local_68, 0x7dd27eab, local_b0);
    a1->f0x92_8 = (a1->f0x92_8 & 0xfb) | ((uint8_t)v15 << 2);
    if (v14 == 0) {
        *(uint32_u *)&local_88[4] = 0;
    }
    *(uint64_u *)&local_88[8] = 0;
    v16 = *(uint64_u *)&local_88[16];
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0;
    sub_1403c9020(local_a0);
    return;
}
