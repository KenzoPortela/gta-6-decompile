#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145afb240.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401db660.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/stats/stats_1412262c0.h"
#include "americas/src/sub_story/game/network/network_1412264b0.h"
#include "americas/src/sub_story/game/system/system_141319fb0.h"
#include "americas/src/sub_story/game/task/ai_141d449c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d44a50.h"
#include "americas/src/sub_story/game/weapons/weapons_141d44af0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d44b90.h"
#include "americas/src/sub_story/game/streaming/streaming_1423dd590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6af0.h"

void sub_145afb240(void)
{
    struct s_1423dd8b0_0 *v1;
    struct s_145afb240_32 *v2;
    struct s_141319fe0_0 *v3;

    sub_145afb2d0();
    v1 = *(ptr_u *)&g_149e52030;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1423dd8b0(v1);
        v2 = *(ptr_u *)&g_147528e10;
        sub_14551cc70(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
        *(uint64_u *)&g_149e52030 = 0;
    }
    v3 = (struct s_141319fe0_0 *)sub_141d449c0();
    if (v3 == NULL) {
        *(uint64_u *)&g_149e52030 = 0;
        v3 = NULL;
    } else {
        sub_145afb3a0(v3);
        *(ptr_u *)&g_149e52030 = v3;
    }
    sub_141319fd0(v3); return;
}

void sub_145afb2d0(void)
{
    sub_145afb2e0(*(uint64_u *)&g_147528e08); return;
}

void sub_145afb2e0(struct s_145afb2e0_0 *a1)
{
    uint64_t v1, v2, v4;
    void *v3;

    a1->f0x18_16 = 0;
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(a1->f0x1a_16 != 0), 0)) {
        v2 = 0;
    } else {
        sub_1457f6af0((void *)a1 + 16, 16, 0);
        v2 = a1->f0x18_16;
    }
    v3 = (void *)a1->f0x10_64;
    a1->f0x18_16 = v2 + 1;
    *(uint64_u *)(v3 + ((uint64_t)(uint16_t)v2 << 3)) = v1 << 32;
    sub_145afb360(a1->f0x20_64, a1->f0x28_16);
    v4 = a1->f0x20_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    return;
}

void sub_145afb360(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)(a1 + v2);
        if (v3 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
        }
        v2 = v2 + 8;
        if (v1 == v2) break;
    }
    return;
}

struct s_145afb3a0_0 *sub_145afb3a0(struct s_145afb3a0_0 *a1)
{
    struct s_141d44b90_0 *v1;
    struct s_141d44b90_0 *v2;
    struct s_141d44b90_0 *v3;
    struct s_141d44b90_0 *v4;
    struct s_145afb3a0_32 *v5;
    struct s_145afb3a0_33 *v6;

    sub_1412264b0(a1, 0);
    *(uint64_u *)a1 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 24) = 0x7f7fffff7f7fffff;
    *(v256_u *)&a1->f0x40_64 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x50_64 = v256(0, 0, 0, 0);
    v1 = (struct s_141d44b90_0 *)sub_141d44a50();
    if (v1 != NULL) {
        sub_141d44b90(v1, a1, 0xafc8, 0, 0);
    }
    a1->f0x40_64 = (uint64_t)v1;
    v2 = (struct s_141d44b90_0 *)sub_141d44a50();
    if (v2 != NULL) {
        sub_141d44b90(v2, a1, 7500, 0, 0);
    }
    a1->f0x48_64 = (uint64_t)v2;
    v3 = (struct s_141d44b90_0 *)sub_141d44a50();
    if (v3 != NULL) {
        sub_141d44b90(v3, a1, 0xfde8, 1, 1);
    }
    a1->f0x50_64 = (uint64_t)v3;
    v4 = (struct s_141d44b90_0 *)sub_141d44a50();
    if (v4 != NULL) {
        sub_141d44b90(v4, a1, 0x2710, 1, 0);
    }
    a1->f0x58_64 = (uint64_t)v4;
    v5 = (struct s_145afb3a0_32 *)sub_141d44af0();
    if (v5 != NULL) {
        sub_1412263c0(v5, a1);
    }
    a1->f0x60_64 = (uint64_t)v5;
    v6 = (struct s_145afb3a0_33 *)sub_141d44af0();
    if (v6 != NULL) {
        sub_1412263c0(v6, a1);
    }
    a1->f0x68_64 = (uint64_t)v6;
    *(uint16_u *)(a1->f0x60_64 + 80) = 64;
    v6->f0x50_16 = 64;
    return a1;
}
