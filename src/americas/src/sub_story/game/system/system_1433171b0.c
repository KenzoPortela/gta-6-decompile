#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1433171b0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"

void sub_1433171b0(struct s_1433171b0_0 *a1, struct s_1433171b0_1 *a2)
{
    uint32_t v1;
    uint8_t local_1c[12];

    v1 = a2->f0x18_32;
    sub_1401807d0(local_1c, a1->f0x38_32, a2->f0x10_32, 0);
    sub_141795010(local_1c, v1);
    return;
}
