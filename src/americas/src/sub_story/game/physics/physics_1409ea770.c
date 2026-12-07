#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409ea770.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1409ea8b0.h"
#include "americas/src/sub_story/game/physics/physics_1409ea960.h"
#include "americas/src/sub_story/game/physics/physics_145445370.h"

void sub_1409ea770(struct s_1409ea770_0 *a1, uint32_t a2)
{
    if (a1->f0x4_32 == 0x1ffff) {
        return;
    }
    sub_145445370(a1->f0x644_32);
    a1->f0x4_32 = 0x1ffff;
    *(uint128_t *)((void *)a1 + 1664) = 0;
    if (a2 == 0) {
        sub_1409ea960(a1); return;
    }
    sub_1409ea8b0(a1, a2, 150, 1); return;
}
