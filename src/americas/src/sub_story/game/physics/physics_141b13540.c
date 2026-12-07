#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141b13540.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_141b135a0.h"
#include "americas/src/sub_story/game/physics/physics_141b136b0.h"
#include "americas/src/sub_story/game/physics/physics_1447f0f10.h"
#include "americas/src/sub_story/game/physics/physics_14559fe60.h"

void sub_141b13540(void *a1, struct s_141b13540_1 *a2)
{
    struct s_141b136b0_0 *v1;
    struct s_1447f0f10_0 *v2;

    if ((int32_t)a2->f0x0_32 >= 1) {
        v1 = (struct s_141b136b0_0 *)sub_141b135a0(a1 + 696);
        sub_141b136b0(v1, a2->f0x0_32);
    }
    if ((int32_t)a2->f0x4_32 > 0) {
        v2 = (struct s_1447f0f10_0 *)sub_14559fe60(a1 + 696);
        sub_1447f0f10(v2, a2->f0x4_32); return;
    }
    return;
}
