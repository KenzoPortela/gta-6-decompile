#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14575ae80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/renderer/renderer_141405270.h"
#include "americas/src/sub_story/game/renderer/renderer_141406220.h"
#include "americas/src/sub_story/game/renderer/renderer_141621d90.h"
#include "americas/src/sub_story/game/control/control_14199bf00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145ab78d0.h"

void sub_14575ae80(struct s_14575ae80_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_141621dc0_0 *v2;

    sub_14575afe0(a1, a2 + (a2 == 0));
    v1 = a1->f0x4_32;
    v2 = (struct s_141621dc0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_141406220(v1, v2) != 0), 0)) {
        sub_141621d90(v1, v2); return;
    }
    return;
}

struct class_1465b4f20 *class_1465b5140::vf4(uint64_t a2, struct s_140143bb0_42 *a3)
{
    struct class_1465b4f20 *v1;
    uint16_t v2;
    uint8_t v3;

    v1 = (struct class_1465b4f20 *)sub_144f97130(80);
    if (v1 != NULL) {
        v2 = a3->f0x0_16;
        v3 = a3->f0x2_8;
        v1->f0x8_64 = (uint64_t)this;
        v1->f0x10_64 = a2;
        v1->f0x18_16 = v2;
        v1->f0x1a_8 = v3;
        v1->f0x1b_8 = 0;
        v1->f0x1c_64 = 8;
        v1->f0x30_64 = (uint64_t)&v1->f0x38_64;
        v1->f0x28_64 = 0x100000001;
        v1->f0x38_64 = 0xf000ff;
        v1->f0x40_16 = 256;
        v1->vt = ((struct class_1465b4f20_vtbl *)((void *)&g_1465b4f20));
        v1->f0x48_64 = 0;
        ((struct class_1465b4cb0 *)(v1))->sub_141405720(1);
        sub_14199bf00(v1);
    }
    return v1;
}

void sub_14575af60(struct s_14575af60_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (__builtin_expect(!!(a2 < 2), 0)) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 3);
    }
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 3);
    }
    v3 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_14575afe0(struct s_14575afe0_0 *a1, uint64_t a2)
{
    uint32_t v1, v9;
    uint64_t v2, v3, v4, v5, v6, v8, v10, v11, v12, v14;
    void *v7, *v13;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= (uint32_t)a2), 0)) {
        if (v1 <= (uint32_t)a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = a1->f0x8_64;
        v3 = (uint32_t)a2;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        v5 = (v3 << 4) + (v3 << 5);
        do {
            v6 = v2 + v5;
            *(uint32_u *)(v6 + 28) = 0;
            v7 = (void *)(v6 + 32);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 24) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 48;
            a2 = (uint32_t)a2;
        } while (v4 != v5);
    } else {
        if (a1->f0x0_32 < (uint32_t)a2) {
            sub_145ab78d0(a1, (uint32_t)a2);
            v9 = a1->f0x4_32;
            a2 = (uint32_t)a2;
        } else {
            v9 = v1;
        }
        if (v9 == (uint32_t)a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v10 = v9;
        v11 = (uint32_t)a2;
        v12 = (v10 << 4) + (v10 << 5);
        v13 = (void *)(a1->f0x8_64 + v12);
        v14 = (v11 << 4) + (v11 << 5) - v12;
        do {
            if (v13 != NULL) {
                *(uint64_u *)v13 = 0xf000ff;
                *(uint64_u *)(((char *)(v13)) + 8) = 0xf000ff;
                *(uint32_u *)(((char *)(v13)) + 16) = 0xf000ff;
                *(uint128_u *)(((char *)(v13)) + 20) = 0;
                *(uint32_u *)(((char *)(v13)) + 36) = 0;
                *(uint32_u *)(((char *)(v13)) + 40) = 0;
            }
            v13 = ((char *)(v13)) + 48;
            v14 = v14 - 48;
        } while (v14 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
