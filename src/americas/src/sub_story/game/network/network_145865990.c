#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145865990.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_1406af050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b5cb20.h"

void sub_145865990(struct class_146568c90 *a1, void *a2)
{
    uint64_t v1;

    sub_140643cd0();
    v1 = sub_141b5cb20(a2);
    a1->f0x10_64 = sub_140048c90(sub_140643cd0(), a2, v1 != 0 ? v1 + 1 : (uint64_t)&g_14678d1bb, 1);
    return;
}
