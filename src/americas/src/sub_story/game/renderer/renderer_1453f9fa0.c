#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"

void sub_1453f9fa0(struct s_1453f9fa0_0 *a1)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v6;
    void *v5;
    uint8_t v7, v9;
    struct s_1453f9fa0_32 *v8;

    v1 = (uint64_t)a1->f0x12190_32 * 648;
    v2 = v1 + (uint64_t)g_147663f70;
    v3 = *(uint32_u *)v2;
    v4 = v1 + (uint64_t)g_147663cf0 + (uint64_t)v3 * 80;
    v5 = (void *)(v4 - 80);
    if (a1->f0x1237c_8 == 1) {
        a1->f0x1237c_8 = 0;
    }
    v6 = *(uint32_u *)(v4 - 8);
    v7 = *(uint8_t *)(v4 - 3);
    v8 = *(ptr_u *)(v4 - 16);
    sub_144fc6a50(a1, v6, v5, 1);
    if (__builtin_expect(!!(((v8 == NULL) | (v6 != 0)) == 0), 0)) {
        v9 = *(uint8_t *)(v8->f0x8_64 + 65);
        if (a1->f0x1237a_8 != v9) {
            a1->f0x1237a_8 = v9;
            a1->f0x12523_8 = a1->f0x12523_8 | 0x80;
        }
    }
    sub_144fc69b0(a1, v8, 1, v7);
    if (*(uint8_t *)(v4 - 4) == 1) {
        a1->f0x1237c_8 = 1;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x40;
        a1->f0x121a4_8 = 1;
        sub_1450a5e80(a1, 0, 0, 0, 255);
    }
    *(uint32_u *)v2 = v3 - 1;
    return;
}

uint64_t sub_1453fa0a0(struct s_1453fa0a0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v6, v8, v9, v10;
    uint32_t v5, v7;

    v1 = a1->f0x1237c_8;
    v2 = (uint64_t)a1->f0x12190_32 * 648;
    v3 = v2 + (uint64_t)g_147663cf0;
    v4 = v2 + (uint64_t)g_147663f70;
    v5 = *(uint32_u *)v4;
    v6 = (uint64_t)v5 * 80;
    if (v1 == 1) {
        a1->f0x1237c_8 = 0;
    }
    v7 = a1->f0x1268c_32;
    v8 = v6 + v3;
    if (v7 != 0) {
        v9 = 0;
        do {
            v10 = v9 << 3;
            *(uint64_u *)(v8 + v10) = *(uint64_u *)((void *)a1 + v10 + 0x12640);
            v9 = v9 + 1;
        } while (v7 != v9);
    }
    *(uint8_t *)(v8 + 76) = v1;
    *(uint8_t *)(v8 + 77) = a1->f0x12688_8;
    *(uint32_u *)(v8 + 72) = v7;
    *(uint64_u *)(v8 + 64) = a1->f0x12680_64;
    *(uint32_u *)v4 = v5 + 1;
    return v3;
}
