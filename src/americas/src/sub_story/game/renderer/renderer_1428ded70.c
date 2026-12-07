#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ded70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

uint128_t sub_1428ded70(uint128_t a1, struct s_1428ded70_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_8 = 0;
        a2->f0x4_64 = 0x4348000040800000;
        *(uint64_u *)((void *)a2 + 12) = 0x13f000000;
        *(uint64_u *)((void *)a2 + 20) = 0xffffffff3f800000;
        a1 = 0x4348000040800000;
    }
    return a1;
}
