#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143c81450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_143c81450_0 *sub_143c81450(struct s_143c81450_0 *a1, struct class_14653d718 *a2)
{
    struct class_14653d718 *v1;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xc_32 = 0;
    }
    *(uint64_u *)((void *)a1 + 144) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 152) = 0;
    *(uint64_u *)((void *)a1 + 160) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 168) = 0;
    *(uint64_u *)((void *)a1 + 176) = 0;
    *(uint64_u *)((void *)a1 + 184) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 192) = 0;
    a1->f0xd0_64 = 0x3f8000003f800000;
    if (a2 == NULL) {
        v1 = (struct class_14653d718 *)sub_144f97130(8);
        if (v1 != NULL) {
            v1->vt = (void *)&g_14653d718;
        }
        a1->f0x0_64 = (uint64_t)v1;
    }
    return a1;
}
