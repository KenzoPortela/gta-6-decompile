#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459257e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063ad70.h"
#include "americas/src/sub_story/game/peds/peds_141c3a0f0.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/audio/audio_14439e080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1459257e0(struct s_1459257e0_0 *a1)
{
    void *v1;

    sub_145925920(a1);
    a1->f0x662_8 = 0;
    if (a1->f0x5b8_32 <= 3) {
        sub_1459259e0((void *)a1 + 1464, 4);
    }
    sub_1455dcd58(sub_145925880(), a1, sub_142211c80, (void *)a1 + 1360);
    v1 = (void *)sub_1459258a0();
    return VCALL(v1, 9)(v1, 0, 0x40000, 1, 2, a1, sub_142211cc0, (void *)a1 + 1368);
}

uint64_t sub_145925880(void)
{
    return sub_145925890();
}

uint64_t sub_145925890(void)
{
    return *(uint64_u *)&g_1471b90a0;
}

void *sub_1459258a0(void)
{
    void *v1, *v2, *v3;
    uint64_t local_10;

    v1 = *(ptr_u *)&g_149ab15e8;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return v1;
    }
    local_10 = 0;
    if (__builtin_expect(!!((int32_t)sub_145f3fed0(&local_10)   < 0), 0)) {
        __trap("bp");
    }
    v2 = (void *)local_10;
    v3 = *(ptr_u *)&g_149ab15e8;
    if (v3 == v2) {
        VCALL(v2, 2)(v2);
        return *(ptr_u *)&g_149ab15e8;
    }
    if (v2 != NULL) {
        VCALL(v2, 1)(v2);
        v3 = *(ptr_u *)&g_149ab15e8;
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 2)(v3);
    }
    *(ptr_u *)&g_149ab15e8 = v2;
    v2 = (void *)local_10;
    VCALL(v2, 2)(v2);
    return *(ptr_u *)&g_149ab15e8;
}

void sub_145925920(void *a1)
{
    void *v1;

    v1 = a1 + 680;
    sub_1459259c0(a1 + 40, 0);
    sub_1459259c0(v1, 0);
    sub_1459259c0(a1 + 200, 1);
    sub_1459259c0(a1 + 840, 1);
    sub_1459259c0(a1 + 360, 2);
    sub_1459259c0(a1 + 1000, 2);
    sub_1459259c0(a1 + 520, 3);
    sub_1459259c0(a1 + 1160, 3); return;
}

void sub_1459259c0(struct s_1459259c0_0 *a1, uint32_t a2)
{
    sub_141c3a0f0(a1);
    a1->f0x98_32 = a2;
    return;
}

void sub_1459259e0(struct s_1459259e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v9;
    uint32_t v3;
    void *v4, *v7, *v8;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 5) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 7);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(ptr_u *)v7 = (void *)&g_146188990;
                sub_142212b30(v7 + 8, v8 + 8);
                sub_142212b50(v7 + 32, v8 + 32);
                *(v256_u *)(v7 + 120) = *(v256_u *)(v8 + 120);
                *(uint64_u *)(v7 + 150) = *(uint64_u *)(v8 + 150);
            }
            v6 = v6 + 160;
        } while (v5 != v6);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = v4 + 160;
            v5 = v5 - 160;
        } while (v5 != 0);
    }
    v9 = a1->f0x8_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
