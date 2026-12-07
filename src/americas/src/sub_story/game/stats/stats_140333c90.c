#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1401da1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a97d0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/system/system_14048ebe0.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/scene/scene_14509b3e0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee600.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_140333c90(void)
{
    sub_140333ca0(0); return;
}

void sub_140333ca0(uint32_t a1)
{
    struct s_140333ca0_32 *v1;
    uint8_t local_19;

    v1 = *(ptr_u *)&g_1476d5bd8;
    if ((uint8_t)sub_140333d10() == 0) {
        return;
    }
    if ((v1->f0x480_8 & 1) == 0) {
        sub_140333d90(a1);
        sub_140333d30(&local_19);
        sub_140333d20(local_19);
        sub_140333dc0();
        if (__builtin_expect(!!(a1 != 0), 0)) {
            sub_140333df0();
        }
        sub_1451ee600();
        v1->f0x480_8 = 1;
        sub_14509b3e0(v1);
        sub_140333df0();
    }
    return;
}

int8_t sub_140333d10(void)
{
    return *(uint8_t *)&g_147131d48;
}

void sub_140333d20(uint8_t a1)
{
    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        return;
    }
    sub_144da28d0(8192); return;
}

void *sub_140333d30(void *a1)
{
    *(uint8_t *)a1 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4825) & 0x20) == 0) {
        sub_144fab4b0(8192);
        *(uint8_t *)a1 = 1;
    }
    return a1;
}

void sub_140333d90(uint32_t a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_14712b624, 1);
    *(uint32_u *)&g_14712b620 = a1;
    sub_14048ebe0();
    sub_1402a97e0(1); return;
}

void sub_140333dc0(void)
{
    if (__builtin_expect(!!(*(uint64_u *)&g_1476b9598 != 0), 0)) {
        sub_14262bf10();
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_1476bab08 != 0), 0)) {
        sub_14262bfd0(); return;
    }
    return;
}

void sub_140333df0(void)
{
    struct s_140333df0_32 *v1;
    uint32_t v2;
    int32_t v3;

    v1 = *(ptr_u *)&g_1476d5bd8;
    if (__builtin_expect(!!(v1->f0x488_32 == 0), 0)) {
        sub_1457d1ec0(&g_146ddf668, 1, 681, 0xb7d9f1ed);
    } else {
        v2 = atomic_add32((uint64_t)&v1->f0x488_32, 0xffffffff);
        if (__builtin_expect(!!(v2 != 1), 1)) {
            return;
        }
    }
    if (__builtin_expect(!!((v1->f0x480_8 & 1) == 0), 1)) {
        return;
    }
    v3 = v1->f0x484_32;
    if (v3 > -1) {
        sub_1402b5780(v1, (uint32_t)v3, 0); return;
    }
    return;
}
