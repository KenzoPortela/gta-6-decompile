#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140436910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403696c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140436910(struct s_140436910_0 *a1, struct s_140436910_1 *a2)
{
    uint32_t v1, v2, v4, v5, v10;
    struct s_140436910_32 *v3;
    void *v6;
    uint64_t v7, v9;
    struct s_140436910_33 *v8;
    uint32_t local_24;

    v1 = a1->f0xfc_32;
    if ((uint8_t)sub_14526df80(a1->f0x18_64, (uint8_t)v1) == 0) {
        return 0;
    }
    if ((v1 & 1) == 0) {
        return 0;
    }
    v2 = a1->f0xc0_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v4 * v3->f0x8_32;
    sub_140436aa0(a2);
    v8 = *(ptr_u *)(v6 + v7 + 32);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x60_64;
    }
    a2->f0x10_64 = v9;
    a2->f0x18_32 = 0;
    sub_1403696c0(a1, &local_24);
    v10 = local_24;
    a2->f0x20_32 = v10;
    return 1;
}

struct s_1404369d0_0 *sub_1404369d0(struct s_1404369d0_0 *a1, struct s_1450caf90_0 *a2, uint64_t a3)
{
    struct s_1404369d0_35 *v1;
    uint32_t v2, v3;

    a1->f0x0_64 = (uint64_t)a2;
    sub_1450caf90(a2, a1);
    a1->f0x8_32 = 0x1ffff;
    if (a3 != 0) {
        v1 = *(ptr_u *)&g_14abbe2e8;
        v2 = (uint32_t)((a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    } else {
        v3 = 0x1ffff;
    }
    a1->f0x8_32 = v3;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x1c_32 = 0;
    }
    a1->f0x20_32 = 0;
    sub_14525fbb0((void *)a1 + 36);
    *(uint128_u *)((void *)a1 + 48) = 0;
    return a1;
}

void sub_140436aa0(struct s_140436aa0_0 *a1)
{
    uint32_t v1;
    struct s_1403c9020_0 *v2;
    uint64_t v3, v4;

    a1->f0x8_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 16) = 0;
    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (struct s_1403c9020_0 *)a1->f0x38_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        for (;;) {
            sub_1403c9020(v2);
            v2 = (void *)v2 + 24;
            v4 = v3 - 24;
            if (v3 == 24) break;
            v3 = v4;
        }
    }
    a1->f0x34_32 = 0;
    return;
}
