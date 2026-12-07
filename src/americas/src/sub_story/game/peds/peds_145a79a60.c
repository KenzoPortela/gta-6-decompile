#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a79a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b838d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/audio/audio_141d02aa0.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1421c2190.h"
#include "americas/src/sub_story/game/task/ai_142670f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145a79c80.h"

void sub_145a79a60(void)
{
    if (*(uint8_t *)&g_1476d55c8 == 0) {
        sub_145a79a80();
        *(uint8_t *)&g_1476d55c8 = 1;
    }
    return;
}

void sub_145a79a80(void)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_145a79bb0_0 *v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5200;
        v3 = *(uint32_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5200;
        v3 = *(uint32_u *)v2;
    }
    *(uint32_u *)v2 = 0xffffffff;
    sub_145a79c00();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)v2 = v3;
    *(ptr_u *)&g_147649c38 = (void *)sub_1421c2190;
    v4 = (struct s_145a79bb0_0 *)sub_144f97130(6976);
    sub_145a79c80(v4);
    *(ptr_u *)&g_149975388 = v4;
    sub_145a79bb0(v4);
    *(uint32_u *)&g_14ab56e54 = 4;
    sub_141d02aa0();
    sub_145a79b90();
    if (*(uint32_u *)&g_147649c58 == 1) {
        __trap("bp");
    }
    return;
}

void sub_145a79b90(void)
{
    *(uint64_u *)&g_1471277e0 = *(uint64_u *)&g_1471277e0 | 0x1000020000;
    return;
}

void sub_145a79bb0(struct s_145a79bb0_0 *a1)
{
    sub_145a79be0(a1);
    a1->f0x1b10_32 = 1;
    a1->f0x1ad0_64 = 15;
    return;
}

void sub_145a79be0(struct s_145a79be0_0 *a1)
{
    a1->f0x1b34_32 = 467;
    a1->f0x1b28_32 = 467;
    return;
}

void sub_145a79c00(void)
{
    struct s_145a79c00_32 *v1;
    uint64_t v2, v4;
    struct s_145a79c00_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x3d6694a9, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 169), 169);
    v3 = (struct s_145a79c00_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 40);
    }
    v4 = local_18;
    *(ptr_u *)&g_149a631e0 = v3;
    sub_144fd9d80(v4);
    return;
}
