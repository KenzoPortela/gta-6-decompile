#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9a0.h"
#include "americas/src/sub_story/game/animation/animation_1448a4d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144f5d9a0(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe6040;
    if (v1 != 0) {
        ((fn_t)v1)(0x149fe5ff0, a1); return;
    }
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
