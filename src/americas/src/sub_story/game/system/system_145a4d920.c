#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145a4d920.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/network/network_14256d8d0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_145a4d920(struct s_144079490_0 *a1, void *a2, uint64_t a3)
{
    sub_141795170(a1, a2, &g_14678d1bb, sub_145a4d960(), a3);
    return;
}

struct class_14659e650 *sub_145a4d960(void)
{
    return *(ptr_u *)&g_146a44970;
}
