#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142003ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142003ef0(struct s_142003ef0_0 *a1, struct s_142003ef0_1 *a2, struct class_1463d7c58 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (__builtin_expect(!!(a1->f0x114_32 == 0 || a1->f0x118_32 == 0), 0)) {
        return;
    }
    sub_144e6d7b0(a2, (void *)a1 + 276);
    a2->f0x50_32 = a4;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0x54_32 = *(uint32_u *)v1;
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        a2->f0x54_32 = *(uint32_u *)v1;
    }
    a2->f0x58_32 = *(uint32_u *)v2;
    sub_144e6d7e0(a2, a3); return;
}
