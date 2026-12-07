#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448a50a0.h"
#include "americas/src/sub_story/game/animation/animation_1448a4d60.h"

uint64_t sub_1448a50a0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe5fe8;
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(0x149fe5f90);
}
