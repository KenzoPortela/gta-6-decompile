#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406b0d60.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba410.h"

void sub_1406b0d60(struct s_1455ba410_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = a2;
    sub_1455ba410(a1, v1, a3);
    sub_1455ba410(a1, v1 | 0x100000000, a3);
    sub_1455ba410(a1, v1 | 0x200000000, a3);
    sub_1455ba410(a1, v1 | 0x300000000, a3);
    sub_1455ba410(a1, v1 | 0x500000000, a3);
    sub_1455ba410(a1, v1 | 0x600000000, a3);
    sub_1455ba410(a1, v1 | 0x700000000, a3); return;
}
