#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be8f80.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/network/network_141de0c90.h"
#include "americas/src/sub_story/game/task/ai_142643ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145be8f80(void)
{
    struct s_145be8f80_32 *v1;
    struct s_145be8f80_33 *v2;

    v1 = *(ptr_u *)&g_14875fef8;
    if (v1 != NULL) {
        sub_142643ed0(v1->f0x8_64, v1->f0x12_16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    v2 = (struct s_145be8f80_33 *)sub_144f97130(24);
    if (v2 != NULL) {
        v2->f0x8_64 = 0;
        v2->f0x10_32 = 0;
        v2->f0x0_8 = 1;
    }
    *(ptr_u *)&g_14875fef8 = v2;
    sub_141de0c90(); return;
}
