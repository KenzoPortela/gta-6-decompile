#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a98a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/peds/peds_140de6b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/peds/peds_141089da0.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/stats/stats_1418b76b0.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/network/network_141a991f0.h"
#include "americas/src/sub_story/game/network/network_141a992b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee00f0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_141a98a00(struct s_141a98a00_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v4, *v6, *v9, *v10, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v24,
        *v25, *v27, *v28, *v29, *v33;
    uint32_t v5, v7, v8, v21;
    uint64_t v11, v22, v23, v26, v31, v32;
    uint16_t v30;

    if (a1->f0x1729_8 != 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 5736;
    v2 = ((char *)((void *)a1)) + (uint64_t)a2 * 1392;
    v3 = ((char *)(v2)) + 80;
    sub_141a98e30(((struct s_141a98e60_0 *)(v1)));
    *(uint8_t *)(((char *)(v2)) + 1440) = 0;
    sub_141a99000(((struct s_141a99000_0 *)(a1)), a2);
    v4 = ((char *)(v2)) + 1428;
    v5 = *(uint32_u *)v4;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = *(ptr_u *)(((char *)(v2)) + 1432);
        v7 = v5;
        for (;;) {
            if (*(uint32_u *)v6 != 0x1ffff) {
                *(uint32_u *)v6 = 0x1ffff;
                v8 = *(uint32_u *)v4 - 1;
                *(uint32_u *)v4 = v8;
                v7 = v8;
            }
            v6 = ((char *)(v6)) + 8;
            if (v7 == 0) break;
        }
    }
    v9 = ((char *)(v2)) + 1424;
    if (__builtin_expect(!!(*(uint32_u *)v9 != 0), 0)) {
        v10 = ((char *)(v2)) + 1432;
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint64_u *)v10 = 0;
        *(uint32_u *)v9 = 0;
    }
    sub_141a98f70(((struct s_141a98f70_0 *)(v3)));
    v12 = ((char *)(v2)) + 296;
    if (*(uint8_t *)v12 != 0) {
        *(uint8_t *)v12 = 0;
    }
    v13 = ((char *)(v2)) + 248;
    if (*(uint8_t *)v13 != 0) {
        *(uint8_t *)v13 = 0;
    }
    v14 = ((char *)(v2)) + 272;
    if (__builtin_expect(!!(*(uint8_t *)v14 != 0), 0)) {
        *(uint8_t *)v14 = 0;
    }
    *(uint64_u *)(((char *)(v2)) + 1308) = 0;
    v15 = ((char *)(v2)) + 152;
    if (*(uint32_u *)v15 != 0) {
        *(uint32_u *)v15 = 0;
    }
    v16 = ((char *)(v2)) + 200;
    if (*(uint32_u *)v16 != 0) {
        *(uint32_u *)v16 = 0;
    }
    v17 = ((char *)(v2)) + 176;
    if (*(uint32_u *)v17 != 0) {
        *(uint32_u *)v17 = 0;
    }
    *(uint32_u *)(((char *)(v2)) + 1360) = 0;
    *(uint128_t *)(((char *)(v2)) + 1168) = 0;
    *(uint8_t *)(((char *)(v2)) + 1443) = 0;
    *(uint32_u *)(((char *)(v2)) + 1420) = 0;
    v18 = ((char *)(v2)) + 1376;
    v19 = *(ptr_u *)v18;
    v20 = ((char *)(v2)) + 1372;
    v21 = *(uint32_u *)v20;
    if (v21 != 0) {
        v22 = (uint64_t)v21 << 6;
        v23 = 0;
        do {
            v24 = ((char *)(v19)) + v23;
            *(uint32_u *)(((char *)(v24)) + 44) = 0;
            v25 = ((char *)(v24)) + 48;
            v26 = *(uint64_u *)v25;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            *(uint32_u *)(((char *)(v24)) + 40) = 0;
            *(uint64_u *)v25 = 0;
            v23 = v23 + 64;
        } while (v22 != v23);
        v19 = *(ptr_u *)v18;
    }
    *(uint32_u *)v20 = 0;
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    *(uint64_u *)v18 = 0;
    *(uint32_u *)(((char *)(v2)) + 1368) = 0;
    sub_141a992b0(((struct s_141657f70_0 *)(v3)));
    sub_141a98f20(((struct s_141503a60_0 *)(v3)));
    sub_141a99150(v3);
    *(uint16_u *)(((char *)(v2)) + 1446) = 0;
    *(uint8_t *)(((char *)(v2)) + 1456) = 0;
    *(uint32_u *)(((char *)(v2)) + 1304) = 0;
    *(uint32_u *)(((char *)(v2)) + 1416) = 0;
    *(uint128_u *)(((char *)(v2)) + 1400) = 0;
    *(uint32_u *)(((char *)(v2)) + 1449) = 0;
    *(uint16_u *)(((char *)(v2)) + 1453) = 0;
    sub_141a991f0(((struct s_141503a60_0 *)(v3)));
    v27 = ((char *)(v2)) + 1248;
    v28 = *(ptr_u *)v27;
    v29 = ((char *)(v2)) + 1256;
    v30 = *(uint16_u *)v29;
    if (v30 != 0) {
        v31 = (uint32_t)v30 << 3;
        v32 = 0;
        do {
            v33 = *(ptr_u *)(((char *)(v28)) + v32);
            if (v33 != NULL) {
                VCALL(v33, 0)(v33, 1);
            }
            v32 = v32 + 8;
        } while (v31 != v32);
        v28 = *(ptr_u *)v27;
    }
    if (v28 != NULL) {
        sub_144d9c130(((uint64_t)(v28)));
    }
    *(uint64_u *)v27 = 0;
    *(uint32_u *)v29 = 0;
    return;
}

struct class_14636f820 *class_14636f820::deleting_dtor(uint32_t a2)
{
    ((struct class_14636b4e0 *)((struct class_14636b4e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_14636b4e0::dtor()
{
    uint32_t v1;
    struct s_141397680_0 *v2;
    uint8_t local_68[62];

    this->vt = ((struct class_14636b4e0_vtbl *)((void *)&g_14636b4e0));
    v1 = this->f0x18_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_141397680_0 *)sub_144f1f810(v1);
        if (v2 != NULL) {
            sub_1411538f0(((struct s_141153750_0 *)(local_68)));
            sub_141a0ea40(((struct s_141153750_0 *)(local_68)), v2);
            *(uint32_u *)&local_68[56] = 0x8000;
            *(uint8_t *)&local_68[53] = 1;
            *(uint8_t *)&local_68[61] = 0;
            sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_68)));
            sub_1413975b0(v2);
            sub_141153750(((struct s_141153750_0 *)(local_68)));
        }
    }
    ((struct class_14636a0d0 *)((struct class_14636a0d0 *)this))->dtor();
    return;
}

void class_14636a0d0::dtor()
{
    void *v1;

    this->vt = ((struct class_14636a0d0_vtbl *)((void *)&g_14636a0d0));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

struct class_14636fe50 *class_14636fe50::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14636fe50_vtbl *)((void *)&g_1466e5550));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void sub_141a98e30(struct s_141a98e60_0 *a1)
{
    sub_141a98e60(a1);
    sub_141a98e90(((struct s_141a98e90_0 *)(a1)));
    sub_141a99090(((struct s_141a99090_0 *)(a1)));
    sub_141089da0(((struct s_141089da0_0 *)(((char *)((void *)a1)) + 8))); return;
}

void sub_141a98e60(struct s_141a98e60_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x58_8 == 1), 0)) {
        sub_143c97bb0(a1, 358);
        a1->f0x58_8 = 0;
    }
    a1->f0x2c_32 = 0;
    return;
}

void sub_141a98e90(struct s_141a98e90_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x59_8 == 1), 0)) {
        sub_143c97bb0(a1, 99);
        a1->f0x59_8 = 0;
    }
    a1->f0x3c_32 = 0;
    return;
}

struct class_1466e5520 *class_1466e5520::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1466e5520_vtbl *)((void *)&g_1466e5550));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void sub_141a98f20(struct s_141a98f20_0 *a1)
{
    uint64_t v1;
    struct s_140dfcea0_0 *v2;

    if (__builtin_expect(!!(a1->f0x552_8 != 1), 1)) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x30_64 + 8) & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_140dfcea0_0 *)sub_144fdf400(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            sub_140dfce50(v2, 3);
        }
    }
    a1->f0x552_8 = 0;
    return;
}

void sub_141a98f70(struct s_141a98f70_0 *a1)
{
    void *v1, *v5;
    uint16_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x4a0_64;
    v2 = a1->f0x4a8_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x4a0_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x4a0_64 = 0;
    a1->f0x4a8_32 = 0;
    return;
}

uint64_t sub_141a99000(struct s_141a99000_0 *a1, uint64_t a2)
{
    struct s_1452dfd90_0 *v1;
    uint64_t v2;
    void *v3;

    if (__builtin_expect(!!(a1->f0x16c8_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x16c8_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 5832);
        }
        a1->f0x16c8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        a2 = (uint32_t)a2;
    }
    v2 = (uint64_t)(uint32_t)a2 * 1392;
    v3 = ((char *)((void *)a1)) + v2;
    *(uint8_t *)(((char *)(v3)) + 1443) = 0;
    *(uint128_t *)(((char *)(v3)) + 1168) = 0;
    *(uint128_t *)(((char *)(v3)) + 1344) = 0;
    return v2;
}

void sub_141a99090(struct s_141a99090_0 *a1)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v3, v5, v8;
    struct s_1436d7260_0 *v7;

    if (__builtin_expect(!!(a1->f0x5b_8 == 1), 0)) {
        sub_143c97bb0(a1, 301);
        a1->f0x5b_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x5a_8 == 1), 0)) {
        sub_143c97bb0(a1, 291);
        a1->f0x5a_8 = 0;
    }
    v1 = a1->f0x4c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x4c_32 = 0;
        return;
    }
    v2 = 68;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = a1->f0x50_64 + v2;
        v6 = *(uint32_u *)(v5 - 36);
        if (sub_144dd0bd0(v6) != 0) {
            v7 = ((struct s_142ee00f0_0 *)(*(ptr_u *)&g_14a9b3e18));
            v8 = sub_144dd0bd0(v6);
            sub_1436d7260(v7, *(uint32_u *)v5, v8);
            v4 = a1->f0x4c_32;
        }
        v3 = v3 + 1;
        v2 = v2 + 80;
        if (v3 >= v4) break;
    }
    a1->f0x4c_32 = 0;
    return;
}

uint64_t sub_141a99150(void *a1)
{
    uint64_t v1, v5, v10;
    void *v2, *v3, *v9;
    uint32_t v4, v7, v8;
    struct s_141a99150_32 *v6;

    v1 = 0;
    for (;;) {
        v2 = ((char *)(a1)) + v1;
        v3 = ((char *)(v2)) + 344;
        v4 = *(uint32_u *)v3;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
            v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 != NULL) {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8) && v6->f0x0_64 != 0) {
                    *(uint32_u *)v3 = 0x1ffff;
                }
            }
        }
        v9 = ((char *)(v2)) + 368;
        if (__builtin_expect(!!(*(uint32_u *)v9 != 0), 0)) {
            *(uint32_u *)v9 = 0;
        }
        v10 = v1 + 96;
        if (v1 != 672) {
            v1 = v10;
        } else {
            break;
        }
    }
    return v10;
}
