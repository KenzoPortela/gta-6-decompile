#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408312a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_1409cd4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b839f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfbd70.h"
#include "americas/src/sub_story/game/stats/stats_1413c9b00.h"
#include "americas/src/sub_story/game/frontend/frontend_141511a40.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1408312a0(void *a1)
{
    sub_1408312c0(a1);
    return a1;
}

void sub_1408312c0(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct s_1408313f0_0 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(ptr_u *)v2;
    if ((uint8_t)sub_144db8d90(v3, a1) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)*(uint64_u *)v1;
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct s_1408313f0_0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(ptr_u *)a1;
    }
    sub_1408313f0(v6, *(uint64_u *)v1); return;
}

void sub_1408313f0(struct s_1408313f0_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0x18c_32;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_140cfbd70)(a1, a2, 172); return;
    case 1:
        ((void (*)(FD_ANYARGS))sub_1409cd4a0)(a1, a2, 172); return;
    case 2:
        ((void (*)(FD_ANYARGS))sub_140b839f0)(a1, a2, 172); return;
    case 3:
        ((void (*)(FD_ANYARGS))sub_141511a40)(a1, a2, 172); return;
    case 4:
        ((void (*)(FD_ANYARGS))sub_1413c9b00)(a1, a2, 172); return;
    default:
        __unreachable();
    }
}
