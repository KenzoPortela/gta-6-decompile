#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440607f0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

void sub_1440607f0(void *a1, uint32_t a2, double a3)
{
    uint64_t v1;

    v1 = a2;
    memset(a1, 0, v1);
    sub_144fcb2d0(a1, v1, "%f#0x%I64x", a3, a3);
    return;
}
