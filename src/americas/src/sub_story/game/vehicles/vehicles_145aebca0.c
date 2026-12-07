#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145aebca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_1416cc0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d3ea90.h"
#include "americas/src/sub_story/game/system/system_141d6e990.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/animation/animation_14266ead0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145aebca0(void)
{
    sub_145aebcc0();
    sub_145aebe40(); return;
}

void sub_145aebcc0(void)
{
    struct s_145aebcc0_32 *v1;
    struct s_145aebcc0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aebcc0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xf9b515b9, 1);
        v1->f0x20_64 = 0;
        sub_145aebd40(v1, (uint32_t)v3, 304);
    }
    v4 = local_10;
    *(ptr_u *)&g_1476d5578 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145aebd40(struct s_145aebd40_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a3 * a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v1 >= *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5200)) {
        if (sub_1416cc0b0() != 0) {
            v2 = (uint64_t)v1 + 0xffff;
            v3 = sub_142216390((uint32_t)v2 & 0xffff0000);
            v4 = (v2 >> 16 << 1) + 2;
            v5 = (void *)sub_144fac3c0(sub_144fc99c0(0, 5), v4, 2);
            a1->f0x18_64 = (uint64_t)v5;
            memset(v5, 0, v4);
            sub_141d3ea90(a1, v3, a2, a3); return;
        }
    }
    v3 = sub_144fac3c0(sub_144fc99c0(0, 5), v1, 64);
    a1->f0x18_64 = 0;
    sub_141d3ea90(a1, v3, a2, a3); return;
}

void sub_145aebe40(void)
{
    struct s_145aebe40_32 *v1;
    struct s_145aebe40_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145aebe40_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x44ceefd7, 1);
        v1->f0x20_64 = 0;
        sub_145aebd40(v1, (uint32_t)v3, 752);
    }
    v4 = local_10;
    *(ptr_u *)&g_1476d5580 = v1;
    sub_144fd9d80(v4);
    return;
}
