#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414f2ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/peds/peds_142d45f00.h"
#include "americas/src/sub_story/game/peds/peds_1442b39e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14551f520.h"

void class_1465cf8b0::vf11()
{
    struct s_1414f2ad0_32 *v1, *v5, *v6, *v10;
    uint64_t v2, v14, v15;
    void *v3, *v7, *v13;
    struct class_1465d22b0 *v4;
    struct class_1465d0340 *v8;
    struct s_1414f2ad0_33 *v9;
    struct s_1414f2ad0_35 *v11;
    uint32_t v12;
    struct s_1414f2ad0_36 *v16;
    uint8_t local_69[1];
    uint8_t local_68[32];
    uint128_t local_48;

    v1 = (struct s_1414f2ad0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144db7a60(v1)));
    if (v2 == 0) {
        return;
    }
    *(ptr_u *)local_68 = local_69;
    *(ptr_u *)&local_68[16] = (void *)sub_140004380;
    *(ptr_u *)&local_68[8] = (void *)sub_14020fe20;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    v3 = (void *)VCALL(v1, 22)(v1, local_68, sub_140004380);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x9a6f79ed)   != 0) goto L_b6;
    }
    v4 = (struct class_1465d22b0 *)sub_144f97130(8);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = (struct s_1414f2ad0_32 *)this->f0x10_64;
        v4 = NULL;
    } else {
        v4->vt = ((struct class_1465d22b0_vtbl *)((void *)&g_1465d22b0));
        v5 = (struct s_1414f2ad0_32 *)this->f0x10_64;
    }
    sub_1414f2d20(((struct s_140133910_0 *)(v5)), v4);
L_b6:
    v6 = (struct s_1414f2ad0_32 *)this->f0x10_64;
    *(ptr_u *)local_68 = local_69;
    *(ptr_u *)&local_68[8] = (void *)sub_1442b39e0;
    *(ptr_u *)&local_68[16] = (void *)sub_140004380;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    v7 = (void *)VCALL(v6, 22)(v6, local_68, sub_140004380, sub_140004380);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0x25e9da92)   != 0) goto L_b8;
    }
    v8 = (struct class_1465d0340 *)sub_144f97130(16);
    ((struct class_1465d0340 *)(v8))->ctor();
    v8->f0x8_32 = this->f0x98_32;
    sub_1414f2d20(((struct s_140133910_0 *)(this->f0x10_64)), v8);
L_b8:
    v9 = (struct s_1414f2ad0_33 *)sub_140de5e80(((struct s_140214df0_32 *)(this->f0x10_64)), this->f0x98_32);
    if (v9 == NULL) {
        return;
    }
    local_48 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_48, local_68);
    *(uint128_t *)(((char *)((void *)v9)) + 1264) = *(uint128_t *)local_68;
    this->f0x90_64 = sub_1414f2dd0(((struct s_1414f2dd0_0 *)(v9->f0x30_64)), v9->f0x504_32, *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 8) + 16));
    sub_14551f520(this);
    this->f0x70_16 = 0;
    this->f0x72_8 = 0;
    sub_140de5660(this);
    v10 = (struct s_1414f2ad0_32 *)this->f0x10_64;
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_1414f2ad0_35 *)v10->f0x20_64;
    do {
        v12 = v11->f0xc_32;
        if (v12 == 0) goto continue_b18;
        v13 = (void *)v11->f0x10_64;
        v14 = (uint64_t)v12 << 3;
        v15 = 0;
        do {
            v16 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v13)) + v15)));
            if (v16 == NULL) goto continue_b17;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x2d0b41c0)   != 0) {
                sub_14055a680(this, ((struct class_1465cf2b0 *)(v16)));
                return;
            }
        continue_b17:
            v15 = v15 + 8;
        } while (v14 != v15);
    continue_b18:
        v11 = (struct s_1414f2ad0_35 *)v11->f0x28_64;
    } while (v11 != NULL);
    return;
}

struct class_1465d0340 *class_1465d0340::ctor()
{
    this->vt = ((struct class_1465d0340_vtbl *)((void *)&g_1465d0340));
    this->f0x8_32 = 0;
    return this;
}

int32_t sub_1414f2d20(struct s_1414f2d20_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;

    v1 = (void *)a1->f0x40_64;
    v2 = a1->f0x3c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v1)) + v4) == (uint64_t)a2) {
                return (uint64_t)v2;
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    if (v2 != a1->f0x38_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x3c_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v1, ((void *)(a1->f0x40_64)), (uint64_t)v7 << 3);
        }
        v8 = a1->f0x40_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        a1->f0x40_64 = (uint64_t)v1;
        a1->f0x38_32 = v6;
        v5 = a1->f0x3c_32;
    }
    a1->f0x3c_32 = (uint32_t)v5 + 1;
    *(ptr_u *)(((char *)(v1)) + (v5 << 3)) = a2;
    return v5;
}

uint64_t sub_1414f2dd0(struct s_1414f2dd0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5;
    struct s_1414f2dd0_32 *v2;
    void *v6, *v7, *v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x1664_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aa552d8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v7)) + 472) == 0), 1)) {
            v8 = *(ptr_u *)(((char *)(v7)) + 480);
            if (v8 != NULL) {
                return ((uint64_t)(sub_142d45f00(((struct s_140150220_32 *)(((char *)(v8)) + (uint64_t)a2 * 656 + 16)), a3)));
            }
        }
    }
    return 0;
}
