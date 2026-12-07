#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457e4460.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/peds/peds_140151770.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/network/network_1407dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd650.h"
#include "americas/src/sub_story/game/control/control_141a1ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac75c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2ac30.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"
#include "americas/src/sub_story/game/system/system_1456a9570.h"

void sub_1457e4460(struct s_1457e4460_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_1457e44d0(a1, a2, a3); return;
    }
    v2 = (void *)a1->f0x130_64;
    v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
    for (;;) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v2 + 8)))(*(uint64_u *)v2)   != 0) break;
        v2 = v2 + 16;
        a2 = (uint32_t)a2;
        if ((uint64_t)v2 == v3) {
            sub_1457e44d0(a1, a2, a3); return;
        }
    }
    return;
}

void sub_1457e44d0(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2;

    VCALL(a1, 5)(a1, a3);
    v1 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v2 = *(uint8_t *)(g_14abbf422 + v1);
    if (v2 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v1) + v2) << 1)) = 0xffff;
    }
    sub_1457e4770(a3); return;
}

void sub_1457e4530(struct s_1457e4530_0 *a1, struct s_1457e4530_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2);
            v2 = v2 + 16;
        } while ((uint64_t)v2 != v3);
    }
    a2->f0x8_64 = 0;
    return;
}

void sub_1457e4580(struct s_1457e4580_0 *a1, uint64_t a2)
{
    sub_1457e4620(a1->f0x4_32, a1->f0x8_64, a2); return;
}

void sub_1457e45a0(struct s_1457e45a0_0 *a1, uint64_t a2)
{
    sub_1457e4660(a1->f0x4_32, a1->f0x8_64, a2); return;
}

void sub_1457e45c0(struct s_1457e45c0_0 *a1, uint64_t a2)
{
    sub_1457e46a0(a1->f0x4_32, a1->f0x8_64, a2); return;
}

void sub_1457e45e0(struct s_1457e45e0_0 *a1, uint64_t a2)
{
    sub_1457e47b0(a1->f0x4_32, a1->f0x8_64, a2); return;
}

void sub_1457e4600(struct s_1457e4600_0 *a1, uint64_t a2)
{
    sub_1457e4810(a1->f0x4_32, a1->f0x8_64, a2); return;
}

void sub_1457e4620(int32_t a1, struct s_1457e4620_1 *a2, uint64_t a3)
{
    struct s_1457e4620_32 *v1;
    struct s_1457e4620_33 *v2;
    uint32_t v3;

    if (a1 >= 59) {
        v1 = (struct s_1457e4620_32 *)a2->f0x1d0_64;
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = *(ptr_u *)&g_149974918;
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void sub_1457e4660(int32_t a1, struct s_1457e4660_1 *a2, uint64_t a3)
{
    struct s_1457e4660_32 *v1;
    struct s_1457e4660_33 *v2;
    uint32_t v3;

    if (a1 >= 182) {
        v1 = (struct s_1457e4660_32 *)a2->f0x5a8_64;
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = *(ptr_u *)&g_1499ab050;
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void sub_1457e46a0(int32_t a1, struct s_1457e46a0_1 *a2, uint64_t a3)
{
    struct s_1457e46a0_32 *v1;
    struct s_1457e46a0_33 *v2;
    uint32_t v3;

    if (a1 >= 180) {
        v1 = (struct s_1457e46a0_32 *)a2->f0x598_64;
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = *(ptr_u *)&g_1499aad90;
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void sub_1457e46e0(struct s_1457e46e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v7;
    struct s_1457e46e0_32 *v2;
    uint8_t v3;
    uint32_t v6, v8;

    if (__builtin_expect(!!(a1->f0x8_16 != 0), 0)) {
        v1 = 0;
        for (;;) {
            sub_14558bf40(*(uint64_u *)(a1->f0x0_64 + (v1 << 3)), a2);
            v1 = v1 + 1;
            if (v1 >= a1->f0x8_16) break;
        }
    }
    v2 = (struct s_1457e46e0_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = (uint8_t)a2 & 0x1f;
        v4 = (uint32_t)(uint16_t)a2 >> 5 << 2;
        v5 = v2->f0x10_64 + v4;
        v6 = atomic_or32(v5, shl32(1, v3));
        sub_144e98dd0(v2, a2, 2);
        v7 = v2->f0x10_64 + v4;
        v8 = atomic_and32(v7, rol32(0xfffffffe, v3));
    }
    return;
}

void sub_1457e4770(uint64_t a1)
{
    struct s_1457e4770_32 *v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = *(ptr_u *)&g_149974918;
        sub_1455060a0(v1, a1);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, a1); return;
        }
    }
    return;
}

void sub_1457e47b0(int32_t a1, struct s_1457e47b0_1 *a2, uint64_t a3)
{
    struct s_1457e47b0_32 *v1;
    struct s_1457e47b0_33 *v2;
    uint32_t v3;

    if (a1 >= 45) {
        v1 = (struct s_1457e47b0_32 *)a2->f0x160_64;
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = *(ptr_u *)&g_1499aafe8;
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void sub_1457e47f0(struct s_1457e47f0_0 *a1, uint64_t a2)
{
    sub_1457e4850(a1->f0x4_32, a1->f0x8_64, a2); return;
}

void sub_1457e4810(int32_t a1, struct s_1457e4810_1 *a2, uint64_t a3)
{
    struct s_1457e4810_32 *v1;
    struct s_1457e4810_33 *v2;
    uint32_t v3;

    if (a1 >= 48) {
        v1 = (struct s_1457e4810_32 *)a2->f0x178_64;
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = *(ptr_u *)&g_1499ab008;
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void sub_1457e4850(int32_t a1, struct s_1457e4850_1 *a2, uint64_t a3)
{
    struct s_1457e4850_32 *v1;
    struct s_1457e4850_33 *v2;
    uint32_t v3;

    if (a1 >= 168) {
        v1 = (struct s_1457e4850_32 *)a2->f0x538_64;
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = *(ptr_u *)&g_1499ab208;
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}
