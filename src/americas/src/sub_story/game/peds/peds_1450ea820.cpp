#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ea820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14044f330.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/network/network_1452e9f30.h"

void sub_1450ea820(struct s_1450ea820_0 *a1)
{
    uint64_t v1, v8, v11, v13, v17;
    void *v2;
    uint32_t v3, v4, v9, v14, v15;
    uint8_t v5, v10, v12;
    uint128_t v6, v7;
    int32_t v16;
    uint32_t local_34;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_145119050(v1) == 0), 1)) {
        return;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_145119080(((struct s_145119080_0 *)(v2))) != 0) {
        VCALL(&a1->f0xb10_64, 5)(((char *)((void *)a1)) + 2832);
        VCALL(&a1->f0xbf0_64, 5)(((char *)((void *)a1)) + 3056); return;
    }
    v3 = a1->f0x14_32;
    v4 = v3 & 1;
    if (v4 != 0) {
        a1->f0x14_32 = v3 & 0xfffffffe;
        if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
            ((fn_t)a1->f0x38_64)(((char *)((void *)a1)) + 32, 32);
        }
    }
    if (__builtin_expect(!!((a1->f0x11_8 & 1) != 0), 0)) {
        v5 = *(uint8_t *)(((char *)(v2)) + 48);
        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v5, *(uint32_u *)(((char *)(v2)) + 156), &local_34) == 0), 0)) {
            v6 = 0;
        } else {
            v6 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v5 << 3)) + 8) + ((uint64_t)local_34 << 4));
        }
        v7 = v_fmul32x4(v6, v6);
        v8 = ((uint64_t)v4 & 0xffffffffffffff00) | ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= 400.0f) | (uint8_t)v3);
    } else {
        v8 = v4;
    }
    v9 = *(uint32_u *)(((char *)(v2)) + 156);
    if ((uint8_t)(*(uint8_t *)(((char *)(v2)) + 250) - 12) < 3) {
        v10 = 0;
    } else {
        v10 = (*(uint8_t *)(((char *)(sub_144da0df0(v9))) + 40) & 4) == 0;
    }
    v11 = ((uint64_t)(sub_144eb3640(v9)));
    if (v11 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1452e9f30(((void *)(v11 + 0x3d9a))) != 0), 0)) {
            v12 = (v10 | (uint8_t)v8) & 1;
        } else {
            v13 = sub_1452e9f30(((void *)(v11 + 0x3d8c)));
            if (((v10 | (uint8_t)v8) & 1) == 0) goto L_1450ea8a9;
            v12 = v13;
        }
        if (v12 != 0) {
            if (a1->f0xcc0_8 != 1) {
                sub_1450eaab0(((struct s_1450eaab0_0 *)(((char *)((void *)a1)) + 3056))); return;
            }
            if (__builtin_expect(!!(a1->f0xcc1_8 != 0), 0)) {
                v14 = *(uint32_u *)&g_14abbef40;
                a1->f0xcb8_32 = v14;
                a1->f0xcc1_8 = 0;
                v15 = v14;
                v16 = v14;
            } else {
                v15 = a1->f0xcb8_32;
                v16 = *(uint32_u *)&g_14abbef40;
            }
            if ((int32_t)(v15 + a1->f0xcbc_32) > v16) {
                sub_1450eaab0(((struct s_1450eaab0_0 *)(((char *)((void *)a1)) + 3056))); return;
            }
            a1->f0xcb8_32 = v16;
            a1->f0xcbc_32 = 300;
            a1->f0xcc0_8 = 1;
            VCALL(&a1->f0xb10_64, 4)(((char *)((void *)a1)) + 2832, v2, (uint32_t)((v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1)));
            sub_1450eaab0(((struct s_1450eaab0_0 *)(((char *)((void *)a1)) + 3056))); return;
        }
    }
L_1450ea8a9:
    v17 = *(uint64_u *)(a1->f0xb10_64 + 40);
    if (__builtin_expect(!!(v17 != (uint64_t)class_14634d3f0__vf5), 0)) {
        ((fn_t)v17)(((char *)((void *)a1)) + 2832, class_14634d3f0__vf5);
        sub_1450eaab0(((struct s_1450eaab0_0 *)(((char *)((void *)a1)) + 3056))); return;
    }
    ((uint64_t (*)(FD_ANYARGS))class_14634d3f0__vf5)((struct class_14634d3f0 *)&a1->f0xb10_64, 112);
    sub_1450eaab0(((struct s_1450eaab0_0 *)(((char *)((void *)a1)) + 3056))); return;
}

uint64_t class_14634d3f0__vf5(struct class_14634d3f0 *self)
{
    sub_1450eaba0(self);
    sub_1450eaaa0(self);
    return ((struct class_146354540 *)((struct class_146354540 *)self))->vf5();
}

void sub_1450eaaa0(struct class_14634d3f0 *a1)
{
    a1->f0xb8_32 = 0;
    return;
}

void sub_1450eaab0(struct s_1450eaab0_0 *a1)
{
    uint64_t v1;

    if (a1->f0xa4_8 == 0) {
        v1 = *(uint64_u *)(a1->f0x0_64 + 40);
        if (__builtin_expect(!!(v1 != (uint64_t)sub_1450eaaf0), 0)) {
            ((fn_t)v1)(a1);
        } else {
            sub_1450eaaf0(a1);
        }
    }
    a1->f0xa4_8 = 0;
    return;
}

uint64_t sub_1450eaaf0(struct s_1450eaaf0_0 *a1)
{
    a1->f0xa4_8 = 0;
    a1->f0xa0_32 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
    return ((struct class_146354540 *)((struct class_146354540 *)a1))->vf5();
}

uint64_t class_146354540::vf5()
{
    uint64_t v1;

    v1 = (uint64_t)this->vt->vf3;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_140004810), 0)) {
        if (v1 != (uint64_t)sub_140004870) {
            v1 = ((fn_t)v1)(this, sub_140004870);
            if ((uint8_t)v1 == 0) goto L_b1;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e44498)));
        this->f0x68_32 = 0;
        this->f0x80_32 = 0x7f7fffff;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44498)))));
    }
L_b1:
    this->f0x68_32 = 0;
    this->f0x80_32 = 0x7f7fffff;
    return v1;
}

void sub_1450eaba0(struct class_14634d3f0 *a1)
{
    int32_t v1, v4, v6;
    uint32_t v2, v5, v8;
    uint64_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c28018)));
    v1 = *(uint32_u *)&g_14983c390;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c28018))); return;
    }
    v2 = v1 - 1;
    v3 = *(uint32_u *)&g_14983c38c + 1;
    v4 = 1;
    v5 = v2;
    for (;;) {
        if (*(uint64_u *)(g_14983c188 + ((int64_t)(int32_t)((uint32_t)v3 - (((int32_t)v3 > -1 ? (uint32_t)v3 : (uint32_t)(v3 + 63)) & 0xffffffc0)) << 3)) == (uint64_t)a1) break;
        if (v5 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c28018))); return;
        }
        v3 = (uint32_t)v3 + 1;
        v4 = v4 + 1;
        v5 = v5 - 1;
    }
    if (v4 < v1) {
        do {
            v6 = v3 + 1;
            v7 = *(uint64_u *)(g_14983c188 + ((int64_t)(int32_t)(v3 + -((v6 > -1 ? (uint32_t)v6 : (uint32_t)(v3 + 64)) & 0xffffffc0) + 1) << 3));
            *(uint64_u *)(g_14983c188 + ((int64_t)(int32_t)((uint32_t)v3 - (((int32_t)v3 > -1 ? (uint32_t)v3 : (uint32_t)(v3 + 63)) & 0xffffffc0)) << 3)) = v7;
            v3 = (uint32_t)v6;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    *(uint32_u *)&g_14983c390 = v2;
    v8 = *(uint32_u *)&g_14983c388;
    *(uint32_u *)&g_14983c388 = v8 != 0 ? v8 - 1 : 63;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c28018))); return;
}
