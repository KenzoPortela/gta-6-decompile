#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144815e20.h"
#include "americas/src/sub_story/game/animation/animation_140d1a6d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144815e20(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149e4f634 = 0;
    v1 = *(uint64_u *)&g_149e4f638;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149e4f640)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e4f630 = 4;
    *(uint64_u *)&g_149e4f638 = 0;
    return;
}

void sub_144815e70(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149e4f66c = 0;
    v1 = *(uint64_u *)&g_149e4f670;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149e4f678)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e4f668 = 4;
    *(uint64_u *)&g_149e4f670 = 0;
    return;
}
