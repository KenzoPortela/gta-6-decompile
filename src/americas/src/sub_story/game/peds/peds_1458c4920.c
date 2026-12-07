#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c4920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400709b0.h"
#include "americas/src/sub_story/game/scene/scene_1400709f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/peds/peds_141bdd7a0.h"
#include "americas/src/sub_story/game/network/network_144045fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1458c4920(struct s_1458c4920_0 *a1)
{
    int32_t v1, v2, v3, v4, v6, v7;
    uint64_t v5, v8;
    uint8_t local_20[8];

    v1 = a1->f0x4_32;
    v2 = v1 < 32 ? v1 : 32;
    if (__builtin_expect(!!(a1->f0x0_32 != 0), 0)) {
        v3 = a1->f0x10_32;
        if (v3 == 4) {
            v4 = v1;
        } else {
            sub_140644b10(local_20, v3);
            a1->f0x10_32 = 4;
            sub_141626580(a1->f0x8_64);
            sub_140644920(local_20);
            v4 = a1->f0x4_32;
        }
    } else {
        v4 = v1;
    }
    if (v4 <= 31) {
        if (a1->f0x0_32 > 31) {
            v5 = (uint64_t)v4 << 3;
            memset(a1->f0x8_64 + v5, 0, 256 - v5);
        } else {
            sub_140fdaec0(a1, 32);
            v6 = a1->f0x4_32;
            if (v6 != 32) {
                v7 = v6;
                v8 = (uint64_t)v7 << 3;
                memset(a1->f0x8_64 + v8, 0, 256 - v8);
            }
        }
    }
    a1->f0x4_32 = 32;
    sub_1458c49f0(a1);
    sub_1458c4a70(a1);
    if (__builtin_expect(!!(a1->f0x4_32 < v2 && a1->f0x0_32 < v2), 0)) {
        sub_140fdaec0(a1, v2);
    }
    a1->f0x4_32 = v2;
    return;
}

void sub_1458c49f0(struct s_1458c49f0_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0x4_32;
    if (v1 <= v2) {
        return;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        v4 = 0;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        memcpy(v5, a1->f0x8_64, (uint64_t)a1->f0x4_32 << 3);
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v5;
        v4 = v2;
    }
    a1->f0x0_32 = v4;
    return;
}

void sub_1458c4a70(struct s_1458c4a70_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    if (a1->f0x0_32 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x10_32 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208);
    v1 = a1->f0x14_32;
    if (v1 == 3) {
        sub_141bdd7a0(a1->f0x8_64, (uint64_t)a1->f0x0_32 << 3); return;
    }
    if (v1 >= 5) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (uint64_t)a1->f0x0_32 << 3;
        sub_1400709f0(a1->f0x8_64, v2, v2 + 2); return;
    case 1:
        v3 = (uint64_t)a1->f0x0_32 << 3;
        sub_144046b90(a1->f0x8_64, v3, v3 + 2); return;
    case 2:
        sub_1400709b0(a1->f0x8_64, (uint64_t)a1->f0x0_32 << 3); return;
    case 3:
        break;
    case 4:
        v4 = (uint64_t)a1->f0x0_32 << 3;
        sub_144046bd0(a1->f0x8_64, v4, v4 + 2); return;
    default:
        __unreachable();
    }
    return;
}
