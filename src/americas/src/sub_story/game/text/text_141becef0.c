#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141becef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400709b0.h"
#include "americas/src/sub_story/game/scene/scene_1400709f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/peds/peds_141bdd7a0.h"
#include "americas/src/sub_story/game/network/network_144045fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_141becef0(struct s_141becef0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9;
    uint64_t v7, v10, v11, v13;
    void *v8, *v12;
    uint8_t local_30[8];

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a2 < v2 ? a2 : v2;
    if (v1 != 0) {
        v4 = a1->f0x10_32;
        if (v4 == 4) {
            v5 = v2;
            v6 = v1;
        } else {
            sub_140644b10(local_30, v4);
            a1->f0x10_32 = 4;
            sub_141626580(a1->f0x8_64);
            sub_140644920(local_30);
            v5 = a1->f0x4_32;
            v6 = a1->f0x0_32;
        }
    } else {
        v5 = v2;
        v6 = 0;
    }
    if (v5 < a2) {
        if (v6 >= a2) {
            v7 = a2;
            v8 = (void *)a1->f0x8_64;
        } else {
            v7 = a2;
            v8 = (void *)sub_144d9c140(8, v7 << 3);
            v9 = a1->f0x4_32;
            if (v9 != 0) {
                memcpy(v8, a1->f0x8_64, (uint64_t)v9 << 3);
            }
            v10 = a1->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a1->f0x8_64 = (uint64_t)v8;
            a1->f0x0_32 = a2;
            v5 = a1->f0x4_32;
            v6 = v7;
        }
        if (v5 != a2) {
            v11 = (uint64_t)v5 << 3;
            memset(v8 + v11, 0, (v7 << 3) - v11);
            v6 = a1->f0x0_32;
        }
    }
    a1->f0x4_32 = a2;
    if (v6 > a2) {
        v12 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
        memcpy(v12, a1->f0x8_64, (uint64_t)a1->f0x4_32 << 3);
        v13 = a1->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x8_64 = (uint64_t)v12;
        a1->f0x0_32 = a2;
    }
    sub_141bed080(a1);
    if (a1->f0x4_32 < v3 && a1->f0x0_32 < v3) {
        sub_145791040(a1, v3);
    }
    a1->f0x4_32 = v3;
    return;
}

void sub_141bed080(struct s_141bed080_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5;

    if (a1->f0x0_32 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x10_32 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208);
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = (uint64_t)a1->f0x0_32 << 3;
        sub_1400709f0(a1->f0x8_64, v2, v2 + 2); return;
    }
    v3 = v1 - 1;
    if (v3 >= 4) {
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        v4 = (uint64_t)a1->f0x0_32 << 3;
        sub_144046b90(a1->f0x8_64, v4, v4 + 2); return;
    case 1:
        sub_1400709b0(a1->f0x8_64, (uint64_t)a1->f0x0_32 << 3); return;
    case 2:
        sub_141bdd7a0(a1->f0x8_64, (uint64_t)a1->f0x0_32 << 3); return;
    case 3:
        v5 = (uint64_t)a1->f0x0_32 << 3;
        sub_144046bd0(a1->f0x8_64, v5, v5 + 2); return;
    default:
        __unreachable();
    }
}
