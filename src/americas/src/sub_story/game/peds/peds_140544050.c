#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140070190.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/text/text_140545db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140545e30.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/task/ai_140577ab0.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_140e5e160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/peds/peds_1437e7dc0.h"
#include "americas/src/sub_story/game/peds/peds_1437e7fc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa10.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/task/ai_1452f75e0.h"
#include "americas/src/sub_story/game/task/ai_1452f77e0.h"
#include "americas/src/sub_story/game/task/ai_1452fbec0.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_1458e3060.h"

uint64_t sub_140544050(void *a1, struct s_140544050_1 *a2, uint32_t a3, struct s_1405442f0_2 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v21, *v22, *v28, *v29;
    struct s_140544050_35 *v2;
    struct s_140544050_37 *v3;
    uint32_t v4, v6, v12, v15, v19, v20, v25, v32, v33, v34;
    struct s_140544050_38 *v5, *v7, *v16;
    uint64_t v8, v9, v10, v11, v23, v24, v30, v31;
    uint8_t v13;
    bool v14;
    struct s_140544050_39 *v17;
    struct s_140544050_41 *v18;
    struct s_140544050_42 *v26;
    int32_t v27;
    uint8_t local_54[20];

    *(ptr_u *)&local_54[4] = a1;
    a2->f0x0_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x4_32 = 0;
    }
    v1 = *(ptr_u *)&local_54[4];
    a2->f0x8_64 = 0;
    v2 = (struct s_140544050_35 *)sub_1405442e0(v1, a3);
    if (a3 == 0) {
        return (uint64_t)v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140544050_37 *)v2->f0x10_64;
    v4 = v3->f0x14_32;
    if (v4 == 0) {
        return v4;
    }
    *(ptr_u *)&local_54[12] = a2;
    v5 = (struct s_140544050_38 *)v3->f0x18_64;
    v6 = 0;
    v7 = NULL;
    v8 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
    for (;;) {
        v9 = a6;
        v10 = a5;
        v2 = (struct s_140544050_35 *)sub_140544730(*(uint64_u *)&local_54[4], v5, a3, a4, v10, v9);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 0)) {
            v11 = sub_1405442f0(local_54, v5, a4, v10, v9);
            v12 = *(uint32_u *)local_54;
            v13 = (v12 < v6) | (v7 == NULL);
            v2 = (struct s_140544050_35 *)((v11 & 0xffffffffffffff00) | v13);
            v14 = v12 < 4;
            if (v13 != 0) {
                v7 = v5;
                v15 = v12;
            } else {
                v15 = v6;
            }
            if ((v13 & v14) != 0) {
                v16 = v7;
                break;
            }
            v6 = v15;
            v16 = v7;
        } else {
            v16 = v7;
            v15 = v6;
        }
        if (v8 == 24) break;
        v5 = (void *)v5 + 24;
        v8 = v8 - 24;
    }
    v17 = *(ptr_u *)&local_54[12];
    if (__builtin_expect(!!(v16 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v17->f0x0_32 = v16->f0x8_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v18 = *(ptr_u *)&g_148568370;
    v17->f0x4_32 = v15;
    if (v18 == NULL) {
        v2 = NULL;
        v17->f0x8_64 = (uint64_t)v2;
        return (uint64_t)v2;
    }
    v19 = v16->f0xc_32;
    if (v19 == 0) {
        v2 = NULL;
        v17->f0x8_64 = (uint64_t)v2;
        return (uint64_t)v2;
    }
    if (v18->f0x20_8 != 1 || v18->f0x21_8 == 1) {
        v20 = v18->f0x14_32;
        if (v20 == 0) {
            v2 = NULL;
            v17->f0x8_64 = (uint64_t)v2;
            return (uint64_t)v2;
        }
        v21 = (void *)v18->f0x18_64;
        v22 = *(ptr_u *)&g_14ab83ec0;
        v23 = (uint64_t)v20 << 2;
        v24 = 0;
        for (;;) {
            v25 = *(uint32_u *)(v21 + v24);
            v26 = v22 + v25;
            if (*(uint32_u *)((v25 != 0 ? (uint64_t)v26 : (uint64_t)v25) + 32) == v19) break;
            v24 = v24 + 4;
            if (v23 == v24) {
                v2 = NULL;
                v17->f0x8_64 = (uint64_t)v2;
                return (uint64_t)v2;
            }
        }
    } else {
        v27 = v18->f0x14_32 - 1;
        if (__builtin_expect(!!(v27 < 0), 0)) {
            v2 = NULL;
            v17->f0x8_64 = (uint64_t)v2;
            return (uint64_t)v2;
        }
        v28 = (void *)v18->f0x18_64;
        v29 = *(ptr_u *)&g_14ab83ec0;
        v30 = 0;
        v31 = (uint32_t)v27;
        for (;;) {
            v32 = (uint32_t)(v30 + v31) >> 1;
            v33 = *(uint32_u *)(v28 + ((uint64_t)v32 << 2));
            v26 = v29 + v33;
            v34 = *(uint32_u *)((v33 != 0 ? (uint64_t)v26 : (uint64_t)v33) + 32);
            if (v34 == v19) break;
            if (v34 > v19) {
                v31 = v32 - 1;
            } else {
                v30 = v32 + 1;
            }
            if (__builtin_expect(!!((int32_t)v30 > (int32_t)v31), 0)) {
                v2 = NULL;
                v17->f0x8_64 = (uint64_t)v2;
                return (uint64_t)v2;
            }
        }
    }
    if (__builtin_expect(!!(v26 != NULL), 0)) {
        v2 = v26->f0x19_8 != 0 ? (struct s_140544050_35 *)v26 : NULL;
        v17->f0x8_64 = (uint64_t)v2;
        return (uint64_t)v2;
    }
    v2 = NULL;
    v17->f0x8_64 = (uint64_t)v2;
    return (uint64_t)v2;
}

void *sub_1405442e0(void *a1, uint32_t a2)
{
    return *(ptr_u *)(a1 + ((uint64_t)a2 << 3) + 64);
}

uint64_t sub_1405442f0(void *a1, struct s_1405442f0_1 *a2, struct s_1405442f0_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_1405442f0_34 *v1;
    uint32_t v2, v4, v5, v9, v10, v12, v14;
    uint64_t v3;
    struct s_1405442f0_36 *v6;
    void *v7;
    struct s_140545cc0_1 *v8;
    struct s_1405442f0_38 *v11;
    struct s_1405442f0_39 *v13;
    uint8_t v15;
    uint8_t local_68[20];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1405442f0_34 *)a5;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a1 = 0;
    }
    if (v1->f0x169_8 == 1) {
        if ((uint8_t)sub_141092ef0(a3, a2->f0x8_32) == 0) {
            *(uint8_t *)a1 = *(uint8_t *)a1 | 0x20;
        }
    }
    if (v1->f0x16a_8 == 1) {
        if ((uint8_t)sub_140087aa0(a2->f0x8_32) == 0) {
            *(uint8_t *)a1 = *(uint8_t *)a1 | 8;
        }
    }
    v2 = a3->f0x9c_32;
    v3 = sub_1450e1520(v2);
    if (v3 == 0) {
        v4 = *(uint32_u *)&g_14ab6c958;
        *(uint128_t *)local_68 = *(uint128_u *)&g_14ab6c948;
        *(uint32_u *)&local_68[16] = v4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v5 = v2;
        } else {
            sub_1455db994();
            v5 = a3->f0x9c_32;
        }
        v6 = (struct s_1405442f0_36 *)sub_144f3f020(v5);
        if (v6 == NULL) {
            return (uint64_t)v6;
        }
    } else {
        v7 = (void *)(v3 + 88);
        sub_1405444f0(v7, local_68, v1);
        if (sub_144f3f020(a3->f0x9c_32) == 0) {
            v6 = (struct s_1405442f0_36 *)sub_140216ca0(v7, a2->f0x8_32, 0);
            if (v6->f0x20_32 == -1) {
                return (uint64_t)v6;
            }
            v8 = (struct s_140545cc0_1 *)v6->f0x8_64;
            v6 = (struct s_1405442f0_36 *)sub_140545cc0(v1, v8 != NULL ? (uint64_t)v8 : (uint64_t)&g_14ab6c9c8);
            if ((uint8_t)(uint64_t)v6 != 0) {
                return (uint64_t)v6;
            }
            v9 = 128;
            *(uint32_u *)a1 = *(uint32_u *)a1 | v9;
            return (uint64_t)v6;
        }
    }
    if (a3->f0x30_8 == 3) {
        sub_140545330(a2, a3, a4, v1, a1);
    }
    v10 = a2->f0x8_32;
    if (v10 != *(uint32_u *)&local_68[16]) {
        *(uint8_t *)a1 = *(uint8_t *)a1 | 2;
    }
    v11 = *(ptr_u *)local_68;
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        v12 = 0;
    } else {
        v12 = v11->f0x30_32;
    }
    if (v10 != v12) {
        *(uint8_t *)a1 = *(uint8_t *)a1 | 4;
    }
    v13 = *(ptr_u *)&local_68[8];
    if (v13 == NULL) {
        return v10;
    }
    v14 = v13->f0x2c_32;
    v15 = (v10 == v14) | (v14 == 0);
    v6 = (struct s_1405442f0_36 *)(((uint64_t)v10 & 0xffffffffffffff00) | v15);
    if (v15 == 0) {
        v9 = 1;
        *(uint32_u *)a1 = *(uint32_u *)a1 | v9;
    }
    return (uint64_t)v6;
}

uint64_t sub_1405444f0(void *a1, struct s_1405444f0_1 *a2, struct s_1405444f0_2 *a3)
{
    uint64_t v1, v2, v5, v6, v11, v12, v17, v18;
    uint8_t v3;
    uint32_t v4, v7, v13, v14, v19, v20;
    void *v8;
    struct s_1405444f0_35 *v9, *v10;
    struct s_1405444f0_36 *v15, *v16;

    a2->f0x10_32 = 0;
    *(uint128_u *)a2 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x14_32 = 0;
    }
    a2->f0x18_64 = 0;
    a2->f0x20_32 = 0xffffffff;
    a2->f0x24_8 = a2->f0x24_8 & 0xfc;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    v3 = (v2 != 0) & (v1 != 0);
    v4 = a3->f0x10_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v5 = sub_144fc2ca0(v4);
        if ((uint8_t)v5 != 0) {
            return v5;
        }
    }
    v6 = 0;
    v7 = 0xffffffff;
    do {
        v8 = a1 + v6;
        v9 = *(ptr_u *)(v8 + 48);
        v10 = v9 == NULL ? (struct s_1405444f0_35 *)&g_14ab6c9c8 : v9;
        v11 = v10->f0x0_64;
        if (v11 != 0) {
            v12 = v10->f0x8_64;
            if (v12 != 0) {
                if (((v11 ^ v1) | (v12 ^ v2)) != 0) goto L_b17;
                goto L_1405445d0;
            }
        }
        if (__builtin_expect(!!((((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144fc2ca0)(v10->f0x10_32, 200)   ^ 1) | v3) == 0), 1)) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144fc2ca0)(v4, 200)   != 0) goto L_1405445d0;
        }
    L_b17:
        v13 = v10->f0x10_32;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144fc2ca0)(v13, 200)   != 0) goto L_b10;
        if (v13 != v4) goto L_b10;
    L_1405445d0:
        a2->f0x0_64 = (uint64_t)v9;
        if (v7 == -1) {
            v14 = *(uint32_u *)(v8 + 80);
            a2->f0x20_32 = v14;
            v7 = v14;
        }
    L_b10:
        v15 = *(ptr_u *)(v8 + 56);
        v16 = v15 == NULL ? (struct s_1405444f0_36 *)&g_14ab6c9c8 : v15;
        v17 = v16->f0x0_64;
        if (v17 != 0) {
            v18 = v16->f0x8_64;
            if (v18 != 0) {
                if (((v17 ^ v1) | (v18 ^ v2)) != 0) goto L_b20;
                goto L_14054460e;
            }
        }
        if ((((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144fc2ca0)(v16->f0x10_32, 200)   ^ 1) | v3) == 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144fc2ca0)(v4, 200)   != 0) goto L_14054460e;
        }
    L_b20:
        v19 = v16->f0x10_32;
        v5 = ((int8_t (*)(FD_ANYARGS))sub_144fc2ca0)(v19, 200);
        if ((uint8_t)v5 != 0) goto continue_b14;
        if (v19 != v4) goto continue_b14;
    L_14054460e:
        a2->f0x8_64 = (uint64_t)v15;
        a2->f0x10_64 = *(uint64_u *)(v8 + 64);
        v5 = *(uint64_u *)(v8 + 72);
        a2->f0x18_64 = v5;
        v20 = *(uint32_u *)(v8 + 80);
        a2->f0x20_32 = v20;
        v7 = v20;
    continue_b14:
        v6 = v6 + 40;
    } while (v6 != 240);
    return v5;
}

int32_t sub_140544730(void *a1, struct s_140544730_1 *a2, uint32_t a3, struct s_140544730_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140544730_33 *v1;
    struct s_14300cfb0_0 *v2;
    struct s_140544730_34 *v3;
    uint32_t v4, v7, v12, v13, v16, v21, v24, v29, v32, v35, v38, v45;
    uint8_t v5, v6, v8, v14, v15, v17, v27;
    uint64_t v9, v10, v18, v19, v22, v28, v37, v43;
    uint128_t v11, v20;
    struct s_140544730_36 *v23;
    void *v25, *v36;
    uint16_t v26;
    struct s_140544730_48 *v30;
    struct s_140544730_49 *v31;
    struct s_140544730_43 *v33;
    struct s_140544730_44 *v34;
    struct s_140544730_40 *v39;
    struct s_140544730_41 *v40;
    struct s_140544730_42 *v41;
    struct s_140577ab0_1 *v42;
    struct s_140544730_38 *v44;
    uint32_t local_f0;
    uint8_t local_ec[16];
    uint32_t local_dc;
    uint8_t local_d8[44];
    uint8_t local_a8[44];
    uint32_t local_74;
    uint8_t local_70[32];
    uint8_t local_50[12];

    v1 = (struct s_140544730_33 *)a6;
    *(ptr_u *)&local_ec[4] = a1;
    v2 = (struct s_14300cfb0_0 *)sub_144f3efe0(a4);
    if ((uint8_t)sub_140544f20(v1, v2, a2->f0x8_32) != 0) {
        return 0;
    }
    sub_144f3ef00(local_a8, a4);
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v4 = v1->f0x164_32;
    if (__builtin_expect(!!((v4 & 0xfffffffd) == 0), 0)) {
        *(uint128_t *)local_d8 = *(uint128_u *)local_a8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_a8[16];
            if (v5 != 0) {
                *(uint64_u *)&local_d8[24] = *(uint64_u *)&local_a8[24];
            } else {
                sub_1455db994();
                v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_d8[24] = *(uint32_u *)&local_a8[24];
                if (v6 == 0) {
                    sub_1455db994();
                    v7 = *(uint32_u *)&local_a8[40];
                    v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_d8[28] = *(uint32_u *)&local_a8[28];
                    v9 = *(uint64_u *)&local_a8[32];
                    *(uint32_u *)&local_d8[40] = v7;
                    *(uint64_u *)&local_d8[32] = v9;
                    if (v8 != 0) goto L_b59;
                    sub_1455db994();
                    goto L_b59;
                }
                *(uint32_u *)&local_d8[28] = *(uint32_u *)&local_a8[28];
            }
        } else {
            *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_a8[16];
            *(uint64_u *)&local_d8[24] = *(uint64_u *)&local_a8[24];
        }
        v10 = *(uint64_u *)&local_a8[32];
        *(uint32_u *)&local_d8[40] = *(uint32_u *)&local_a8[40];
        *(uint64_u *)&local_d8[32] = v10;
    L_b59:
        local_dc = 0xffffffff;
        sub_140545750(local_d8, local_70, 0xe4b1cf68, &local_dc);
        v11 = *(uint128_u *)&local_70[16];
        v12 = *(uint32_u *)&local_50[8];
        *(uint128_t *)local_a8 = *(uint128_u *)local_70;
        *(uint128_t *)&local_a8[16] = v11;
        *(uint32_u *)&local_a8[40] = v12;
        *(uint64_u *)&local_a8[32] = *(uint64_u *)local_50;
        v13 = v1->f0x164_32;
    } else {
        v13 = v4;
    }
    if (__builtin_expect(!!(v13 - 1 < 2), 0)) {
        *(uint128_t *)local_d8 = *(uint128_t *)local_a8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_a8[16];
            if (v14 != 0) {
                *(uint64_u *)&local_d8[24] = *(uint64_u *)&local_a8[24];
            } else {
                sub_1455db994();
                v15 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_d8[24] = *(uint32_u *)&local_a8[24];
                if (v15 == 0) {
                    sub_1455db994();
                    v16 = *(uint32_u *)&local_a8[40];
                    v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_d8[28] = *(uint32_u *)&local_a8[28];
                    v18 = *(uint64_u *)&local_a8[32];
                    *(uint32_u *)&local_d8[40] = v16;
                    *(uint64_u *)&local_d8[32] = v18;
                    if (v17 != 0) goto L_b64;
                    sub_1455db994();
                    goto L_b64;
                }
                *(uint32_u *)&local_d8[28] = *(uint32_u *)&local_a8[28];
            }
        } else {
            *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_a8[16];
            *(uint64_u *)&local_d8[24] = *(uint64_u *)&local_a8[24];
        }
        v19 = *(uint64_u *)&local_a8[32];
        *(uint32_u *)&local_d8[40] = *(uint32_u *)&local_a8[40];
        *(uint64_u *)&local_d8[32] = v19;
    L_b64:
        local_dc = 0xffffffff;
        sub_140545750(local_d8, local_70, 0xc9843c43, &local_dc);
        v20 = *(uint128_u *)&local_70[16];
        v21 = *(uint32_u *)&local_50[8];
        v22 = *(uint64_u *)local_50;
        *(uint128_t *)local_a8 = *(uint128_u *)local_70;
        *(uint128_t *)&local_a8[16] = v20;
        *(uint32_u *)&local_a8[40] = v21;
        *(uint64_u *)&local_a8[32] = v22;
    }
    sub_144f3ef00(local_d8, a4);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    local_74 = 0xffffffff;
    sub_1405487b0(local_d8, local_70, a2->f0x8_32, &local_74, 0);
    if ((*(uint64_u *)&local_a8[16] & *(uint64_u *)&local_70[16]) != 0) {
        return 0;
    }
    v23 = (struct s_140544730_36 *)a5;
    if ((uint8_t)sub_140544f70(a2, a4, v23, v1) == 0) {
        return 0;
    }
    v24 = ((uint64_t)local_50 & 0xffffffffffffff00) | 1;
    if (a4->f0x30_8 != 3) {
        return v24;
    }
    local_f0 = a3;
    v25 = (void *)v3 + 5192;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v25 == 0) {
        *(uint32_u *)local_ec = 0;
    }
    if ((uint8_t)sub_140545330(a2, a4, v23, v1, local_ec) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v26 = *(uint32_u *)local_ec;
        if ((v26 >> 8) & 1 && (v1->f0x160_8 & 4) != 0) {
            return 0;
        }
        if ((v26 >> 9) & 1 && (v1->f0x160_8 & 8) != 0) {
            return 0;
        }
        if ((int8_t)v26 <= -1 && (v1->f0x160_8 & 0x10) != 0) {
            return 0;
        }
    }
    v27 = (uint8_t)sub_141092ef0(a4, a2->f0x8_32);
    if (v27 != 0) {
        if (v1->f0x0_64 == 0 || v1->f0x8_64 == 0) {
            if ((uint8_t)sub_144fc2ca0(v1->f0x10_32) != 0) goto L_b27;
        }
        if ((uint8_t)sub_1405450f0(a4, v1) == 0) {
            return 0;
        }
    L_b27:
        v28 = sub_1411385d0(*(uint64_u *)&local_ec[4], local_f0, 0);
        if ((uint8_t)((void * (*)(FD_ANYARGS))sub_140545200)(a4, (uint32_t)v28, 0)   == 0) {
            v29 = a4->f0x9c_32;
            v30 = (struct s_140544730_48 *)sub_144da10f0(v29);
            if (v30 != NULL) {
                v31 = (struct s_140544730_49 *)sub_144f3ea40(v30->f0x650_64, 114);
                if (v31 != NULL) {
                    v32 = v31->f0x6a0_32;
                    *(uint32_u *)&local_ec[12] = v32;
                    if ((uint8_t)sub_140e5e3c0(v32) == 0) {
                        if ((uint8_t)sub_1408fcff0(*(uint32_u *)&local_ec[12]) == 0) {
                            if ((((uint32_t)v28 != 0) | ((uint8_t)sub_144e238f0(v29) ^ 1)) != 0) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!((v1->f0x160_8 & 2) == 0), 0)) {
            if ((uint8_t)sub_140545160(a4, (uint32_t)v28) != 0) {
                return 0;
            }
        }
        if (v1->f0x169_8 == 0) goto L_b15;
    } else {
        if (v1->f0x169_8 != 1) goto L_b15;
        v33 = (struct s_140544730_43 *)sub_1405442e0(*(uint64_u *)&local_ec[4], local_f0);
        if (v33 != NULL) {
            v34 = (struct s_140544730_44 *)v33->f0x10_64;
            v35 = v34->f0x14_32;
            if (v35 != 0) {
                v36 = (void *)v34->f0x18_64;
                v37 = ((uint64_t)v35 << 3) + ((uint64_t)v35 << 4);
                do {
                    if (v36 == a2) goto continue_b45;
                    if ((uint8_t)sub_141092ef0(a4, *(uint32_u *)(v36 + 8)) == 0) goto continue_b45;
                    if (__builtin_expect(!!((uint8_t)sub_140544f70(v36, a4, v23, v1) != 0), 1)) {
                        return 0;
                    }
                continue_b45:
                    v36 = v36 + 24;
                    v37 = v37 - 24;
                } while (v37 != 0);
            }
        }
    }
    v38 = a4->f0x9c_32;
    if (local_f0 == 2) {
        v39 = (struct s_140544730_40 *)sub_1450e1520(v38);
        if (v39 != NULL) {
            if ((uint8_t)sub_140b85020(v39->f0x1c8_8) != 0) {
                return 0;
            }
        }
    }
    v40 = (struct s_140544730_41 *)sub_144eda820(v38);
    if (v40 != NULL && (v40->f0x13_8 & 2) != 0) {
        v41 = (struct s_140544730_42 *)sub_1450ab0d0(v38);
        if (v41 != NULL) {
            *(uint128_t *)local_d8 = *(uint128_u *)v1;
            *(uint32_u *)&local_d8[16] = v1->f0x10_32;
            v42 = (struct s_140577ab0_1 *)sub_141138160(local_d8, v41->f0x10_64);
            if (v42 != NULL) {
                if ((uint8_t)sub_1405777f0(a4->f0x9c_32, v42) == 0) {
                    return 0;
                }
            }
        }
    }
L_b15:
    if (v1->f0x168_8 != 1) {
        return v24;
    }
    if ((v27 & ((uint32_t)sub_1411385d0(*(uint64_u *)&local_ec[4], local_f0, 0) != -1)) != 0) {
        return 0;
    }
    if (v23 == NULL || (v27 | ((v23->f0x34_8 & 1) == 0)) != 0) {
        return v24;
    }
    v43 = sub_1450e1520(a4->f0x9c_32);
    if (v43 == 0) {
        v44 = (struct s_140544730_38 *)&g_14ab6c948;
    } else {
        v44 = (struct s_140544730_38 *)sub_140ae0d70(v43 + 88, v23, 0);
    }
    v45 = v44->f0x10_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v45 != a2->f0x8_32) {
        return v24;
    }
    return 0;
}

int8_t sub_140544f20(void *a1, struct s_14300cfb0_0 *a2, uint32_t a3)
{
    struct s_14156cc80_0 *v1;
    uint64_t v2;

    if (a3 != 0) {
        v1 = *(ptr_u *)sub_14300cfb0(a2, a3);
        if (v1 != NULL) {
            v2 = sub_14156cc80(v1);
            return (*(uint64_u *)(a1 + ((uint64_t)((uint32_t)v2 >> 6) << 3) + 344) >> (v2 & 0x3f)) & 1;
        }
    }
    return 0;
}

uint64_t sub_140544f70(void *a1, struct s_140544f70_1 *a2, void *a3, struct s_140544f70_3 *a4)
{
    struct s_140544f70_32 *v1;
    struct s_140544f70_33 *v2;
    struct s_140544f70_34 *v3;
    uint64_t v4, v5, v7;
    struct class_146600350 *v6;
    uint8_t local_170[60];
    uint8_t local_130[258];

    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_130, 0, a2);
    sub_144ed0120(local_130, 1, a3);
    if (a2->f0x30_8 == 3) {
        if (a4->f0x0_64 == 0 || a4->f0x8_64 == 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144fc2ca0)(a4->f0x10_32, 1)   != 0) goto L_1405450c7;
        }
        v1 = (struct s_140544f70_32 *)((void * (*)(FD_ANYARGS))sub_1450ab0d0)(a2->f0x9c_32, 1);
        if (v1 != NULL) {
            v2 = (struct s_140544f70_33 *)v1->f0x10_64;
            v3 = (struct s_140544f70_34 *)sub_140c59a70(v2->f0x60_32, v2->f0x68_64, a4);
            *(ptr_u *)local_170 = (void *)&g_146202eb8;
            *(ptr_u *)&local_170[8] = v3;
            *(uint64_u *)&local_170[16] = 0;
            if (v3 == NULL) {
                v4 = 0;
                goto L_b6;
            }
            v4 = v3->f0x78_64;
            goto L_b6;
        }
    }
L_1405450c7:
    *(ptr_u *)local_170 = (void *)&g_146202eb8;
    *(uint128_u *)&local_170[8] = 0;
    v4 = 0;
L_b6:
    *(uint64_u *)&local_170[24] = v4;
    *(uint128_u *)&local_170[32] = 0;
    *(uint128_u *)&local_170[44] = 0;
    v5 = sub_144f3aa10(local_130, local_170);
    v6 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = (v5 & 0xffffffffffffff00) | 1;
    } else {
        v7 = sub_14519fae0(v6, local_130);
    }
    return v7;
}

int32_t sub_1405450f0(struct s_1405450f0_0 *a1, struct s_141138160_0 *a2)
{
    struct s_1405450f0_32 *v1;
    struct s_140577ab0_1 *v2;

    v1 = (struct s_1405450f0_32 *)sub_1450ab0d0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140577ab0_1 *)sub_141138160(a2, v1->f0x10_64);
        if (v2 != NULL) {
            return sub_140545140(a1, v2);
        }
    }
    return 0;
}

int8_t sub_140545140(struct s_140577830_0 *a1, struct s_140577ab0_1 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140577830(a1, 59, a2) ^ 1;
    return v1;
}

int32_t sub_140545160(struct s_140545160_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_140545160_32 *v2;
    uint8_t v5, v10;
    uint64_t v6, v11;
    uint16_t v7;
    struct s_140217560_2 *v8;
    bool v9;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140545160_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (a2 <= 17 && ((uint32_t)0x3c003 >> (a2 & 0x1f)) & 1) {
        return 0;
    }
    v3 = v2->f0x554_32;
    v4 = v3 & 0x20;
    v5 = v4 >> 5;
    if (__builtin_expect(!!(sub_140a88ac0(v1, 0) != 0), 1)) {
        v6 = 0;
    } else {
        v7 = v3 & 0x40;
        v8 = (struct s_140217560_2 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(v1, 0);
        v9 = v8 == NULL;
        v10 = (uint8_t)(v4 >> 5) | v9;
        if (((uint8_t)(v7 >> 6) | v10) == 0) {
            v11 = sub_140bd27a0(a1, v8, 0xff6b3ec6);
            v6 = 0;
            v5 = (uint8_t)v11 ^ 1;
        } else {
            v6 = v9;
            v5 = v10;
        }
    }
    return (v6 & 0xffffffffffffff00) | (((uint8_t)v6 ^ 1) & v5);
}

void *sub_140545200(struct s_140545200_0 *a1, uint32_t a2)
{
    struct s_140545200_32 *v1, *v2, *v4, *v6;
    uint64_t v3;
    struct s_140545200_33 *v5;
    struct s_140545200_34 *v7;
    void *v8;
    uint32_t v9, v12;
    struct s_140545200_35 *v10;
    struct s_140545200_36 *v11;

    v1 = (struct s_140545200_32 *)sub_144e23bb0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    }
    if ((v1->f0x10_8 & 4) != 0) {
        return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    }
    v2 = (struct s_140545200_32 *)sub_140a875d0(v1);
    if (__builtin_expect(!!((uint32_t)(uint64_t)v2 == -1), 1)) {
        return (void *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
    }
    v3 = sub_144feb630(v1, 0);
    v4 = (struct s_140545200_32 *)sub_144e66b80((uint16_t)v3, 0);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v4 == 0), 0)) {
        return (void *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
    }
    v5 = *(ptr_u *)&g_14ab83d78;
    v6 = (struct s_140545200_32 *)sub_144f1ba00(v5->f0xc_32, v5->f0x10_64, (uint16_t)v3);
    if (v6 == NULL || (uint32_t)(uint64_t)v2 >= v6->f0x78_16) {
        return (void *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
    }
    v7 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)(uint32_t)(uint64_t)v2 << 3));
    if (v7 == NULL) {
        return (void *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
    }
    if (a2 != 0) {
        if ((v1->f0x10_8 & 3) == 0) {
            return (void *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
        }
        if (a2 < 2) {
            return sub_140545f50(v6, v7);
        }
        return sub_140545860(v6, v7);
    }
    v8 = (void *)v7->f0x70_64;
    if (v8 == NULL) {
        if ((v1->f0x10_8 & 3) == 0) {
            return (void *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
        }
        if (a2 < 2) {
            return sub_140545f50(v6, v7);
        }
        return sub_140545860(v6, v7);
    }
    v9 = *(uint32_u *)v8;
    if (v9 != 0) {
        v10 = (struct s_140545200_35 *)sub_1450e1520(a1->f0x9c_32);
        if (v10 != NULL) {
            v11 = (struct s_140545200_36 *)v10->f0x90_64;
            if (__builtin_expect(!!(v11 == NULL), 0)) {
                v12 = 0;
            } else {
                v12 = v11->f0x28_32;
            }
            if (v12 == v9) {
                return (void *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
            }
        }
    }
    if ((v1->f0x10_8 & 3) != 0) {
        if (a2 < 2) {
            return sub_140545f50(v6, v7);
        }
        return sub_140545860(v6, v7);
    }
    return (void *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
}

int8_t sub_140545330(struct s_140545330_0 *a1, struct s_140545330_1 *a2, void *a3, struct s_140545cc0_0 *a4, uint64_t a5)
{
    void *v1, *v6;
    uint8_t v2, v3;
    uint64_t v4, v21, v25, v28, v29;
    uint32_t v5, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v26, v27, v30,
        v31;
    struct s_140545330_37 *v8;
    struct s_140545330_38 *v10;
    uint8_t local_118[48];
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0[44];
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[44];
    uint8_t local_70[48];

    sub_144f3ef00(local_e0, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_ac = 0xffffffff;
    sub_140545750(local_e0, local_a8, a1->f0x8_32, &local_ac);
    v1 = (void *)sub_144f3f090(local_a8);
    sub_144f3ef00(local_70, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_b0 = 0xfffffffe;
    sub_1405487b0(local_70, local_e0, a1->f0x8_32, &local_b0, 0);
    *(ptr_u *)&local_e0[32] = a3;
    *(uint128_t *)local_a8 = *(uint128_u *)local_e0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_e0[16];
        if (v2 != 0) {
            *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
        } else {
            sub_1455db994();
            v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
            if (v3 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_e0[16];
    }
    v4 = *(uint64_u *)&local_e0[32];
    v5 = *(uint32_u *)&local_e0[40];
    *(uint32_u *)&local_a8[28] = *(uint32_u *)&local_e0[28];
    *(uint64_u *)&local_a8[32] = v4;
    *(uint32_u *)&local_a8[40] = v5;
    ((void (*)(FD_ANYARGS))sub_14522d530)(local_a8, local_e0, (uint8_t)v5);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v6 = (void *)a5;
    v7 = *(uint32_u *)&local_e0[40];
    if (__builtin_expect(!!(v7 == -1), 1)) {
        return *(uint32_u *)v6 != 0;
    }
    v8 = *(ptr_u *)&local_e0[8];
    v9 = v7;
    for (;;) {
        v10 = (struct s_140545330_38 *)sub_144f3f250(local_e0);
        if (__builtin_expect(!!(v10->f0x8_32 != 0x1ffff), 0)) {
            if ((uint8_t)sub_140545880(a2, v10, v1) != 0) {
                if (__builtin_expect(!!((v10->f0x34_8 & 0x20) == 0), 0)) {
                    v11 = 256;
                    *(uint32_u *)v6 = *(uint32_u *)v6 | v11;
                } else {
                    sub_140c39280(v10->f0x0_64, &local_e4);
                    if ((uint8_t)sub_1405457d0(a2->f0x9c_32, local_e4, 1, a4) == 0) {
                        v12 = 128;
                        *(uint32_u *)v6 = *(uint32_u *)v6 | v12;
                    }
                }
            }
        }
        v13 = v10->f0x3c_32;
        if (v13 != 0) {
            if (__builtin_expect(!!(((uint8_t)v13 & 0x20) == 0), 0)) {
                v14 = 512;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v14;
            } else {
                sub_140c39280(v10->f0x0_64, &local_e8);
                if (__builtin_expect(!!((uint8_t)sub_1405457d0(a2->f0x9c_32, local_e8, 0, a4) == 0), 0)) {
                    v15 = 128;
                    *(uint32_u *)v6 = *(uint32_u *)v6 | v15;
                }
            }
        }
        if (v8 == NULL) {
            v16 = 63;
        } else {
            v17 = v8->f0x1c_32;
            v16 = v17 == 0 ? 63 : v17 - 1;
        }
        v18 = v16 >> 6;
        for (;;) {
            v19 = v9 + 1;
            v20 = v19 >> 6;
            if (v20 > v18) {
                v9 = 0xffffffff;
            } else {
                v21 = *(uint64_u *)(local_118 + ((uint64_t)v20 << 3) + 72);
                if (__builtin_expect(!!(v21 != 0), 0)) {
                    v22 = v19 & 0x3f;
                    if (v22 == 0) {
                        v23 = v20;
                        v24 = (v23 << 6) - (uint32_t)clz64(-v21 & v21) + 63;
                        v9 = v24 > v16 ? 0xffffffff : v24;
                        goto L_b19;
                    }
                    v25 = shl64(lshr64(v21, (uint8_t)v22), (uint8_t)v22);
                    if (v25 != 0) {
                        v26 = v20;
                        v27 = (v26 << 6) - (uint32_t)clz64(-v25 & v25) + 63;
                        v9 = v27 > v16 ? 0xffffffff : v27;
                        goto L_b19;
                    }
                    v28 = v20;
                } else {
                    v28 = v20;
                }
                for (;;) {
                    if (v18 == v28) {
                        v9 = 0xffffffff;
                        break;
                    }
                    v29 = *(uint64_u *)(local_118 + (v28 << 3) + 80);
                    v28 = v28 + 1;
                    if (v29 != 0) {
                        v30 = v28;
                        v31 = (v30 << 6) - (uint32_t)clz64(-v29 & v29) + 63;
                        v9 = v31 > v16 ? 0xffffffff : v31;
                        break;
                    }
                }
            }
        L_b19:
            *(uint32_u *)&local_e0[40] = v9;
            if ((uint8_t)sub_144eb1010(local_e0, v9) != 0) break;
            if ((uint8_t)sub_144eb1250(v8, v9) == 0) break;
        }
        if (v9 == -1) break;
    }
    return *(uint32_u *)v6 != 0;
}

void sub_140545750(struct s_1437e7fc0_0 *a1, struct s_1452fbec0_1 *a2, uint32_t a3, void *a4)
{
    uint8_t local_30[12];
    uint32_t local_24;

    *(uint64_u *)&local_30[4] = 0x100000001;
    local_24 = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)local_30 = *(uint32_u *)a4;
    sub_1437e7fc0(a1, a2, &local_24, 1, local_30);
    return;
}

int32_t sub_1405457d0(uint32_t a1, uint32_t a2, uint32_t a3, struct s_140545cc0_0 *a4)
{
    void *v1;
    struct s_1405457d0_33 *v2, *v5;
    uint64_t v3;
    struct s_1405457d0_32 *v4;
    uint8_t local_38[20];

    v1 = (void *)sub_1450e1520(a1);
    if (v1 == NULL) {
        v2 = (struct s_1405457d0_33 *)__clobbered_rcx;
        v3 = (uint64_t)v1;
    } else {
        v4 = (struct s_1405457d0_32 *)sub_140216ca0(v1 + 88, a2, a3);
        if (a3 != 1) {
            v2 = (struct s_1405457d0_33 *)v4->f0x8_64;
        } else {
            v2 = (struct s_1405457d0_33 *)v4->f0x0_64;
            if ((uint64_t)v2 != v4->f0x8_64) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(((uint64_t)v4 & 0xffffffffffffff00) | 1));
            }
        }
        v5 = v2 != NULL ? v2 : (struct s_1405457d0_33 *)&g_14ab6c9c8;
        *(uint128_t *)local_38 = *(uint128_u *)v5;
        *(uint32_u *)&local_38[16] = v5->f0x10_32;
        v3 = sub_140545cc0(a4, local_38);
        v2 = (struct s_1405457d0_33 *)__clobbered_rcx;
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v3);
}

uint64_t sub_140545860(struct s_140545860_0 *a1, struct s_140545860_1 *a2)
{
    uint32_t v1;

    v1 = (a2->f0xc_32 & 0x2000) | (a1->f0x3c_32 & 0x20000000);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
}

int32_t sub_140545880(struct s_140545880_0 *a1, struct s_140545880_1 *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;
    struct s_140545880_36 *v4;
    struct s_140545880_37 *v5;
    struct s_140545880_38 *v6;
    struct s_140545880_34 *v7;
    struct s_140545880_35 *v8;
    uint32_t local_24;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_24 = 0xffffffff;
    if ((uint8_t)sub_140545a20(a2, a3, &local_24) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140545aa0(a1, a2) != 0) {
        return 0;
    }
    v1 = sub_1405459e0(a2, a3);
    v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = a2->f0x34_32;
    if (__builtin_expect(!!((v3 & 2) != 0 || (a2->f0x3c_8 & 2) != 0), 0)) {
        v4 = (struct s_140545880_36 *)sub_144da10f0(a1->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_140545880_37 *)sub_145203960(v4->f0x650_64, v4->f0x660_64, 13, 1);
            if (v5 != NULL) {
                v6 = (struct s_140545880_38 *)sub_141778eb0(v5->f0x158_64, v5->f0x3a4_32);
                if (__builtin_expect(!!(v6 != NULL && (v6->f0x132_8 & 2) != 0), 0)) {
                    return 0;
                }
            }
        }
    }
    if ((v3 & 8) == 0 && (a2->f0x3c_8 & 8) == 0) {
        return v2;
    }
    v7 = (struct s_140545880_34 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
    if (v7 == NULL) {
        return v2;
    }
    v8 = (struct s_140545880_35 *)sub_145440e00(v7->f0x1e0_64, v7->f0x3f0_64);
    if (v8 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_1452fecb0(v8->f0x48_32, 52) == 0) {
        if ((v8->f0x43_8 & 2) == 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_1405459e0(void *a1, void *a2)
{
    uint8_t local_1c[4];

    sub_1452f77e0(local_1c, 1);
    return sub_140545a20(a1, a2, local_1c);
}

int8_t sub_140545a20(void *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t local_24;
    uint64_t local_20;

    if (__builtin_expect(!!(*(uint64_u *)a1 == 0), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        local_24 = *(uint32_u *)a3;
        sub_1452f75e0(*(uint64_u *)a2, &local_20, &local_24);
        v2 = sub_14156cc80(*(uint64_u *)a1);
        v1 = (local_20 >> (v2 & 0x3f)) & 1;
    }
    return v1;
}

int32_t sub_140545aa0(struct s_140545aa0_0 *a1, struct s_140545aa0_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v2, v5, v6, v9;
    uint64_t v3;
    struct s_140545aa0_33 *v4;
    void *v7, *v8, *v12;
    struct s_140545aa0_34 *v10;
    struct s_140a96670_0 *v11;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[48];
    uint8_t local_60[48];

    v1 = a2->f0x8_32;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        return v2;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return v2;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        return v2;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return v2;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return v2;
    }
    v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
    if ((uint8_t)sub_145044930(*(uint8_t *)(v8 + 48), *(uint32_u *)(v8 + 156)) != 0) {
        return v2;
    }
    if ((a2->f0x34_8 & 8) == 0 || a1->f0x30_8 != 3) {
        return 0;
    }
    v9 = a1->f0x9c_32;
    v10 = (struct s_140545aa0_34 *)sub_140558120(v9, 0);
    if (v10 != NULL) {
        v11 = (struct s_140a96670_0 *)sub_1458e3060(v10->f0x138_64, v10->f0x140_16, v8);
        if (v11 != NULL) goto L_b14;
    }
    v10 = (struct s_140545aa0_34 *)sub_140558120(v9, 1);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_140a96670_0 *)sub_1458e3060(v10->f0x138_64, v10->f0x140_16, v8);
    if (v11 == NULL) {
        return 0;
    }
L_b14:
    sub_144f3ef00(local_90, a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_94 = 0xffffffff;
    sub_140a96670(v11, &local_98);
    sub_140545750(local_90, local_60, local_98, &local_94);
    v12 = (void *)sub_144f3f090(local_60);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_9c = 0xffffffff;
    if ((uint8_t)sub_140545a20(a2, v12, &local_9c) != 0) {
        if ((int8_t)v10->f0x519_8 >= 0) {
            return 0;
        }
        sub_140a96670(v11, &local_a0);
        if ((uint8_t)sub_141347610(local_a0) != 0) {
            return 0;
        }
    }
    return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
}

void *sub_140545cc0(struct s_140545cc0_0 *a1, struct s_140545cc0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v4, v6, v7;
    uint8_t v3;
    uint32_t v5, v8;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = (v2 == 0) | (v1 == 0);
    if (v3 == 1) {
        if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
            return (void *)(uint64_t)0;
        }
    }
    v4 = sub_140545db0(a1->f0xbc_32, a1->f0xc0_64, a2);
    v5 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return (void *)(uint64_t)v5;
    }
    if ((a1->f0x160_8 & 1) != 0) {
        return (void *)(uint64_t)0;
    }
    v6 = a1->f0x0_64;
    if (v6 != 0) {
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            if (((v6 ^ v1) | (v7 ^ v2)) != 0) goto L_b8;
            return (void *)(uint64_t)v5;
        }
    }
    if (__builtin_expect(!!((v3 & (uint8_t)sub_144fc2ca0(a1->f0x10_32)) == 1), 0)) {
        if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
            return (void *)(uint64_t)v5;
        }
    }
L_b8:
    v8 = a1->f0x10_32;
    if ((uint8_t)sub_144fc2ca0(v8) == 0 && v8 == a2->f0x10_32) {
        return (void *)(uint64_t)v5;
    }
    return sub_140545e30(a1->f0x1c_32, a1->f0x20_64, a2);
}
