#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_140209f60.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c66920.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2320.h"
#include "americas/src/sub_story/game/audio/audio_142428f30.h"
#include "americas/src/sub_story/game/scene/scene_1441205e0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_140cb1e00(struct s_140cb1e00_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v5, *v9;
    struct s_140cb1e00_32 *v3;
    uint32_t v4, v7;
    struct s_140cb1e00_33 *v6;
    struct s_144e665b0_0 *v8;
    uint32_t local_2c;

    v1 = (void *)a1 + (uint64_t)(uint8_t)a2 * 112;
    v2 = v1 + 312;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v4 = 0xffffffff;
    } else {
        v4 = v3->f0x84_32;
    }
    v5 = v1 + 320;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        if (v4 == v6->f0x1c_32) goto L_b5;
        sub_1408925f0(v5);
    }
    sub_144e65ca0(&local_2c, v4);
    if (__builtin_expect(!!(v4 != -1), 0)) {
        v7 = local_2c;
        v8 = (struct s_144e665b0_0 *)sub_140cb22a0(v7);
        *(uint64_u *)v5 = sub_144e665b0(v8 != NULL ? (uint64_t)v8 : (uint64_t)&g_149e581c0, v7, 0xffffffff, 1, 0);
    }
    v3 = *(ptr_u *)v2;
L_b5:
    if (v3 != NULL) {
        v9 = (void *)class_1462e68f0__vf44((struct class_1462e68f0 *)sub_144da3240(a1->f0x40_64));
        sub_140cb1f20(v2, sub_144dd9c70(VCALL(v9, 44)(v9), 0x461e92af));
        sub_140cb2080(a1, a2, a1->f0x6c_32, a1->f0x68_32, 2, 2);
    }
    return;
}

void sub_140cb1f20(struct s_140cb1f20_0 *a1, struct s_140cb1fd0_0 *a2)
{
    uint32_t v1, v5, v7, v8;
    uint64_t v2, v3, v4;
    struct s_140cb1f20_32 *v6;

    if (a2 != NULL) {
        v1 = a1->f0x2c_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = (uint64_t)v1 << 2;
            v3 = 0;
            for (;;) {
                v4 = (uint64_t)a1 + v3 + 48;
                v5 = *(uint32_u *)v4;
                if (v5 != 0x1ffff) {
                    v6 = *(ptr_u *)&g_1499fc910;
                    v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                    if ((v7 ^ v5) <= 0x1ffff) {
                        v8 = v6->f0x30_32;
                        if ((v7 & v8) == v8 && v6->f0x0_64 != 0) {
                            ((void (*)(FD_ANYARGS))sub_140cb1fd0)(a2, v5,   &a2);
                        }
                    }
                }
                *(uint32_u *)v4 = 0x1ffff;
                v3 = v3 + 4;
                if (v2 == v3) break;
            }
        }
    }
    a1->f0x2c_32 = 0;
    a1->f0x20_32 = 0;
    a1->f0x18_16 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 255;
    return;
}

void sub_140cb1fd0(struct s_140cb1fd0_0 *a1, uint64_t a2)
{
    struct s_140cb1fd0_32 *v1;
    int32_t v2, v4, v5, v6, v9, v11, v12;
    struct s_140cb1fd0_33 *v3;
    struct s_140cb1fd0_1 *v7;
    uint64_t v8;
    int32_t v10;
    void *v13;

    v1 = (struct s_140cb1fd0_32 *)sub_142428fc0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_1499fc910;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        v6 = v2 ^ v5;
        if (__builtin_expect(!!(v6 > 0x1ffff), 0)) {
            v7 = NULL;
            a2 = v4;
            v8 = v6;
        } else {
            v9 = v3->f0x30_32;
            if (__builtin_expect(!!((v5 & v9) != v9), 0)) {
                v7 = NULL;
                a2 = v4;
                v8 = v9;
            } else {
                v7 = (struct s_140cb1fd0_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
                a2 = (uint64_t)v7;
                v8 = v9;
            }
        }
    } else {
        v7 = NULL;
        v8 = v2;
    }
    if ((v7->f0x1417_8 & 1) != 0 && v7->f0x141c_8 != 0) {
        return;
    }
    v10 = v1->f0x4_32;
    if (v10 < 1) {
        v11 = v10;
    } else {
        v12 = v10 - 1;
        v1->f0x4_32 = v12;
        v11 = v12;
    }
    if (v11 == 0) {
        v13 = (void *)a1->f0x40_64;
        if (VCALL(v13, 39)(v13, a2, v8)   != 0) {
            sub_14099ba20(v7, 0); return;
        }
    }
    return;
}

void sub_140cb2080(struct s_140cb2080_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t v1, v2, v6, v7, v8, v12, v14, v19;
    struct s_1451e3ff0_1 *v3;
    uint32_t v4, v9, v10, v11, v15, v20, v21, v22, v23, v24;
    int32_t v5;
    struct s_140cb2080_32 *v13;
    uint8_t v16, v17;
    void *v18;
    struct s_144121fd0_0 *v25;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[8];
    uint32_t local_50;
    uint32_t local_44;

    if (__builtin_expect(!!(a1->f0x12d_8 != 0), 0)) {
        return;
    }
    v1 = a2;
    v2 = v1 * 112;
    if (*(uint8_t *)((void *)a1 + v2 + 348) != 0) {
        return;
    }
    if ((a3 | a4) == 0) {
        return;
    }
    v3 = (struct s_1451e3ff0_1 *)a1->f0xf0_64;
    local_60 = (uint64_t)a1;
    local_68 = a3;
    local_64 = a4;
    v4 = *(uint32_u *)(g_1465ab4a0 + (v1 << 2));
    v5 = (uint32_t)sub_145352f90(v3);
    if (v5 < 1) {
        v6 = 0xffffffffffffffff;
    } else if (v3 == NULL) {
        v6 = 0xffffffffffffffff;
    } else {
        v7 = 0;
        v8 = (uint32_t)(v5 - 1);
        do {
            v9 = (uint32_t)(v7 + v8) >> 1;
            v10 = (uint32_t)sub_145352f70(v3, v9);
            if (v10 < v4) {
                v7 = v9 + 1;
            } else {
                if (v10 <= v4) {
                    sub_1451e3fc0(&local_44, v3, v9);
                    v6 = (uint64_t)local_44 | 0xffffffff00000000;
                    goto L_b13;
                }
                v8 = v9 - 1;
            }
        } while ((int32_t)v7 <= (int32_t)v8);
        v6 = 0xffffffffffffffff;
    }
L_b13:
    *(uint64_u *)local_58 = v6;
    sub_145213ee0(local_58, &local_50);
    v11 = local_50;
    v12 = sub_144dd3550(sub_144ddb100(0), v11, 168);
    v13 = (struct s_140cb2080_32 *)local_60;
    v14 = local_64;
    v15 = local_68;
    if (v12 == 0) {
        return;
    }
    v16 = a6;
    v17 = a5;
    v18 = (void *)v13 + v2;
    *(uint32_u *)local_58 = 0;
    if (v15 != 0) {
        v19 = v16 < 2 ? (uint32_t)v16 : 2;
        sub_144121cc0(v13->f0xf0_64, &local_50, local_68, v19, a2);
        v20 = local_50;
        v21 = local_68;
        v14 = local_64;
        v13 = (struct s_140cb2080_32 *)local_60;
        *(uint8_t *)(v18 + 337) = 1;
        *(uint32_u *)local_58 = v21;
        if (v20 != 0) {
            v22 = v20;
            v23 = v21;
            goto L_b18;
        }
    }
    v19 = v17 < 2 ? (uint32_t)v17 : 2;
    sub_144121e30(v13, &local_50, v14, v19, a2, local_58);
    v24 = local_50;
    *(uint8_t *)(v18 + 337) = 0;
    if (v24 != 0) {
        v22 = v24;
        v23 = *(uint32_u *)local_58;
        v13 = (struct s_140cb2080_32 *)local_60;
    L_b18:
        if ((uint8_t)sub_144121ef0(v13, v22, a2, v17, v16, v23) != 0) {
            v25 = (struct s_144121fd0_0 *)local_60;
            *(uint8_t *)(v18 + 336) = v19;
            sub_144121fd0(v25, v22, a2);
        }
    }
    if (__builtin_expect(!!(v16 == 1 && *(uint8_t *)(v18 + 337) == 1), 1)) {
        *(uint32_u *)(v18 + 328) = 0xb65f9c9b;
        *(uint8_t *)(v18 + 332) = 2;
    }
    return;
}

void *sub_140cb22a0(uint32_t a1)
{
    void *v1;

    if (__builtin_expect(!!((uint8_t)sub_140cb2320(*(uint64_u *)&g_149edde38, *(uint16_u *)&g_149edde40, a1) != 0), 0)) {
        v1 = (void *)&g_149edde30;
    } else if ((uint8_t)sub_140cb2320(*(uint64_u *)&g_149edde80, *(uint16_u *)&g_149edde88, a1) != 0) {
        v1 = (void *)&g_149edde78;
    } else {
        v1 = (uint8_t)sub_140cb2320(*(uint64_u *)&g_149eddec8, *(uint16_u *)&g_149edded0, a1) != 0 ? (void *)&g_149eddec0 : NULL;
    }
    return v1;
}
