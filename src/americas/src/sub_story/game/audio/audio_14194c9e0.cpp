#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14194c9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_143617f00.h"
#include "americas/src/sub_story/game/network/network_1437d7900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1450e0b50.h"
#include "americas/src/sub_story/game/peds/peds_1450e0be0.h"
#include "americas/src/sub_story/game/streaming/streaming_145265e00.h"
#include "americas/src/sub_story/game/peds/peds_145298fc0.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e10.h"

void sub_14194c9e0(struct s_14194c9e0_0 *a1)
{
    uint128_t xmm6;
    struct s_1452d2330_0 *v1;
    uint32_t v2, v5, v8, v14;
    uint64_t v3, v6, v9, v10, v16, v17;
    struct s_1452d2330_0 *v4;
    struct s_1452d2330_0 *v7;
    struct s_14194c9e0_32 *v11;
    struct s_14194c9e0_33 *v12;
    void *v13, *v19, *v21, *v23;
    int32_t v15;
    int64_t v18;
    struct s_14194c9e0_34 *v20;
    struct s_14194c9e0_35 *v22;
    uint64_t local_1e0;
    uint8_t local_1d8[32];
    uint8_t local_1b8[88];
    uint8_t local_160[258];

    v1 = (struct s_1452d2330_0 *)a1->f0x60_64;
    v2 = a1->f0x5c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1452d2330(v1);
            v1 = ((struct s_1452d2330_0 *)(((char *)((void *)v1)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1452d2330_0 *)a1->f0x60_64;
    }
    a1->f0x5c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x60_64 = 0;
    a1->f0x58_32 = 0;
    v4 = (struct s_1452d2330_0 *)a1->f0x70_64;
    v5 = a1->f0x6c_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        do {
            sub_1452d2330(v4);
            v4 = ((struct s_1452d2330_0 *)(((char *)((void *)v4)) + 24));
            v6 = v6 - 24;
        } while (v6 != 0);
        v4 = (struct s_1452d2330_0 *)a1->f0x70_64;
    }
    a1->f0x6c_32 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x70_64 = 0;
    a1->f0x68_32 = 0;
    v7 = (struct s_1452d2330_0 *)a1->f0x80_64;
    v8 = a1->f0x7c_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        do {
            sub_1452d2330(v7);
            v7 = ((struct s_1452d2330_0 *)(((char *)((void *)v7)) + 24));
            v9 = v9 - 24;
        } while (v9 != 0);
        v7 = (struct s_1452d2330_0 *)a1->f0x80_64;
    }
    a1->f0x7c_32 = 0;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0x80_64 = 0;
    a1->f0x78_32 = 0;
    v10 = a1->f0x8_64;
    v11 = (struct s_14194c9e0_32 *)sub_145265e00(v10);
    v12 = ((struct s_14079f860_32 *)(*(ptr_u *)&g_14a952388));
    v13 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v12->f0x80_64)), v12->f0x88_16, 0x1a10b2a1);
    if (v11 == NULL || v13 == NULL) {
        sub_14015b5a0(((struct s_14015b5a0_0 *)(a1))); return;
    }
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
    ((struct class_146300e48 *)((struct class_146300e48 *)local_1d8))->ctor_31(0, (uint64_t)(161));
    sub_144ed0130(((struct s_14002eb40_45 *)(local_160)), local_1d8);
    ((struct class_146484690 *)((struct class_146484690 *)local_1b8))->ctor();
    sub_1450e0be0(((struct s_1400763f0_34 *)(local_160)), local_1b8);
    sub_14079f760(v10, ((struct s_140126df0_0 *)(local_160)));
    sub_144ed0120(local_160, 1, sub_144e58940(v11->f0x9c_32));
    sub_14194cda0(v13, ((uint64_t)(local_160)), ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 144)));
    v14 = a1->f0x4c_32;
    if (__builtin_expect(!!(v14 == 0), 1)) {
        ((struct class_146484690 *)((struct class_146484690 *)local_1b8))->dtor();
        return;
    }
    v15 = v14 - 1;
    local_1e0 = (uint64_t)&a1->f0x78_32;
    if (v15 >= 0) {
        v16 = (uint64_t)(uint32_t)v15 * 44;
        v17 = 0xffffffffffffffd4 - v16;
        v18 = (uint64_t)(uint32_t)v15 + 1;
        for (;;) {
            v19 = (void *)(a1->f0x50_64 + v16);
            if ((uint8_t)sub_143617f00(*(uint32_u *)(((char *)(v19)) + 4), *(uint32_u *)(((char *)(v19)) + 16)) == 0) {
                memmove(v19, ((char *)(v19)) + 44, (uint64_t)a1->f0x4c_32 * 44 + v17);
                a1->f0x4c_32 = a1->f0x4c_32 - 1;
            } else {
                *(uint128_u *)(((char *)(v19)) + 20) = v_eq32x4(xmm6, xmm6);
                *(uint64_u *)(((char *)(v19)) + 36) = 0xffffffffffffffff;
            }
            if (v18 > 1) {
                v16 = v16 - 44;
                v17 = v17 + 44;
                v18 = v18 - 1;
            } else {
                break;
            }
        }
    }
    VCALL(v13, 14)(v13, local_160, ((char *)((void *)a1)) + 88, 0xb0fb371a);
    v20 = ((struct s_14079f860_32 *)(*(ptr_u *)&g_14a952388));
    v21 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v20->f0x80_64)), v20->f0x88_16, 0x62ed4771);
    VCALL(v21, 14)(v21, local_160, ((char *)((void *)a1)) + 104, 0xe78e4766);
    v22 = ((struct s_14079f860_32 *)(*(ptr_u *)&g_14a952388));
    v23 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v22->f0x80_64)), v22->f0x88_16, 0x563e2095);
    VCALL(v23, 14)(v23, local_160, local_1e0, 0xe78e4766);
    ((struct class_146484690 *)((struct class_146484690 *)local_1b8))->dtor();
    return;
}

void sub_14194cda0(void *a1, uint64_t a2, struct s_14194cda0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v16;
    uint64_t v3, v8, v9, v10;
    void *v4;
    struct s_1437dc080_0 *v5, *v11;
    struct s_14194cea0_0 *v6;
    struct s_14194cda0_32 *v7;
    uint32_t v12, v14, v15;
    struct s_14194cda0_33 *v13;

    v1 = a3->f0x4_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint32_t)v1;
    v3 = ~(uint64_t)(uint32_t)v1 << 4;
    for (;;) {
        v4 = (void *)a3->f0x8_64;
        v5 = ((struct s_1437dc080_0 *)(((char *)(v4)) + (v2 << 4)));
        v6 = ((struct s_1403c72a0_45 *)(*(ptr_u *)v5));
        if (v6 != NULL) {
            v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)((void *)v5)) + 8)));
            if (__builtin_expect(!!(v7 == NULL || v7->f0x8_32 != 1), 1)) {
                sub_14194cea0(v6, a1, a2);
                goto L_b6;
            }
        }
        v8 = a3->f0x4_32;
        v9 = v8 << 4;
        if (__builtin_expect(!!((uint64_t)v5 + 16 != (uint64_t)v4 + v9), 1)) {
            v10 = v9 + v3;
            do {
                v11 = ((struct s_1437dc080_0 *)(((char *)((void *)v5)) + 16));
                sub_1437dc080(v5, v11);
                v5 = v11;
                v10 = v10 - 16;
            } while (v10 != 0);
            v8 = a3->f0x4_32;
            v4 = (void *)a3->f0x8_64;
        }
        v12 = (uint32_t)v8 - 1;
        a3->f0x4_32 = v12;
        v13 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v12 << 4) + 8)));
        if (v13 != NULL) {
            v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v13, 1)(v13, v4);
                v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                if (v15 == 1) {
                    VCALL(v13, 2)(v13);
                }
            }
        }
    L_b6:
        v16 = v2 - 1;
        v3 = v3 + 16;
        if (v2 < 1) break;
        v2 = v16;
    }
    return;
}

void sub_14194cea0(struct s_14194cea0_0 *a1, void *a2, uint64_t a3)
{
    if (a1->f0x14_8 == 0) {
        VCALL(a2, 14)(a2, a3, a1, a1->f0x10_32);
        a1->f0x14_8 = 1;
    }
    return;
}
